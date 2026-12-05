#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425f3070.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/14162dda0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1425f3070(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return (v_fcmp_une32x4(0, *(uint128_u *)(g_149189090 + (int64_t)*(int32_u *)(g_14a210cb8 + 88) * 73296)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return (v_fcmp_une32x4(0, *(uint128_u *)(g_149189090 + (int64_t)*(int32_u *)(g_14a210cb8 + 92) * 73296)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
