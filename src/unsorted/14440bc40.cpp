#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440bc40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/140080df0.h"
#include "unsorted/140fa98f0.h"
#include "unsorted/1420e53e0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451f5350.h"

int8_t class_1466102b0::vf4(struct s_14002fbc0_0 *a2)
{
    struct s_14440bc40_32 *v1;
    int32_t v2, v8;
    uint32_t v3, v5;
    uint128_t v4;
    uint64_t v6;
    float v7;
    uint64_t local_30;

    v1 = (struct s_14440bc40_32 *)sub_1451f5350(a2->f0xc0_64);
    v2 = *(uint32_u *)&g_14ab5cdd0;
    if (v1 == NULL || (v1->f0x40_8 & 1) == 0) {
        v3 = v2;
    } else {
        v4 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&g_14ab5cdd4), 0x3991a2b43c888889);
        v5 = (uint32_t)*(uint16_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0))) + 248) + 123;
        sub_144e523e0(&local_30, v5);
        v6 = local_30;
        v7 = f32_fma((float)(int32_t)(((uint32_t)(v6 >> 32) + (uint32_t)v6 * 0x5cfaa7) & 0x7fffff), *(float_u *)&g_149dc5cbc * -1.1920929e-7f, as_f32((uint32_t)v4) + (float)v2 + as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)));
        v8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), (uint128_t)as_u32(v7), (uint128_t)as_u32(v7 + 24.0f))));
        v3 = v8 != 24 ? v8 : 23;
    }
    return (this->f0x10_32 >> (v3 & 0x1f)) & 1;
}
