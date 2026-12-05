#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6b500.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1417887b0.h"
#include "unsorted/141788810.h"
#include "unsorted/144d9a260.h"

void sub_141f6b500(void)
{
    struct class_1461abec0 *v1;

    v1 = (struct class_1461abec0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1461abe30 *)((struct class_1461abe30 *)v1))->ctor();
        v1->f0x30_32 = 0;
        v1->vt = ((struct class_1461abec0_vtbl *)((void *)&g_1461abec0));
        v1->f0x10_64 = (uint64_t)&g_1461abf28;
        v1->f0x18_64 = (uint64_t)&g_1461abf38;
    }
    return;
}
