#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14243d4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140309840.h"
#include "unsorted/144dc06e0.h"

uint64_t sub_14243d4d0(void *a1, int64_t a2, uint64_t a3, struct s_14243d4d0_3 *a4, uint64_t a5)
{
    int64_t v1, v2, v3, v5, v6, v38;
    uint64_t v4;
    void *v7, *v9, *v14, *v17, *v33, *v34, *v35, *v36, *v39, *v43, *v47, *v63, *v64;
    float v8, v10, v40, v41, v59, v60, v61, v62;
    uint32_t v11, v13, v15, v16, v18, v19, v20, v21, v42, v44, v45, v46, v48, v49, v50, v51;
    struct s_14243d4d0_32 *v12;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v52, v53, v54, v55, v56, v57, v58;
    struct s_14243d4d0_34 *v37;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a3 - 1;
    *(uint64_u *)&local_138[40] = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        local_160 = *(uint64_u *)&g_14abb6918;
        v3 = a2;
        for (;;) {
            v4 = a2 << 1;
            v5 = v4 + 2;
            v6 = v4 + 1;
            v7 = a1 + v5 * 20;
            v8 = *(float_u *)(v7 + 4);
            v9 = a1 + v6 * 20;
            v10 = *(float_u *)(v9 + 4);
            if (v8 != v10) {
                if (!(v8 > v10)) goto continue_b14;
            } else {
                v11 = *(uint32_u *)v7;
                if (v11 == 0x1ffff) goto continue_b14;
                v12 = (struct s_14243d4d0_32 *)local_160;
                v13 = v11 & 0x1ffff;
                v14 = (void *)v12->f0x28_64;
                v15 = v12->f0x30_32;
                v16 = *(uint32_u *)(v14 + ((uint64_t)v13 << 2));
                if ((~v16 & v15) != 0) goto continue_b14;
                if ((v16 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b14;
                v17 = *(ptr_u *)local_160;
                if (v17 == NULL) goto continue_b14;
                v18 = *(uint32_u *)v9;
                if (v18 != 0x1ffff) {
                    v19 = v18 & 0x1ffff;
                    v20 = *(uint32_u *)(v14 + ((uint64_t)v19 << 2));
                    if ((~v20 & v15) == 0 && (v20 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                        v21 = *(uint32_u *)(local_160 + 8);
                        local_b8 = *(uint128_t *)(a5 + 112);
                        local_168 = (uint64_t)a1;
                        local_170 = v3;
                        *(ptr_u *)&local_138[32] = a4;
                        *(uint64_u *)&local_138[24] = a3;
                        sub_144dc3790(&local_b8, local_138);
                        local_c8 = *(uint128_t *)(v17 + v13 * v21 + 112);
                        sub_144dc3790(&local_c8, &local_148);
                        v22 = *(uint128_t *)local_138;
                        v23 = v_fsub32x4(v22, local_148);
                        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = rsqrtps(v26);
                        local_d8 = *(uint128_t *)(v17 + v19 * v21 + 112);
                        sub_144dc3790(&local_d8, &local_158);
                        v28 = v_fsub32x4(v22, local_158);
                        a3 = *(uint64_u *)&local_138[24];
                        v3 = local_170;
                        a1 = (void *)local_168;
                        a4 = *(ptr_u *)&local_138[32];
                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = rsqrtps(v31);
                        if (!(as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31)) > as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26)))) goto continue_b14;
                    }
                }
            }
            v5 = v6;
        continue_b14:
            v33 = a1 + v5 * 20;
            v34 = a1 + a2 * 20;
            *(uint32_u *)(v34 + 16) = *(uint32_u *)(v33 + 16);
            *(uint128_u *)v34 = *(uint128_u *)v33;
            if (v5 < v2) {
                a2 = v5;
            } else {
                a2 = v5;
                break;
            }
        }
    }
    if (((uint8_t)a3 & 1) == 0 && a2 == v2) {
        a2 = *(uint64_u *)&local_138[40];
        v35 = a1 + a2 * 20;
        v36 = a1 + v2 * 20;
        *(uint32_u *)(v36 + 16) = *(uint32_u *)(v35 + 16);
        *(uint128_u *)v36 = *(uint128_u *)v35;
    }
    if (a2 > v3) {
        v37 = *(ptr_u *)&g_14abb6918;
        do {
            v38 = (a2 - 1) >> 1;
            v39 = a1 + v38 * 20;
            v40 = *(float_u *)(v39 + 4);
            v41 = a4->f0x4_f32;
            if (v40 != v41) {
                if (v40 > v41) goto continue_b32;
            } else {
                v42 = *(uint32_u *)v39;
                if (v42 != 0x1ffff) {
                    v43 = (void *)v37->f0x28_64;
                    v44 = v37->f0x30_32;
                    v45 = v42 & 0x1ffff;
                    v46 = *(uint32_u *)(v43 + ((uint64_t)v45 << 2));
                    if ((~v46 & v44) == 0) {
                        if ((v46 & 0x7fe0000) == (v42 & 0xfffe0000)) {
                            v47 = (void *)v37->f0x0_64;
                            if (v47 != NULL) {
                                v48 = a4->f0x0_32;
                                if (v48 == 0x1ffff) goto continue_b32;
                                v49 = v48 & 0x1ffff;
                                v50 = *(uint32_u *)(v43 + ((uint64_t)v49 << 2));
                                if ((~v50 & v44) != 0 || (v50 & 0x7fe0000) != (v48 & 0xfffe0000)) goto continue_b32;
                                v51 = v37->f0x8_32;
                                local_108 = *(uint128_t *)(a5 + 112);
                                local_168 = (uint64_t)a1;
                                local_170 = v3;
                                sub_144dc3790(&local_108, local_138);
                                local_e8 = *(uint128_t *)(v47 + v45 * v51 + 112);
                                sub_144dc3790(&local_e8, &local_148);
                                v52 = *(uint128_t *)local_138;
                                v53 = v_fsub32x4(v52, local_148);
                                local_f8 = *(uint128_t *)(v47 + v49 * v51 + 112);
                                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                sub_144dc3790(&local_f8, &local_158);
                                v56 = v_fsub32x4(v52, local_158);
                                a1 = (void *)local_168;
                                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                                v60 = as_f32(rsqrtss(as_u32(v59)));
                                v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                                v62 = as_f32(rsqrtss(as_u32(v61)));
                                if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v61) & as_u32(f32_fma(f32_fma(-0.5f, v62 * v62 * v61, 0.5f), v62, v62) * v61)) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v59) & as_u32(v59 * f32_fma(f32_fma(-0.5f, v59 * (v60 * v60), 0.5f), v60, v60)))) {
                                    v3 = local_170;
                                    goto continue_b32;
                                }
                            }
                        }
                    }
                }
            }
            goto L_b35;
        continue_b32:
            v63 = a1 + a2 * 20;
            *(uint32_u *)(v63 + 16) = *(uint32_u *)(v39 + 16);
            *(uint128_u *)v63 = *(uint128_u *)v39;
            a2 = v38;
        } while (a2 > v3);
        a2 = v38;
    }
L_b35:
    v64 = a1 + a2 * 20;
    *(uint32_u *)(v64 + 16) = a4->f0x10_32;
    *(uint128_u *)v64 = *(uint128_u *)a4;
    return a2 * 5;
}
