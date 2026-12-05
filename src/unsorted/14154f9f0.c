#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14154f9f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1407cc710.h"
#include "unsorted/145071840.h"
#include "unsorted/1455db8cc.h"

struct s_14154f9f0_0 *sub_14154f9f0(struct s_14154f9f0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x8_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    sub_145071840((void *)a1 + 48);
    a1->f0x88_64 = 0;
    *(uint128_u *)((void *)a1 + 120) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x90_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x98_32 = 0;
    }
    a1->f0x9c_32 = 0;
    sub_1407cc710((void *)a1 + 160);
    sub_1407cc710((void *)a1 + 168);
    sub_1407cc710((void *)a1 + 176);
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 20;
    a1->f0xc4_8 = 0;
    return a1;
}
