#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c5ef0.h"
#include "unsorted/14000a040.h"
#include "unsorted/143cf00f0.h"

void sub_1455c5ef0(struct s_1455c5ef0_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    a1->f0x68_f32 = a1->f0x68_f32 + *(float_u *)&g_14abbef4c;
    v1 = *(uint32_u *)&g_1492e0e48;
    v2 = atomic_and32((uint64_t)&a1->f0x14_32, v1);
    if (a1->f0x60_8 == 1) {
        v3 = *(uint32_u *)&g_1492e0e4c;
        v4 = atomic_and32((uint64_t)&a1->f0x14_32, v3);
        return;
    }
    return;
}
