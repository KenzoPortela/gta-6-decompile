#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14573fd00.h"
#include "unsorted/140229980.h"
#include "unsorted/14045ca60.h"

uint64_t sub_14573fd00(void *a1, struct s_14045cde0_0 *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v8;
    uint8_t v2, v4, v7, v9;
    uint64_t v5;
    uint8_t local_68[16];
    uint8_t local_58[64];

    sub_14045cd60(a1, local_58, local_68);
    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) != 0) {
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    } else {
        v6 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v7 = ~(uint8_t)v6;
        if ((v7 & 7) != 0) {
            v5 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        } else {
            v8 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v9 = ~(uint8_t)v8;
            if ((v9 & 7) != 0) {
                v5 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
            } else {
                v5 = sub_14045cd90(a2, local_58, local_68, a3);
            }
        }
    }
    return v5;
}
