#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442844f0.h"
#include "unsorted/144287620.h"
#include "unsorted/144f97130.h"

void sub_1442844f0(uint64_t a1, uint64_t a2)
{
    struct class_1465c3ae0 *v1;

    v1 = (struct class_1465c3ae0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465c3b50 *)((struct class_1465c3b50 *)v1))->ctor(a2);
        v1->vt = ((struct class_1465c3ae0_vtbl *)((void *)&g_1465c3ae0));
    }
    return;
}
