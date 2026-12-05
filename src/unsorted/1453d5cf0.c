#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d5cf0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1405ec360.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/14521fe90.h"

void sub_1453d5cf0(struct s_1453d5cf0_0 *a1, float a2)
{
    float v1;
    struct s_1453d5cf0_32 *v2;
    bool v3;
    uint64_t v4;
    void *v5;

    v1 = a2 - a1->f0x4a0_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = (struct s_1453d5cf0_32 *)a1->f0x8_64;
    if (v2 == NULL || v2->f0x5_8 == 0) {
        v3 = (uint32_t)sub_144e2b880(a1, 1) != -1;
        v4 = sub_14521fe90(a1, v3);
        v5 = (void *)(v4 + 48);
        *(uint128_t *)v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)), *(uint128_t *)(v4 + 32), *(uint128_u *)v5);
    }
    a1->f0x4a0_f32 = a2;
    return;
}
