#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142671dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140682190.h"
#include "unsorted/140b18f10.h"
#include "unsorted/140ca4970.h"
#include "unsorted/142015610.h"
#include "unsorted/14334f100.h"
#include "unsorted/145073a70.h"
#include "unsorted/1455db8cc.h"

void sub_142671dd0(void)
{
    uint64_t v1, v3, v5, v7;
    uint32_t v2;
    uint8_t v4;
    struct s_140ca4970_0 *v6;
    uint128_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    local_28 = *(uint128_t *)(g_14a94bca0 + v5);
    sub_143353040(&local_28);
    *(uint128_t *)&g_146be96f0 = *(uint128_u *)(g_14a94bc90 + v5) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_143353060(*(uint32_u *)(g_14a94c288 + v5));
    sub_142015610();
    sub_143353ef0(*(uint32_u *)&g_14abbef4c);
    v6 = *(ptr_u *)&g_14ab56e38;
    if (v6 == NULL) {
        return;
    }
    v7 = sub_145073a70(0);
    sub_140ca4970(v6, (uint8_t)v7); return;
}
