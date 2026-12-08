#!/bin/sh
set -e
cd "$(dirname "$0")/../.."
PY=.venv/bin/python
cargo build --release -j 6 --manifest-path tools/fast-decomp/Cargo.toml
tools/fast-decomp/target/release/fast-decomp export executable/game_scarlett_master.exe --project tools/symbols/game.fdproj --thunk-calls --escaped-objects --trailing-args --keep-order --branch-hints --compiler gnu --out build/export --jobs 6
mkdir -p build/db
$PY tools/fdc/db.py
$PY tools/fdc/types_index.py
$PY tools/fdc/pipeline.py names
$PY tools/fdc/imports.py
