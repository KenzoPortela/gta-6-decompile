#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14521c9b0.h"
#include "unsorted/140014650.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"

uint64_t sub_14521c9b0(struct s_14521c9b0_0 *a1)
{
    struct s_14521c9b0_32 *v1, *v14;
    float v2, v15, v17, v18, v19;
    uint32_t v3, v5, v6, v13, v20, v21, v22;
    uint64_t v4, v7, v8, v10, v11, v16;
    void *v9;
    int32_t v12;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_14521c9b0_32 *)a1->f0x0_64;
    v2 = a1->f0x20_f32;
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (v2 > 0.0f) {
        if (v3 == 0) {
            a1->f0xc_32 = 0;
            a1->f0x14_32 = 0xffffffff;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v7 = (uint64_t)a1;
            goto L_b13;
        }
        v8 = v1->f0x20_64;
        v9 = (void *)((v8 == 1 ? 0 : v8 + (uint64_t)v1 + 32) + 72);
        v10 = 0;
        while (!(*(float_u *)v9 >= v2)) {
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
        v7 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = 0;
        for (;;) {
            v12 = v4 - 1;
            v13 = v12 > 30 ? 0 : (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            if ((v13 & v5) != 0) {
                v7 = (uint32_t)v12;
                goto continue_b11;
            }
            v14 = (struct s_14521c9b0_32 *)a1->f0x0_64;
            v5 = v5 | v13;
            v15 = a1->f0x24_f32;
            v16 = v14->f0x20_64;
            v7 = (uint64_t)((uint32_t)(v11 + v4) % v3) * 80 + (v16 != 1 ? v16 + (uint64_t)v14 + 32 : 0);
            if (v15 >= 0.0f) {
                v17 = a1->f0x20_f32;
                v18 = *(float_u *)(v7 + 72);
                v19 = *(float_u *)(v7 + 76);
                if (v15 == 1.0f) {
                    if (v17 == 0.0f) goto L_b9;
                }
                if (!(v19 >= v18)) {
                    if (!(v15 >= v17)) {
                        if (!(v18 > v15) || ((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v17)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v18))) & 1) != 0 || !(v17 > v19)) goto L_b9;
                        v17 = 0.0f;
                    } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v17)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v18))) & 1) != 0) goto L_b9;
                    if (v17 > v19) goto continue_b11;
                } else {
                    if (!(v15 >= v17)) {
                        if (!(v17 > v19) && !(v18 > 1.0f)) goto L_b9;
                        v17 = 0.0f;
                    }
                    if (v17 > v19) goto continue_b11;
                    if (v18 > v15) goto continue_b11;
                }
            }
        L_b9:
            v20 = a1->f0x28_32;
            if (v20 != 0 && *(uint32_u *)(v7 + 64) != v20) goto continue_b11;
            v21 = a1->f0x2c_32;
            local_78 = (uint64_t)a1;
            if (v21 == 0) {
                a1 = (struct s_14521c9b0_0 *)local_78;
                v6 = v13;
                break;
            }
            sub_144debac0(&local_70, sub_144d9e2f0(v7, v21));
            a1 = (struct s_14521c9b0_0 *)local_78;
            v7 = sub_140370600(local_70, a1->f0x30_8);
            if ((uint8_t)v7 != 0) {
                v6 = v13;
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
L_b13:
    a1->f0x8_32 = v4;
    a1->f0x18_32 = v5;
    a1->f0x1c_32 = v6;
    a1->f0x10_32 = v4;
    return v7;
}
