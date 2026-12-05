#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cbf000.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/141333ba0.h"
#include "unsorted/1453222b0.h"

uint64_t sub_144cbf000(struct class_1467212b0 *a1)
{
    struct s_144cbf000_32 *v1;
    float v2;
    uint64_t v3;
    uint128_t v4;
    uint32_t v5;

    v1 = (struct s_144cbf000_32 *)sub_1453222b0(a1->f0x10_64, a1->f0x18_64, 0);
    v2 = v1->f0x5c_f32;
    if (v2 != 0.0f) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v4 = *(uint128_t *)((void *)a1 + 176);
        v5 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))));
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v5 & 7) != 0);
    }
    return v3;
}
