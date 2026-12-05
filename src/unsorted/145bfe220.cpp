#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bfe220.h"
#include "unsorted/14012afe0.h"
#include "unsorted/141371a30.h"
#include "unsorted/141df6410.h"
#include "unsorted/144925340.h"

void sub_145bfe220(uint64_t a1, struct class_14669bf00 *a2)
{
    if (a2 != NULL) {
        ((struct class_14669c1d0 *)((struct class_14669c1d0 *)a2))->ctor();
        a2->vt = ((struct class_14669bf00_vtbl *)((void *)&g_14669bf00));
        a2->f0x30_64 = (uint64_t)&g_14669b968;
        a2->f0x60_64 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 64) = v256(0, 0, 0, 0);
        a2->f0x68_32 = 0x3f800000;
    }
    return;
}
