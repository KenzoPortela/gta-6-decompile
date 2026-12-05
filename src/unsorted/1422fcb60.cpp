#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422fcb60.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/1416f7080.h"
#include "unsorted/144d9a260.h"

void sub_1422fcb60(void)
{
    struct class_1461b0290 *v1;

    v1 = (struct class_1461b0290 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->ctor();
        v1->vt = ((struct class_1461b0290_vtbl *)((void *)&g_1461b0290));
        v1->f0x8_64 = (uint64_t)&g_1461b0328;
        v1->f0x10_64 = (uint64_t)&g_1461b0338;
        v1->f0x18_64 = (uint64_t)&g_1461b0348;
        v1->f0x20_64 = (uint64_t)&g_1461b0358;
        v1->f0x28_64 = (uint64_t)&g_1461b0368;
    }
    return;
}

void sub_1422fcbd0(uint64_t a1, struct class_1461b0290 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->ctor();
        a2->vt = ((struct class_1461b0290_vtbl *)((void *)&g_1461b0290));
        a2->f0x8_64 = (uint64_t)&g_1461b0328;
        a2->f0x10_64 = (uint64_t)&g_1461b0338;
        a2->f0x18_64 = (uint64_t)&g_1461b0348;
        a2->f0x20_64 = (uint64_t)&g_1461b0358;
        a2->f0x28_64 = (uint64_t)&g_1461b0368;
    }
    return;
}
