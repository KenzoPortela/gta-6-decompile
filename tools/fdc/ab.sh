#!/bin/sh
set -e
cd "$(dirname "$0")/../.."
PY=.venv/bin/python
G="$PY tools/fdc/guard.py"
for NAME in "$@"; do
  export FD_EXPORT=$PWD/build/export_$NAME FD_DB=$PWD/build/db_$NAME
  if [ ! -f build/db_$NAME/funcs.pkl ]; then
    mkdir -p build/db_$NAME
    $G $PY tools/fdc/db.py
    $G $PY tools/fdc/types_index.py
    $G $PY tools/fdc/pipeline.py names
    $G $PY tools/fdc/imports.py
  fi
  rm -rf build/${NAME}_src
  FD_SRC=$PWD/build/${NAME}_src $G $PY tools/srctree.py
  $G $PY tools/cpp.py --src build/${NAME}_src
  $G $PY tools/noescape.py --src build/${NAME}_src
  FD_SRC=$PWD/build/${NAME}_src $G $PY tools/fdc/tree_run.py fx_$NAME --only tools/fdc/fx_sample.txt --jobs ${JOBS:-3} --fresh
  echo "$NAME done"
done
