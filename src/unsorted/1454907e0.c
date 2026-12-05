#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454907e0.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/1400685d0.h"
#include "unsorted/140bdfc70.h"
#include "unsorted/144e39140.h"
#include "unsorted/145376080.h"

void sub_1454907e0(struct s_1454907e0_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v50, v52, v57;
    uint32_t v2, v7, v54, v63, v64, v65, v67, v70, v71;
    void *v3, *v9, *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v19, *v24, *v28, *v69;
    float v4, v11, v26, v58, v75;
    uint64_t v5, v6, v8, v25, v55, v68, v78;
    uint128_t v18, v20, v22, v23, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v51, v53, v73, v74, v76, v77;
    v256_t v21;
    struct s_1454907e0_32 *v56;
    int32_t v59, v60, v61, v62, v66, v72;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_144[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0xa0_8 & 1;
    *(uint64_u *)&local_144[4] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x44_32;
    local_160 = (uint64_t)a1;
    if (v2 != 0) {
        v3 = (void *)a1->f0x48_64;
        v4 = a1->f0x130_f32 * 0.2f;
        if (v2 < 8) {
            v5 = 0;
        } else {
            v6 = v2 >> 3;
            v7 = v2 & 0xfffffff8;
            v8 = 0;
            do {
                v9 = v3 + v8;
                v10 = v9 + 36;
                v11 = *(float_u *)v10;
                v12 = v9 + 196;
                v13 = v9 + 236;
                v14 = v9 + 76;
                v15 = v9 + 276;
                v16 = v9 + 116;
                v17 = v9 + 316;
                v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v12, (uint128_t)*(uint32_u *)v13, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v15, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v17, 0, 1, 2, 4);
                v19 = v9 + 156;
                v20 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)*(uint32_u *)v14, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v16, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v19, 0, 1, 2, 4);
                v21 = v_fmax_x86_32x8(v_fsub32x8(concat256_128(v18, v20), v_shuffle32x8(zext256_32(as_u32(v4)), zext256_32(as_u32(v4)), 0, 0, 0, 0, 0, 0, 0, 0)), v256(0, 0, 0, 0));
                if (v11 > 0.0f) {
                    *(uint32_u *)v10 = trunc32_256(v21);
                }
                v22 = v_fcmp_olt32x4(0, v20);
                if (((uint8_t)(v22 >> 32) & 1) != 0) {
                    *(uint32_u *)v14 = extract32_256(v21, 32);
                }
                if (((uint8_t)(v22 >> 64) & 1) != 0) {
                    *(uint32_u *)v16 = extract32_256(v21, 64);
                }
                if (((uint8_t)(v22 >> 96) & 1) != 0) {
                    *(uint32_u *)v19 = extract32_256(v21, 96);
                }
                v23 = v_fcmp_olt32x4(0, v18);
                if (((uint8_t)v23 & 1) != 0) {
                    *(uint32_u *)v12 = extract32_256(v21, 128);
                }
                if (((uint8_t)(v23 >> 32) & 1) != 0) {
                    *(uint32_u *)v13 = extract32_256(v21, 160);
                }
                if (((uint8_t)(v23 >> 64) & 1) != 0) {
                    *(uint32_u *)v15 = extract32_256(v21, 192);
                }
                if (((uint8_t)(v23 >> 96) & 1) != 0) {
                    *(uint32_u *)v17 = extract32_256(v21, 224);
                }
                v8 = v8 + 320;
            } while ((v6 << 6) + (v6 << 8) != v8);
            a1 = (struct s_1454907e0_0 *)local_160;
            if (v7 == v2) goto L_b25;
            v5 = v7;
        }
        v24 = v3 + v5 * 40 + 36;
        v25 = v2 - v5;
        do {
            v26 = *(float_u *)v24;
            if (v26 > 0.0f) {
                *(float_u *)v24 = f32_max_x86(v26 - v4, 0.0f);
            }
            v24 = v24 + 40;
            v25 = v25 - 1;
        } while (v25 != 0);
    }
L_b25:
    v27 = *(uint128_t *)a3;
    v28 = *(ptr_u *)&local_144[4];
    v29 = v_fmul32x4(u128(0x3f7dcf553f7dcf55, 0x3f7dcf553f7dcf55), v27);
    v30 = v_fmul32x4(u128(0xbe05a8a9be05a8a9, 0xbe05a8a9be05a8a9), v27);
    v31 = *(uint128_t *)v28;
    v32 = *(uint64_u *)v28;
    v33 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
    v34 = v_fadd32x4(v30, v33);
    v35 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v33, v30), v34, 0, 4, 1, 5), v_shuffle32x4(v27, v34, 2, 1, 5, 7), 2, 1, 4, 6);
    v36 = v_fmul32x4(v35, u128(0x3f7746eb3f7746eb, 0x3f7746eb3f7746eb));
    v37 = v_fmul32x4(v35, u128(0x3e8483ee3e8483ee, 0x3e8483ee3e8483ee));
    *(uint128_t *)a3 = v35;
    v38 = v_fadd32x4(v35, *(uint128_u *)v28);
    v39 = v_shuffle32x4(v36, v36, 1, 0, 7, 7);
    v40 = v_fadd32x4(v39, v37);
    v41 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v39, v37), v40, 0, 4, 1, 5), v_shuffle32x4(v27, v40, 2, 0, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)a3 = v41;
    v42 = v_fadd32x4(v41, *(uint128_u *)v28);
    v43 = (uint64_t)v38;
    v44 = v_select32x4(v_fcmp_olt32x4(insert128(v38, (uint64_t)v31, 64, 64), insert128(v31, (uint64_t)v38, 64, 64)), v_shuffle64x2(v32, v32, 0, 0), v_shuffle64x2(v43, v43, 0, 0));
    v45 = (uint64_t)v42;
    v46 = v_shuffle64x2(v45, v45, 0, 0);
    v47 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v44, v46), v_fcmp_olt32x4(v46, v44), 4, 5, 2, 3), v44, v46);
    v48 = *(uint128_u *)((void *)a1 + 28);
    v49 = v_shuffle32x4(v48, v48, 1, 3, 4, 6);
    v50 = movemask32x4(v_fcmp_olt32x4(v49, v47));
    if ((v50 & 4) != 0) {
        v48 = v_shuffle64x2(v47, v47, 1, 2);
    }
    if ((v50 & 8) != 0) {
        v51 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
    } else {
        v51 = a1->f0x24_32;
    }
    v52 = movemask32x4(v_fcmp_olt32x4(v47, v49));
    if ((v52 & 1) != 0) {
        v53 = v47;
    } else {
        v53 = a1->f0x20_32;
    }
    if ((v52 & 2) != 0) {
        v54 = v_shuffle32x4(v47, v47, 1, 1, 3, 3);
    } else {
        v54 = a1->f0x28_32;
    }
    ((float (*)(FD_ANYARGS))sub_145376080)(a1, v48, v51, v53, v54, local_144, &local_148, &local_14c, &local_150,   &v55);
    v56 = (struct s_1454907e0_32 *)local_160;
    if ((uint8_t)v55 == 0) {
        return;
    }
    v57 = a5;
    if (a4 != 0) {
        v58 = 0.5f;
    } else {
        v58 = 0.25f;
    }
    if (v57 != 0) {
        v58 = 1.0f;
    }
    v59 = local_14c;
    v60 = *(uint32_u *)local_144;
    local_154 = v59;
    if (v60 > v59) {
        return;
    }
    v61 = local_148;
    v62 = local_150;
    local_164 = v61;
    local_168 = v62;
    if (v61 > v62) {
        return;
    }
    v63 = v56->f0xc_32;
    v64 = v56->f0x14_32;
    v65 = local_164;
    v66 = v56->f0x10_32 - v63 + 1;
    local_158 = local_168 - v65 + 1;
    v67 = (v65 - v64) * v66 + v60 - v63;
    v68 = (uint32_t)v60;
    for (;;) {
        if ((int32_t)local_164 > (int32_t)local_168) goto continue_b49;
        v69 = (void *)v56->f0x48_64;
        v70 = v67;
        v71 = local_158;
        do {
            v72 = (int32_t)v70 / v66;
            v73 = v56->f0x2c_64;
            v74 = (uint32_t)((int32_t)v70 % v66);
            v75 = *(float_u *)(*(uint64_u *)&local_144[4] + 8);
            local_118 = v42;
            local_128 = v38;
            local_138 = v31;
            v76 = v_fmul32x4(v73, v_sitof32x4(v_add32x4(insert128((uint128_t)v63, v64, 32, 32), insert128(v74, (uint32_t)v72, 32, 32))));
            v77 = v_fadd32x4(v76, v73);
            local_108 = v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 1, 6, 4), insert128(0xc0a00000, as_u32(-5.0f + v75), 0, 32), 0, 1, 4, 3);
            local_f8 = v_shuffle32x4(v_shuffle32x4(v77, insert128(0x40a00000, as_u32(5.0f + v75), 0, 32), 0, 1, 4, 3), v77, 0, 1, 2, 4);
            if ((uint8_t)sub_145490f30(&local_138, &local_128, &local_118, &local_108, &local_f8) != 0) {
                v78 = (uint64_t)v69 + (uint64_t)v70 * 40 + 36;
                *(float_u *)v78 = f32_max_x86(*(float_u *)v78, v58);
            }
            v56 = (struct s_1454907e0_32 *)local_160;
            v70 = v70 + v66;
            v71 = v71 - 1;
        } while (v71 != 0);
    continue_b49:
        if ((int32_t)v68 < (int32_t)local_154) {
            v67 = v67 + 1;
            v68 = (uint32_t)(v68 + 1);
        } else {
            break;
        }
    }
    return;
}

int32_t sub_145490f30(struct s_145490f30_0 *a1, struct s_145490f30_1 *a2, struct s_145490f30_2 *a3, struct s_145490f30_3 *a4, uint64_t a5)
{
    uint64_t rbx;
    uint128_t xmm11;
    float v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v27;
    struct s_145490f30_32 *v3;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30;
    uint8_t local_1c8[48];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x0_f32;
    v2 = a4->f0x0_f32;
    v3 = (struct s_145490f30_32 *)a5;
    if (v1 >= v2 && v3->f0x0_f32 >= v1) {
        v4 = a1->f0x4_f32;
        if (v4 >= a4->f0x4_f32 && v3->f0x4_f32 >= v4) {
            v5 = a1->f0x8_f32;
            if (v5 >= a4->f0x8_f32) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (v3->f0x8_f32 >= v5) {
                    return rbx;
                }
            }
        }
    }
    v6 = a2->f0x0_f32;
    if (v6 >= v2 && v3->f0x0_f32 >= v6) {
        v7 = a2->f0x4_f32;
        if (v7 >= a4->f0x4_f32 && v3->f0x4_f32 >= v7) {
            v8 = a2->f0x8_f32;
            if (v8 >= a4->f0x8_f32) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (v3->f0x8_f32 >= v8) {
                    return rbx;
                }
            }
        }
    }
    v9 = a3->f0x0_f32;
    if (v9 >= v2 && v3->f0x0_f32 >= v9) {
        v10 = a3->f0x4_f32;
        if (v10 >= a4->f0x4_f32 && v3->f0x4_f32 >= v10) {
            v11 = a3->f0x8_f32;
            if (v11 >= a4->f0x8_f32) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (v3->f0x8_f32 >= v11) {
                    return rbx;
                }
            }
        }
    }
    v12 = *(uint128_t *)v3;
    v13 = *(uint128_t *)a4;
    v14 = *(uint128_t *)a2;
    v15 = *(uint128_t *)a1;
    v16 = *(uint128_t *)a3;
    v17 = v_fmul32x4(v_fadd32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = v_fmul32x4(v_fsub32x4(v12, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_fsub32x4(v15, v17);
    v20 = v_fsub32x4(v14, v17);
    *(uint128_t *)&local_1c8[32] = a4->f0x8_32;
    *(uint128_t *)&local_1c8[16] = v3->f0x8_32;
    local_e8 = v18;
    local_d8 = v20;
    local_c8 = v19;
    sub_144e39bd0(local_1c8, &local_c8, &local_d8, &local_e8);
    v21 = v_eq32x4(xmm11, xmm11);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if ((~*(uint128_t *)local_1c8 & v21) == 0) {
        return rbx;
    }
    v22 = v_fsub32x4(v16, v17);
    local_108 = v22;
    local_f8 = v20;
    local_118 = v18;
    sub_144e39bd0(local_1c8, &local_f8, &local_108, &local_118);
    if ((~*(uint128_t *)local_1c8 & v21) == 0) {
        return rbx;
    }
    local_138 = v19;
    local_128 = v22;
    local_148 = v18;
    sub_144e39bd0(local_1c8, &local_128, &local_138, &local_148);
    if ((~*(uint128_t *)local_1c8 & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) == 0) {
        return rbx;
    }
    v23 = v_fsub32x4(v14, v15);
    v24 = v_fsub32x4(v16, v15);
    v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7)));
    v26 = *(uint128_t *)&local_1c8[32];
    v27 = as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2));
    v28 = *(uint128_t *)&local_1c8[16];
    if (v27 >= 0.0f) {
        v29 = v26;
    } else {
        v29 = v28;
    }
    v30 = v_fcmp_ole32x4(0, v25);
    local_178 = v15;
    local_188 = v14;
    local_198 = v16;
    local_168 = v_shuffle32x4(v_select32x4(v30, v13, v12), v29, 0, 1, 4, 3);
    local_158 = v_shuffle32x4(v_select32x4(v30, v12, v13), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), v28, v26), 0, 1, 4, 3);
    rbx = (uint32_t)sub_140be00b0(&local_158, &local_168, &local_178, &local_188, &local_198);
    return rbx;
}
