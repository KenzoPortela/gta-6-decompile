#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bfea10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1401e8e10.h"
#include "unsorted/1403aa150.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/141aa82f0.h"
#include "unsorted/143a27ff0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f632d0.h"

int8_t sub_141bfea10(struct class_146522430 *a1, void *a2, uint32_t a3, struct s_141bfea10_3 *a4)
{
    void *v1, *v3, *v9, *v18, *v30;
    uint32_t v2, v21, v29, v32;
    uint128_t v4, v5, v10, v12, v13, v14, v19, v22, v25, v27;
    uint64_t v6, v28;
    uint16_t v7;
    uint8_t v8;
    float v11, v15, v16, v23, v24, v26;
    struct s_141bfea10_32 *v17, *v31;
    struct s_141bfea10_33 *v20;
    uint8_t local_c9;
    uint8_t local_c8[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];

    v1 = (void *)a1 + (uint64_t)a3 * 80;
    v2 = *(uint32_u *)(v1 + 3232);
    v3 = v1 + 3236;
    if (v2 == *(uint32_u *)v3) {
        v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(a1->f0x1cd0_64 + ((uint64_t)v2 << 6) + 16), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > *(float_u *)(a1->f0x1d30_64 + 224)) {
            return 0;
        }
    }
    local_c9 = 0;
    v6 = sub_141bfee00(a1, a3, &local_c9);
    v7 = a1->f0x838_16;
    v8 = (uint8_t)(((uint32_t)v7 & 4) >> 2) | (uint8_t)v6;
    if (a4 != NULL) {
        v8 = ((int8_t)a4->f0xaa_8 > -1) & v8;
    }
    if (v8 != 0) {
        v9 = (void *)a1->f0x1d30_64;
        v10 = v_fsub32x4(*(uint128_t *)(v1 + 3248), *(uint128_u *)(v1 + 3264));
        v11 = as_f32((uint32_t)(v_shuffle64x2(v10, v10, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (*(float_u *)(v9 + ((uint64_t)(uint8_t)v6 << 2) + 452) > v11 && local_c9 != 1) {
            return 0;
        }
        if (*(float_u *)(v9 + 460) > v11) {
            v12 = v_shuffle32x4(v10, 0, 0, 1, 6, 3);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32))) > *(float_u *)(v9 + 464)) {
                return 0;
            }
        }
        v17 = (struct s_141bfea10_32 *)a1->f0x828_64;
        if (((((uint8_t)v7 & 2) == 0) | (v17 == NULL)) == 0) {
            v18 = (void *)sub_144d9f7c0(v17->f0x9c_32);
            sub_144f632d0(v18 + 7536, local_c8);
            v19 = atan2f((uint128_t)*(uint32_u *)local_c8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_c8[4]);
            if (as_f32((uint32_t)(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
                v20 = (struct s_141bfea10_33 *)sub_144ecfea0(v18);
                v21 = v20->f0x10_32;
                local_a8 = *(uint128_t *)v20;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v21, 1,   &v22);
                v23 = as_f32((uint32_t)v22) - as_f32((uint32_t)v19);
                v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v25 = fmodf(v24 + v23, 6.2831855f);
                v26 = as_f32((uint32_t)v25) - v24;
                v27 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32));
                if (0.7853982f >= as_f32((uint32_t)(v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v23), insert128(v22, as_u32(v23), 0, 32), v27), v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    return 0;
                }
            }
        }
    }
    v28 = sub_140aaaec0(*(uint32_u *)(a1->f0x1cd0_64 + ((uint64_t)*(uint32_u *)v3 << 6) + 32));
    if (v28 != 0 && *(uint8_t *)(v28 + 48) == 2 && *(uint8_t *)(v28 + 250) <= 6) {
        v28 = (uint64_t)*(uint32_u *)v3 << 6;
        if ((*(uint8_t *)(a1->f0x1cd0_64 + v28 + 31) & 4) != 0) {
            return 0;
        }
    }
    v29 = a1->f0x1d60_32;
    if (((uint8_t)v29 & 2) != 0) {
        v30 = (void *)a1->f0x1d30_64;
        if (v30 != NULL) {
            v31 = (struct s_141bfea10_32 *)a1->f0x828_64;
            sub_141aa8b30(v31, v29, local_c8, a2);
            v32 = *(uint32_u *)(v30 + 152);
            local_b8 = *(uint128_t *)(a2 + 16);
            ((void (*)(FD_ANYARGS))sub_141aa8b90)(v31, v29, local_98, &local_b8, local_c8, a4, v32,   &v28);
            if (*(float_u *)(v30 + 244) > *(float_u *)(v1 + 3272) - *(float_u *)&local_98[8]) {
                return 0;
            }
        }
    }
    return 1;
}

int32_t sub_141bfee00(struct class_146522430 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v14, v17, v18;
    void *v2, *v5, *v6, *v8, *v10, *v16, *v19, *v20;
    int32_t v3, v4, v13;
    uint32_t v7, v9, v11, v12, v15;

    v1 = a2;
    v2 = (void *)a1 + v1 * 80;
    v3 = *(uint32_u *)(v2 + 3232);
    v4 = *(uint32_u *)(v2 + 3236);
    if (v3 <= v4) {
        v5 = (void *)a1->f0x1cd0_64;
        v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v7 = v3;
        do {
            v8 = v5 + ((uint64_t)v7 << 6);
            v9 = *(uint32_u *)(v8 + 32);
            v10 = v6 + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) == (uint16_t)(v9 >> 16) && *(uint64_u *)v10 != 0 && (*(uint8_t *)(v8 + 31) & 1) != 0) {
                v11 = v9;
                goto L_b15;
            }
            v12 = v7 + 1;
            v7 = v12;
        } while ((uint32_t)(v4 + 1) != v7);
    }
    v13 = a1->f0x1ba0_32;
    if (v13 < 1) {
        v14 = 0;
        v15 = 0;
        *(uint8_t *)a3 = v14;
        return v15;
    }
    v16 = (void *)a1->f0x1cd0_64;
    v17 = 0;
    do {
        if ((v1 << 4) + (v1 << 6) == v17) goto continue_141bfeee5;
        v18 = (uint64_t)a1 + 3232 + v17;
        if (!(0.3f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v2 + 3272) - *(float_u *)(v18 + 40)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_141bfeee5;
        v19 = v16 + ((uint64_t)*(uint32_u *)(v18 + 4) << 6);
        if ((*(uint8_t *)(v19 + 31) & 1) != 0 || (*(uint8_t *)(v16 + 28 + ((uint64_t)*(uint32_u *)v18 << 6) + 3) & 1) != 0) {
            v11 = *(uint32_u *)(v19 + 32);
            goto L_b15;
        }
    continue_141bfeee5:
        v17 = v17 + 80;
    } while ((uint64_t)(((int64_t)v13 << 4) + ((int64_t)v13 << 6)) != v17);
    v14 = 0;
    v15 = 0;
    *(uint8_t *)a3 = v14;
    return v15;
L_b15:
    v20 = (void *)sub_140aaaec0(v11);
    v14 = sub_143a2f300(a1->f0x828_64, v20, __noarg, __noarg);
    v15 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    *(uint8_t *)a3 = v14;
    return v15;
}
