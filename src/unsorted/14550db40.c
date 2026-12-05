#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550db40.h"

int32_t sub_14550db40(uint64_t a1, uint8_t a2, struct s_14550db40_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11;
    uint8_t v6;

    if (a2 == 2) {
        v1 = (uint32_t)(a1 >> 58) & 0xf;
        v2 = (uint32_t)(a1 >> 28) & 0xffffff0;
        a3->f0x4_32 = v1;
        a3->f0xc_32 = v2;
        a3->f0x0_32 = v2 - v1;
        a3->f0x8_32 = ((uint32_t)a1 << 4) & 0xffffff0;
        a3->f0x10_8 = a1 >> 62;
        return v1;
    }
    if (a2 != 3) {
        if (a2 != 4) {
            a3->f0x10_32 = 0;
            *(uint128_u *)a3 = 0;
            return a2;
        }
        v3 = (uint32_t)(a1 >> 52) & 0xf;
        v4 = (uint32_t)(a1 >> 24) & 0xffffff0;
        a3->f0x4_32 = v3;
        a3->f0xc_32 = v4;
        a3->f0x0_32 = v4 - v3;
        v5 = (uint32_t)a1 & 0xfffffff;
        v6 = a1 >> 56;
        v7 = v3;
    } else {
        v8 = (uint32_t)a1 >> 16;
        v9 = 0x10000 - v8;
        v10 = v8 & 0xf;
        a3->f0x0_32 = v9;
        a3->f0x4_32 = v10;
        v11 = v10 + v9;
        a3->f0xc_32 = v11;
        v5 = 0x10000 - (uint32_t)(uint16_t)a1;
        v6 = a1 >> 60;
        v7 = v11;
    }
    a3->f0x8_32 = v5;
    a3->f0x10_8 = v6 & 3;
    return v7;
}
