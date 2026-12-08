#!/bin/sh
set -e
cd "$(dirname "$0")/../.."
NAME=$1
PY=.venv/bin/python
G="$PY tools/fdc/guard.py"
export FD_EXPORT=$PWD/build/export_$NAME FD_DB=$PWD/build/db_$NAME
rm -rf build/${NAME}_src
FD_SRC=$PWD/build/${NAME}_src $G $PY tools/srctree.py
$G $PY tools/cpp.py --src build/${NAME}_src
$G $PY tools/noescape.py --src build/${NAME}_src
echo tree done
FD_SRC=$PWD/build/${NAME}_src $G $PY tools/fdc/tree_run.py fx_$NAME --only tools/fdc/fx_sample.txt --jobs 8 --fresh
echo all done
