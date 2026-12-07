#!/bin/sh
set -e
cd "$(dirname "$0")/../.."
PY=.venv/bin/python
rm -rf build/names_prev
mkdir -p build/names_prev
cp build/export/index.tsv build/export/globals.tsv build/export/classes.tsv build/names_prev/
sh tools/fdc/rebuild.sh
$PY tools/fdc/rename.py
