#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14336b940.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/140229980.h"
#include "unsorted/141150440.h"
#include "unsorted/144d9a260.h"

void sub_14336b940(struct s_14336b940_0 *a1)
{
    uint8_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v17, v20, v22, v23, v29, v36, v37, v38, v39, v40, v57,
        v61, v65, v69, v70, v71, v72, v73, v74, v84, v86, v98, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v113, v120, v121, v126, v131, v136, v143, v144, v146, v155, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v206,
        v207, v211, v213, v214, v216;
    void *v4, *v14, *v15, *v18, *v21, *v26, *v27, *v33, *v34, *v45, *v46, *v51, *v52, *v58, *v59, *v66,
        *v67, *v78, *v79, *v85, *v87, *v92, *v93, *v99, *v100, *v112, *v114, *v119, *v125, *v130, *v135,
        *v137, *v145, *v150, *v151, *v153, *v156, *v159, *v160, *v185, *v186, *v192, *v193, *v199, *v200,
        *v205, *v215;
    uint32_t v11, v19, v30, v42, v48, v54, v62, v75, v81, v89, v95, v102, v118, v124, v129, v134, v142,
        v147, v154, v181, v189, v196, v203, v204, v209;
    uint64_t v12, v16, v24, v28, v31, v35, v43, v47, v49, v53, v55, v60, v63, v68, v76, v80, v82, v88,
        v90, v94, v96, v101, v115, v116, v117, v122, v123, v127, v128, v132, v133, v140, v141, v148, v152,
        v157, v161, v182, v187, v190, v194, v197, v201, v208, v210, v218;
    int32_t v13, v25, v32, v44, v50, v56, v64, v77, v83, v91, v97, v138, v149, v158, v183, v191, v198,
        v217;
    float v41, v184, v188, v195, v202, v212;
    struct s_14336b940_32 *v139;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = a1->f0x10_8;
    if (v1 == 3) {
        v2 = *(uint128_t *)&a1->f0x80_32;
        v3 = *(uint128_t *)((void *)a1 + 112);
        v4 = (void *)a1 + 800;
        v5 = v_fround_rne32x4(v_fmul32x4(v2, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v6 = v_fmuladd32x4(v5, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v2);
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)&local_108[16] = 0x100000001;
        *(uint64_u *)&local_108[24] = 0x100000001;
        v9 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 96));
        *(uint128_t *)local_138 = 0;
        v10 = a1->f0x50_32;
        local_128 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0x3f80000000000000);
        v11 = a1->f0xe1c8_32;
        sub_14336ce70(v4, local_138, &local_128);
        v12 = sub_144d9c140(16, 16);
        if (v12 != 0) {
            *(uint128_t *)v12 = 0;
        }
        v13 = a1->f0x310_32;
        a1->f0x310_32 = v13 + 1;
        v14 = (void *)a1 + (int64_t)v13 * 48;
        *(uint8_t *)(v14 + 208) = 4;
        *(uint32_u *)(v14 + 212) = v11;
        *(uint32_u *)(v14 + 216) = 36;
        *(uint32_u *)(v14 + 244) = 0;
        *(uint128_u *)(v14 + 220) = 0;
        *(uint32_u *)(v14 + 236) = 0;
        v15 = v14 + 248;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        v17 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v5) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v8, v6), v_fmuladd32x4(v_fneg32x4(v8), v6, u128(0x8000000080000000, 0x8000000080000000)));
        v18 = (void *)a1 + 208;
        *(uint64_u *)(v14 + 240) = 0x100000001;
        *(uint64_u *)v15 = v12;
        v19 = a1->f0xe1c8_32;
        *(uint64_u *)local_138 = 0x3bf5c28f3bf5c28f;
        *(uint32_u *)&local_138[8] = 0x3bf5c28f;
        sub_14336d120(v4, local_138);
        v20 = a1->f0x50_32;
        v21 = (void *)sub_144d9c140(16, 16);
        if (v21 == NULL) {
            __trap("bp");
        }
        v22 = v_fmuladd32x4(v17, u128(0x3eb333333eb33333, 0x3eb333333eb33333), v9);
        v23 = v_fadd32x4(v17, v9);
        *(uint128_t *)v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), 0x3f80000000000000);
        v24 = sub_144d9c140(16, 16);
        *(uint128_t *)v24 = *(uint128_t *)v21;
        v25 = a1->f0x310_32;
        a1->f0x310_32 = v25 + 1;
        v26 = v18 + (int64_t)v25 * 48;
        *(uint8_t *)v26 = 5;
        *(uint32_u *)(v26 + 4) = v19;
        *(uint32_u *)(v26 + 8) = 600;
        *(uint32_u *)(v26 + 36) = 0;
        *(uint128_u *)(v26 + 12) = 0;
        *(uint32_u *)(v26 + 28) = 0;
        v27 = v26 + 40;
        v28 = *(uint64_u *)v27;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        *(uint64_u *)(v26 + 32) = 0x100000001;
        *(uint64_u *)v27 = v24;
        sub_144d9c130(v21);
        v29 = cosf(a1->f0x84_32);
        *(uint128_t *)local_138 = v_shuffle32x4(v_shuffle32x4(0, insert128(v29, as_u32(as_f32((uint32_t)v29) * 0.35f), 0, 32), 4, 1, 2, 3), v_shuffle32x4(0, v_shuffle32x4(v22, v22, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), 1, 0, 4, 5);
        local_128 = v_shuffle32x4(v_shuffle32x4(0, v29, 4, 1, 2, 3), v_shuffle32x4(0, v_shuffle32x4(v23, v23, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), 1, 0, 4, 5);
        v30 = a1->f0xe1c8_32;
        sub_14336ce70(v4, local_138, &local_128);
        v31 = sub_144d9c140(16, 16);
        if (v31 != 0) {
            *(uint128_t *)v31 = 0;
        }
        v32 = a1->f0x310_32;
        a1->f0x310_32 = v32 + 1;
        v33 = v18 + (int64_t)v32 * 48;
        *(uint8_t *)v33 = 4;
        *(uint32_u *)(v33 + 4) = v30;
        *(uint32_u *)(v33 + 8) = 36;
        *(uint32_u *)(v33 + 36) = 0;
        *(uint128_u *)(v33 + 12) = 0;
        *(uint32_u *)(v33 + 28) = 0;
        v34 = v33 + 40;
        v35 = *(uint64_u *)v34;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        v36 = (uint32_t)v22;
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = v_fmul32x4(v37, u128(0x8000000080000000, 0x80000000bf800000));
        v39 = v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), u128(0x3f800000, 0x0));
        *(uint64_u *)(v33 + 32) = 0x100000001;
        *(uint64_u *)v34 = v31;
        v40 = v_fmul32x4(0x3f800000, v37);
        *(uint128_t *)local_138 = v_fsub32x4(v38, v39);
        *(uint128_t *)local_108 = v_fadd32x4(v38, v39);
        local_128 = v_fsub32x4(v40, v39);
        local_118 = v_fadd32x4(v40, v39);
        v41 = as_f32((uint32_t)as_u128(cosf(f32_max_x86(a1->f0x80_f32, a1->f0x84_f32)))) * 0.35f;
        v42 = a1->f0xe1c8_32;
        sub_14336ce70(v4, local_138, &local_128);
        v43 = sub_144d9c140(16, 16);
        if (v43 != 0) {
            *(uint128_t *)v43 = 0;
        }
        v44 = a1->f0x310_32;
        a1->f0x310_32 = v44 + 1;
        v45 = v18 + (int64_t)v44 * 48;
        *(uint8_t *)v45 = 4;
        *(uint32_u *)(v45 + 4) = v42;
        *(uint32_u *)(v45 + 8) = 36;
        *(float_u *)(v45 + 12) = v41;
        *(uint128_t *)(v45 + 16) = 0;
        *(uint32_u *)(v45 + 36) = 0;
        v46 = v45 + 40;
        v47 = *(uint64_u *)v46;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
        *(uint64_u *)(v45 + 32) = 0x100000001;
        *(uint64_u *)v46 = v43;
        v48 = a1->f0xe1c8_32;
        sub_14336ce70(v4, &local_128, &local_118);
        v49 = sub_144d9c140(16, 16);
        if (v49 != 0) {
            *(uint128_t *)v49 = 0;
        }
        v50 = a1->f0x310_32;
        a1->f0x310_32 = v50 + 1;
        v51 = v18 + (int64_t)v50 * 48;
        *(uint8_t *)v51 = 4;
        *(uint32_u *)(v51 + 4) = v48;
        *(uint32_u *)(v51 + 8) = 36;
        *(float_u *)(v51 + 12) = v41;
        *(uint128_t *)(v51 + 16) = 0;
        *(uint32_u *)(v51 + 36) = 0;
        v52 = v51 + 40;
        v53 = *(uint64_u *)v52;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
        *(uint64_u *)(v51 + 32) = 0x100000001;
        *(uint64_u *)v52 = v49;
        v54 = a1->f0xe1c8_32;
        sub_14336ce70(v4, &local_118, local_108);
        v55 = sub_144d9c140(16, 16);
        if (v55 != 0) {
            *(uint128_t *)v55 = 0;
        }
        v56 = a1->f0x310_32;
        v57 = v_fround_rne32x4(v_fmul32x4(v3, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        a1->f0x310_32 = v56 + 1;
        v58 = v18 + (int64_t)v56 * 48;
        *(uint8_t *)v58 = 4;
        *(uint32_u *)(v58 + 4) = v54;
        *(uint32_u *)(v58 + 8) = 36;
        *(float_u *)(v58 + 12) = v41;
        *(uint128_t *)(v58 + 16) = 0;
        *(uint32_u *)(v58 + 36) = 0;
        v59 = v58 + 40;
        v60 = *(uint64_u *)v59;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
        *(uint64_u *)(v58 + 32) = 0x100000001;
        *(uint64_u *)v59 = v55;
        v61 = v_fmuladd32x4(v57, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v3);
        v62 = a1->f0xe1c8_32;
        sub_14336ce70(v4, local_108, local_138);
        v63 = sub_144d9c140(16, 16);
        if (v63 != 0) {
            *(uint128_t *)v63 = 0;
        }
        v64 = a1->f0x310_32;
        v65 = v_fmul32x4(v61, v61);
        a1->f0x310_32 = v64 + 1;
        v66 = v18 + (int64_t)v64 * 48;
        *(uint8_t *)v66 = 4;
        *(uint32_u *)(v66 + 4) = v62;
        *(uint32_u *)(v66 + 8) = 36;
        *(float_u *)(v66 + 12) = v41;
        *(uint128_t *)(v66 + 16) = 0;
        *(uint32_u *)(v66 + 36) = 0;
        v67 = v66 + 40;
        v68 = *(uint64_u *)v67;
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
        v69 = v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), u128(0x3f800000, 0x0));
        *(uint64_u *)(v66 + 32) = 0x100000001;
        *(uint64_u *)v67 = v63;
        v70 = (uint32_t)v23;
        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        v72 = v_fmul32x4(v71, u128(0x8000000080000000, 0x80000000bf800000));
        v73 = v_fmul32x4(0x3f800000, v71);
        local_128 = v_fsub32x4(v73, v69);
        local_118 = v_fadd32x4(v73, v69);
        *(uint128_t *)local_138 = v_fsub32x4(v72, v69);
        *(uint128_t *)local_108 = v_fadd32x4(v72, v69);
        v74 = cosf(f32_max_x86(a1->f0x80_f32, a1->f0x84_f32));
        v75 = a1->f0xe1c8_32;
        sub_14336ce70(v4, local_138, &local_128);
        v76 = sub_144d9c140(16, 16);
        if (v76 != 0) {
            *(uint128_t *)v76 = 0;
        }
        v77 = a1->f0x310_32;
        a1->f0x310_32 = v77 + 1;
        v78 = v18 + (int64_t)v77 * 48;
        *(uint8_t *)v78 = 4;
        *(uint32_u *)(v78 + 4) = v75;
        *(uint32_u *)(v78 + 8) = 36;
        *(uint32_u *)(v78 + 12) = v74;
        *(uint128_t *)(v78 + 16) = 0;
        *(uint32_u *)(v78 + 36) = 0;
        v79 = v78 + 40;
        v80 = *(uint64_u *)v79;
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
        *(uint64_u *)(v78 + 32) = 0x100000001;
        *(uint64_u *)v79 = v76;
        v81 = a1->f0xe1c8_32;
        sub_14336ce70(v4, &local_128, &local_118);
        v82 = sub_144d9c140(16, 16);
        if (v82 != 0) {
            *(uint128_t *)v82 = 0;
        }
        v83 = a1->f0x310_32;
        v84 = v_ftosi_rtz32x4(v57) & *(uint128_u *)&local_108[16];
        a1->f0x310_32 = v83 + 1;
        v85 = v18 + (int64_t)v83 * 48;
        *(uint8_t *)v85 = 4;
        *(uint32_u *)(v85 + 4) = v81;
        *(uint32_u *)(v85 + 8) = 36;
        *(uint32_u *)(v85 + 12) = v74;
        v86 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)(v85 + 16) = 0;
        *(uint32_u *)(v85 + 36) = 0;
        v87 = v85 + 40;
        v88 = *(uint64_u *)v87;
        if (v88 != 0) {
            sub_144d9c130(v88);
        }
        *(uint64_u *)(v85 + 32) = 0x100000001;
        *(uint64_u *)v87 = v82;
        v89 = a1->f0xe1c8_32;
        sub_14336ce70(v4, &local_118, local_108);
        v90 = sub_144d9c140(16, 16);
        if (v90 != 0) {
            *(uint128_t *)v90 = 0;
        }
        v91 = a1->f0x310_32;
        a1->f0x310_32 = v91 + 1;
        v92 = v18 + (int64_t)v91 * 48;
        *(uint8_t *)v92 = 4;
        *(uint32_u *)(v92 + 4) = v89;
        *(uint32_u *)(v92 + 8) = 36;
        *(uint32_u *)(v92 + 12) = v74;
        *(uint128_t *)(v92 + 16) = 0;
        *(uint32_u *)(v92 + 36) = 0;
        v93 = v92 + 40;
        v94 = *(uint64_u *)v93;
        if (v94 != 0) {
            sub_144d9c130(v94);
        }
        *(uint64_u *)(v92 + 32) = 0x100000001;
        *(uint64_u *)v93 = v90;
        v95 = a1->f0xe1c8_32;
        sub_14336ce70(v4, local_108, local_138);
        v96 = sub_144d9c140(16, 16);
        if (v96 != 0) {
            *(uint128_t *)v96 = 0;
        }
        v97 = a1->f0x310_32;
        v98 = v_fmuladd32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v84, 0), v_fmul32x4(v86, v61), v_fmuladd32x4(v_fneg32x4(v86), v61, u128(0x8000000080000000, 0x8000000080000000))), u128(0xbf000000bf000000, 0xbf000000bf000000), v17), u128(0x3f2666663f266666, 0x3f2666663f266666), v9);
        a1->f0x310_32 = v97 + 1;
        v99 = v18 + (int64_t)v97 * 48;
        *(uint8_t *)v99 = 4;
        *(uint32_u *)(v99 + 4) = v95;
        *(uint32_u *)(v99 + 8) = 36;
        *(uint32_u *)(v99 + 12) = v74;
        *(uint128_t *)(v99 + 16) = 0;
        *(uint32_u *)(v99 + 36) = 0;
        v100 = v99 + 40;
        v101 = *(uint64_u *)v100;
        if (v101 != 0) {
            sub_144d9c130(v101);
        }
        *(uint64_u *)(v99 + 32) = 0x100000001;
        *(uint64_u *)v100 = v96;
        v102 = a1->f0xe1c8_32;
        *(uint64_u *)local_138 = 0x3b6560423b656042;
        *(uint32_u *)&local_138[8] = 0x3b656042;
        sub_14336d120(v4, local_138);
        v103 = cosf(f32_max_x86(a1->f0x80_f32, a1->f0x84_f32));
        v104 = (uint32_t)v98;
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        v106 = v_fmul32x4(v105, u128(0x8000000080000000, 0x80000000bf800000));
        v107 = v_fmul32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), u128(0x3f800000, 0x0));
        v108 = v_fmul32x4(0x3f800000, v105);
        v109 = v_fsub32x4(v106, v107);
        v110 = v_fsub32x4(v108, v107);
        v111 = v_fsub32x4(v110, v109);
        v112 = (void *)sub_144d9c140(16, 16);
        if (v112 != NULL) {
            *(uint128_t *)v112 = v_fmuladd32x4(v111, 0, v109);
        }
        v113 = v_fadd32x4(v107, v106);
        v114 = (void *)sub_144d9c140(16, 32);
        *(uint128_t *)v114 = *(uint128_t *)v112;
        sub_144d9c130(v112);
        *(uint128_t *)(v114 + 16) = v_fmuladd32x4(v111, u128(0x3d8000003d800000, 0x3d8000003d800000), v109);
        v115 = 2;
        v116 = 2;
        v117 = 32;
        v118 = 0x3e000000;
        do {
            if (v116 == (uint32_t)v115) {
                v115 = ((uint32_t)v116 >> 1) + (uint32_t)v116;
                v119 = (void *)sub_144d9c140(16, v115 << 4);
                memcpy(v119, v114, v117);
                if (v114 != NULL) {
                    sub_144d9c130(v114);
                }
                v114 = v119;
            }
            if (v114 != NULL) {
                v120 = v118;
                *(uint128_t *)(v114 + v117) = v_fmuladd32x4(v111, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v109);
            }
            v116 = v116 + 1;
            v117 = v117 + 16;
            v118 = as_u32(as_f32(v118) + 0.0625f);
        } while (v116 != 16);
        v121 = v_fadd32x4(v108, v107);
        v122 = 16;
        v123 = 256;
        v124 = 0;
        do {
            if (v122 == (uint32_t)v115) {
                v115 = ((uint32_t)v122 >> 1) + (uint32_t)v122;
                v125 = (void *)sub_144d9c140(16, v115 << 4);
                memcpy(v125, v114, v123);
                if (v114 != NULL) {
                    sub_144d9c130(v114);
                }
                v114 = v125;
            }
            if (v114 != NULL) {
                v126 = v124;
                *(uint128_t *)(v114 + v123) = v_fmuladd32x4(v_fsub32x4(v121, v110), v_shuffle32x4(v126, v126, 0, 0, 0, 0), v110);
            }
            v122 = v122 + 1;
            v123 = v123 + 16;
            v124 = as_u32(as_f32(v124) + 0.0625f);
        } while (v122 != 32);
        v127 = 32;
        v128 = 512;
        v129 = 0;
        do {
            if (v127 == (uint32_t)v115) {
                v115 = ((uint32_t)v127 >> 1) + (uint32_t)v127;
                v130 = (void *)sub_144d9c140(16, v115 << 4);
                memcpy(v130, v114, v128);
                if (v114 != NULL) {
                    sub_144d9c130(v114);
                }
                v114 = v130;
            }
            if (v114 != NULL) {
                v131 = v129;
                *(uint128_t *)(v114 + v128) = v_fmuladd32x4(v_fsub32x4(v113, v121), v_shuffle32x4(v131, v131, 0, 0, 0, 0), v121);
            }
            v127 = v127 + 1;
            v128 = v128 + 16;
            v129 = as_u32(as_f32(v129) + 0.0625f);
        } while (v127 != 48);
        v132 = 48;
        v133 = 768;
        v134 = 0;
        do {
            if (v132 == (uint32_t)v115) {
                v115 = ((uint32_t)v132 >> 1) + (uint32_t)v132;
                v135 = (void *)sub_144d9c140(16, v115 << 4);
                memcpy(v135, v114, v133);
                if (v114 != NULL) {
                    sub_144d9c130(v114);
                }
                v114 = v135;
            }
            if (v114 != NULL) {
                v136 = v134;
                *(uint128_t *)(v114 + v133) = v_fmuladd32x4(v_fsub32x4(v109, v113), v_shuffle32x4(v136, v136, 0, 0, 0, 0), v113);
            }
            v132 = v132 + 1;
            v133 = v133 + 16;
            v134 = as_u32(as_f32(v134) + 0.0625f);
        } while (v132 != 64);
        v137 = (void *)sub_144d9c140(16, 1024);
        memcpy(v137, v114, 1024);
        v138 = a1->f0x310_32;
        a1->f0x310_32 = v138 + 1;
        v139 = v18 + (int64_t)v138 * 48;
        *(uint8_t *)v139 = 5;
        *(uint32_u *)((void *)v139 + 4) = v102;
        *(uint32_u *)((void *)v139 + 8) = 600;
        *(float_u *)((void *)v139 + 12) = as_f32((uint32_t)v103) * 0.65f;
        *(uint128_t *)((void *)v139 + 16) = 0;
        *(uint32_u *)((void *)v139 + 36) = 0;
        v140 = v139->f0x28_64;
        if (v140 != 0) {
            sub_144d9c130(v140);
        }
        v141 = 0x4000000040;
    } else {
        if (v1 != 1) {
            return;
        }
        v142 = a1->f0x58_32;
        v143 = cosf(a1->f0x5c_32);
        v144 = cosf(v142);
        v145 = (void *)a1 + 800;
        *(uint128_t *)local_138 = 0;
        v146 = a1->f0x50_32;
        local_128 = v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), 0x3f80000000000000);
        v147 = a1->f0xe1c8_32;
        sub_14336ce70(v145, local_138, &local_128);
        v148 = sub_144d9c140(16, 16);
        if (v148 != 0) {
            *(uint128_t *)v148 = 0;
        }
        v149 = a1->f0x310_32;
        a1->f0x310_32 = v149 + 1;
        v150 = (void *)a1 + (int64_t)v149 * 48;
        *(uint8_t *)(v150 + 208) = 4;
        *(uint32_u *)(v150 + 212) = v147;
        *(uint32_u *)(v150 + 216) = 36;
        *(uint32_u *)(v150 + 244) = 0;
        *(uint128_u *)(v150 + 220) = 0;
        *(uint32_u *)(v150 + 236) = 0;
        v151 = v150 + 248;
        v152 = *(uint64_u *)v151;
        if (v152 != 0) {
            sub_144d9c130(v152);
        }
        v153 = (void *)a1 + 208;
        *(uint64_u *)(v150 + 240) = 0x100000001;
        *(uint64_u *)v151 = v148;
        v154 = a1->f0xe1c8_32;
        *(uint64_u *)local_138 = 0x3bf5c28f3bf5c28f;
        *(uint32_u *)&local_138[8] = 0x3bf5c28f;
        sub_14336d120(v145, local_138);
        v155 = a1->f0x50_32;
        v156 = (void *)sub_144d9c140(16, 16);
        if (v156 == NULL) {
            __trap("bp");
        }
        *(uint128_t *)v156 = v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), 0x3f80000000000000);
        v157 = sub_144d9c140(16, 16);
        *(uint128_t *)v157 = *(uint128_t *)v156;
        v158 = a1->f0x310_32;
        a1->f0x310_32 = v158 + 1;
        v159 = v153 + (int64_t)v158 * 48;
        *(uint8_t *)v159 = 5;
        *(uint32_u *)(v159 + 4) = v154;
        *(uint32_u *)(v159 + 8) = 600;
        *(uint32_u *)(v159 + 36) = 0;
        *(uint128_u *)(v159 + 12) = 0;
        *(uint32_u *)(v159 + 28) = 0;
        v160 = v159 + 40;
        v161 = *(uint64_u *)v160;
        if (v161 != 0) {
            sub_144d9c130(v161);
        }
        *(uint64_u *)(v159 + 32) = 0x100000001;
        *(uint64_u *)v160 = v157;
        sub_144d9c130(v156);
        v162 = a1->f0x5c_32;
        v163 = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
        v164 = (uint128_t)as_u32(as_f32((uint32_t)v163) * -0.63661975f);
        v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
        v166 = (v165 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v167 = v_ftosi_rtz32x4(v_fadd32x4(v165, v166));
        v168 = v_sitof32x4(v167);
        v169 = v_fmuladd32x4(v168, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v168), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v163)));
        v170 = v_fmul32x4(v169, v169);
        v171 = v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v172 = v_fmuladd32x4(v_fmul32x4(v170, v169), v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v169);
        v173 = v167 & u128(0x100000001, 0x100000001);
        v174 = v_select32x4(v_eq32x4(v173, 0), v172, v171);
        v175 = v_select32x4(v_sub32x4(0, v173), v172, v171);
        v176 = v_select32x4(v_eq32x4(v_sub32x4(v167, v_eq32x4(v166, v166)) & u128(0x200000002, 0x200000002), 0), v175, v175 ^ u128(0x8000000080000000, 0x8000000080000000));
        v177 = v_fmul32x4(v_select32x4(v_eq32x4(v167 & u128(0x200000002, 0x200000002), 0), v174, v174 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v178 = v_fmul32x4(v_shuffle32x4(v176, v176, 3, 2, 5, 7), u128(0x3f800000, 0x0));
        v179 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(v177, v178), 64, 64), v_fsub32x4(v178, v177), 0, 1, 6, 3);
        v180 = v_shuffle32x4(v179, v179, 0, 2, 7, 7);
        local_128 = v180;
        *(uint128_t *)local_138 = v_fmul32x4(v180, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v181 = a1->f0xe1c8_32;
        sub_14336ce70(v145, local_138, &local_128);
        v182 = sub_144d9c140(16, 16);
        if (v182 != 0) {
            *(uint128_t *)v182 = 0;
        }
        v183 = a1->f0x310_32;
        v184 = as_f32((uint32_t)v143) * 0.35f;
        a1->f0x310_32 = v183 + 1;
        v185 = v153 + (int64_t)v183 * 48;
        *(uint8_t *)v185 = 4;
        *(uint32_u *)(v185 + 4) = v181;
        *(uint32_u *)(v185 + 8) = 36;
        *(uint32_u *)(v185 + 36) = 0;
        *(uint128_u *)(v185 + 12) = 0;
        *(uint32_u *)(v185 + 28) = 0;
        v186 = v185 + 40;
        v187 = *(uint64_u *)v186;
        if (v187 != 0) {
            sub_144d9c130(v187);
        }
        *(uint64_u *)(v185 + 32) = 0x100000001;
        *(uint64_u *)v186 = v182;
        v188 = v184 * as_f32((uint32_t)as_u128(tanf(a1->f0x5c_32)));
        v189 = a1->f0xe1c8_32;
        sub_14336d310(v145, v188);
        v190 = sub_144d9c140(16, 16);
        if (v190 != 0) {
            *(uint128_t *)v190 = 0;
        }
        v191 = a1->f0x310_32;
        a1->f0x310_32 = v191 + 1;
        v192 = v153 + (int64_t)v191 * 48;
        *(uint8_t *)v192 = 4;
        *(uint32_u *)(v192 + 4) = v189;
        *(uint32_u *)(v192 + 8) = 1728;
        *(float_u *)(v192 + 12) = v184;
        *(uint64_u *)(v192 + 16) = 0x3fc90fdb;
        *(uint64_u *)(v192 + 24) = 0x3fc90fdb00000000;
        *(uint32_u *)(v192 + 36) = 0;
        v193 = v192 + 40;
        v194 = *(uint64_u *)v193;
        if (v194 != 0) {
            sub_144d9c130(v194);
        }
        *(uint64_u *)(v192 + 32) = 0x100000001;
        *(uint64_u *)v193 = v190;
        v195 = as_f32((uint32_t)as_u128(tanf(a1->f0x5c_32))) * as_f32((uint32_t)v143);
        v196 = a1->f0xe1c8_32;
        sub_14336d310(v145, v195);
        v197 = sub_144d9c140(16, 16);
        if (v197 != 0) {
            *(uint128_t *)v197 = 0;
        }
        v198 = a1->f0x310_32;
        a1->f0x310_32 = v198 + 1;
        v199 = v153 + (int64_t)v198 * 48;
        *(uint8_t *)v199 = 4;
        *(uint32_u *)(v199 + 4) = v196;
        *(uint32_u *)(v199 + 8) = 1728;
        *(uint32_u *)(v199 + 12) = v143;
        *(uint64_u *)(v199 + 16) = 0x3fc90fdb;
        *(uint64_u *)(v199 + 24) = 0x3fc90fdb00000000;
        *(uint32_u *)(v199 + 36) = 0;
        v200 = v199 + 40;
        v201 = *(uint64_u *)v200;
        if (v201 != 0) {
            sub_144d9c130(v201);
        }
        v202 = as_f32((uint32_t)v144) * 0.85f;
        *(uint64_u *)(v199 + 32) = 0x100000001;
        *(uint64_u *)v200 = v197;
        v203 = a1->f0xe1c8_32;
        *(uint64_u *)local_138 = 0x3b6560423b656042;
        *(uint32_u *)&local_138[8] = 0x3b656042;
        sub_14336d120(v145, local_138);
        v204 = a1->f0x58_32;
        v205 = (void *)sub_144d9c140(16, 16);
        if (v205 != NULL) {
            v206 = (uint128_t)as_u32(v202 * as_f32((uint32_t)as_u128(tanf(v204))));
            *(uint128_t *)v205 = v_fmul32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), u128(0x3f7a67e2be54e6cf, 0x3f7a67e2));
        }
        v207 = (uint128_t)as_u32(v202 * as_f32((uint32_t)as_u128(tanf(a1->f0x58_32))));
        v114 = (void *)sub_144d9c140(16, 32);
        *(uint128_t *)v114 = *(uint128_t *)v205;
        sub_144d9c130(v205);
        *(uint128_t *)(v114 + 16) = v_fmul32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000));
        v208 = 2;
        v209 = 2;
        v210 = 32;
        do {
            v211 = tanf(a1->f0x58_32);
            v212 = 0.20943953f * (float)(int32_t)(v208 - 1);
            v213 = sinf(v212);
            v214 = cosf(v212);
            if (v208 == v209) {
                v209 = (v208 >> 1) + v208;
                v215 = (void *)sub_144d9c140(16, (uint64_t)v209 << 4);
                memcpy(v215, v114, v210);
                if (v114 != NULL) {
                    sub_144d9c130(v114);
                }
                v114 = v215;
            }
            if (v114 != NULL) {
                v216 = (uint128_t)as_u32(v202 * as_f32((uint32_t)v211));
                *(uint128_t *)(v114 + v210) = v_fmul32x4(v_shuffle32x4(v216, v216, 0, 0, 0, 0), insert128(v_shuffle32x4(0, v214, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v213, v214, 0, 4, -1, -1), 64, 64));
            }
            v208 = v208 + 1;
            v210 = v210 + 16;
        } while (v210 != 512);
        v137 = (void *)sub_144d9c140(16, 512);
        memcpy(v137, v114, 512);
        v217 = a1->f0x310_32;
        a1->f0x310_32 = v217 + 1;
        v139 = v153 + (int64_t)v217 * 48;
        *(uint8_t *)v139 = 5;
        *(uint32_u *)((void *)v139 + 4) = v203;
        *(uint32_u *)((void *)v139 + 8) = 600;
        *(float_u *)((void *)v139 + 12) = v202;
        *(uint128_t *)((void *)v139 + 16) = 0;
        *(uint32_u *)((void *)v139 + 36) = 0;
        v218 = v139->f0x28_64;
        if (v218 != 0) {
            sub_144d9c130(v218);
        }
        v141 = 0x2000000020;
    }
    v139->f0x20_64 = v141;
    v139->f0x28_64 = (uint64_t)v137;
    sub_144d9c130(v114); return;
}

uint128_t sub_14336ce70(struct s_14336ce70_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint64_t v27;
    void *v28;
    uint32_t v29, v44, v45;
    float v30, v34;

    v1 = a1->f0xdea8_32;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v9 = v_fcmp_olt32x4(v8, v_shuffle32x4(v8, v8, 1, 2, 4, 7)) & v_fcmp_ole32x4(v8, v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 2, 3, 6, 7);
    v11 = (v_shuffle32x4(0, (v9 | v_shuffle32x4(v9, v9, 1, 1, 5, 5) | v10) ^ v_eq32x4(v10, v10), 4, 1, 2, 3) | v9) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v12 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v12));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v13));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v19, u128(0x3b23d70a3b23d70a, 0x3b23d70a3b23d70a));
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_fmul32x4(u128(0x3b23d70a3b23d70a, 0x3b23d70a3b23d70a), v20));
    v27 = 1;
    v28 = (void *)a1 + (int64_t)v1 * 12 + 68;
    v29 = v1 + 6;
    for (;;) {
        v30 = 1.0471976f * (float)(int32_t)(v27 - 1);
        v31 = (uint32_t)as_u128(cosf(v30));
        v32 = (uint32_t)as_u128(sinf(v30));
        v33 = v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
        v34 = 1.0471976f * (float)(int32_t)v27;
        v35 = (uint32_t)as_u128(cosf(v34));
        v36 = (uint32_t)as_u128(sinf(v34));
        v37 = *(uint128_t *)a2;
        v38 = *(uint128_t *)a3;
        v39 = v_fmuladd32x4(v25, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0)));
        v40 = v_fadd32x4(v33, v37);
        v41 = v_fadd32x4(v33, v38);
        v42 = v_fadd32x4(v37, v39);
        v43 = v_fadd32x4(v38, v39);
        *(uint64_u *)(v28 - 68) = v42;
        *(uint32_u *)(v28 - 60) = (uint32_t)(v42 >> 64);
        *(uint64_u *)(v28 - 56) = v40;
        v44 = v_shuffle64x2(v40, v40, 1, 2);
        *(uint32_u *)(v28 - 48) = v44;
        *(uint64_u *)(v28 - 44) = v43;
        v45 = v_shuffle64x2(v43, v43, 1, 2);
        *(uint32_u *)(v28 - 36) = v45;
        *(uint64_u *)(v28 - 32) = v40;
        *(uint32_u *)(v28 - 24) = v44;
        *(uint64_u *)(v28 - 20) = v41;
        *(uint32_u *)(v28 - 12) = (uint32_t)(v41 >> 64);
        a1->f0xdea8_32 = v29;
        *(uint64_u *)(v28 - 8) = v43;
        *(uint32_u *)v28 = v45;
        if ((uint32_t)v27 != 6) {
            v27 = (uint32_t)v27 + 1;
            v28 = v28 + 72;
            v29 = v29 + 6;
        } else {
            break;
        }
    }
    return v43;
}

float sub_14336d120(struct s_14336d120_0 *a1, struct s_14336d120_1 *a2)
{
    uint32_t v1;
    int32_t v2, v6;
    float v3, v4, v7, v8, v14, v16, v17, v18, v19, v20, v22;
    uint128_t v5, v9, v10, v15, v21;
    uint64_t v11, v12;
    void *v13;

    v1 = 12;
    v2 = a1->f0xdea8_32;
    for (;;) {
        v3 = a2->f0x4_f32;
        v4 = 0.2617994f * (float)(int32_t)v1;
        v5 = cosf(v4);
        v6 = v1 - 1;
        v7 = 0.2617994f * (float)v6;
        v8 = v3 * as_f32((uint32_t)as_u128(cosf(v7)));
        v9 = sinf(v4);
        v10 = sinf(v7);
        v11 = v2;
        v2 = v11 + 50;
        v12 = 1;
        v13 = (void *)a1 + 20 + v11 * 12;
        for (;;) {
            v14 = 0.2617994f * (float)(int32_t)(v12 - 1);
            v15 = cosf(v14);
            v16 = a2->f0x0_f32;
            v17 = a2->f0x8_f32;
            v18 = 0.2617994f * (float)(int32_t)v12;
            v19 = as_f32((uint32_t)as_u128(cosf(v18))) * (v16 * as_f32((uint32_t)v10));
            v20 = as_f32((uint32_t)as_u128(sinf(v14))) * (v17 * as_f32((uint32_t)v9));
            v21 = sinf(v18);
            *(float_u *)(v13 - 20) = as_f32((uint32_t)v15) * (v16 * as_f32((uint32_t)v9));
            *(float_u *)(v13 - 16) = v3 * as_f32((uint32_t)v5);
            *(float_u *)(v13 - 12) = v20;
            *(float_u *)(v13 - 8) = v19;
            *(float_u *)(v13 - 4) = v8;
            v22 = as_f32((uint32_t)v21) * (v17 * as_f32((uint32_t)v10));
            *(float_u *)v13 = v22;
            if ((uint32_t)v12 != 25) {
                v12 = (uint32_t)v12 + 1;
                v13 = v13 + 24;
            } else {
                break;
            }
        }
        if (v1 > 1) {
            v1 = v6;
        } else {
            break;
        }
    }
    a1->f0xdea8_32 = v2;
    return v22;
}

void sub_14336d310(struct s_14336d310_0 *a1, float a2)
{
    int32_t v1, v9, v20;
    uint32_t v2, v3, v22;
    void *v4, *v14, *v17, *v18, *v19, *v21, *v25, *v26, *v27, *v28;
    float v5, v8, v10;
    uint128_t v6, v7, v11, v12, v30;
    uint64_t v13, v15, v16, v23, v24, v29;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    do {
        v5 = f32_fma(-1.0471976f, (float)v1, 3.1415927f);
        v6 = cosf(v5);
        v7 = sinf(v5);
        v8 = f32_fma(0.0025f, as_f32((uint32_t)v6), a2);
        v9 = 0;
        do {
            v10 = 0.1308997f * (float)v9;
            v11 = cosf(v10);
            v12 = sinf(v10);
            if (v2 == v3) {
                v13 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v14 = (void *)sub_144d9c140(4, (v13 << 2) + (v13 << 3));
                if (v3 != 0) {
                    v15 = v3;
                    v16 = 0;
                    do {
                        v17 = v14 + v16;
                        if (v17 != NULL) {
                            v18 = v4 + v16;
                            *(uint64_u *)v17 = *(uint64_u *)v18;
                            *(uint32_u *)(v17 + 8) = *(uint32_u *)(v18 + 8);
                        }
                        v16 = v16 + 12;
                    } while ((v15 << 2) + (v15 << 3) != v16);
                }
                if (v4 != NULL) {
                    sub_144d9c130(v4);
                }
                v4 = v14;
                v3 = v13;
            }
            if (v4 != NULL) {
                v19 = v4 + (uint64_t)v2 * 12;
                *(float_u *)v19 = as_f32((uint32_t)v11) * v8;
                *(float_u *)(v19 + 4) = as_f32((uint32_t)v12) * v8;
                *(float_u *)(v19 + 8) = 0.0025f * as_f32((uint32_t)v7);
            }
            v2 = v2 + 1;
            v9 = v9 + 1;
        } while (v9 != 49);
        v1 = v1 + 1;
    } while (v1 != 7);
    v20 = a1->f0xdea8_32;
    v21 = v4 + 604;
    v22 = 0;
    do {
        v23 = v20;
        v24 = 0;
        v25 = (void *)a1 + 64 + v23 * 12;
        for (;;) {
            v26 = v21 + (v24 << 1);
            *(uint64_u *)(v25 - 64) = *(uint64_u *)(v26 - 604);
            *(uint32_u *)(v25 - 56) = *(uint32_u *)(v26 - 596);
            v27 = v26 - 16;
            *(uint64_u *)(v25 - 52) = *(uint64_u *)v27;
            v28 = v26 - 8;
            *(uint32_u *)(v25 - 44) = *(uint32_u *)v28;
            v29 = *(uint64_u *)(v26 - 588);
            v30 = v_shuffle32x4((uint128_t)*(uint32_u *)(v26 - 592), (uint128_t)v29, 0, 0, 4, 5);
            *(uint128_u *)(v25 - 40) = v_shuffle32x4(v30, v30, 0, 2, 7, 5);
            *(uint64_u *)(v25 - 24) = v29;
            *(uint64_u *)(v25 - 16) = *(uint64_u *)v27;
            *(uint64_u *)(v25 - 8) = *(uint64_u *)v28;
            *(uint64_u *)v25 = *(uint64_u *)v26;
            if (v24 != 282) {
                v24 = v24 + 6;
                v25 = v25 + 72;
            } else {
                break;
            }
        }
        v20 = v23 + v24 + 6;
        v21 = v21 + 588;
        v22 = v22 + 1;
    } while (v22 != 6);
    a1->f0xdea8_32 = v20;
    sub_144d9c130(v4); return;
}
