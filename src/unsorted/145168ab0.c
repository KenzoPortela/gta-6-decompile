#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145168ab0.h"
#include "unsorted/1401640b0.h"
#include "unsorted/1402a17f0.h"
#include "unsorted/1402a1820.h"
#include "unsorted/145168af0.h"

void sub_145168ab0(struct class_1465fcc30 *a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1->vt->vf8;
    if (v1 == (uint64_t)sub_145168af0) {
        sub_145168af0(a1); return;
    }
    if (v1 == (uint64_t)class_1465fcb70__vf8) {
        class_1465fcb70__vf8((struct class_1465fcb70 *)a1); return;
    }
    if (v1 == (uint64_t)class_1465fcc30__vf8) {
        class_1465fcc30__vf8(a1); return;
    }
    ((fn_t)v1)(a1); return;
}
