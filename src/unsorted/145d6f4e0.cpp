#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6f4e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/141c9a440.h"
#include "unsorted/14364e020.h"

void sub_145d6f4e0(uint64_t a1, struct class_14647c950 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465d8f10 *)((struct class_1465d8f10 *)a2))->ctor();
        a2->vt = ((struct class_14647c950_vtbl *)((void *)&g_14647c950));
        a2->f0x48_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 80) = 0;
    }
    return;
}
