#!/bin/sh
set -e
cd "$(dirname "$0")/../.."
NAME=$1
shift
FREE=$(df -g . | awk 'NR==2 {print $4}')
if [ "$FREE" -lt 8 ]; then echo "only ${FREE}G free, need 8G"; exit 1; fi
PY=.venv/bin/python
G="$PY tools/fdc/guard.py"
rm -rf build/${NAME}_src build/db_$NAME
if [ ! -d build/export_$NAME ]; then
  $G tools/fast-decomp/target/release/fast-decomp export executable/game_scarlett_master.exe --project tools/symbols/game.fdproj --thunk-calls --escaped-objects "$@" --out build/export_$NAME --jobs 6
fi
echo export done
mkdir -p build/db_$NAME
export FD_EXPORT=$PWD/build/export_$NAME FD_DB=$PWD/build/db_$NAME
$G $PY tools/fdc/db.py
$G $PY tools/fdc/types_index.py
$G $PY tools/fdc/pipeline.py names
$G $PY tools/fdc/imports.py
echo db done
FD_SRC=$PWD/build/${NAME}_src $G $PY tools/srctree.py
$G $PY tools/cpp.py --src build/${NAME}_src
$G $PY tools/noescape.py --src build/${NAME}_src
echo tree done
FD_SRC=$PWD/build/${NAME}_src $G $PY tools/fdc/tree_run.py fx_$NAME --only tools/fdc/fx_sample.txt --jobs 8 --fresh
echo all done
