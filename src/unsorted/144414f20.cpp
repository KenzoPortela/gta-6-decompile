#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144414f20.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1403495d0.h"
#include "unsorted/141a85900.h"
#include "unsorted/144414e30.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"

int8_t class_14660c890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144414f20_32 *v1;
    struct s_144414f20_33 *v2;
    struct s_144414f20_34 *v3;
    uint16_t v4;
    float v5, v6, v9, v10;
    uint8_t v7;
    void *v8;
    uint128_t v11, v12, v15;
    uint64_t v13;
    uint32_t v14, v16;

    v1 = (struct s_144414f20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = (struct s_144414f20_33 *)sub_144da10f0(v1->f0x9c_32);
    if (this->f0x30_8 != 1) {
        v3 = NULL;
    } else {
        v3 = (struct s_144414f20_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x650_64)), 354);
    }
    if (v3 == NULL && this->f0x31_8 != 0) {
        v3 = (struct s_144414f20_34 *)sub_144f3ea60(((void *)(v2->f0x658_64)), 354, 1);
    }
    if (v3 == NULL) {
        return 0 & 1;
    }
    v4 = this->f0x20_16;
    if (v4 == 0) {
        return 0 & 1;
    }
    v5 = this->f0x28_f32;
    v6 = this->f0x2c_f32;
    v7 = this->f0x32_8;
    v8 = (void *)this->f0x18_64;
    v9 = v5 + 1.0f;
    v10 = v6 + 1.0f;
    v11 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = 0;
    for (;;) {
        v14 = *(uint32_u *)(((char *)(v8)) + (v13 << 2));
        if (v7 == 0) {
            v15 = sub_141a85930(((void *)(v3->f0x620_64)), v3->f0x628_32, v14);
        } else {
            v15 = sub_141a85930(((void *)(v3->f0x638_64)), v3->f0x640_32, v14);
        }
        v16 = (uint32_t)(v_fcmp_ole32x4(insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), v10)), 0, 32), 0x358637bd) | v_fcmp_ole32x4(v15, (uint128_t)as_u32(v6))) & ((uint32_t)v_fcmp_ole32x4(insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), v9)), 0, 32), 0x358637bd) | (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v5), v15));
        if (((uint8_t)v16 & 1) != 0) {
            return (uint8_t)v16 & 1;
        }
        if ((uint64_t)v4 - 1 != v13) {
            v13 = v13 + 1;
        } else {
            break;
        }
    }
    return (uint8_t)v16 & 1;
}
