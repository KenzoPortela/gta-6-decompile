#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ddce0.h"

int8_t sub_1452ddce0(void *a1, void *a2)
{
    uint32_t v1, v3, v7, v9;
    uint8_t v2, v4, v5, v8, v10;
    void *v6;
    v256_t v11;

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        return v2;
    }
    v3 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(a2 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) != 0) {
        v5 = v4;
    } else {
        v6 = a2 + 32;
        v7 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v8 = ~(uint8_t)v7;
        if ((v8 & 7) != 0) {
            v5 = v8;
        } else {
            v9 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(a2 + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v10 = ~(uint8_t)v9;
            v5 = v10;
            if ((v10 & 7) == 0) {
                v11 = *(v256_u *)a2;
                *(v256_u *)(a1 + 48) = *(v256_u *)v6;
                *(v256_u *)(a1 + 16) = v11;
            }
        }
    }
    return v5;
}
