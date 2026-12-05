#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141facab0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140a8a5a0.h"
#include "unsorted/1427fb870.h"
#include "unsorted/144da6540.h"

float sub_141facab0(uint8_t a1)
{
    struct s_141facab0_32 *v1, *v12;
    struct s_141facab0_33 *v2;
    struct s_141facab0_34 *v3;
    uint32_t v4, v8, v9, v10, v11;
    uint8_t v5;
    uint64_t v6;
    struct s_141facab0_35 *v7;
    struct s_141facab0_38 *v13;
    struct s_141facab0_36 *v14;
    struct s_141facab0_37 *v15;
    float v16;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_141facab0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_141facab0_34 *)v2->f0x10c8_64;
            if (v3 != NULL) {
                v4 = v3->f0x14f0_32;
                v5 = 1;
                v6 = (uint64_t)v4 & 0x1ffff;
                if (v6 != 0x1ffff) {
                    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                    if (v7 != NULL) {
                        v8 = v7->f0x30_32;
                        v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        v10 = (v9 & v8) ^ v8;
                        v5 = (v7->f0x0_64 == 0) | ((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | v10) != 0);
                    }
                }
                if ((v5 & a1) == 0) {
                    v11 = 0;
                    goto L_b5;
                }
                if ((uint8_t)sub_1427fe2c0() == 0) goto L_b15;
                v11 = 0x42c80000;
                goto L_b5;
            }
        }
    }
    if (a1 == 0) {
        v11 = 0;
    } else {
        if ((uint8_t)sub_1427fe2c0() != 0) {
            v11 = 0x42c80000;
            goto L_b5;
        }
        if (v1 == NULL) {
            v12 = NULL;
            v13 = (struct s_141facab0_38 *)sub_140a8a5a0(v12);
            goto L_b25;
        }
    L_b15:
        v14 = (struct s_141facab0_36 *)sub_144da6540(v1->f0x9c_32);
        if (v14 == NULL) {
            v13 = (struct s_141facab0_38 *)sub_140a8a5a0(v1);
        } else {
            v15 = (struct s_141facab0_37 *)v14->f0x10c8_64;
            v13 = (struct s_141facab0_38 *)sub_140a8a5a0(v1);
            if (v15 != NULL) {
                if (sub_1404e2c40(v15->f0x1470_32) != 0) {
                    v11 = 0x41c80000;
                    goto L_b5;
                }
            }
        }
    L_b25:
        if (v13 == NULL) {
            v11 = 0;
        } else if (v13->f0x134_32 == 0) {
            v11 = 0;
        } else {
            v11 = 0x41c80000;
        }
    }
L_b5:
    v16 = *(float_u *)&g_1478b22ac;
    if (as_f32(v11) > v16) {
        v11 = as_u32(f32_min_x86(as_f32(v11), f32_fma(*(float_u *)&g_14abbef4c, 700.0f, v16)));
    } else {
        if (!(v16 > as_f32(v11))) {
            return as_f32(v11);
        }
        v11 = as_u32(f32_max_x86(as_f32(v11), f32_fma(*(float_u *)&g_14abbef4c, -700.0f, v16)));
    }
    *(uint32_u *)&g_1478b22ac = v11;
    return as_f32(v11);
}
