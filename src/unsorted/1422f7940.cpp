#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f7940.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1417887b0.h"
#include "unsorted/141788810.h"
#include "unsorted/141f6b480.h"

void sub_1422f7940(uint64_t a1, struct class_1461abfc0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461abe30 *)((struct class_1461abe30 *)a2))->ctor();
        a2->f0x30_8 = 0;
        a2->vt = ((struct class_1461abfc0_vtbl *)((void *)&g_1461abfc0));
        a2->f0x10_64 = (uint64_t)&g_1461abf28;
        a2->f0x18_64 = (uint64_t)&g_1461abf38;
    }
    return;
}
