#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b57c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/141375c80.h"
#include "unsorted/1417b5f00.h"

void sub_1417b57c0(float a1, uint64_t a2, void *a3, struct s_1417b57c0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10)
{
    uint32_t v1, v6, v8, v9, v11, v17, v26, v29, v32, v33, v35, v41, v42, v46, v48, v49, v62, v67, v70,
        v73;
    struct s_1417b57c0_32 *v2;
    uint128_t v3, v4, v5, v7, v13, v14, v15, v20, v21, v22, v28, v38, v39, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v77, v80, v83, v84, v87;
    float v10, v45, v47, v60;
    void *v12, *v16, *v18, *v23, *v34, *v40, *v69, *v75, *v82;
    uint64_t v19, v25, v30, v31, v36, v37, v43, v44, v50, v63, v64, v65, v66, v68, v71, v72, v74, v76,
        v81;
    bool v24;
    struct s_1417b57c0_33 *v27;
    int32_t v61;
    v256_t v78, v79, v85, v86, v88;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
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

    local_1a8 = a2;
    v1 = a8;
    v2 = (struct s_1417b57c0_32 *)a5;
    v3 = *(uint128_t *)a3;
    v4 = sinf(a7);
    v5 = sinf(v1);
    v6 = v2->f0x4_32;
    if (v6 == 0) {
        return;
    }
    v7 = v_fmul32x4(v3, v3);
    v8 = a4->f0x0_32;
    v9 = a4->f0x8_32;
    v10 = as_f32(a6);
    v11 = a10;
    v12 = (void *)v2 + 16;
    *(uint64_u *)local_1a0 = v9;
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rsqrtps(v14);
    v16 = (void *)a4 + (uint64_t)(v9 - (v9 < v8 ? 0 : v8)) * 3376;
    v17 = *(uint32_u *)(v16 + 228);
    v18 = (void *)v2 + 44;
    v19 = 0;
    do {
        if (*(uint32_u *)v18 != v17) goto continue_1417b58f2;
        v20 = *(uint128_t *)(v16 + 48);
        v21 = *(uint128_t *)local_1a8;
        local_118 = *(uint128_t *)(v16 + 112);
        local_108 = v20;
        local_128 = v21;
        local_1b0 = (uint64_t)a4 + 16;
        if ((uint8_t)sub_14137cfc0(&local_108, &local_118, &local_128) == 0) break;
        if (*(uint32_u *)&g_14abbef40 - v11 < 250) break;
        local_f8 = *(uint128_t *)local_1a8;
        v22 = sub_1417b5f00(v16 + 16, &local_f8);
        v23 = (void *)local_1b0;
        v24 = !(5.0f > v10);
        if (!v24 && 2.0f > as_f32((uint32_t)v22) && *(uint8_t *)(v16 + 3384) != 0) break;
        v25 = v19 + 1;
        v26 = v25;
        if ((uint32_t)v25 >= v6) {
            v27 = (struct s_1417b57c0_33 *)a5;
            v28 = __clobbered_xmm3;
        } else {
            v29 = a4->f0x4_32;
            local_1b8 = (uint64_t)v12;
            v30 = 0;
            v31 = v19;
            while ((uint32_t)v30 < v29) {
                v32 = *(uint32_u *)(v12 + v25 * 48 + 28);
                for (;;) {
                    v33 = v30 + *(uint64_u *)local_1a0;
                    v34 = v23 + (uint64_t)(v33 - (v33 < v8 ? 0 : v8)) * 3376;
                    if (*(uint32_u *)(v34 + 212) == v32) break;
                    v35 = (uint32_t)v30 + 1;
                    if (v35 == v29) {
                        v26 = v25;
                        v12 = (void *)local_1b8;
                        v27 = (struct s_1417b57c0_33 *)a5;
                        v28 = __clobbered_xmm3;
                        goto L_b31;
                    }
                    v30 = v35;
                }
                v36 = local_1a8;
                local_1c8 = v31;
                local_1c0 = v25;
                local_138 = *(uint128_t *)v36;
                if (2.0f > as_f32((uint32_t)sub_1417b5f00(v34, &local_138))) {
                    v37 = (v36 & 0xffffffffffffff00) | 1;
                } else {
                    v38 = *(uint128_t *)(v34 + 32);
                    local_158 = *(uint128_t *)(v34 + 96);
                    local_148 = v38;
                    local_168 = v21;
                    v37 = sub_14137cfc0(&local_148, &local_158, &local_168);
                }
                if (!v24 && (uint8_t)v37 != 0 && *(uint8_t *)(v34 + 3368) == 1) {
                    v26 = (uint32_t)local_1c0 - 1;
                    v12 = (void *)local_1b8;
                    v27 = (struct s_1417b57c0_33 *)a5;
                    v28 = __clobbered_xmm3;
                    goto L_b31;
                }
                v39 = *(uint128_t *)(v34 + 32);
                local_188 = *(uint128_t *)(v34 + 96);
                local_178 = v39;
                local_198 = v21;
                if ((uint8_t)sub_14137cfc0(&local_178, &local_188, &local_198) != 0) goto continue_1417b5ad3;
                v12 = (void *)local_1b8;
                v40 = (void *)local_1b0;
                if (a9 != 0) {
                    v26 = (uint32_t)local_1c0 - 1;
                    v27 = (struct s_1417b57c0_33 *)a5;
                    v28 = __clobbered_xmm3;
                    goto L_b31;
                }
                v41 = v30 + 1;
                if (v41 >= v29) {
                    v42 = local_1c0;
                    v43 = local_1c8;
                    v44 = 0;
                    v27 = (struct s_1417b57c0_33 *)a5;
                } else {
                    v45 = v10 * 0.025f;
                    v46 = v41 + *(uint32_u *)local_1a0;
                    v42 = local_1c0;
                    v47 = as_f32((uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45) * 15.0f));
                    if (v47 > *(float_u *)(v40 + (uint64_t)(v46 - (v46 < v8 ? 0 : v8)) * 3376 + 160)) {
                        v48 = 2;
                        for (;;) {
                            if ((uint32_t)(v30 + v48) >= v29) break;
                            v49 = v33 + v48;
                            if (v47 > *(float_u *)(v40 + (uint64_t)(v49 - (v49 < v8 ? 0 : v8)) * 3376 + 160)) {
                                v48 = v48 + 1;
                            } else {
                                break;
                            }
                        }
                        v43 = local_1c8;
                        v44 = v48 - 1;
                        v27 = (struct s_1417b57c0_33 *)a5;
                    } else {
                        v43 = local_1c8;
                        v44 = 0;
                        v27 = (struct s_1417b57c0_33 *)a5;
                    }
                }
                v50 = v43 + v44;
                v28 = __clobbered_xmm3;
                for (;;) {
                    if (v44 == 0 || v42 + v44 >= v6) break;
                    v51 = *(uint128_t *)(v12 + (uint64_t)(uint32_t)v50 * 48);
                    v52 = v_fsub32x4(v21, v51);
                    v53 = v_fmul32x4(v52, v52);
                    v28 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v28)) break;
                    v54 = v_fsub32x4(v51, v21);
                    v55 = v_fmul32x4(v54, v54);
                    v56 = (uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                    v58 = rsqrtps(v57);
                    v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58);
                    v59 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v3), v54), v28);
                    v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
                    if (!(v60 > as_f32((uint32_t)v4))) break;
                    if (!(as_f32((uint32_t)v5) > v60)) break;
                    v44 = v44 - 1;
                    v50 = v50 - 1;
                }
                v61 = (uint32_t)v44 + v42;
                v26 = v61 >= (int32_t)v6 ? v6 : (uint32_t)v61;
                goto L_b31;
            continue_1417b5ad3:
                v12 = (void *)local_1b8;
                v25 = local_1c0 + 1;
                if (v6 == (uint32_t)v25) {
                    v27 = (struct s_1417b57c0_33 *)a5;
                    v28 = __clobbered_xmm3;
                    goto L_b31;
                }
                v23 = (void *)local_1b0;
                v31 = local_1c8 + 1;
            }
            v26 = v25;
            v27 = (struct s_1417b57c0_33 *)a5;
            v28 = __clobbered_xmm3;
        }
    L_b31:
        if (v26 >= v6) {
            v62 = v6;
        } else {
            v63 = v26;
            v64 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
            v65 = (v63 << 4) + (v63 << 5);
            v66 = (uint64_t)v12 + v64;
            v67 = ((int64_t)(v64 - v65) >> 4) * -6148914691236517205;
            v68 = (((-(uint64_t)v67 << 1) - v67) << 4) + v66;
            v69 = (void *)(v68 < v66 ? v66 : v68);
            memmove(v12 + v65, v69, v66 - (uint64_t)v69);
            v70 = v27->f0x4_32 - v67;
            v27->f0x4_32 = v70;
            v62 = v70;
            v28 = __clobbered_xmm3;
        }
        if (v19 != 0) {
            v71 = (uint32_t)v19;
            v72 = v62 - v71;
            memmove(v12, v12 + v71 * 48, (v72 << 4) + (v72 << 5));
            v73 = v62 - (uint32_t)v19;
            v27->f0x4_32 = v73;
            v62 = v73;
            v28 = __clobbered_xmm3;
        }
        if (v62 == 0) {
            return;
        }
        v74 = v62;
        if (a1 > 0.0f) {
            v75 = (void *)v27 + 40;
            v76 = 0;
            for (;;) {
                if (0.0f >= *(float_u *)v75) {
                    *(float_u *)v75 = a1;
                }
                *(uint32_u *)(v75 + 8) = v76;
                v76 = v76 + 1;
                if (v74 == v76) {
                    return;
                }
                v75 = v75 + 48;
            }
        }
        v77 = v_eq32x4(v28, v28);
        v78 = zext256_64(v74 - 1);
        v79 = v_shuffle64x4(v78, v78, 0, 0, 0, 0);
        v80 = u128(0x1, 0x0);
        v81 = 0;
        v82 = (void *)v27 + 48;
        v83 = u128(0x3, 0x2);
        do {
            v84 = v_sgt64x2(v80 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v79) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v84 & 1) != 0) {
                *(uint32_u *)v82 = v81;
            }
            if (((uint8_t)((v_shuffle32x4(v84, v84, 2, 2, 2, 2) ^ v77) >> 32) & 1) != 0) {
                *(uint32_u *)(v82 + 48) = v81 + 1;
            }
            v85 = concat256_128(v83, v80);
            v86 = v_sgt64x4(xor256(v85, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v87 = extract64_256(v86, 128);
            if (((uint8_t)((v_shuffle64x2(v87, v87, 0, 0) ^ v77) >> 64) & 1) != 0) {
                *(uint32_u *)(v82 + 96) = v81 + 2;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v86, 128), extract128_256(v86, 128), 2, 2, 2, 2) ^ v77) >> 96) & 1) != 0) {
                *(uint32_u *)(v82 + 144) = v81 + 3;
            }
            v81 = v81 + 4;
            v88 = v_add64x4(v85, v256(0x4, 0x4, 0x4, 0x4));
            v80 = trunc128_256(v88);
            v82 = v82 + 192;
            v83 = extract128_256(v88, 128);
        } while (((v74 + 3) & 0xfffffffffffffffc) != v81);
        return;
    continue_1417b58f2:
        v19 = v19 + 1;
        v18 = v18 + 48;
    } while (v6 != v19);
    v2->f0x4_32 = 0;
    return;
}
