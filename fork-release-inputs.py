#!/usr/bin/env python3
"""Stage the fork release packer inputs and checked prewarm seeds from the pinned APK."""

import argparse
import hashlib
import io
import shutil
from pathlib import Path, PurePosixPath
from zipfile import ZipFile


DONOR_SHA256 = "48ca2bc9b3f3faa42f789f774a9604ad0f58bfa07232942197d9fb36547acda8"
LIBRARIES = (
    "libpython3.14.so", "libnxpack.so", "libzbicdec.so", "libcra.so",
    "libdmsh_xlate.so", "libSPIRV-Tools-shared.so", "libdmsh_spvn.so",
    "libdmsh_rwspin.so", "libunoodle.so",
)


def copy_entry(archive, name, target):
    target.parent.mkdir(parents=True, exist_ok=True)
    with archive.open(name) as source, target.open("wb") as out:
        shutil.copyfileobj(source, out)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("apk", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    with args.apk.open("rb") as apk_file:
        if hashlib.file_digest(apk_file, "sha256").hexdigest() != DONOR_SHA256:
            parser.error("use the Peanuts Native 0.1.11-1 APK pinned in FORK-BUILD.md")
    root = Path(__file__).resolve().parent
    manifest = root / "peanuts/prewarm-sha256.tsv"
    expected = dict(line.split("\t")[:2] for line in manifest.read_text(encoding="utf-8").splitlines() if line.strip())
    with ZipFile(args.apk) as apk:
        seeds = {title: apk.read(f"assets/profiles/{title}.seed") for title in expected}
        for title, data in seeds.items():
            if hashlib.sha256(data).hexdigest() != expected[title]:
                parser.error(f"prewarm seed hash mismatch for {title}")
        args.output.mkdir(parents=True)
        stage = args.output / "stage"
        for name in LIBRARIES:
            copy_entry(apk, f"lib/arm64-v8a/{name}", stage / "lib" / name)
        with ZipFile(io.BytesIO(apk.read("assets/pack/python.zip"))) as python:
            for entry in python.infolist():
                path = PurePosixPath(entry.filename)
                if path.is_absolute() or ".." in path.parts or ":" in entry.filename or "\\" in entry.filename:
                    parser.error("unexpected entry in the Python stage")
                if not entry.is_dir():
                    copy_entry(python, entry.filename, stage / "python" / Path(*path.parts))
        seed_dir = args.output / "seeds"
        seed_dir.mkdir()
        for title, data in seeds.items():
            (seed_dir / f"{title}.seed").write_bytes(data)
    print(f"Staged the pack engine and {len(seeds)} verified prewarm seeds.")


if __name__ == "__main__":
    main()
