#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141abab90.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140d80f20.h"
#include "unsorted/1411b26d0.h"
#include "unsorted/141371a30.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/14169e930.h"
#include "unsorted/14175a820.h"
#include "unsorted/141abb770.h"
#include "unsorted/141abb820.h"
#include "unsorted/141abba00.h"
#include "unsorted/141ac60e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"
#include "unsorted/145775bb0.h"

void sub_141abab90(struct s_141abab90_0 *a1, struct class_1466998a0 *a2)
{
    struct s_141abab90_32 *v1;
    uint32_t v2, v10, v88, v89, v118;
    void *v3, *v5, *v59, *v119;
    uint64_t v4, v12, v85, v87, v94;
    uint128_t v6, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v91,
        v92, v93, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v110, v111,
        v113, v114, v115, v116, v120, v121, v124, v125, v126, v127, v128, v129, v130, v131, v132;
    uint8_t v83, v86;
    struct s_141abab90_36 *v90;
    float v108, v109, v112, v123, v133, v134;
    struct s_141abab90_37 *v117;
    struct s_141abab90_39 *v122;
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[20];
    uint8_t local_f8[32];
    uint8_t local_d8[28];

    if ((uint8_t)sub_141abb770(a1, ((struct class_146696f80 *)(a2))) == 0) {
        sub_141abba00(a1, a2, 0); return;
    }
    v1 = (struct s_141abab90_32 *)sub_1415fd060(a1, 19, ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 144)));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xf78_64;
    v3 = (void *)a1->f0x20_64;
    v4 = (v2 >> 16) & 1 ? (uint64_t)544 : 468;
    if (*(uint8_t *)(((char *)(v3)) + 288) == 1 && *(uint8_t *)(((char *)(v3)) + 1841) == 1) {
        v5 = ((char *)(v3)) + v4;
        v6 = *(uint64_u *)(((char *)(v5)) + 12);
        v7 = v_shuffle32x4(v6, (uint128_t)*(uint32_u *)(((char *)(v5)) + 20), 1, 0, 4, 7);
        if (((uint8_t)~v2 & 0x11) == 0) {
            v8 = 0;
        } else {
            v9 = *(uint64_u *)v5;
            v8 = v_shuffle32x4(v_shuffle32x4(v9, (uint128_t)*(uint32_u *)(((char *)(v5)) + 8), 1, 0, 4, 7), v9, 0, 1, 2, 5);
        }
        if ((v2 & 0x82) == 2) {
            v8 = 0;
        }
        *(ptr_u *)local_198 = (void *)&g_14669b968;
        *(uint128_t *)&local_198[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_198[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v7, v6, 0, 1, 2, 5), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)&local_198[48] = 0;
        *(uint32_u *)&local_198[56] = 0x3f800000;
        sub_141abb820(v1, a2, 0x4d7a5337, ((uint64_t)(local_198)));
    }
    if (*(uint8_t *)(((char *)(v3)) + 628) == 1) {
        v10 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
        if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            v11 = u128(0x3f80000000000000, 0x0);
        } else {
            v12 = a2->vt->vf30(a2, v10);
            a2->vt->vf33(a2, (uint32_t)v12, local_198);
            v11 = *(uint128_t *)local_198;
        }
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 3312);
        a2->vt->vf17(a2, local_198);
        v14 = *(uint128_t *)local_198;
        v15 = *(uint128_t *)&local_198[16];
        v16 = *(uint128_t *)&local_198[32];
        v17 = *(uint32_u *)local_198;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = *(uint32_u *)&local_198[20];
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = *(uint32_u *)&local_198[40];
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        local_158 = v11;
        v23 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
        v25 = v_fadd32x4(v24, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
        v26 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v23, v24), v25, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = rsqrtps(v26);
        v28 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
        v29 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
        v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 4);
        v31 = v_fadd32x4(v28, v30);
        v32 = v_fsub32x4(v28, v30);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v34 = v_shuffle32x4(v31, v32, 1, 0, 4, 6);
        v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
        v36 = (uint32_t)v33;
        v37 = (uint32_t)v_fcmp_olt32x4(0, v25);
        v38 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v18, v22) & v_fcmp_olt32x4(v20, v22), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v34, v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v18, v20), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v26, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v34, 0, 2, 4, 6), v26, 4, 1, 2, 3)))));
        v39 = (uint32_t)v38;
        v40 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v41 = v_shuffle32x4(v40, v13, 0, 5, 2, 7);
        v42 = v_shuffle32x4(v40, v13, 4, 1, 2, 7);
        local_148 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6)), v_shuffle32x4(v42, v42, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_shuffle64x2(v13, v40, 1, 2), v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v13, v_shuffle32x4(v38, v38, 3, 3, 7, 7)))))));
        sub_14175a820(local_198, ((struct s_14007c4d0_32 *)(&local_148)), &local_158);
        v43 = *(uint128_t *)local_198;
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = *(uint32_u *)&local_198[12];
        v49 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v51 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50);
        v52 = rsqrtps(v51);
        v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51);
        v54 = v_fmul32x4(v49, v49);
        v55 = v_fmuladd32x4(v_fmul32x4(v54, v54), v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v56 = v_select32x4(v49, v_fmuladd32x4(v_fneg32x4(v55), v53, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v55, v53));
        v57 = v_fadd32x4(v56, v56);
        v58 = v_fcmp_olt32x4(v57, 0);
        v59 = ((char *)(v3)) + v4;
        v60 = v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43), v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v57, v_select32x4(v58, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v58, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v57));
        v61 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), (uint128_t)*(uint64_u *)(((char *)(v59)) + 40));
        v62 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), (uint128_t)*(uint64_u *)(((char *)(v59)) + 24));
        v63 = (uint32_t)v61;
        v64 = (uint32_t)v62;
        v65 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 3, 3)) - as_f32((uint32_t)v62));
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        v67 = rcpps(v66);
        v68 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), (uint128_t)*(uint64_u *)(((char *)(v59)) + 32));
        v69 = (uint32_t)v68;
        v70 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v68, v68, 1, 1, 3, 3)) - as_f32((uint32_t)v68));
        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        v72 = rcpps(v71);
        ((struct class_146696f80 *)(a2))->sub_1415ffc50(&local_128, ((uint64_t)(&local_158)));
        v73 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v61, v61, 1, 1, 3, 3)) - as_f32((uint32_t)v61));
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = rcpps(v74);
        v76 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v75, v_fneg32x4(v75)), v_fsub32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), local_128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v67, v66, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v_fsub32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v72, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v_fsub32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))));
        v77 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), (uint128_t)*(uint64_u *)(((char *)(v59)) + 48));
        v78 = (uint32_t)v77;
        ((struct class_146696f80 *)(a2))->sub_145776270(&local_138, __noarg);
        v79 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v77, v77, 1, 1, 3, 3)) - as_f32((uint32_t)v77));
        v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        v81 = rcpps(v80);
        v82 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v81, v80, u128(0xbf800000bf800000, 0xbf800000bf800000)), v81, v_fneg32x4(v81)), v_fsub32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), local_138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v76));
    } else {
        v82 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    if (*(uint8_t *)(((char *)(v3)) + 629) == 1) {
        v83 = a1->f0x60_8;
        if (v83 > 1) {
            sub_141ac60e0(a2, local_198);
            v84 = *(uint128_t *)local_198;
        } else {
            v85 = (uint64_t)v83 ^ 1;
            v86 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) - v85 + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_d8))->ctor_2(a2, v86, 1 - (uint32_t)v85);
            *(ptr_u *)local_d8 = (void *)&g_14669b0e0;
            v87 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_d8[8] + 0x3b30) + 8))));
            v88 = *(uint32_u *)(v87 + ((int64_t)*(int32_u *)&local_d8[24] << 2) + 76);
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_d8[8])), v88, ((struct s_14031f560_33 *)(local_110)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_110)), *(uint64_u *)&local_110[8], ((struct s_14029a420_1 *)(local_198)));
            v89 = *(uint32_u *)&local_110[16];
            v90 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_110));
            v91 = *(uint128_t *)&local_198[48];
            if (v89 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v90->f0x8_64)))) {
                v92 = u128(0x3f80000000000000, 0x0);
                v93 = 0;
            } else {
                v94 = VCALL(v90, 30)(v90, v89);
                VCALL(v90, 33)(v90, (uint32_t)v94, local_f8);
                v92 = *(uint128_t *)local_f8;
                v93 = *(uint128_t *)&local_f8[16];
            }
            v95 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
            v96 = v_fneg32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7));
            v97 = v_fmuladd32x4(v96, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v95, v_shuffle32x4(v91, v91, 2, 0, 5, 7)));
            v98 = v_fadd32x4(v97, v97);
            v84 = v_fadd32x4(v_fmuladd32x4(v98, v_shuffle32x4(v92, v92, 3, 3, 7, 7), v_fadd32x4(v93, v91)), v_fmuladd32x4(v96, v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v95)));
        }
        v99 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 3824), v84);
        a2->vt->vf17(a2, local_198);
        v100 = (uint32_t)v99;
        v101 = v_fmuladd32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), *(uint128_u *)&local_198[16], v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)local_198)));
        v102 = v_fmul32x4(v101, v101);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = (uint32_t)v103;
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        v106 = rsqrtps(v105);
        a2->vt->vf17(a2, local_198, v106, u128(0x80000000800000, 0x80000000800000));
        v107 = *(uint128_u *)&local_198[16];
        v108 = as_f32((uint32_t)sub_14169f780(a1->f0x1074_32, f32_min_x86(as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v103))) * (1.0f + as_f32((uint32_t)v_shuffle32x4(v107, v107, 3, 3, 3, 3))), 2.0f), -10.0f, a1->f0x40_32));
        a1->f0x1074_f32 = v108;
        if ((a1->f0xf7a_8 & 0x10) != 0) {
            v109 = 2.0f;
        } else {
            v109 = 1.0f;
        }
        v110 = rcpps(u128(0x3e19999a3e19999a, 0x3e19999a3e19999a));
        v111 = (uint128_t)as_u32(f32_fma(v109, v108, -0.15f));
        v82 = v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v110), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), u128(0x3f8000003f800000, 0x3f8000003f800000)), v110, v110)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), v82);
    }
    if (*(uint8_t *)(((char *)(v3)) + 630) == 1 && a1->f0x60_8 <= 1) {
        if ((uint8_t)sub_141570710(a1->f0x1050_32, a1->f0x1088_32) == 0) {
            v112 = a1->f0x48_f32;
            v113 = (uint128_t)as_u32(1.0f - f32_min_x86(f32_max_x86(f32_fma(v112 - as_f32((uint32_t)sub_141570690(a1)), 5.0f, -0.25f), 0.0f), 1.0f));
            v82 = v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v82);
        }
    }
    v114 = (uint128_t)as_u32(a1->f0x104c_f32 * 5.0f);
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        v115 = a1->f0x101c_32;
        v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
    } else {
        v117 = (struct s_141abab90_37 *)a1->f0xf40_64;
        v118 = v117->f0x78c_32;
        v119 = ((char *)((void *)v117)) + 560;
        if (a1->f0x60_8 > 1) {
            v120 = *(uint32_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v119)), v118 + 1) + 196);
            v116 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
        } else {
            v121 = *(uint32_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v119)), v118) + 196);
            v116 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
            v122 = (struct s_141abab90_39 *)sub_1415707a0(((struct s_140a584c0_0 *)(v119)), v118 + 1);
            if (v122 != NULL) {
                v123 = v122->f0xc4_f32;
                v124 = (uint32_t)sub_141570640(a1);
                v125 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v126 = v_fround_rdn32x4(v125);
                v127 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v126, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v125, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                v128 = v_fmul32x4(v127, v127);
                v129 = v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v130 = (uint128_t)as_u32(v123 - as_f32((uint32_t)v116));
                v116 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v126) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v127), v129, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v129, v127)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v130, v130, 0, 0, 0, 0), v116);
            }
        }
    }
    v131 = v_fmul32x4(v116, v_fmuladd32x4(v_fmin_x86_32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v82, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (*(uint8_t *)(((char *)(v3)) + 631) == 1) {
        v132 = v1->f0x34_32;
        v131 = v_fmin_x86_32x4(v131, v_shuffle32x4(v132, v132, 0, 0, 0, 0));
    }
    v133 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v131), 0.0f), 1.0f);
    v1->f0x34_f32 = v133;
    v134 = v1->f0x20_f32;
    if (v134 == 0.0f) {
        v1->f0x30_f32 = v133;
    }
    return;
}
