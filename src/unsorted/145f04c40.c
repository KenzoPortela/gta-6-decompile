#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f04c40.h"
#include "unsorted/140001000.h"
#include "unsorted/141806640.h"
#include "unsorted/1455db8cc.h"

void sub_145f04c40(struct s_145f04c40_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint8_t v4;

    v1 = a1->f0x4_32;
    a1->f0x4_32 = v1 + 1;
    v2 = (void *)a1 + (uint64_t)v1 * 12;
    v3 = v2 + 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint8_t *)a3;
    *(uint32_u *)v3 = *(uint32_u *)a2;
    *(uint32_u *)(v2 + 12) = 0xf000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(v2 + 16) = v4;
    return;
}
