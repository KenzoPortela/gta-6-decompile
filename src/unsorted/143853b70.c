#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143853b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140341340.h"
#include "unsorted/14076dd40.h"
#include "unsorted/140901c60.h"
#include "unsorted/141221fe0.h"
#include "unsorted/141375c80.h"
#include "unsorted/144e24670.h"
#include "unsorted/144ec11e0.h"

void sub_143853b70(struct s_141222680_0 *a1, struct s_143853b70_1 *a2, struct s_143853b70_2 *a3)
{
    struct s_143853b70_32 *v1;
    struct s_143853b70_33 *v2;
    uint32_t v3, v10;
    uint64_t v4;
    struct s_143853b70_34 *v5;
    struct s_143853b70_35 *v6;
    float v7, v12;
    uint128_t v8, v9;
    bool v11;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[16];

    v1 = (struct s_143853b70_32 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143853b70_33 *)v1->f0xe0_64;
        if (v2 != NULL) {
            v3 = v2->f0xc_32;
            if (v3 != 0) {
                v4 = 0;
                do {
                    v5 = *(ptr_u *)((void *)v2 + v4 + 16);
                    if (v5 == NULL) goto continue_b6;
                    if ((uint8_t)VCALL(v5, 0)(v5, 0xc8ee2603)   == 0) goto continue_b6;
                    if ((uint8_t)VCALL(v5, 0)(v5, 0xc8ee2603)   == 0) goto L_b10;
                    a3->f0x0_64 = v5->f0xe8_64;
                    a3->f0x8_64 = v5->f0xf0_64;
                    return;
                continue_b6:
                    v4 = v4 + 8;
                } while ((uint64_t)v3 << 3 != v4);
            }
        }
    }
L_b10:
    v6 = (struct s_143853b70_35 *)sub_144e24670(a2->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x10a4_f32;
    *(uint128_t *)local_68 = 0;
    if ((uint8_t)sub_14138a660((void *)v6 + 3840, local_68) == 0) {
        v8 = (uint128_t)as_u32(v7);
    } else {
        v8 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&local_68[4], v7));
    }
    local_69 = 0;
    local_6a = 0;
    sub_141222680(a1, a2, &local_69, &local_6a);
    ((void (*)(FD_ANYARGS))sub_140924f90)(a2, v8,   &v9);
    if (as_f32((uint32_t)v9) >= 3.0f) {
        v10 = 4;
    } else if (as_f32((uint32_t)v9) >= 2.0f) {
        v10 = 3;
    } else if (as_f32((uint32_t)v9) >= 1.5f || as_f32((uint32_t)v9) >= 1.25f) {
        v10 = 2;
    } else {
        v10 = as_f32((uint32_t)v9) > 0.0f;
    }
    v11 = local_6a != 0;
    if (a3->f0x8_32 == 0) {
        if (v11) {
            v12 = as_f32((uint32_t)v9);
        } else {
            v12 = 0.0f;
        }
        a3->f0x0_f32 = v12;
    }
    sub_140919f40(a3, v11 ? v10 : 0);
    return;
}
