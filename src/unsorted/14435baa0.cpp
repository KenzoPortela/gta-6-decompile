#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14435baa0.h"
#include "unsorted/14435ba30.h"

int8_t class_1465ead20::vf2(uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;
    uint128_t v5, v6;

    v1 = (void *)a5;
    v2 = this->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x8_64;
    v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
    while ((*(uint64_u *)(((char *)(v3)) + ((uint64_t)(a2 >> 6) << 3)) & ((uint64_t)1 << ((uint8_t)a2 & 0x3f))) == 0) {
        if (v4 == 24) {
            return 0;
        }
        v3 = ((char *)(v3)) + 24;
        v4 = v4 - 24;
    }
    v5 = v_fmul32x4(*(uint128_u *)(((char *)(a3)) + 8), *(uint128_u *)(((char *)(v3)) + 8));
    v6 = v_shuffle32x4(v5, insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), 0.0f)), 0, 32), 4, 1, 2, 3);
    *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v6), v_fcmp_olt32x4(v6, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v6, u128(0x3a83126f, 0x3f800000));
    return 1;
}
