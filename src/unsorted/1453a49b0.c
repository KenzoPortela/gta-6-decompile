#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a49b0.h"

int8_t sub_1453a49b0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    bool v5, v7;
    uint8_t v6, v8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    *(uint128_t *)a3 = 0;
    v3 = v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    v4 = v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    v5 = ((uint8_t)movemask32x4(v3) & 7) == 7;
    v6 = (uint8_t)movemask32x4(v4) & 7;
    v7 = v6 == 7;
    v8 = v7 | v5;
    if ((~(uint8_t)movemask32x4(v3 & v4) & 7) != 0) {
        if (v8 == 0) {
            return v6;
        }
        if (!v5) {
            v2 = 0;
        }
        if (!v7) {
            *(uint128_t *)a3 = v2;
            return v6;
        }
    } else if (v8 == 0) {
        return v6;
    }
    v2 = v_fadd32x4(v2, v1);
    *(uint128_t *)a3 = v2;
    return v6;
}
