#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144794340.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14037f420.h"
#include "unsorted/144df2420.h"

void sub_144794340(struct s_144794340_0 *a1, struct s_144794340_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint32_t v1, v5, v6, v7, v8, v9, v20, v50, v59, v61, v62, v63, v64, v65, v77, v78;
    v256_t v2, v15;
    uint128_t v3, v4, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v47, v48, v52, v54, v55, v56, v57, v60;
    void *v10, *v46, *v49, *v51, *v58, *v75, *v76;
    uint64_t v11, v21, v45, v53, v66, v71, v73;
    uint16_t v12, v13, v67, v72, v74;
    uint8_t v14, v68, v69, v70;
    bool v42;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = *(uint32_u *)a2->f0x10_64;
    if (a1->f0x934_32 == v1) {
        v2 = *(v256_u *)((void *)a1 + 1296);
        v3 = trunc128_256(v2);
        v4 = extract128_256(v2, 128);
        *(v256_u *)local_b8 = concat256_128(v4, v3);
    } else {
        if ((uint16_t)v1 == 0) {
            v5 = 0xffffffff;
        } else {
            v6 = a1->f0x0_32;
            if (v6 == 0) {
                v5 = 0xffffffff;
            } else {
                v7 = v6 - 1;
                v8 = (uint32_t)(uint16_t)v1 * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (void *)a1 + 8;
                v11 = ((v9 >> 16) ^ v9) & v7;
                v12 = *(uint16_u *)((void *)a1 + (v11 << 2) + 8);
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v12 != 0);
                if (((v12 == (uint16_t)v1) | (v12 == 0)) == 0) {
                    for (;;) {
                        v11 = (uint32_t)(((uint64_t)a1 + 12 + (v11 << 2) - (uint64_t)v10) >> 2) & v7;
                        v13 = *(uint16_u *)(v10 + (v11 << 2));
                        v14 = v13 != 0;
                        rbp = (rbp & 0xffffffffffffff00) | v14;
                        if ((v14 & (v13 != (uint16_t)v1)) == 0) break;
                    }
                }
                if ((uint8_t)rbp == 0) {
                    v5 = 0xffffffff;
                } else {
                    v5 = *(uint8_t *)(v10 + (v11 << 2) + 2);
                }
            }
        }
        if ((int32_t)a1->f0x930_32 <= (int32_t)v5) {
            sub_144e21a40(a1, v5, local_b8);
        } else {
            v15 = *(v256_u *)((void *)a1 + ((int64_t)(int32_t)v5 << 5) + 1328);
            v16 = trunc128_256(v15);
            v17 = extract128_256(v15, 128);
            *(v256_u *)local_b8 = concat256_128(v17, v16);
        }
    }
    v18 = *(uint128_t *)&local_b8[16];
    v19 = *(uint128_t *)a4;
    v20 = a2->f0x4_32;
    v21 = (uint64_t)v20 * 112;
    v22 = v_fsub32x4(v19, v18);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v_fsub32x4(*(uint128_t *)a3, v18)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rcpps(v27);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v22));
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fsub32x4(v19, v_fadd32x4(v18, v29));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = rsqrtps(v35);
    v38 = rsqrtps(v36);
    v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v35);
    v40 = rsqrtps(v27);
    v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v27);
    v42 = v20 == 0;
    if (v42) {
        v43 = 0;
        v44 = 0;
    } else {
        v44 = 0;
        v45 = 0;
        v43 = 0;
        do {
            v46 = (void *)a2 + v45;
            v44 = v_fadd32x4(v44, *(uint128_u *)(v46 + 96));
            v43 = v_fadd32x4(v43, *(uint128_u *)(v46 + 80));
            v45 = v45 + 112;
        } while (v21 != v45);
    }
    v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v36);
    if ((v_fcmp_olt32x4(v41, v39) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_olt32x4(v39, v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v48 = v43;
        } else {
            v48 = v_fadd32x4(v43, v47);
        }
    } else {
        v48 = v_fsub32x4(v43, v47);
    }
    if (v42) {
        return;
    }
    v49 = (void *)a5;
    v50 = a1->f0x930_32;
    v51 = (void *)a1 + 272;
    local_c0 = (uint64_t)a1 + 12;
    v52 = v_fmul32x4(v43, *(uint128_u *)v49);
    v53 = (uint64_t)a1 + 8;
    v54 = rcpps(v43);
    v55 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54);
    v56 = v_fmul32x4(v55, v44);
    v57 = rcpps(v56);
    v58 = (void *)a2 + 16;
    do {
        v59 = *(uint32_u *)*(uint64_u *)v58;
        if (v59 == -1) goto continue_b30;
        if ((uint16_t)v59 == 0) {
            v60 = *(uint128_t *)((void *)a1 + 256);
            v61 = 0xffffffff;
        } else {
            v62 = a1->f0x0_32;
            if (v62 == 0) {
                v60 = *(uint128_t *)((void *)a1 + 256);
                v61 = 0xffffffff;
            } else {
                v63 = v62 - 1;
                v64 = (uint32_t)(uint16_t)v59 * 0x85ebca6b;
                v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                v66 = ((v65 >> 16) ^ v65) & v63;
                v67 = *(uint16_u *)(v53 + (v66 << 2));
                v68 = v67 != 0;
                rbp = (rbp & 0xffffffffffffff00) | v68;
                v69 = rbp;
                v70 = (v67 != (uint16_t)v59) & v68;
                if (v70 == 1) {
                    v71 = v66;
                    for (;;) {
                        v71 = (uint32_t)((local_c0 + (v71 << 2) - v53) >> 2) & v63;
                        v72 = *(uint16_u *)(v53 + (v71 << 2));
                        v69 = v72 != 0;
                        if (v72 == 0 || v72 == (uint16_t)v59) break;
                    }
                } else {
                    v71 = v66;
                }
                if (v69 == 0) {
                    v73 = 0xffffffffffffffff;
                } else {
                    v73 = *(uint8_t *)(v53 + (v71 << 2) + 2);
                }
                if (v70 != 0) {
                    for (;;) {
                        v66 = (uint32_t)((local_c0 + (v66 << 2) - v53) >> 2) & v63;
                        v74 = *(uint16_u *)(v53 + (v66 << 2));
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v74 != 0);
                        if (v74 == 0 || v74 == (uint16_t)v59) break;
                    }
                }
                v60 = *(uint128_t *)(v51 + (v73 << 5) + 16);
                if ((uint8_t)rbp == 0) {
                    v61 = 0xffffffff;
                } else {
                    v61 = *(uint8_t *)(v53 + (v66 << 2) + 2);
                }
            }
        }
        if ((a1->f0x9c0_32 >> (v61 & 0x1f)) & 1) {
            v75 = v51 + ((int64_t)(int32_t)v61 << 5);
            v76 = v75 + 28;
            v77 = *(uint32_u *)v76;
            v78 = v50 >= v61 ? v61 : v50;
            *(uint128_t *)(v75 + 16) = v_fmul32x4(v_fmul32x4(v_fmul32x4(v55, v_fmin_x86_32x4(v_fmax_x86_32x4(v48, v_fsub32x4(v43, v52)), v_fadd32x4(v52, v43))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57)), v60);
            *(uint32_u *)v76 = v77;
            a1->f0x930_32 = v78;
            v50 = v78;
        }
    continue_b30:
        v58 = v58 + 112;
    } while ((uint64_t)v58 != (uint64_t)a2 + v21 + 16);
    return;
}
