#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd55f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14100f6a0.h"
#include "unsorted/142cd5580.h"
#include "unsorted/144e6d7e0.h"

void class_14635ff50::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd55f0_32 *v1;
    struct s_142cd55f0_33 *v2;
    float v3, v4, v5, v6, v7;

    v1 = (struct s_142cd55f0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142cd55f0_33 *)sub_14100fa50(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x94_8 != 1) {
        return;
    }
    v3 = this->f0xc_f32;
    if (v3 != -999.0f) {
        v4 = v2->f0x80_f32;
        v2->f0x88_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v4), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v2->f0x84_f32, v3)));
    }
    v5 = this->f0x10_f32;
    if (v5 != -999.0f) {
        v6 = v5 + v2->f0x88_f32;
        v7 = v2->f0x80_f32;
        v2->f0x88_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v7), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v2->f0x84_f32, v6)));
    }
    return;
}
