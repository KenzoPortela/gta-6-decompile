#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d1ade0.h"
#include "unsorted/140014650.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/145a9e230.h"

float sub_141d1ade0(struct s_141d1ade0_0 *a1)
{
    float v1, v14, v17, v18, v19;
    struct s_141d1ade0_32 *v2, *v13;
    uint32_t v3, v5, v6, v7, v12, v20, v21, v22;
    uint64_t v4, v8, v10, v11, v15;
    void *v9, *v16;
    uint64_t local_70;

    v1 = a1->f0x20_f32;
    v2 = (struct s_141d1ade0_32 *)a1->f0x0_64;
    v3 = v2->f0x1c_32 & 0x7fffffff;
    if (v1 > 0.0f) {
        if (v3 == 0) {
            a1->f0xc_32 = 0;
            a1->f0x14_32 = 0xffffffff;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v7 = as_u32(v1);
            goto L_b15;
        }
        v8 = v2->f0x20_64;
        v9 = (void *)((v8 == 1 ? 0 : v8 + (uint64_t)v2 + 32) + 72);
        v10 = 0;
        while (!(*(float_u *)v9 >= v1)) {
            v10 = v10 + 1;
            if (v3 == v10) {
                v11 = 0;
                goto L_b1;
            }
            v9 = v9 + 80;
        }
        v11 = (uint32_t)v10;
    } else {
        v11 = 0;
    }
L_b1:
    a1->f0xc_32 = v11;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    a1->f0x14_64 = 0xffffffff;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = as_u32(v1);
    } else {
        v4 = 0;
        v5 = 0;
        v7 = as_u32(v1);
        for (;;) {
            v12 = (int32_t)(v4 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            if ((v12 & v5) != 0) goto continue_b11;
            v13 = (struct s_141d1ade0_32 *)a1->f0x0_64;
            v5 = v5 | v12;
            v14 = a1->f0x24_f32;
            v15 = v13->f0x20_64;
            v16 = (void *)((uint64_t)((uint32_t)(v11 + v4) % v3) * 80 + (v15 != 1 ? v15 + (uint64_t)v13 + 32 : 0));
            if (v14 >= 0.0f) {
                v17 = a1->f0x20_f32;
                v18 = *(float_u *)(v16 + 72);
                v19 = *(float_u *)(v16 + 76);
                if (v14 == 1.0f) {
                    if (v17 == 0.0f) {
                        v7 = as_u32(v19);
                        goto L_b9;
                    }
                }
                if (!(v19 >= v18)) {
                    if (!(v14 >= v17)) {
                        if (!(v18 > v14)) {
                            v7 = as_u32(v19);
                            goto L_b9;
                        }
                        if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v17)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v18))) & 1) != 0 || !(v17 > v19)) {
                            v7 = as_u32(v19);
                            goto L_b9;
                        }
                        v17 = 0.0f;
                    } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v17)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v18))) & 1) != 0) {
                        v7 = as_u32(v19);
                        goto L_b9;
                    }
                    if (v17 > v19) {
                        v7 = as_u32(v19);
                        goto continue_b11;
                    }
                    v7 = as_u32(v19);
                } else {
                    if (!(v14 >= v17)) {
                        if (!(v17 > v19) && !(v18 > 1.0f)) {
                            v7 = as_u32(v19);
                            goto L_b9;
                        }
                        v17 = 0.0f;
                    }
                    if (v17 > v19) {
                        v7 = as_u32(v19);
                        goto continue_b11;
                    }
                    if (v18 > v14) {
                        v7 = as_u32(v19);
                        goto continue_b11;
                    }
                    v7 = as_u32(v19);
                }
            }
        L_b9:
            v20 = a1->f0x28_32;
            if (v20 != 0 && *(uint32_u *)(v16 + 64) != v20) goto continue_b11;
            v21 = a1->f0x2c_32;
            if (v21 == 0) {
                v6 = v12;
                break;
            }
            sub_144debac0(&local_70, sub_144d9e2f0(v16, v21));
            if ((uint8_t)sub_145a9e230(local_70, a1->f0x30_32) != 0) {
                v6 = v12;
                break;
            }
        continue_b11:
            v22 = (uint32_t)v4 + 1;
            if (v3 == v22) {
                v4 = v3;
                v6 = 0;
                break;
            }
            v4 = v22;
        }
    }
L_b15:
    a1->f0x8_32 = v4;
    a1->f0x18_32 = v5;
    a1->f0x1c_32 = v6;
    a1->f0x10_32 = v4;
    return as_f32(v7);
}
