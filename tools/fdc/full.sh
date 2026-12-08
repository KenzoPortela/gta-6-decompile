#!/bin/sh
set -e
cd "$(dirname "$0")/../.."
PY=.venv/bin/python
G="$PY tools/fdc/guard.py"
rm -rf build/export
$G tools/fdc/rebuild.sh
$G $PY tools/symbols/tus.py
if [ -d toolchain/2026.4.Update5-GDKX ]; then $G $PY tools/symbols/xsapi_map.py; fi
$G $PY tools/symbols/tus.py
$G $PY tools/srctree.py
$G $PY tools/cpp.py
$G $PY tools/noescape.py
$G $PY tools/fdc/thunks.py
$G $PY tools/fdc/tree_run.py tree --fresh --jobs 8
echo full done
