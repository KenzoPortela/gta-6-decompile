#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144308040.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14027f120.h"
#include "unsorted/144307f80.h"
#include "unsorted/144e6d7e0.h"

void class_1465d1ca0::vf8(uint64_t a2, void *a3)
{
    struct s_144308040_32 *v1;
    uint64_t v2, v5;
    struct s_14027f120_0 *v3;
    struct s_144308040_33 *v4;
    float v6, v7;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    this->f0x50_32 = (uint32_t)VCALL(a3, 1)(a3, this->f0x38_32);
    v1 = (struct s_144308040_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v2)));
        v4 = (struct s_144308040_33 *)sub_144308120(((void *)(this->f0x30_64)));
        v5 = v4->f0x10_32;
        local_2c = 0;
        if ((uint8_t)sub_14027f120(v3, v5, &local_2c) != 0) {
            this->f0x4c_f32 = v4->f0x18_f32 + as_f32(local_2c);
            if (v4->f0x14_8 == 1) {
                local_24 = 0;
                local_28 = 0x3f800000;
                VCALL(a3, 5)(a3, this->f0x38_32, &local_24, &local_28);
                v6 = this->f0x4c_f32;
                v7 = as_f32(local_24);
                this->f0x4c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v7), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(as_f32(local_28), v6)));
            }
        }
    }
    return;
}

void *sub_144308120(void *a1)
{
    return (uint8_t)VCALL(a1, 2)(a1, 0x820eaef9)   != 0 ? a1 : NULL;
}
