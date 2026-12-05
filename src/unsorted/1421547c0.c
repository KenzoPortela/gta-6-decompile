#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421547c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140299470.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1406492d0.h"
#include "unsorted/145162950.h"

uint64_t sub_1421547c0(void *a1, struct s_1421547c0_1 *a2, struct s_1421547c0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint128_t v1, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v41, v43, v45, v46, v47, v48,
        v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189;
    struct s_1421547c0_32 *v2;
    struct s_1421547c0_33 *v3;
    struct s_1421547c0_34 *v4;
    uint64_t v10, v52, v190;
    void *v16, *v33, *v40, *v42, *v44, *v49;
    uint8_t v17, v87, v191;
    uint32_t v75, v83;
    uint8_t local_2b8[256];
    uint8_t local_1b8[169];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a2->f0x14_32;
    v2 = (struct s_1421547c0_32 *)a6;
    v3 = (struct s_1421547c0_33 *)a8;
    v4 = (struct s_1421547c0_34 *)a10;
    v5 = *(uint128_t *)a7;
    v6 = *(uint128_t *)v2;
    v7 = *(uint128_t *)v3;
    v8 = *(uint128_t *)a5;
    *(uint128_t *)&local_2b8[64] = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v9 = a3->f0x14_32;
    v10 = a11;
    *(uint128_t *)&local_2b8[96] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_fsub32x4(*(uint128_t *)(a4 + 48), *(uint128_u *)(a4 + 112));
    v12 = v2->f0xc_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v3->f0xc_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = a1 + 80;
    v17 = *(uint8_t *)(a1 + 100);
    *(uint128_t *)&local_1b8[128] = *(uint128_t *)v16;
    *(ptr_u *)&local_1b8[144] = a2;
    *(ptr_u *)&local_1b8[152] = a3;
    *(uint64_u *)&local_1b8[160] = v10;
    *(uint8_t *)&local_1b8[168] = v17;
    if (v17 == 0) {
        *(uint8_t *)&local_1b8[168] = ((a3->f0x11_8 | a2->f0x11_8) >> 2) & 1;
    }
    v18 = v_fadd32x4(v6, v6);
    v19 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    *(uint128_t *)&local_2b8[192] = v6;
    v20 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    *(uint128_t *)&local_2b8[176] = v7;
    *(uint128_t *)&local_2b8[48] = v15;
    *(uint128_t *)&local_2b8[144] = v11;
    v21 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v23 = v_fmuladd32x4(v_fneg32x4(v13), v22, v_fmul32x4(v19, v18));
    v24 = v_fmuladd32x4(v20, v18, v_fmul32x4(v13, v21));
    v25 = v_fmuladd32x4(v_fneg32x4(v22), v20, v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v26 = v_fadd32x4(v7, v7);
    v27 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v31 = v_fmuladd32x4(v28, v26, v_fmul32x4(v15, v29));
    v32 = v_fmuladd32x4(v_fneg32x4(v15), v30, v_fmul32x4(v27, v26));
    v33 = a4 + 16;
    v34 = *(uint128_t *)v33;
    v35 = (uint32_t)v25;
    v36 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v37 = *(uint128_t *)a4;
    v38 = (uint32_t)v23;
    v39 = (uint32_t)v24;
    v40 = a4 + 32;
    v41 = *(uint128_t *)v40;
    v42 = a4 + 64;
    v43 = *(uint128_t *)v42;
    v44 = a4 + 80;
    v45 = *(uint128_t *)v44;
    v46 = (uint32_t)v36;
    v47 = (uint32_t)v32;
    v48 = (uint32_t)v31;
    v49 = a4 + 96;
    v50 = *(uint128_t *)v49;
    *(uint128_t *)local_1b8 = v_fmuladd32x4(v41, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    *(uint128_t *)&local_1b8[16] = v_fmuladd32x4(v41, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v37)));
    *(uint128_t *)&local_1b8[32] = v_fmuladd32x4(v41, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v37)));
    *(uint128_t *)&local_1b8[64] = v_fmuladd32x4(v50, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
    *(uint128_t *)&local_1b8[80] = v_fmuladd32x4(v50, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v43, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    *(uint128_t *)&local_1b8[96] = v_fmuladd32x4(v50, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v43, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    *(uint128_t *)&local_1b8[48] = v_fsub32x4(v11, v8);
    *(uint64_u *)&local_2b8[208] = 0x8000000080000000;
    *(uint64_u *)&local_2b8[216] = 0x8000000080000000;
    v51 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_2b8[128] = v51;
    *(uint128_t *)&local_1b8[112] = v51;
    v52 = sub_140299470(v4, local_1b8, 0, local_2b8);
    if (*(uint8_t *)&local_2b8[33] == 1) {
        v52 = sub_14029a730(local_1b8, local_2b8, v4);
    }
    v53 = *(uint128_t *)&local_2b8[16];
    if ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v53) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v54 = 0;
    } else if (*(uint8_t *)&local_2b8[32] == 0) {
        v54 = 0;
    } else {
        *(uint128_t *)&local_2b8[80] = v8;
        *(uint128_t *)&local_2b8[112] = v5;
        v55 = v_fmin_x86_32x4(v_fmax_x86_32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v56 = v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v57 = v_fmul32x4(v55, v55);
        v58 = v_fmuladd32x4(v_fmul32x4(v57, v57), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56);
        v60 = rsqrtps(v59);
        v61 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_2b8[48], u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v63 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62);
        v64 = rsqrtps(v63);
        v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59);
        v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63);
        v67 = v_fmul32x4(v61, v61);
        v68 = v_fmuladd32x4(v_fmul32x4(v67, v67), v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v69 = v_select32x4(v55, v_fmuladd32x4(v_fneg32x4(v58), v65, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v65, v58));
        v70 = *(uint128_t *)&local_2b8[96];
        v71 = v_select32x4(v61, v_fmuladd32x4(v_fneg32x4(v68), v66, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v66, v68));
        v72 = v_fmul32x4(v_fadd32x4(v69, v69) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)&local_2b8[64]);
        *(uint64_u *)&local_2b8[64] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_2b8[72] = 0x7fffffff7fffffff;
        v73 = v_fsub32x4(*(uint128_t *)&local_2b8[112], *(uint128_u *)&local_2b8[80]);
        *(uint128_t *)&local_2b8[96] = v_fmuladd32x4(v_fadd32x4(v71, v71) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v70, v72);
        *(uint128_t *)&local_2b8[160] = v73;
        v74 = v_fmul32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)&local_2b8[192]);
        *(uint128_t *)&local_2b8[224] = v_fmul32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)&local_2b8[176]);
        *(uint128_t *)&local_2b8[240] = v74;
        v75 = 33;
        v76 = 0;
        for (;;) {
            if (v75 == 1) {
                return v52;
            }
            v77 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_2b8[160], *(uint128_u *)local_2b8), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v79, *(uint128_u *)&local_2b8[96]);
            v81 = rcpps(v80);
            v82 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v80, v80 ^ *(uint128_u *)&local_2b8[208]), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81)), v53);
            v54 = v_fadd32x4(v82, v76);
            v83 = movemask32x4(v_fcmp_uge32x4(v82, 0));
            if (v83 == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54)) == 0) {
                v84 = *(uint128_t *)&local_2b8[160];
                v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), u128(0x3b23d70b3b23d70b, 0x3b23d70b3b23d70b)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v87 = *(uint8_t *)&local_2b8[34];
                    v4->f0x139_8 = v87;
                    return ((uint64_t)v83 & 0xffffffffffffff00) | v87;
                }
                if ((uint8_t)v83 == 0) {
                    v88 = 0;
                } else {
                    v88 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76);
                }
                v89 = v_fmuladd32x4(v_fneg32x4(v88), v79, v53);
                if ((v_fcmp_ugt32x4(v89, u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v87 = *(uint8_t *)&local_2b8[34];
                    v4->f0x139_8 = v87;
                    return ((uint64_t)v83 & 0xffffffffffffff00) | v87;
                }
                if (*(uint8_t *)&local_2b8[34] != 1) {
                    *(uint128_t *)&local_2b8[16] = v89;
                    v52 = v83;
                    break;
                }
                *(uint64_u *)&local_1b8[128] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1b8[136] = 0x7f7fffff7f7fffff;
                v90 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v76, v88));
                v91 = v_fmul32x4(v90, *(uint128_u *)&local_2b8[128]);
                *(uint128_t *)&local_1b8[48] = v_fmuladd32x4(v_fneg32x4(v90), *(uint128_t *)&local_2b8[80], *(uint128_u *)&local_2b8[144]);
                *(uint128_t *)&local_1b8[112] = v91;
                v52 = sub_140299470(v4, local_1b8, 0, local_2b8);
                if (*(uint8_t *)&local_2b8[33] != 1) break;
                v52 = sub_14029a730(local_1b8, local_2b8, v4);
                break;
            }
            if ((v_fcmp_ugt32x4(v54, v76) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v52 = v83;
                break;
            }
            v92 = *(uint128_t *)&local_2b8[240];
            v93 = *(uint128_t *)&local_2b8[208];
            v94 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54);
            *(uint128_t *)&local_2b8[48] = v54;
            *(uint128_t *)&local_2b8[112] = v94;
            v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = rcpps(v96);
            v98 = v93 ^ v96;
            v99 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v96), v96, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v100 = rsqrtps(v99);
            v101 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v99);
            v102 = v_fmul32x4(v101, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97));
            v103 = rcpps(v102);
            v104 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v102 & *(uint128_u *)&local_2b8[64]);
            v105 = v_select32x4(v104, v_fmuladd32x4(v_fmuladd32x4(v102, v103, u128(0xbf800000bf800000, 0xbf800000bf800000)), v103, v_fneg32x4(v103)), v102);
            v106 = v_fmul32x4(v105, v105);
            v107 = v_fmul32x4(v106, v106);
            v108 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v107, v107), v105), v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v106, v105), v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v104 & ((v93 & v102) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v105)));
            v109 = v93 ^ v101;
            v110 = v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v94), v94, 0, 4, 1, 5);
            v111 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v96, v98), v_select32x4(v_fcmp_olt32x4(v109, v101), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v96, v98), v_fadd32x4(v108, v_select32x4(v_fcmp_olt32x4(v101, v109), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v108)), v110);
            v112 = v_fround_rne32x4(v_fmul32x4(v111, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v113 = v_fmuladd32x4(v112, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v111);
            v114 = v_fmul32x4(v113, v113);
            v115 = *(uint128_t *)&local_2b8[224];
            v116 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v117 = rcpps(v101);
            v118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v101, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))), v117, v117), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v112) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v116, v113), v_fmuladd32x4(v_fneg32x4(v113), v116, u128(0x8000000080000000, 0x8000000080000000))));
            v119 = (uint32_t)v118;
            v120 = v_fmuladd32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), *(uint128_u *)&local_2b8[192], v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
            v121 = v_fmul32x4(v120, v120);
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = rsqrtps(v123);
            v125 = v_select32x4(v_fcmp_oeq32x4(v101, v109), u128(0x3f80000000000000, 0x0), v_fmul32x4(v120, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124)));
            v126 = v_fadd32x4(v125, v125);
            v127 = v_shuffle32x4(v125, v125, 3, 3, 7, 7);
            v128 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
            v129 = v_shuffle32x4(v125, v125, 2, 0, 5, 7);
            v130 = v_shuffle32x4(v126, v126, 1, 2, 4, 7);
            v131 = v_shuffle32x4(v126, v126, 2, 0, 5, 7);
            v132 = v_fmuladd32x4(v129, v126, v_fmul32x4(v127, v130));
            v133 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v134 = v_fmuladd32x4(v_fneg32x4(v127), v131, v_fmul32x4(v126, v128));
            v135 = v_fmuladd32x4(v_fneg32x4(v131), v129, v_fneg32x4(v_fmuladd32x4(v128, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v136 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v137 = rcpps(v136);
            v138 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v136), v136, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v139 = rsqrtps(v138);
            v140 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v138);
            v141 = v_fmul32x4(v140, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v136, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))), v137, v137));
            v142 = rcpps(v141);
            v143 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v141 & *(uint128_u *)&local_2b8[64]);
            v144 = v_select32x4(v143, v_fmuladd32x4(v_fmuladd32x4(v141, v142, u128(0xbf800000bf800000, 0xbf800000bf800000)), v142, v_fneg32x4(v142)), v141);
            v145 = v_fmul32x4(v144, v144);
            v146 = v136 ^ v93;
            v147 = v_fmul32x4(v145, v145);
            v148 = v140 ^ v93;
            v149 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v147, v147), v144), v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v145, v144), v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v143 & ((v93 & v141) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v144)));
            v150 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v136, v146), v_select32x4(v_fcmp_olt32x4(v148, v140), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v136, v146), v_fadd32x4(v149, v_select32x4(v_fcmp_olt32x4(v140, v148), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v149)), v110);
            v151 = v_fround_rne32x4(v_fmul32x4(v150, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v152 = v_fmuladd32x4(v151, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v150);
            v153 = v_fmul32x4(v152, v152);
            v154 = v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v155 = rcpps(v140);
            v156 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v151) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v154, v152), v_fmuladd32x4(v_fneg32x4(v152), v154, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v140, v155, u128(0xbf800000bf800000, 0xbf800000bf800000))), v155, v155));
            v157 = (uint32_t)v156;
            v158 = v_fmuladd32x4(v_shuffle32x4(v156, v156, 1, 1, 5, 5), *(uint128_u *)&local_2b8[176], v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
            v159 = v_fmul32x4(v158, v158);
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v162 = rsqrtps(v161);
            v163 = *(uint128_t *)v44;
            v164 = v_select32x4(v_fcmp_oeq32x4(v140, v148), u128(0x3f80000000000000, 0x0), v_fmul32x4(v158, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162)));
            v165 = *(uint128_t *)v49;
            v166 = v_fadd32x4(v164, v164);
            v167 = v_shuffle32x4(v164, v164, 3, 3, 7, 7);
            v168 = v_shuffle32x4(v164, v164, 1, 2, 4, 7);
            v169 = v_shuffle32x4(v164, v164, 2, 0, 5, 7);
            v170 = v_shuffle32x4(v166, v166, 1, 2, 4, 7);
            v171 = v_shuffle32x4(v166, v166, 2, 0, 5, 7);
            v172 = v_fmuladd32x4(v169, v166, v_fmul32x4(v167, v170));
            v173 = *(uint128_t *)a4;
            v174 = v_fmuladd32x4(v_fneg32x4(v167), v171, v_fmul32x4(v168, v166));
            v175 = *(uint128_t *)v33;
            v176 = v_fmuladd32x4(v_fneg32x4(v171), v169, v_fneg32x4(v_fmuladd32x4(v168, v170, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v177 = (uint32_t)v135;
            v178 = (uint32_t)v134;
            v179 = (uint32_t)v132;
            v180 = *(uint128_t *)v40;
            v181 = *(uint128_t *)v42;
            v182 = (uint32_t)v176;
            v183 = (uint32_t)v174;
            *(uint128_t *)local_1b8 = v_fmuladd32x4(v180, v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_fmuladd32x4(v175, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v173)));
            *(uint128_t *)&local_1b8[16] = v_fmuladd32x4(v180, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v175, v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v173)));
            *(uint128_t *)&local_1b8[32] = v_fmuladd32x4(v180, v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v175, v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v173)));
            v184 = (uint32_t)v172;
            v185 = *(uint128_t *)&local_2b8[112];
            *(uint128_t *)&local_1b8[64] = v_fmuladd32x4(v165, v_shuffle32x4(v174, v174, 2, 2, 6, 6), v_fmuladd32x4(v163, v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_fmul32x4(v181, v_shuffle32x4(v182, v182, 0, 0, 0, 0))));
            *(uint128_t *)&local_1b8[80] = v_fmuladd32x4(v165, v_shuffle32x4(v172, v172, 2, 2, 6, 6), v_fmuladd32x4(v163, v_shuffle32x4(v176, v176, 1, 1, 5, 5), v_fmul32x4(v181, v_shuffle32x4(v183, v183, 0, 0, 0, 0))));
            v186 = v_fmuladd32x4(v_fneg32x4(v185), *(uint128_t *)&local_2b8[80], *(uint128_u *)&local_2b8[144]);
            v187 = v_fmul32x4(v185, *(uint128_u *)&local_2b8[128]);
            *(uint128_t *)&local_1b8[96] = v_fmuladd32x4(v165, v_shuffle32x4(v176, v176, 2, 2, 6, 6), v_fmuladd32x4(v163, v_shuffle32x4(v174, v174, 1, 1, 5, 5), v_fmul32x4(v181, v_shuffle32x4(v184, v184, 0, 0, 0, 0))));
            *(uint128_t *)&local_1b8[48] = v186;
            *(uint128_t *)&local_1b8[112] = v187;
            v52 = sub_140299470(v4, local_1b8, 0, local_2b8);
            if (*(uint8_t *)&local_2b8[33] == 1) {
                v52 = sub_14029a730(local_1b8, local_2b8, v4);
            }
            v53 = *(uint128_t *)&local_2b8[16];
            if ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v53) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v54 = *(uint128_t *)&local_2b8[48];
                break;
            }
            v76 = *(uint128_t *)&local_2b8[48];
            if (*(uint8_t *)&local_2b8[32] == 0) {
                v54 = v76;
                break;
            }
            v75 = v75 - 1;
        }
    }
    if (*(uint8_t *)&local_2b8[32] != 1) {
        return v52;
    }
    v188 = *(uint128_t *)&local_2b8[16];
    if ((v_fcmp_uge32x4(v188, *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v52;
    }
    v189 = *(uint128_t *)local_2b8;
    v190 = a9;
    local_e8 = v54;
    v191 = *(uint8_t *)(a1 + 105);
    local_108 = v188;
    local_f8 = v189;
    v52 = sub_1451649e0(local_1b8, &local_f8, &local_108, v4, v191, &local_e8, v190);
    return v52;
}
