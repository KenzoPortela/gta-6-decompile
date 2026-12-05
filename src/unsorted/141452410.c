#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141452410.h"

uint128_t sub_141452410(struct s_141452460_0 *a1, uint64_t a2, uint8_t a3)
{
    uint128_t xmm0;

    if (a3 != 0) {
        xmm0 = sub_141452460(a1, &g_146bf4714);
        a2 = (uint32_t)a2;
    }
    if ((uint8_t)a2 != 0) {
        return sub_141452460(a1, &g_146bf4738);
    }
    return xmm0;
}

uint128_t sub_141452460(struct s_141452460_0 *a1, struct s_141452460_1 *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = a2->f0x4_64;
    a1->f0x0_64 = v_fmul32x4((uint128_t)a1->f0x0_64, v_shuffle32x4(v1, v1, 1, 0, 6, 7));
    a1->f0x8_f32 = a1->f0x8_f32 * a2->f0x0_f32;
    a1->f0x3c_f32 = a1->f0x3c_f32 * a2->f0x18_f32;
    a1->f0x10_64 = v_fmul32x4((uint128_t)a1->f0x10_64, (uint128_t)a2->f0xc_64);
    a1->f0x44_f32 = a1->f0x44_f32 * a2->f0x14_f32;
    a1->f0x58_f32 = a1->f0x58_f32 * a2->f0x14_f32;
    a1->f0x48_f32 = a1->f0x48_f32 * a2->f0x14_f32;
    a1->f0x5c_f32 = a1->f0x5c_f32 * a2->f0x14_f32;
    a1->f0x4c_f32 = a1->f0x4c_f32 * a2->f0x14_f32;
    a1->f0x60_f32 = a1->f0x60_f32 * a2->f0x14_f32;
    a1->f0x50_f32 = a1->f0x50_f32 * a2->f0x14_f32;
    a1->f0x64_f32 = a1->f0x64_f32 * a2->f0x14_f32;
    a1->f0x54_f32 = a1->f0x54_f32 * a2->f0x14_f32;
    a1->f0x68_f32 = a1->f0x68_f32 * a2->f0x14_f32;
    v2 = a2->f0x14_32;
    a1->f0x6c_64 = v_fmul32x4((uint128_t)a1->f0x6c_64, v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    a1->f0xe0_f32 = a1->f0xe0_f32 * a2->f0x1c_f32;
    v3 = a2->f0x20_32;
    v4 = v_fmul32x4((uint128_t)a1->f0xb0_64, v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    a1->f0xb0_64 = v4;
    return v4;
}
