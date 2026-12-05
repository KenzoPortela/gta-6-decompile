#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14451f2a0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1406525e0.h"

uint64_t sub_14451f2a0(struct s_14451f2a0_0 *a1)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint64_t v4;

    v1 = a1->f0x1_32;
    if ((v1 & 3) != 1) {
        v2 = 0x4cbebc20;
    } else {
        v2 = insert128(0x4cbebc20, as_u32(f32_min_x86(100000000.0f, *(float_u *)(*(uint64_u *)&g_14ab73228 + 616))), 0, 32);
    }
    if ((v1 & 0xc) == 4) {
        v2 = insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), *(float_u *)(*(uint64_u *)&g_14ab73228 + 0x31a0))), 0, 32);
    }
    if (!(100000000.0f > as_f32((uint32_t)v2))) {
        v3 = v1 & 0x30;
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 == 16);
    } else {
        v4 = (uint32_t)(v_fcmp_ole32x4((uint128_t)a1->f0x8_32, v2) & v_fcmp_ole32x4(v2, (uint128_t)a1->f0xc_32));
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
