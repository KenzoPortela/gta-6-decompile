#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144951890.h"
#include "unsorted/14012afe0.h"
#include "unsorted/141371a30.h"
#include "unsorted/141df6410.h"
#include "unsorted/144925340.h"
#include "unsorted/144d9a260.h"

void sub_144951890(void)
{
    struct class_14669bf00 *v1;

    v1 = (struct class_14669bf00 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_14669c1d0 *)((struct class_14669c1d0 *)v1))->ctor();
        v1->vt = ((struct class_14669bf00_vtbl *)((void *)&g_14669bf00));
        v1->f0x30_64 = (uint64_t)&g_14669b968;
        v1->f0x60_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        v1->f0x68_32 = 0x3f800000;
    }
    return;
}
