#!/bin/sh
set -e
cd "$(dirname "$0")/../.."
PY=.venv/bin/python
G="$PY tools/fdc/guard.py"
$G $PY tools/srctree.py
$G $PY tools/cpp.py
$G $PY tools/noescape.py
$G $PY tools/fdc/thunks.py
$G $PY tools/fdc/tree_run.py tree --fresh --jobs 6
echo regen done
