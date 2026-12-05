#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425d71d0.h"
#include "unsorted/1415298e0.h"
#include "unsorted/14172dd70.h"

int8_t sub_1425d71d0(struct s_1425d71d0_0 *a1)
{
    uint16_t v1;
    uint32_t v2;
    float v3, v4, v6, v7;
    struct s_1425d71d0_32 *v5;

    if (a1->f0x700_32 != 1) {
        return 0;
    }
    v1 = a1->f0x704_16;
    v2 = (uint64_t)v1 - 2;
    if ((v2 > 62 || !(((uint64_t)0x4000000040000045 >> ((uint64_t)v2 & 0x3f)) & 1)) && v1 != 512 && v1 != 256) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 3) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)a1 + 16))) & 3) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)a1 + 48))) & 3) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 64))) & 3) != 0) {
        return 0;
    }
    v3 = a1->f0x20_f32;
    if (f32_lessgreater(v3, 0.0f) || f32_unordered(v3, 0.0f) || a1->f0x50_8 != 0 || a1->f0x8c_32 > 1) {
        return 0;
    }
    v4 = a1->f0x64_f32;
    if (v4 != 1.0f) {
        return 0;
    }
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)a1 + 112)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v5 = (struct s_1425d71d0_32 *)a1->f0x90_64;
    if (v5 == NULL) {
        return 0;
    }
    if (((v5->f0x3c_16 == 1) | (v5->f0x3e_8 == 3)) != 1 || a1->f0xa8_32 != -1) {
        return 0;
    }
    v6 = a1->f0xac_f32;
    if (v6 == 0.5f) {
        v7 = a1->f0xb0_f32;
        if (!f32_lessgreater(v7, 1.0f)) {
            if (!f32_unordered(v7, 1.0f)) {
                return 1;
            }
        }
    }
    return 0;
}
