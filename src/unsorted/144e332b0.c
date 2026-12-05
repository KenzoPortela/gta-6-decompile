#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e332b0.h"
#include "unsorted/140007d30.h"
#include "unsorted/140014250.h"
#include "unsorted/140031d50.h"
#include "unsorted/140031e30.h"
#include "unsorted/142676030.h"
#include "unsorted/144da5740.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144e33d10.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144ec8bd0.h"

uint64_t sub_144e332b0(struct s_144e332b0_0 *a1, struct s_144e332b0_1 *a2, uint32_t a3, uint64_t a4, uint16_t a5, uint8_t a6, uint8_t a7)
{
    uint16_t v1;
    uint8_t v2, v3;
    uint32_t v4, v5, v7;
    uint64_t v6;
    uint32_t local_6c;
    uint8_t local_68[36];

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (uint32_t)sub_144e33d00(a4, v1, a1->f0x1d4_32);
    local_6c = 0xffffffff;
    v5 = v4 + v3;
    v6 = sub_144e33370(v5, &local_6c);
    v7 = local_6c;
    a2->f0x0_64 = v6;
    a2->f0x8_32 = v5;
    a2->f0xc_32 = v7;
    *(ptr_u *)local_68 = a1;
    *(uint64_u *)&local_68[8] = v6;
    *(uint32_u *)&local_68[16] = a3;
    *(uint64_u *)&local_68[24] = a4;
    *(uint16_u *)&local_68[32] = v1;
    *(uint8_t *)&local_68[34] = v2;
    *(uint8_t *)&local_68[35] = v3;
    return sub_144e333f0(local_68);
}

void *sub_144e33370(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1;
    v2 = (void *)sub_144e333d0((v1 << 4) + (v1 << 5), 9, 1, 3);
    *(uint32_u *)a2 = (uint32_t)(((uint64_t)v2 - sub_144e333c0()) >> 4) * 0xaaaaaaab;
    return v2;
}

uint64_t sub_144e333c0(void)
{
    return *(uint64_u *)&g_1477ae218;
}

void *sub_144e333d0(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    return (void *)sub_140031e30(a1, 0, a2, a3, a4);
}

uint64_t sub_144e333f0(struct s_144e333f0_0 *a1)
{
    struct s_144e333f0_32 *v1;
    void *v2, *v25, *v30, *v31, *v51, *v54, *v79, *v115, *v122;
    uint64_t v3, v5, v6, v18, v22, v23, v24, v29, v35, v43, v47, v53, v62;
    uint32_t v4, v13, v19, v26, v27, v28, v40, v52;
    uint128_t v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v20, v21, v37, v38, v39, v57, v58, v59, v60,
        v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v116, v117, v118, v119, v120, v121,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143;
    v256_t v32, v36, v44, v48, v55, v56, v63, v64;
    int32_t v33, v41, v45, v49, v50, v114;
    int16_t v34, v42, v46, v61;
    struct s_144e333f0_33 *v68;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[72];
    uint32_t local_bc;

    v1 = (struct s_144e333f0_32 *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = sub_144e33d00(a1->f0x18_64, a1->f0x20_16, v1->f0x1d4_32);
    v4 = a1->f0x10_32;
    if (a1->f0x23_8 == 1) {
        *(v256_u *)(v2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v2 = v2 + 48;
    }
    if (v4 != 1) {
        if (a1->f0x18_64 != 0) {
            if ((uint32_t)v3 != 0) {
                v5 = 0;
                for (;;) {
                    v6 = sub_144ec0a70(v1, *(uint16_u *)(a1->f0x18_64 + (v5 << 1)), local_108);
                    v7 = *(uint128_t *)local_108;
                    v8 = *(uint128_t *)&local_108[32];
                    v9 = *(uint128_t *)&local_108[16];
                    v10 = *(uint128_t *)&local_108[48];
                    v5 = v5 + 1;
                    v11 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
                    v12 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
                    *(uint128_t *)v2 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
                    *(uint128_t *)(v2 + 16) = v_shuffle32x4(v11, v12, 2, 6, 3, 7);
                    *(uint128_t *)(v2 + 32) = v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, v10, 2, 6, 3, 7), 0, 4, 1, 5);
                    if ((uint32_t)v3 == v5) {
                        v3 = v6;
                        break;
                    }
                    v2 = v2 + 48;
                }
            }
        } else if ((uint32_t)v3 != 0) {
            v13 = 0;
            for (;;) {
                sub_144ec0a70(v1, v13, local_108);
                v14 = *(uint128_t *)local_108;
                v15 = *(uint128_t *)&local_108[32];
                v16 = *(uint128_t *)&local_108[16];
                v17 = *(uint128_t *)&local_108[48];
                v18 = (uint32_t)v3;
                v19 = v13 + 1;
                v20 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
                v21 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
                *(uint128_t *)v2 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
                *(uint128_t *)(v2 + 16) = v_shuffle32x4(v20, v21, 2, 6, 3, 7);
                *(uint128_t *)(v2 + 32) = v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, v17, 2, 6, 3, 7), 0, 4, 1, 5);
                if ((uint32_t)v3 != v19) {
                    v13 = v19;
                    v3 = v18;
                    v2 = v2 + 48;
                } else {
                    v3 = v18;
                    break;
                }
            }
        }
    } else {
        if ((uint32_t)v3 == 0) {
            return v3;
        }
        v22 = (int64_t)(int32_t)v1->f0x1d8_32 * 96 + v1->f0x0_64 + ((int64_t)(int32_t)v1->f0x1d4_32 << 2) + 48;
        v23 = (uint32_t)v3;
        local_110 = v23;
        local_118 = v22;
        v24 = 0;
        do {
            v25 = (void *)a1->f0x18_64;
            if (v25 == NULL) {
                v26 = v24;
            } else {
                v26 = *(uint16_u *)(v25 + (v24 << 1));
            }
            if ((*(uint32_u *)(v22 + ((uint64_t)(v26 >> 5) << 2)) >> (v26 & 0x1f)) & 1) {
                v27 = v26;
                while (v27 != 0) {
                    v28 = (uint32_t)sub_144da5a50(v1, v27);
                    if ((*(uint32_u *)(local_118 + ((uint64_t)(v28 >> 5) << 2)) >> (v28 & 0x1f)) & 1) goto continue_144e33725;
                    if (v27 == -1) {
                        v29 = v1->f0x1d8_32;
                        v30 = (void *)v1->f0x0_64;
                        v22 = local_118;
                        v23 = local_110;
                        v31 = v30 + v29 * 48;
                        v32 = *(v256_u *)v31;
                        *(v256_u *)&local_108[16] = *(v256_u *)(v31 + 16);
                        *(v256_u *)local_108 = v32;
                    } else {
                        v33 = v1->f0x1d8_32;
                        v30 = (void *)v1->f0x0_64;
                        v23 = local_110;
                        v34 = *(uint16_u *)(v30 + (int64_t)v33 * 96 + ((int64_t)(int32_t)v27 << 1) + 48);
                        if (v34 == -1) {
                            sub_144da5ae0(v1, local_108, v27);
                            v23 = local_110;
                        } else {
                            v35 = (int64_t)v34 * 48 + ((uint64_t)(uint32_t)v33 * 48 + (uint64_t)v30);
                            v36 = *(v256_u *)(v35 + 48);
                            *(v256_u *)&local_108[16] = *(v256_u *)(v35 + 64);
                            *(v256_u *)local_108 = v36;
                        }
                        v29 = v33;
                        v22 = local_118;
                    }
                    v37 = *(uint128_t *)local_108;
                    v38 = *(uint128_t *)&local_108[16];
                    if (a1->f0x22_8 != 1) {
                        v39 = 0;
                        goto L_b11;
                    }
                    v39 = 0;
                    goto L_b27;
                continue_144e33725:
                    v40 = (uint32_t)sub_144da5a50(v1, v27);
                    v27 = v40;
                }
                v41 = v1->f0x1d8_32;
                v30 = (void *)v1->f0x0_64;
                v42 = *(uint16_u *)(v30 + (int64_t)v41 * 96 + 48);
                if (v42 == -1) {
                    sub_144da5ae0(v1, local_108, 0);
                } else {
                    v43 = (int64_t)v42 * 48 + ((uint64_t)(uint32_t)v41 * 48 + (uint64_t)v30);
                    v44 = *(v256_u *)(v43 + 48);
                    *(v256_u *)&local_108[16] = *(v256_u *)(v43 + 64);
                    *(v256_u *)local_108 = v44;
                }
                v29 = v41;
                v38 = *(uint128_t *)&local_108[16];
                v39 = 0;
                v37 = *(uint128_t *)local_108;
                v23 = local_110;
                v22 = local_118;
            } else {
                v45 = v1->f0x1d8_32;
                v30 = (void *)v1->f0x0_64;
                v46 = *(uint16_u *)(v30 + (int64_t)v45 * 96 + ((int64_t)(int32_t)v26 << 1) + 48);
                if (v46 == -1) {
                    sub_144da5ae0(v1, local_108, v26);
                    v23 = local_110;
                } else {
                    v47 = (int64_t)v46 * 48 + ((uint64_t)(uint32_t)v45 * 48 + (uint64_t)v30);
                    v48 = *(v256_u *)(v47 + 48);
                    *(v256_u *)&local_108[16] = *(v256_u *)(v47 + 64);
                    *(v256_u *)local_108 = v48;
                }
                v29 = v45;
                v38 = *(uint128_t *)&local_108[16];
                v39 = *(uint128_t *)&local_108[32];
                v37 = *(uint128_t *)local_108;
            }
            if (a1->f0x22_8 == 1) {
            L_b27:
                v49 = (uint32_t)sub_144ec90d0(v1, v26, &local_bc);
                if (v49 >= 1) {
                    v50 = local_bc;
                    v51 = (void *)v1->f0x198_64;
                    v52 = v1->f0x1d0_32;
                    *(uint64_u *)&local_108[64] = *(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)v49 << 3) + 24);
                    v53 = sub_144e33d10(v51, v52, v26 - v50);
                    if ((uint32_t)v53 == -1) {
                        v54 = v30 + (uint64_t)(uint32_t)v29 * 48;
                        v55 = *(v256_u *)v54;
                        v56 = *(v256_u *)(v54 + 16);
                        v57 = trunc128_256(v56);
                        v58 = extract128_256(v56, 128);
                        v59 = trunc128_256(v55);
                        v60 = extract128_256(v55, 128);
                    } else {
                        v61 = *(uint16_u *)(v30 + (int64_t)(int32_t)(v29 << 1) * 48 + ((int64_t)(int32_t)v53 << 1) + 48);
                        if (v61 == -1) {
                            sub_144da5ae0(v1, local_108, (uint32_t)v53);
                            goto L_144e33865;
                        }
                        v62 = (int64_t)v61 * 48 + ((uint64_t)v30 + (uint64_t)(uint32_t)v29 * 48);
                        v63 = *(v256_u *)(v62 + 48);
                        v64 = *(v256_u *)(v62 + 64);
                        v57 = trunc128_256(v64);
                        v58 = extract128_256(v64, 128);
                        v59 = trunc128_256(v63);
                        v60 = extract128_256(v63, 128);
                    }
                    *(v256_u *)&local_108[16] = concat256_128(v58, v57);
                    *(v256_u *)local_108 = concat256_128(v60, v59);
                L_144e33865:
                    v65 = *(uint128_t *)&local_108[32];
                    v66 = *(uint128_t *)local_108;
                    v67 = *(uint128_t *)&local_108[16];
                    v68 = *(ptr_u *)&local_108[64];
                    v23 = local_110;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v65, 0)) & 7) == 0) {
                        v65 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    }
                    v69 = rcpps(v65);
                    v70 = v_fsub32x4(v38, v67);
                    v3 = v68->f0x30_64;
                    v71 = v_shuffle32x4(v66 ^ u128(0x8000000080000000, 0x8000000080000000), v66, 0, 1, 2, 7);
                    v72 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
                    v73 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
                    v74 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69) & v_fcmp_une32x4(v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v75 = v_fmul32x4(v39, v74);
                    v76 = v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v72));
                    v77 = v_fadd32x4(v76, v76);
                    v78 = v_shuffle32x4(v66, v66, 3, 3, 7, 7);
                    v79 = (void *)(v3 + ((int64_t)v50 << 6));
                    v80 = *(uint32_u *)(v79 + 56);
                    v81 = (uint32_t)v66;
                    v82 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v83 = v_shuffle32x4(v82, v37, 0, 5, 2, 7);
                    v84 = v_shuffle32x4(v82, v37, 4, 1, 2, 7);
                    v85 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6)), v_shuffle32x4(v84, v84, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_shuffle64x2(v37, v82, 1, 2), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v83, v83, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v37, v78))))));
                    v86 = v_fadd32x4(v85, v85);
                    v87 = v_shuffle32x4(v85, v85, 3, 3, 7, 7);
                    v88 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
                    v89 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
                    v90 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
                    v91 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
                    v92 = v_fmuladd32x4(v89, v86, v_fmul32x4(v90, v87));
                    v93 = v_fmuladd32x4(v_fneg32x4(v87), v91, v_fmul32x4(v88, v86));
                    v94 = v_fmuladd32x4(v_fneg32x4(v91), v89, v_fneg32x4(v_fmuladd32x4(v88, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v95 = *(uint32_u *)(v79 + 24);
                    v96 = (uint32_t)v75;
                    v97 = *(uint32_u *)(v79 + 40);
                    v98 = v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v93, v_shuffle32x4(v94, v92, 0, 5, 2, 3), 4, 5, 2, 3));
                    v99 = v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v94, v_shuffle32x4(v92, v93, 0, 5, 2, 3), 4, 5, 2, 3));
                    v100 = *(uint32_u *)v79;
                    v101 = v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v92, v_shuffle32x4(v93, v94, 0, 5, 2, 3), 4, 5, 2, 3));
                    v102 = *(uint32_u *)(v79 + 4);
                    v103 = *(uint32_u *)(v79 + 8);
                    v104 = *(uint32_u *)(v79 + 16);
                    v105 = *(uint32_u *)(v79 + 20);
                    v106 = *(uint32_u *)(v79 + 32);
                    v107 = *(uint32_u *)(v79 + 36);
                    v108 = *(uint32_u *)(v79 + 48);
                    v109 = *(uint32_u *)(v79 + 52);
                    v110 = v_fmuladd32x4(v99, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v98, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
                    v111 = v_fmuladd32x4(v99, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v98, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
                    v112 = v_fmuladd32x4(v99, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v98, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
                    v113 = v_fmuladd32x4(v99, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v101), v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v98), v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v74, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v78), v77, v_fneg32x4(v70)), v_fmuladd32x4(v73, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v72)))))))));
                    v22 = local_118;
                    goto continue_b14;
                }
                v23 = local_110;
            }
        L_b11:
            v114 = v1->f0x1d0_32;
            if ((int32_t)v26 >= v114) {
                v115 = (void *)v1 + 416;
                v26 = v26 - v114;
            } else {
                v115 = (void *)(v1->f0x18_64 + 48);
            }
            v116 = v_fadd32x4(v37, v37);
            v117 = v_shuffle32x4(v37, v37, 3, 3, 7, 7);
            v118 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v119 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
            v3 = *(uint64_u *)v115;
            v120 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
            v121 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
            v122 = (void *)(v3 + ((int64_t)(int32_t)v26 << 6));
            v123 = *(uint32_u *)(v122 + 56);
            v124 = v_fmuladd32x4(v119, v116, v_fmul32x4(v120, v117));
            v125 = v_fmuladd32x4(v_fneg32x4(v117), v121, v_fmul32x4(v118, v116));
            v126 = v_fmuladd32x4(v_fneg32x4(v121), v119, v_fneg32x4(v_fmuladd32x4(v118, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v127 = (uint32_t)v39;
            v128 = *(uint32_u *)(v122 + 24);
            v129 = v_fmul32x4(v_shuffle32x4(v125, v_shuffle32x4(v126, v124, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v127, v127, 0, 0, 0, 0));
            v130 = *(uint32_u *)(v122 + 8);
            v131 = v_fmul32x4(v_shuffle32x4(v124, v_shuffle32x4(v125, v126, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v39, v39, 1, 1, 5, 5));
            v132 = *(uint32_u *)v122;
            v133 = *(uint32_u *)(v122 + 40);
            v134 = v_fmul32x4(v_shuffle32x4(v126, v_shuffle32x4(v124, v125, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v39, v39, 2, 2, 6, 6));
            v135 = *(uint32_u *)(v122 + 4);
            v136 = *(uint32_u *)(v122 + 16);
            v137 = *(uint32_u *)(v122 + 20);
            v138 = *(uint32_u *)(v122 + 32);
            v139 = *(uint32_u *)(v122 + 36);
            v140 = *(uint32_u *)(v122 + 48);
            v141 = *(uint32_u *)(v122 + 52);
            v110 = v_fmuladd32x4(v134, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmuladd32x4(v131, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v129)));
            v111 = v_fmuladd32x4(v134, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v131, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v129)));
            v112 = v_fmuladd32x4(v134, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmuladd32x4(v131, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v129)));
            v113 = v_fmuladd32x4(v134, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmuladd32x4(v131, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmuladd32x4(v129, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v38)));
        continue_b14:
            v142 = v_shuffle32x4(v110, v111, 0, 4, 1, 5);
            v143 = v_shuffle32x4(v112, v113, 0, 4, 1, 5);
            v24 = v24 + 1;
            *(uint128_t *)v2 = v_shuffle32x4(v142, v143, 0, 4, 1, 5);
            *(uint128_t *)(v2 + 16) = v_shuffle32x4(v142, v143, 2, 6, 3, 7);
            *(uint128_t *)(v2 + 32) = v_shuffle32x4(v_shuffle32x4(v110, v111, 2, 6, 3, 7), v_shuffle32x4(v112, v113, 2, 6, 3, 7), 0, 4, 1, 5);
            v2 = v2 + 48;
        } while (v24 != v23);
    }
    return v3;
}

int32_t sub_144e33d00(uint64_t a1, uint16_t a2, uint32_t a3)
{
    return a1 == 0 ? a3 : (uint32_t)a2;
}
