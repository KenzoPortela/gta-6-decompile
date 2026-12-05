#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14585dfe0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140a21470.h"
#include "unsorted/141b45c40.h"
#include "unsorted/141b45d00.h"
#include "unsorted/141b45e70.h"
#include "unsorted/141b45f30.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/143153db0.h"
#include "unsorted/143c403c0.h"
#include "unsorted/144c60670.h"
#include "unsorted/144c61980.h"
#include "unsorted/1450f85a0.h"

uint64_t sub_14585dfe0(struct class_146712de0 *a1, struct s_14585dfe0_1 *a2)
{
    struct s_14585dfe0_32 *v1;
    struct s_14585dfe0_33 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v8;
    void *v5;
    float v9;
    uint8_t v10;
    uint8_t local_71;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[40];

    sub_145100c20(a1->f0x48_64, &local_70);
    v1 = (struct s_14585dfe0_32 *)local_70;
    if (v1 == NULL) {
        return sub_14585e130(a1, a2, a1->f0x40_32);
    }
    v2 = (struct s_14585dfe0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return sub_14585e130(a1, a2, a1->f0x40_32);
    }
    v3 = v2->f0x68_64;
    if (((uint8_t)v3 & 1) != 0) {
        return sub_14585e130(a1, a2, a1->f0x40_32);
    }
    if ((uint8_t)sub_1450fdf70(v3) != 0) {
        return sub_14585e130(a1, a2, a1->f0x40_32);
    }
    v4 = v2->f0x244_32;
    if (v4 <= 1) {
        if (v4 != 1) {
            return sub_14585e130(a1, a2, a1->f0x40_32);
        }
        v5 = (void *)v2->f0x250_64;
        v6 = v2->f0x240_32 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 80 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = *(float_u *)(v5 + (uint64_t)(v7 >> 4) * 80 + ((uint64_t)(v7 & 0xf) << 2) + 16);
        if (v9 == 0.0f) {
            return sub_14585e130(a1, a2, a1->f0x40_32);
        }
    }
    local_71 = 0;
    v10 = a2->f0x802_8;
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)&local_48[8] = a2;
    *(ptr_u *)&local_48[16] = v1;
    *(ptr_u *)local_68 = local_48;
    *(uint8_t *)&local_48[24] = v10;
    *(ptr_u *)&local_48[32] = &local_71;
    *(ptr_u *)&local_68[8] = (void *)sub_144c64c20;
    *(ptr_u *)&local_68[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    return sub_1431546b0(v2, local_68, &local_71);
}

uint64_t sub_14585e130(struct s_14585e130_0 *a1, struct s_14585e130_1 *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v14, v19, v20, v21, v25, v26;
    uint64_t v8, v18, v23, v24;
    float v11, v13, v16;
    struct s_14585e130_32 *v12;
    struct s_14585e130_33 *v15;
    uint8_t v17;
    uint32_t v22;
    uint64_t local_88;
    uint64_t local_80;

    v1 = sub_145100b40(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    ((void (*)(FD_ANYARGS))sub_141b45d00)(a1, insert128(v1, as_u32(as_f32((uint32_t)v1) - as_f32((uint32_t)v2)), 0, 32),   &v3);
    ((uint64_t (*)(FD_ANYARGS))sub_141b45e70)(a1,   &v4);
    if ((~a1->f0x88_32 & 0x20004) == 0) {
        ((void (*)(FD_ANYARGS))sub_141b45d00)(a1, 0.0,   &v5);
        ((void (*)(FD_ANYARGS))sub_141b45d00)(a1, a3,   &v6);
        v7 = a1->f0xec_32;
        v8 = a2->f0x4b8_64;
        sub_145100c20(a1->f0x48_64, &local_88);
        if (v8 == local_88) {
            v9 = sub_145100b40(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v10);
            v11 = as_f32((uint32_t)v9) - as_f32((uint32_t)v10);
            sub_145100c20(a1->f0x48_64, &local_80);
            v12 = (struct s_14585e130_32 *)local_80;
            v13 = (float)v12->f0x20_f64;
            if (v11 != v13) {
                v14 = sub_140a22eb0(a1);
                v15 = (struct s_14585e130_33 *)a1->f0x8_64;
                v16 = v15->f0x30_f32;
                v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v16), (uint128_t)as_u32(v16), u128(0x4080000040800000, 0x4080000040800000))) > as_f32((uint32_t)v14);
            } else {
                v17 = 1;
            }
        } else {
            v17 = 0;
        }
        v18 = sub_143c406f0((void *)a1 + 272, v7, v6, v5, as_f32((uint32_t)v4) + as_f32((uint32_t)v3), (void *)a2 + 2024, v17, a2->f0x43c_32 - 6 < 4, 0);
    } else {
        v19 = sub_145100b40(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v20);
        ((void (*)(FD_ANYARGS))sub_141b45d00)(a1, insert128(v19, as_u32(as_f32((uint32_t)v19) - as_f32((uint32_t)v20)), 0, 32),   &v21);
        v22 = a2->f0x43c_32;
        v23 = a2->f0x4b8_64;
        sub_145100c20(a1->f0x48_64, &local_88);
        v24 = local_88;
        ((uint64_t (*)(FD_ANYARGS))sub_141b45e70)(a1,   &v25);
        ((void (*)(FD_ANYARGS))sub_141b45d00)(a1, a3,   &v26);
        v18 = sub_141b45f30((void *)a1 + 272, v26, v21, insert128(v25, as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)v21)), 0, 32), (void *)a2 + 2024, v23 == v24, v22 - 6 < 4, 0);
    }
    return v18;
}
