#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb3f10.h"
#include "unsorted/140001000.h"
#include "unsorted/140e067c0.h"
#include "unsorted/145098bb0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b62e00.h"

void sub_145cb3f10(struct s_145098bb0_0 *a1)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (*(int32_u *)&g_1476aa8d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476aa8d0);
        if (*(uint32_u *)&g_1476aa8d0 == -1) {
            *(uint64_u *)&g_1476aa8c0 = 0;
            *(uint128_t *)&g_1476aa8b0 = 0;
            *(uint32_u *)&g_1476aa8c8 = 2;
            sub_1455db934(&g_1476aa8d0);
        }
    }
    sub_145098bb0(a1, &g_1476aa8b0);
    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_38 = 0;
    local_48 = 0;
    sub_145b62ed0(a1, &local_48, &local_38, &local_28, &local_18);
    return;
}
