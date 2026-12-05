#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14423f790.h"
#include "unsorted/1403099a0.h"
#include "unsorted/1403568b0.h"
#include "unsorted/14423f530.h"
#include "unsorted/144a1e5f0.h"
#include "unsorted/14571d090.h"

void class_146648460::vf14()
{
    struct s_14423f790_32 *v1;
    struct s_14423f790_33 *v2;
    float v3, v7, v9, v10;
    uint128_t v4, v6;
    void *v5;
    uint32_t v8;

    v1 = (struct s_14423f790_32 *)this->f0x48_64;
    v2 = (struct s_14423f790_33 *)sub_140309e30(((struct s_140007f80_0 *)(this)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 1)(v2, 0xb5c4028c)   == 0) {
        return;
    }
    v3 = v2->f0x38_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), (uint128_t)v2->f0x30_32, (uint128_t)as_u32(v3));
    this->f0x60_32 = v4;
    if (v1->f0x23_8 != 0) {
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) * v1->f0x14_f32), 0, 32);
    }
    v5 = ((char *)((void *)this)) + 120;
    sub_14571d310(((struct class_1466c83b0 *)(v5)), this->f0x30_32 == 0);
    v6 = sub_140356ce0(((struct class_1466c83b0 *)(v5)));
    v7 = v1->f0xe8_f32;
    v8 = v1->f0x40_32;
    if (v8 == 1) {
        v9 = f32_max_x86(as_f32((uint32_t)v4), v7);
    } else if (v8 != 2) {
        v9 = v7;
    } else {
        v9 = f32_min_x86(as_f32((uint32_t)v4), v7);
    }
    v10 = f32_fma(v9 - as_f32((uint32_t)v4), as_f32((uint32_t)v6), as_f32((uint32_t)v4));
    this->f0x60_f32 = v10;
    if (v1->f0x24_8 == 1) {
        this->f0x60_f32 = v10 * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    return;
}
