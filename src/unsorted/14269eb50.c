#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14269eb50.h"
#include "unsorted/140007d30.h"
#include "unsorted/144da5ae0.h"

int8_t sub_14269eb50(void *a1, void *a2, struct s_14269eb50_2 *a3, void *a4, uint16_t a5)
{
    uint128_t v1, v12, v13, v14, v15, v21, v22, v23, v26, v27, v28, v29, v31, v32, v33, v34, v35, v39,
        v40, v41, v42, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v94, v95, v96, v101, v102, v103, v104, v105, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147;
    void *v2, *v8, *v9, *v36, *v97, *v98;
    int16_t v3, v4, v17, v46, v64, v107, v109;
    bool v5;
    int32_t v6, v16;
    uint64_t v7, v18, v30, v43, v44, v48, v54, v66, v106, v111;
    v256_t v10, v11, v19, v20, v37, v38, v49, v50, v67, v99, v100, v112, v113;
    uint32_t v24, v93, v148;
    uint8_t v25, v149;
    uint16_t v45, v47, v55, v65, v108, v110;
    uint8_t local_108[64];

    v1 = *(uint128_t *)a4;
    v2 = a1 + (int64_t)(int16_t)a5 * 112;
    v3 = *(uint16_u *)(v2 + 18);
    v4 = *(uint16_u *)(v2 + 16);
    v5 = v3 == -1;
    v6 = v5 ? (int32_t)v4 : (int32_t)v3;
    if (v6 == -1) {
        v7 = a3->f0x1d8_32;
        v8 = (void *)a3->f0x0_64;
        v9 = v8 + v7 * 48;
        v10 = *(v256_u *)v9;
        v11 = *(v256_u *)(v9 + 16);
        v12 = trunc128_256(v11);
        v13 = extract128_256(v11, 128);
        v14 = trunc128_256(v10);
        v15 = extract128_256(v10, 128);
    } else {
        v16 = a3->f0x1d8_32;
        v8 = (void *)a3->f0x0_64;
        v17 = *(uint16_u *)(v8 + (int64_t)v16 * 96 + ((int64_t)v6 << 1) + 48);
        if (v17 == -1) {
            sub_144da5ae0(a3, local_108, (uint32_t)v6);
            v7 = v16;
            goto L_b6;
        }
        v18 = (int64_t)v17 * 48 + ((uint64_t)(uint32_t)v16 * 48 + (uint64_t)v8);
        v19 = *(v256_u *)(v18 + 48);
        v20 = *(v256_u *)(v18 + 64);
        v12 = trunc128_256(v20);
        v13 = extract128_256(v20, 128);
        v14 = trunc128_256(v19);
        v15 = extract128_256(v19, 128);
        v7 = v16;
    }
    *(v256_u *)&local_108[16] = concat256_128(v13, v12);
    *(v256_u *)local_108 = concat256_128(v15, v14);
L_b6:
    v21 = *(uint32_u *)&local_108[32];
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fcmp_oeq32x4(v22, *(uint128_u *)&local_108[32]);
    *(uint128_t *)a2 = v22;
    v24 = movemask32x4(v23);
    v25 = ~(uint8_t)v24;
    if ((v25 & 7) == 0) {
        return v25;
    }
    v26 = v_fadd32x4(v1, v1);
    v27 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v29 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v30 = (uint32_t)v7;
    v31 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v33 = v_fmuladd32x4(v_fneg32x4(v28), v32, v_fmul32x4(v27, v26));
    v34 = v_fmuladd32x4(v29, v26, v_fmul32x4(v31, v28));
    v35 = v_fmuladd32x4(v_fneg32x4(v32), v29, v_fneg32x4(v_fmuladd32x4(v27, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (((v3 == v4) | v5) == 0) {
        *(ptr_u *)&local_108[56] = a2;
        if (v4 == -1) {
            v36 = v8 + v30 * 48;
            v37 = *(v256_u *)v36;
            v38 = *(v256_u *)(v36 + 16);
            v39 = trunc128_256(v38);
            v40 = extract128_256(v38, 128);
            v41 = trunc128_256(v37);
            v42 = extract128_256(v37, 128);
            v43 = (int32_t)(v7 << 1);
        } else {
            v43 = (int32_t)(v7 << 1);
            v44 = v43 * 48 + (uint64_t)v8 + ((int64_t)v4 << 1) + 48;
            v45 = *(uint16_u *)v44;
            if (v45 != 0xffff) {
                v46 = v45;
            } else {
                *(uint64_u *)&local_108[48] = v30;
                sub_144da5ae0(a3, local_108, (uint32_t)v4);
                v47 = *(uint16_u *)v44;
                if (v47 == 0xffff) {
                    sub_144da5ae0(a3, local_108, (uint32_t)v4);
                    v30 = *(uint64_u *)&local_108[48];
                    goto L_b15;
                }
                v30 = *(uint64_u *)&local_108[48];
                v46 = v47;
            }
            v48 = (int64_t)v46 * 48 + (v30 * 48 + (uint64_t)v8);
            v49 = *(v256_u *)(v48 + 48);
            v50 = *(v256_u *)(v48 + 64);
            v39 = trunc128_256(v50);
            v40 = extract128_256(v50, 128);
            v41 = trunc128_256(v49);
            v42 = extract128_256(v49, 128);
        }
        *(v256_u *)&local_108[16] = concat256_128(v40, v39);
        *(v256_u *)local_108 = concat256_128(v42, v41);
    L_b15:
        v51 = *(uint128_t *)local_108;
        v52 = *(uint32_u *)&local_108[12];
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = v43 * 48 + (uint64_t)v8 + ((int64_t)v3 << 1) + 48;
        v55 = *(uint16_u *)v54;
        v56 = v_fadd32x4(v51, v51);
        v57 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
        v58 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
        v59 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
        v60 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
        v61 = v_fmuladd32x4(v_fneg32x4(v53), v60, v_fmul32x4(v57, v56));
        v62 = v_fmuladd32x4(v58, v56, v_fmul32x4(v59, v53));
        v63 = v_fmuladd32x4(v_fneg32x4(v60), v58, v_fneg32x4(v_fmuladd32x4(v57, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        if (v55 != 0xffff) {
            v64 = v55;
        } else {
            sub_144da5ae0(a3, local_108, (uint32_t)v3);
            v65 = *(uint16_u *)v54;
            if (v65 == 0xffff) {
                sub_144da5ae0(a3, local_108, (uint32_t)v3);
                goto L_14269ee55;
            }
            v64 = v65;
        }
        v66 = (int64_t)v64 * 48 + (v30 * 48 + (uint64_t)v8);
        v67 = *(v256_u *)(v66 + 48);
        *(v256_u *)&local_108[16] = *(v256_u *)(v66 + 64);
        *(v256_u *)local_108 = v67;
    L_14269ee55:
        v68 = *(uint128_t *)local_108;
        v69 = *(uint32_u *)&local_108[12];
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v71 = v_fadd32x4(v68, v68);
        v72 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v73 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
        v74 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
        v75 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
        v76 = v_fmuladd32x4(v73, v71, v_fmul32x4(v74, v70));
        v77 = v_fmuladd32x4(v_fneg32x4(v70), v75, v_fmul32x4(v72, v71));
        v78 = v_fmuladd32x4(v_fneg32x4(v75), v73, v_fneg32x4(v_fmuladd32x4(v72, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v79 = v_shuffle32x4(v_shuffle32x4(v78, v76, 0, 5, 2, 3), v_shuffle32x4(v76, v77, 0, 5, 2, 3), 0, 4, 1, 5);
        v80 = v_shuffle32x4(v77, v78, 0, -1, 5, -1);
        v81 = v_shuffle32x4(v79, v80, 2, 6, 3, 7);
        v82 = v_shuffle32x4(v_shuffle32x4(v77, v78, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v83 = v_shuffle32x4(v79, v80, 0, 4, 1, 5);
        v84 = (uint32_t)v63;
        v85 = (uint32_t)v61;
        v86 = v_fmuladd32x4(v82, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
        v87 = (uint32_t)v62;
        v88 = v_fmuladd32x4(v82, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
        v89 = v_fmuladd32x4(v82, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
        v90 = (uint32_t)v35;
        v91 = (uint32_t)v33;
        v92 = (uint32_t)v34;
        v93 = v3;
        v94 = v_fmuladd32x4(v89, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v86, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
        v95 = v_fmuladd32x4(v89, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v86, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
        v96 = v_fmuladd32x4(v89, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v86, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
        a2 = *(ptr_u *)&local_108[56];
    } else {
        v93 = v4;
        v94 = v_shuffle32x4(v33, v_shuffle32x4(v35, v34, 0, 5, 2, 3), 4, 5, 2, 3);
        v95 = v_shuffle32x4(v34, v_shuffle32x4(v33, v35, 0, 5, 2, 3), 4, 5, 2, 3);
        v96 = v_shuffle32x4(v35, v_shuffle32x4(v34, v33, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    if (v93 == -1) {
        v97 = v8 + v30 * 48;
        v98 = v97 + 16;
        *(v256_u *)&local_108[16] = *(v256_u *)v98;
        v99 = *(v256_u *)v97;
        v100 = *(v256_u *)v98;
        v101 = trunc128_256(v100);
        v102 = extract128_256(v100, 128);
        v103 = trunc128_256(v99);
        v104 = extract128_256(v99, 128);
        v105 = *(uint128_t *)&local_108[32];
    } else {
        v106 = (int64_t)(int32_t)((uint32_t)v7 << 1) * 48 + (uint64_t)v8 + ((int64_t)(int32_t)v93 << 1) + 48;
        v107 = *(uint16_u *)v106;
        if (v107 == -1) {
            sub_144da5ae0(a3, local_108, v93);
            v105 = *(uint128_t *)&local_108[32];
            v108 = *(uint16_u *)v106;
            if (v108 != 0xffff) {
                v109 = v108;
            } else {
                sub_144da5ae0(a3, local_108, v93);
                v110 = *(uint16_u *)v106;
                if (v110 == 0xffff) {
                    sub_144da5ae0(a3, local_108, v93);
                    goto L_b28;
                }
                v109 = v110;
            }
        } else {
            *(v256_u *)&local_108[16] = *(v256_u *)(v8 + v30 * 48 + (int64_t)v107 * 48 + 64);
            v109 = v107;
            v105 = *(uint128_t *)&local_108[32];
        }
        v111 = (int64_t)v109 * 48 + ((uint64_t)v8 + v30 * 48);
        v112 = *(v256_u *)(v111 + 48);
        v113 = *(v256_u *)(v111 + 64);
        v101 = trunc128_256(v113);
        v102 = extract128_256(v113, 128);
        v103 = trunc128_256(v112);
        v104 = extract128_256(v112, 128);
    }
    *(v256_u *)&local_108[16] = concat256_128(v102, v101);
    *(v256_u *)local_108 = concat256_128(v104, v103);
L_b28:
    v114 = *(uint128_t *)local_108;
    v115 = *(uint32_u *)&local_108[12];
    v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
    v117 = v_fadd32x4(v114, v114);
    v118 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
    v119 = v_shuffle32x4(v114, v114, 2, 0, 5, 7);
    v120 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
    v121 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
    v122 = v_fmuladd32x4(v119, v117, v_fmul32x4(v120, v116));
    v123 = v_fmuladd32x4(v_fneg32x4(v116), v121, v_fmul32x4(v118, v117));
    v124 = v_fmuladd32x4(v_fneg32x4(v121), v119, v_fneg32x4(v_fmuladd32x4(v118, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v125 = (uint32_t)v105;
    v126 = v_fmul32x4(v_shuffle32x4(v123, v_shuffle32x4(v124, v122, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v125, v125, 0, 0, 0, 0));
    v127 = v_fmul32x4(v_shuffle32x4(v122, v_shuffle32x4(v123, v124, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v105, v105, 1, 1, 5, 5));
    v128 = v_fmul32x4(v_shuffle32x4(v124, v_shuffle32x4(v122, v123, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v105, v105, 2, 2, 6, 6));
    v129 = (uint32_t)v94;
    v130 = (uint32_t)v95;
    v131 = v_fmuladd32x4(v128, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v126, v_shuffle32x4(v129, v129, 0, 0, 0, 0))));
    v132 = (uint32_t)v96;
    v133 = v_fmuladd32x4(v128, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v126, v_shuffle32x4(v130, v130, 0, 0, 0, 0))));
    v134 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
    v136 = v_fmuladd32x4(v128, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v126, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
    v137 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v138 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
    v141 = rsqrtps(v140);
    v142 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v145 = rsqrtps(v144);
    v146 = rsqrtps(v137);
    v147 = v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v137) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v137), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v140), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v144) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v144), 0, 4, 1, 5);
    v148 = movemask32x4(v_fcmp_oeq32x4(v147, 0));
    v149 = ~(uint8_t)v148;
    if ((v149 & 7) == 0) {
        v147 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    *(uint128_t *)a2 = v147;
    return v149;
}
