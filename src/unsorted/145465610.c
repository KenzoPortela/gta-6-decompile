#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145465610.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140aabe60.h"
#include "unsorted/145465b30.h"
#include "unsorted/145647140.h"

uint64_t sub_145465610(struct s_145465610_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v7, *v8, *v36;
    uint16_t v3;
    int32_t v4;
    uint64_t v5, v9, v15, v25, v35;
    uint128_t v6, v10, v11, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32,
        v33, v34, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52;
    uint32_t v12, v13, v26;
    float v14, v41, v50;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm15;
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    a1->f0xa48_16 = 0;
    v1 = (void *)a1 + 2628;
    v2 = (void *)a1 + 2608;
    *(uint128_t *)v2 = 0;
    a1->f0xa40_64 = 0x7f7fffff7f7fffff;
    *(uint32_u *)&local_e8[4] = 0;
    v3 = a1->f0x38_16;
    __chkstk();
    *(ptr_u *)&local_e8[8] = (void *)&local_108 - ((uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0);
    *(uint32_u *)local_e8 = v3;
    sub_145465b30(a1->f0x8_64, (void *)a1 + 48, local_e8);
    v4 = *(uint32_u *)&local_e8[4];
    if (v4 < 2) {
        if (a1->f0xa48_8 == 0) {
            v5 = (uint32_t)v4;
            a1->f0xa49_8 = 1;
            return v5;
        }
        v6 = 0;
    } else {
        v7 = *(ptr_u *)&local_e8[8];
        v8 = (void *)a1->f0x30_64;
        v5 = (uint32_t)(v4 - 1);
        v9 = 0;
        v10 = *(uint128_t *)(v8 + ((uint64_t)*(uint32_u *)v7 << 7) + 80);
        v11 = 0;
        v12 = 0xffffffff;
        v13 = 0;
        v14 = 0.0f;
        v15 = __clobbered_r11;
        for (;;) {
            v16 = *(uint128_t *)(v8 + ((uint64_t)*(uint32_u *)(v7 + (v9 << 2) + 4) << 7) + 80);
            v17 = v_fsub32x4(v16, v10);
            v18 = v_fmul32x4(v17, v17);
            v19 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17);
            v24 = v_shuffle64x2(v23, v23, 1, 2);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
                if (((uint8_t)v13 & 1) == 0) {
                    v10 = v11;
                    v14 = v14 + as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
                    goto L_b15;
                }
                if (f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2))) > as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) + -0.5f) {
                    v25 = 0xffffffff;
                    v26 = 0;
                    v11 = 0;
                    v14 = 0.0f;
                    goto continue_b6;
                }
                v27 = v_fsub32x4(v16, v11);
                v18 = v_fmul32x4(v27, v27);
                v14 = v14 + as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
            } else {
                if (as_f32((uint32_t)v24) > -0.85f) {
                    v25 = v12;
                    v26 = v13;
                    goto continue_b6;
                }
                v28 = v_shuffle64x2(v17, v17, 1, 2);
                v12 = v9;
                v14 = as_f32((uint32_t)v28) + v14;
                if (((uint8_t)v13 & 1) == 0) goto L_b15;
                v11 = v10;
            }
            v15 = v13;
            goto L_b12;
        L_b15:
            if (!(-0.85f >= as_f32((uint32_t)v24))) {
                v15 = (v15 & 0xffffffffffffff00) | (uint8_t)(0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
            } else {
                v15 = (v15 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)v15 == 0) {
                v25 = 0xffffffff;
                v26 = 0;
                v11 = 0;
                v14 = 0.0f;
                goto continue_b6;
            }
            v29 = v_fsub32x4(v16, v10);
            v18 = v_fmul32x4(v29, v29);
            v30 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
            if (!(-0.85f >= as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2)))) {
                v25 = 0xffffffff;
                v26 = 0;
                v11 = 0;
                v14 = 0.0f;
                goto continue_b6;
            }
            v15 = (v15 & 0xffffffffffffff00) | 1;
            if (v14 > -0.5f) {
                v25 = v12;
                v26 = v13;
                v11 = v10;
                goto continue_b6;
            }
            v11 = v10;
        L_b12:
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.16000001f) {
                a1->f0xa48_8 = 1;
                *(uint128_t *)v2 = v11;
                local_108 = v11;
                v5 = sub_140ab2210(a1, &local_108, v1, (void *)a1 + 2624);
                v25 = v12;
                break;
            }
            v25 = v12;
            v26 = v15;
        continue_b6:
            v9 = v9 + 1;
            if (v5 == v9) break;
            v10 = v16;
            v12 = v25;
            v13 = v26;
        }
        if (a1->f0xa48_8 == 0) {
            a1->f0xa49_8 = 1;
            return v5;
        }
        if ((int32_t)v25 < 1) {
            v6 = v11;
        } else {
            v35 = (uint32_t)v25;
            v36 = (void *)a1->f0x30_64;
            v37 = *(uint128_t *)(v36 + ((uint64_t)*(uint32_u *)(v7 + (v35 << 2)) << 7) + 80);
            v38 = v_fsub32x4(v37, v11);
            if (as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2)) > 0.55f) {
                v6 = v11;
            } else {
                v39 = *(uint128_t *)(v36 + ((uint64_t)*(uint32_u *)(v7 + ((uint64_t)(uint32_t)(v25 - 1) << 2)) << 7) + 80);
                v40 = v_fsub32x4(v37, v39);
                v41 = 0.0f;
                v6 = v11;
                for (;;) {
                    v42 = v_fsub32x4(v37, v11);
                    v43 = v_fmul32x4(v42, v42);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > 0.3025f) break;
                    v44 = v_fmul32x4(v40, v40);
                    v45 = v_shuffle32x4(v44, 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = rsqrtps(v47);
                    v49 = v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v47, v_fmul32x4(v48, v48)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
                    v50 = as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2));
                    if (!(-0.35f >= v41 - v50)) {
                        v37 = v6;
                    }
                    if ((int32_t)v35 < (int32_t)v25) {
                        v6 = v37;
                    }
                    if (!(v50 > -0.6f)) {
                        if ((uint32_t)v35 <= 1) break;
                    } else if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > 0.0025000002f || (uint32_t)v35 < 2) break;
                    v51 = v_fsub32x4(v39, v11);
                    v52 = *(uint128_t *)(v36 + ((uint64_t)*(uint32_u *)(v7 + ((uint64_t)(uint32_t)(v35 - 2) << 2)) << 7) + 80);
                    if (as_f32((uint32_t)v_shuffle64x2(v51, v51, 1, 2)) > 0.55f) break;
                    v37 = v39;
                    v40 = v_fsub32x4(v39, v52);
                    v41 = v50;
                    v35 = (uint32_t)v35 - 1;
                    v39 = v52;
                }
            }
        }
    }
    *(uint128_t *)v2 = v6;
    local_f8 = v6;
    v5 = sub_140ab2210(a1, &local_f8, v1, (void *)a1 + 2624);
    a1->f0xa49_8 = 1;
    return v5;
}
