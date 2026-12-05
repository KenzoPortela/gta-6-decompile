#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f06aa0.h"
#include "unsorted/141293ec0.h"
#include "unsorted/141293f10.h"

void sub_142f06aa0(uint64_t a1, struct class_1463acd60 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)a2))->ctor();
        a2->vt = ((struct class_1463acd60_vtbl *)((void *)&g_1463acd60));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}
