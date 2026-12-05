#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec5430.h"
#include "unsorted/142c1e3e0.h"

void sub_145ec5430(uint64_t a1, struct class_14634cfa0 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 20) = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->vt = (void *)&g_14634cfa0;
        a2->f0x38_64 = 0;
    }
    return;
}
