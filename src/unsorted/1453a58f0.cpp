#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a58f0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002d460.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14005c700.h"
#include "unsorted/14016be90.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14072e530.h"
#include "unsorted/14072e590.h"
#include "unsorted/14072e970.h"
#include "unsorted/14072f060.h"
#include "unsorted/14072f080.h"
#include "unsorted/14072f0e0.h"
#include "unsorted/14072f150.h"
#include "unsorted/14072f1c0.h"
#include "unsorted/14072f210.h"
#include "unsorted/14072f2b0.h"
#include "unsorted/14072f460.h"
#include "unsorted/14072f500.h"
#include "unsorted/14072f5a0.h"
#include "unsorted/140b21bb0.h"
#include "unsorted/1421109a0.h"
#include "unsorted/144da0e70.h"
#include "unsorted/144daa460.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144f9e650.h"
#include "unsorted/144f9e6d0.h"
#include "unsorted/1450f83a0.h"
#include "unsorted/145145d00.h"
#include "unsorted/1451cf5c0.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/1453d8fd0.h"
#include "unsorted/145647140.h"

void sub_1453a58f0(struct s_1453a58f0_0 *a1, struct s_144da0e70_0 *a2)
{
    uint64_t v1;

    a1->f0x5fb_8 = a1->f0x5fb_8 & 0xbf;
    if ((uint8_t)sub_144ee2e60(((void *)(a1->f0x40_64)), 14) != 0) {
        sub_1453a59e0(((struct s_145147150_0 *)(a1)));
        VCALL(a1, 29)(a1); return;
    }
    if ((a1->f0xa9e_8 & 1) != 0) {
        sub_1453a5be0(a1, a2);
        sub_14072e590(a1, a2);
        sub_14072e970(((struct class_1467236a0 *)(a1->f0x6f8_64)), a2, ((char *)((void *)a1)) + 2192, a1->f0xa96_8);
    }
    sub_1453a59e0(((struct s_145147150_0 *)(a1)));
    v1 = *(uint64_u *)(a1->f0x0_64 + 232);
    if (v1 != (uint64_t)class_146727850__vf29) {
        ((fn_t)v1)(a1); return;
    }
    class_146727850__vf29((struct class_146727850 *)a1); return;
}

void class_146727850__vf29(struct class_146727850 *self)
{
    sub_1450f8430(self, 0, 0);
    sub_1450f83a0(self, 0, 0); return;
}

float sub_1453a59e0(struct s_1453a59e0_0 *a1)
{
    struct s_1453a59e0_32 *v1;
    uint32_t v2;
    struct s_1453a59e0_33 *v3, *v4;
    uint8_t local_28[12];

    v1 = (struct s_1453a59e0_32 *)a1->f0x6c8_64;
    if (v1 == NULL) {
        v2 = a1->f0x708_32;
        a1->f0x774_32 = v2;
        return as_f32(v2);
    }
    if ((uint8_t)sub_1453a5a60(a1) == 0) {
        v2 = a1->f0x708_32;
        a1->f0x774_32 = v2;
        return as_f32(v2);
    }
    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[8] = 0x10009;
    if ((v1->f0x17_8 & 2) != 0) {
        v3 = (struct s_1453a59e0_33 *)v1->f0x30_64;
        while (v3 != NULL) {
            v4 = (struct s_1453a59e0_33 *)v3->f0x10_64;
            VCALL(v3, 2)(v3, local_28);
            v3 = v4;
        }
    }
    a1->f0xa9d_8 = a1->f0xa9d_8 | 0x40;
    v2 = a1->f0x708_32;
    a1->f0x774_32 = v2;
    return as_f32(v2);
}

int8_t sub_1453a5a60(struct s_1453a5a60_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = 1;
    if ((a1->f0x5fc_8 & 0x40) == 0) {
        return v1;
    }
    v2 = a1->f0xa9d_8;
    if ((v2 & 0x40) != 0) {
        return v1;
    }
    if ((v2 & 0x20) == 0) {
        return 0;
    }
    if (a1->f0x7d8_f32 >= 1.0f) {
        return v1;
    }
    if (a1->f0x700_32 != 0) {
        return 0;
    }
    v3 = a1->f0x380_32;
    if (((v3 == 2 || v3 == 4) && (a1->f0x5fa_8 & 2) != 0) || a1->f0xa58_32 != 0) {
        if ((a1->f0x5fe_8 & 4) != 0) {
            return v1;
        }
    }
    return 0;
}

void class_146724f30::vf2(struct s_140014c20_0 *a2)
{
    void *v1;

    if ((a2->f0x8_32 & 0xfffffffe) != 0x1000000) {
        return;
    }
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14072e530(v1);
    }
    sub_144ea36a0(((struct class_146675d60 *)(this))); return;
}

void class_1466793a0::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    struct s_1453a5b10_32 *v3;
    uint64_t v4;

    v1 = a2->f0x8_32;
    if (v1 != 0x10005) {
        v2 = v1;
    } else {
        v3 = (struct s_1453a5b10_32 *)this->f0x8_64;
        ((fn_t)this->f0x30_64)(v3->f0x28_64, v3, this->f0x40_32, this->f0x38_64);
        v2 = a2->f0x8_32;
    }
    if (v2 > 16777215) {
        if (v2 == 16777216 || v2 == 16777218) {
            sub_144ea36a0(((struct class_146675d60 *)(this))); return;
        }
    } else {
        if (v2 != 851994 && v2 != 786458) {
            return;
        }
        v4 = this->f0x30_64;
        if (v4 == (uint64_t)sub_1453a5bc0 || v4 == (uint64_t)sub_144f9e650 || v4 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v4)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x40_32, this->f0x38_64); return;
        }
    }
    return;
}

void sub_1453a5bc0(struct s_1453a5bc0_0 *a1, struct s_1453a5bc0_1 *a2, uint32_t a3)
{
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, *(uint32_u *)(a2->f0x40_64 + 408)); return;
}

void sub_1453a5be0(struct s_1453a5be0_0 *a1, struct s_1453a5be0_1 *a2)
{
    uint64_t v1, v7, v9, v10, v70, v73, v74, v75, v77, v80, v83, v85, v87, v133, v136, v138, v140, v186,
        v188, v189, v235, v237, v283;
    struct s_1453a5be0_32 *v2;
    struct s_1453a5be0_33 *v3;
    void *v4;
    struct s_1453a5be0_34 *v5;
    uint8_t v6, v8, v71, v76, v78, v81, v84, v88, v134, v137, v141, v187, v190, v236, v238, v284;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v86,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v139, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v241, v242, v243,
        v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259,
        v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275,
        v276, v277, v278, v279, v280, v281, v282;
    int32_t v24, v25;
    struct s_14072f080_0 *v26, *v79, *v82, *v89, *v135, *v142, *v191, *v239;
    struct s_1453a5be0_36 *v27;
    struct s_1453a5be0_37 *v72;
    struct s_1453a5be0_38 *v90;
    struct s_1453a5be0_39 *v143;
    struct s_1453a5be0_40 *v192;
    struct s_1453a5be0_42 *v240;
    uint8_t local_40c8[48];
    uint8_t local_4098[16];
    uint8_t local_4088[32];
    uint128_t local_4068;
    uint128_t local_4058;
    uint128_t local_4048;
    uint128_t local_4038;
    uint128_t local_4028;
    uint128_t local_4018;
    uint128_t local_4008;
    uint128_t local_3ff8;
    uint128_t local_3fe8;
    uint128_t local_3fd8;
    uint128_t local_3fc8;
    uint8_t local_3fb8[32];
    uint8_t local_3f98[32];
    uint8_t local_3f78[872];
    uint8_t local_3c08[32];
    uint8_t local_3be8[2284];
    uint8_t local_32f8[12804];

    __chkstk();
    v1 = a1->f0x6f8_64;
    *(uint64_u *)&local_40c8[40] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1453a5be0_32 *)a1->f0x8_64;
    v3 = (struct s_1453a5be0_33 *)sub_1453d8fb0(v2, 0);
    v4 = (void *)v2->f0x8_64;
    *(uint64_u *)&local_4088[16] = v3->f0x10_16;
    v5 = (struct s_1453a5be0_34 *)sub_1453d8fd0(v4);
    v6 = a1->f0xa97_8;
    v7 = v5->f0x10_16;
    v8 = a1->f0xa9d_8;
    *(uint64_u *)&local_4088[24] = a1->f0xa96_8;
    if (v6 >= 2) {
        v9 = 0;
        v10 = 1;
        do {
            sub_144daa460(a2, &local_4068, *(uint16_u *)(((char *)((void *)a1)) + v9 + 2194));
            sub_1453a7450(((void *)(a1->f0x6f8_64)), local_4098, (uint32_t)v10);
            v11 = local_4068;
            v12 = *(uint32_u *)&local_4098[12];
            v13 = *(uint32_u *)local_4098;
            v14 = *(uint32_u *)&local_4098[4];
            v15 = *(uint32_u *)&local_4098[8];
            v10 = v10 + 1;
            v16 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = v_shuffle32x4(v16, v11, 0, 5, 2, 7);
            v18 = v_shuffle32x4(v16, v11, 4, 1, 2, 7);
            v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v11, v16, 1, 2), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11))))));
            v20 = v_fmul32x4(v19, v19);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            *(uint128_t *)(local_40c8 + (v9 << 3) + 352) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
            v9 = v9 + 2;
        } while (v10 < a1->f0xa97_8);
    }
    *(ptr_u *)&local_3f78[864] = a1;
    *(uint64_u *)local_3c08 = 0;
    sub_144e2aaa0(local_3c08, ((struct s_14019c3e0_33 *)(a2->f0x0_64)), 1);
    *(uint64_u *)&local_3c08[24] = a2->f0x18_64;
    *(uint128_u *)&local_3c08[8] = *(uint128_u *)(((char *)((void *)a2)) + 8);
    v24 = a2->f0x908_32;
    *(uint32_u *)&local_3be8[2280] = v24;
    if (v24 != 0) {
        memcpy(local_3be8, ((char *)((void *)a2)) + 32, (int64_t)v24 << 1);
    }
    v25 = a2->f0x3b10_32;
    *(uint32_u *)&local_32f8[12800] = v25;
    if (v25 != 0) {
        memcpy(local_32f8, ((char *)((void *)a2)) + 2320, (int64_t)v25 << 5);
    }
    if (*(uint32_u *)(*(uint64_u *)&local_40c8[40] + 1460) == 2) {
        sub_144db6f00(a2, &local_3fc8, a1->f0x890_16);
        v26 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        sub_14072e850(v26, &local_3fd8, 0);
        v27 = ((struct s_1453a5be0_36 *)(*(ptr_u *)&local_3f78[864]));
        local_3fc8 = v_fsub32x4(local_3fc8, local_3fd8);
        sub_144db6f30(((struct class_146696f80 *)(local_3c08)), &local_3fe8, a1->f0x890_16);
        sub_14072f060(((void *)(v27->f0x6f8_64)), local_4088, 0);
        v28 = local_3fe8;
        v29 = *(uint32_u *)&local_4088[12];
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = *(uint32_u *)local_4088;
        v32 = *(uint32_u *)&local_4088[4];
        v33 = *(uint32_u *)&local_4088[8];
        v34 = *(uint128_t *)local_4088;
        v35 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_shuffle32x4(v35, v28, 0, 5, 2, 7);
        v37 = v_shuffle32x4(v35, v28, 4, 1, 2, 7);
        v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v_shuffle32x4(v37, v37, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle64x2(v28, v35, 1, 2), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v30, v28))))));
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
        v44 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45);
        v47 = rsqrtps(v46);
        v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
        v49 = v_fmul32x4(v44, v44);
        v50 = v_fmuladd32x4(v_fmul32x4(v49, v49), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v51 = v_select32x4(v44, v_fmuladd32x4(v_fneg32x4(v50), v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v48, v50));
        v52 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v53 = v_fadd32x4(v51, v51);
        v54 = v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7));
        v55 = v_fmuladd32x4(v54, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v52));
        v56 = v_fadd32x4(v55, v55);
        v57 = v_fcmp_olt32x4(v53, 0);
        v58 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v53, v_select32x4(v57, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v57, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v53);
        v59 = v_fmul32x4(v58, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v60 = (v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v61 = v_ftosi_rtz32x4(v_fadd32x4(v59, v60));
        v62 = v_sitof32x4(v61);
        v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v58, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v64 = v_fmul32x4(v63, v63);
        v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v66 = v61 & u128(0x100000001, 0x100000001);
        v67 = v_fmuladd32x4(v_fmul32x4(v63, v64), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
        v68 = v_select32x4(v_eq32x4(v66, 0), v67, v65);
        v69 = v_select32x4(v_sub32x4(0, v66), v67, v65);
        local_3fe8 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v54, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v52)), v_fmuladd32x4(v56, v30, v43))), v_select32x4(v_eq32x4(v_sub32x4(v61, v_eq32x4(v60, v60)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v70 = sub_14072f210(v26, &local_3fe8, &local_3fc8);
        v71 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v71 & 0xfd) | (uint8_t)((uint8_t)v70 == 0 ? (uint32_t)(v71 & 2) : 2);
    }
    v72 = ((struct s_1453a5be0_37 *)(*(ptr_u *)&local_40c8[40]));
    v73 = *(uint64_u *)&local_4088[16];
    v74 = v73 + 2;
    if (v72->f0x5a0_32 == 2) {
        v75 = sub_14072f460(((struct class_1467236a0 *)(a1->f0x6f8_64)), local_3f78 + ((uint32_t)((v8 & 2) >> 1) << 4) + 16, v73);
        v76 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v76 & 0xfd) | (uint8_t)((uint8_t)v75 == 0 ? (uint32_t)(v76 & 2) : 2);
    }
    if (v72->f0x5a4_32 == 2) {
        v77 = sub_14072f500(((struct class_1467236a0 *)(a1->f0x6f8_64)), local_40c8 + ((uint32_t)v74 << 4) + 336, v7);
        v78 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v78 & 0xfd) | (uint8_t)((uint8_t)v77 != 0 ? 2 : (uint32_t)(v78 & 2));
        v79 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        local_3ff8 = *(uint128_t *)(local_40c8 + ((uint32_t)(v74 + v7) << 4) + 336);
        v80 = sub_14072f1c0(v79, &local_3ff8);
        v81 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v81 & 0xfd) | (uint8_t)((uint8_t)v80 != 0 ? 2 : (uint32_t)(v81 & 2));
    }
    if ((a1->f0xa9d_8 & 8) == 0 && v72->f0x5c0_32 == 2) {
        v82 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        local_4008 = *(uint128_t *)(local_40c8 + ((uint32_t)(v74 + v7 + 2) << 4) + 336);
        v83 = sub_14072f0e0(v82, 0, &local_4008);
        v84 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v84 & 0xfd) | (uint8_t)((uint8_t)v83 == 0 ? (uint32_t)(v84 & 2) : 2);
    }
    if (v72->f0x5a8_32 == 2) {
        v85 = v74 + v7;
        v86 = *(uint128_t *)(local_40c8 + ((uint32_t)(v85 + 6) << 4) + 336);
        *(uint128_t *)local_3f98 = *(uint128_t *)(local_40c8 + ((uint32_t)(v85 + 3) << 4) + 336);
        *(uint128_t *)&local_3f98[16] = v86;
        v87 = sub_14072f5a0(((void *)(a1->f0x6f8_64)), 0, local_3f98);
        v88 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v88 & 0xfd) | (uint8_t)((uint8_t)v87 != 0 ? 2 : (uint32_t)(v88 & 2));
        v89 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        v90 = ((struct s_1453a5be0_36 *)(*(ptr_u *)&local_3f78[864]));
        sub_144db6f30(((struct class_146696f80 *)(local_3c08)), &local_4018, *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)(v85 + 7) << 1) + 2192));
        sub_14072f060(((void *)(v90->f0x6f8_64)), local_4088, 3);
        v91 = local_4018;
        v92 = *(uint32_u *)&local_4088[12];
        v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
        v94 = *(uint32_u *)local_4088;
        v95 = *(uint32_u *)&local_4088[4];
        v96 = *(uint32_u *)&local_4088[8];
        v97 = *(uint128_t *)local_4088;
        v72 = ((struct s_1453a5be0_37 *)(*(ptr_u *)&local_40c8[40]));
        v98 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
        v99 = v_shuffle32x4(v98, v91, 0, 5, 2, 7);
        v100 = v_shuffle32x4(v98, v91, 4, 1, 2, 7);
        v101 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0)), v_shuffle32x4(v100, v100, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle64x2(v91, v98, 1, 2), v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v93, v91))))));
        v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v106 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v101);
        v107 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v101, v101, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v108 = v107 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v109 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v108);
        v110 = rsqrtps(v109);
        v111 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v109) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v109);
        v112 = v_fmul32x4(v107, v107);
        v113 = v_fmuladd32x4(v_fmul32x4(v112, v112), v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v114 = v_select32x4(v107, v_fmuladd32x4(v_fneg32x4(v113), v111, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v111, v113));
        v115 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
        v116 = v_fadd32x4(v114, v114);
        v117 = v_fneg32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7));
        v118 = v_fmuladd32x4(v117, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v115));
        v119 = v_fadd32x4(v118, v118);
        v120 = v_fcmp_olt32x4(v116, 0);
        v121 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v116, v_select32x4(v120, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v120, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v116);
        v122 = v_fmul32x4(v121, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v123 = (v122 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v124 = v_ftosi_rtz32x4(v_fadd32x4(v122, v123));
        v125 = v_sitof32x4(v124);
        v126 = v_fmuladd32x4(v125, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v125, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v121, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v127 = v_fmul32x4(v126, v126);
        v128 = v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v129 = v124 & u128(0x100000001, 0x100000001);
        v130 = v_fmuladd32x4(v_fmul32x4(v126, v127), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v126);
        v131 = v_select32x4(v_eq32x4(v129, 0), v130, v128);
        v132 = v_select32x4(v_sub32x4(0, v129), v130, v128);
        local_4018 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v124 & u128(0x200000002, 0x200000002), 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v117, v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7), v115)), v_fmuladd32x4(v119, v93, v106))), v_select32x4(v_eq32x4(v_sub32x4(v124, v_eq32x4(v123, v123)) & u128(0x200000002, 0x200000002), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v133 = sub_14072f150(v89, 0, &local_4018);
        v134 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v134 & 0xfd) | (uint8_t)((uint8_t)v133 != 0 ? 2 : (uint32_t)(v134 & 2));
    }
    if ((a1->f0xa9d_8 & 8) == 0 && v72->f0x5c4_32 == 2) {
        v135 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        local_4028 = *(uint128_t *)(local_40c8 + ((uint32_t)(v74 + v7 + 4) << 4) + 336);
        v136 = sub_14072f0e0(v135, 1, &local_4028);
        v137 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v137 & 0xfd) | (uint8_t)((uint8_t)v136 == 0 ? (uint32_t)(v137 & 2) : 2);
    }
    if (v72->f0x5ac_32 == 2) {
        v138 = v74 + v7;
        v139 = *(uint128_t *)(local_40c8 + ((uint32_t)(v138 + 8) << 4) + 336);
        *(uint128_t *)local_3fb8 = *(uint128_t *)(local_40c8 + ((uint32_t)(v138 + 5) << 4) + 336);
        *(uint128_t *)&local_3fb8[16] = v139;
        v140 = sub_14072f5a0(((void *)(a1->f0x6f8_64)), 1, local_3fb8);
        v141 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v141 & 0xfd) | (uint8_t)((uint8_t)v140 != 0 ? 2 : (uint32_t)(v141 & 2));
        v142 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        v143 = ((struct s_1453a5be0_36 *)(*(ptr_u *)&local_3f78[864]));
        sub_144db6f30(((struct class_146696f80 *)(local_3c08)), &local_4038, *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)(v138 + 9) << 1) + 2192));
        sub_14072f060(((void *)(v143->f0x6f8_64)), local_4088, 4);
        v144 = local_4038;
        v145 = *(uint32_u *)&local_4088[12];
        v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
        v147 = *(uint32_u *)local_4088;
        v148 = *(uint32_u *)&local_4088[4];
        v149 = *(uint32_u *)&local_4088[8];
        v150 = *(uint128_t *)local_4088;
        v151 = v144 ^ u128(0x8000000080000000, 0x8000000080000000);
        v152 = v_shuffle32x4(v151, v144, 0, 5, 2, 7);
        v153 = v_shuffle32x4(v151, v144, 4, 1, 2, 7);
        v154 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0)), v_shuffle32x4(v153, v153, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_shuffle64x2(v144, v151, 1, 2), v_fmuladd32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_shuffle32x4(v152, v152, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v146, v144))))));
        v155 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
        v158 = rsqrtps(v157);
        v159 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v157) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v154);
        v160 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v154, v154, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v161 = v160 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v162 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v161);
        v163 = rsqrtps(v162);
        v164 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v162) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v162);
        v165 = v_fmul32x4(v160, v160);
        v166 = v_fmuladd32x4(v_fmul32x4(v165, v165), v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v167 = v_select32x4(v160, v_fmuladd32x4(v_fneg32x4(v166), v164, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v164, v166));
        v168 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
        v169 = v_fadd32x4(v167, v167);
        v170 = v_fneg32x4(v_shuffle32x4(v150, v150, 2, 0, 5, 7));
        v171 = v_fmuladd32x4(v170, v_shuffle32x4(v159, v159, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v159, v159, 2, 0, 5, 7), v168));
        v172 = v_fadd32x4(v171, v171);
        v173 = v_fcmp_olt32x4(v169, 0);
        v174 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v169, v_select32x4(v173, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v173, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v169);
        v175 = v_fmul32x4(v174, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v176 = (v175 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v177 = v_ftosi_rtz32x4(v_fadd32x4(v175, v176));
        v178 = v_sitof32x4(v177);
        v179 = v_fmuladd32x4(v178, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v178, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v174, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v180 = v_fmul32x4(v179, v179);
        v181 = v_fmuladd32x4(v180, v_fmuladd32x4(v180, v_fmuladd32x4(v180, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v182 = v177 & u128(0x100000001, 0x100000001);
        v183 = v_fmuladd32x4(v_fmul32x4(v179, v180), v_fmuladd32x4(v180, v_fmuladd32x4(v180, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v179);
        v184 = v_select32x4(v_eq32x4(v182, 0), v183, v181);
        v185 = v_select32x4(v_sub32x4(0, v182), v183, v181);
        local_4038 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v177 & u128(0x200000002, 0x200000002), 0), v184, v184 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v170, v_shuffle32x4(v172, v172, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v172, v172, 2, 0, 5, 7), v168)), v_fmuladd32x4(v172, v146, v159))), v_select32x4(v_eq32x4(v_sub32x4(v177, v_eq32x4(v176, v176)) & u128(0x200000002, 0x200000002), 0), v185, v185 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v186 = sub_14072f150(v142, 1, &local_4038);
        v187 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v187 & 0xfd) | (uint8_t)((uint8_t)v186 != 0 ? 2 : (uint32_t)(v187 & 2));
    }
    v188 = *(uint64_u *)&local_4088[24];
    if (v72->f0x5b8_32 == 2) {
        v189 = sub_14072f2b0(((void *)(a1->f0x6f8_64)), 0, local_40c8 + ((uint32_t)v188 << 4) + 336);
        v190 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v190 & 0xfd) | (uint8_t)((uint8_t)v189 != 0 ? 2 : (uint32_t)(v190 & 2));
        v191 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        v192 = ((struct s_1453a5be0_36 *)(*(ptr_u *)&local_3f78[864]));
        sub_144db6f30(((struct class_146696f80 *)(local_3c08)), &local_4048, *(uint16_u *)(((char *)((void *)a1)) + (v188 << 1) + 2196));
        sub_14072f060(((void *)(v192->f0x6f8_64)), local_4088, 1);
        v193 = local_4048;
        v194 = *(uint32_u *)&local_4088[12];
        v195 = v_shuffle32x4(v194, v194, 0, 0, 0, 0);
        v196 = *(uint32_u *)local_4088;
        v197 = *(uint32_u *)&local_4088[4];
        v198 = *(uint32_u *)&local_4088[8];
        v199 = *(uint128_t *)local_4088;
        v200 = v193 ^ u128(0x8000000080000000, 0x8000000080000000);
        v201 = v_shuffle32x4(v200, v193, 0, 5, 2, 7);
        v202 = v_shuffle32x4(v200, v193, 4, 1, 2, 7);
        v203 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0)), v_shuffle32x4(v202, v202, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_shuffle64x2(v193, v200, 1, 2), v_fmuladd32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_shuffle32x4(v201, v201, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v195, v193))))));
        v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
        v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
        v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
        v207 = rsqrtps(v206);
        v208 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v206) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), v203);
        v209 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v203, v203, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v210 = v209 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v211 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v210);
        v212 = rsqrtps(v211);
        v213 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v211) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v212, v212), v211), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212), v211);
        v214 = v_fmul32x4(v209, v209);
        v215 = v_fmuladd32x4(v_fmul32x4(v214, v214), v_fmuladd32x4(v210, v_fmuladd32x4(v210, v_fmuladd32x4(v210, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v210, v_fmuladd32x4(v210, v_fmuladd32x4(v210, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v216 = v_select32x4(v209, v_fmuladd32x4(v_fneg32x4(v215), v213, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v213, v215));
        v217 = v_shuffle32x4(v199, v199, 1, 2, 4, 7);
        v218 = v_fadd32x4(v216, v216);
        v219 = v_fneg32x4(v_shuffle32x4(v199, v199, 2, 0, 5, 7));
        v220 = v_fmuladd32x4(v219, v_shuffle32x4(v208, v208, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v208, v208, 2, 0, 5, 7), v217));
        v221 = v_fadd32x4(v220, v220);
        v222 = v_fcmp_olt32x4(v218, 0);
        v223 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v218, v_select32x4(v222, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v222, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v218);
        v224 = v_fmul32x4(v223, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v225 = (v224 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v226 = v_ftosi_rtz32x4(v_fadd32x4(v224, v225));
        v227 = v_sitof32x4(v226);
        v228 = v_fmuladd32x4(v227, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v227, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v223, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v229 = v_fmul32x4(v228, v228);
        v230 = v_fmuladd32x4(v229, v_fmuladd32x4(v229, v_fmuladd32x4(v229, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v231 = v226 & u128(0x100000001, 0x100000001);
        v232 = v_fmuladd32x4(v_fmul32x4(v228, v229), v_fmuladd32x4(v229, v_fmuladd32x4(v229, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v228);
        v233 = v_select32x4(v_eq32x4(v231, 0), v232, v230);
        v234 = v_select32x4(v_sub32x4(0, v231), v232, v230);
        local_4048 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v226 & u128(0x200000002, 0x200000002), 0), v233, v233 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v219, v_shuffle32x4(v221, v221, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v221, v221, 2, 0, 5, 7), v217)), v_fmuladd32x4(v221, v195, v208))), v_select32x4(v_eq32x4(v_sub32x4(v226, v_eq32x4(v225, v225)) & u128(0x200000002, 0x200000002), 0), v234, v234 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v235 = sub_14072f080(v191, 0, &local_4048);
        v236 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v236 & 0xfd) | (uint8_t)((uint8_t)v235 != 0 ? 2 : (uint32_t)(v236 & 2));
    }
    if (*(uint32_u *)(*(uint64_u *)&local_40c8[40] + 1468) == 2) {
        v237 = sub_14072f2b0(((void *)(a1->f0x6f8_64)), 1, local_40c8 + ((uint32_t)(v188 + 5) << 4) + 336);
        v238 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v238 & 0xfd) | (uint8_t)((uint8_t)v237 != 0 ? 2 : (uint32_t)(v238 & 2));
        v239 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        v240 = ((struct s_1453a5be0_36 *)(*(ptr_u *)&local_3f78[864]));
        sub_144db6f30(((struct class_146696f80 *)(local_3c08)), &local_4058, *(uint16_u *)(((char *)((void *)a1)) + (v188 << 1) + 2206));
        sub_14072f060(((void *)(v240->f0x6f8_64)), local_4088, 2);
        v241 = local_4058;
        v242 = *(uint32_u *)&local_4088[12];
        v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
        v244 = *(uint32_u *)local_4088;
        v245 = *(uint32_u *)&local_4088[4];
        v246 = *(uint32_u *)&local_4088[8];
        v247 = *(uint128_t *)local_4088;
        v248 = v241 ^ u128(0x8000000080000000, 0x8000000080000000);
        v249 = v_shuffle32x4(v248, v241, 0, 5, 2, 7);
        v250 = v_shuffle32x4(v248, v241, 4, 1, 2, 7);
        v251 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0)), v_shuffle32x4(v250, v250, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v245, v245, 0, 0, 0, 0), v_shuffle64x2(v241, v248, 1, 2), v_fmuladd32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v_shuffle32x4(v249, v249, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v243, v241))))));
        v252 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
        v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
        v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
        v255 = rsqrtps(v254);
        v256 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v254) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v255, v255), v254), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255), v251);
        v257 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v251, v251, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v258 = v257 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v259 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v258);
        v260 = rsqrtps(v259);
        v261 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v259) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v260, v260), v259), u128(0x3f0000003f000000, 0x3f0000003f000000)), v260, v260), v259);
        v262 = v_fmul32x4(v257, v257);
        v263 = v_fmuladd32x4(v_fmul32x4(v262, v262), v_fmuladd32x4(v258, v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v258, v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v264 = v_select32x4(v257, v_fmuladd32x4(v_fneg32x4(v263), v261, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v261, v263));
        v265 = v_shuffle32x4(v247, v247, 1, 2, 4, 7);
        v266 = v_fadd32x4(v264, v264);
        v267 = v_fneg32x4(v_shuffle32x4(v247, v247, 2, 0, 5, 7));
        v268 = v_fmuladd32x4(v267, v_shuffle32x4(v256, v256, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v256, v256, 2, 0, 5, 7), v265));
        v269 = v_fadd32x4(v268, v268);
        v270 = v_fcmp_olt32x4(v266, 0);
        v271 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v266, v_select32x4(v270, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v270, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v266);
        v272 = v_fmul32x4(v271, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v273 = (v272 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v274 = v_ftosi_rtz32x4(v_fadd32x4(v272, v273));
        v275 = v_sitof32x4(v274);
        v276 = v_fmuladd32x4(v275, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v275, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v271, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v277 = v_fmul32x4(v276, v276);
        v278 = v_fmuladd32x4(v277, v_fmuladd32x4(v277, v_fmuladd32x4(v277, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v279 = v274 & u128(0x100000001, 0x100000001);
        v280 = v_fmuladd32x4(v_fmul32x4(v276, v277), v_fmuladd32x4(v277, v_fmuladd32x4(v277, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v276);
        v281 = v_select32x4(v_eq32x4(v279, 0), v280, v278);
        v282 = v_select32x4(v_sub32x4(0, v279), v280, v278);
        local_4058 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v274 & u128(0x200000002, 0x200000002), 0), v281, v281 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v267, v_shuffle32x4(v269, v269, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v269, v269, 2, 0, 5, 7), v265)), v_fmuladd32x4(v269, v243, v256))), v_select32x4(v_eq32x4(v_sub32x4(v274, v_eq32x4(v273, v273)) & u128(0x200000002, 0x200000002), 0), v282, v282 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v283 = sub_14072f080(v239, 1, &local_4058);
        v284 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v284 & 0xfd) | (uint8_t)((uint8_t)v283 != 0 ? 2 : (uint32_t)(v284 & 2));
    }
    sub_144e2aa90(local_3c08);
    return;
}

void sub_1453a7450(void *a1, void *a2, int32_t a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + ((int64_t)a3 << 4) + 16);
    return;
}
