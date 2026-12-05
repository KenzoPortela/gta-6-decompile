#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bbd9c0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140b980e0.h"
#include "unsorted/140b98160.h"
#include "unsorted/14133ea10.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/145647140.h"

void sub_141bbd9c0(struct s_141bbd9c0_0 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    sub_141bbda50(a1, ((struct class_1466998a0 *)(&local_3b68)));
    local_3b68 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

void sub_141bbda50(struct s_141bbda50_0 *a1, struct class_1466998a0 *a2)
{
    uint8_t v1, v3;
    uint64_t v2, v4, v7, v12, v16, v70, v95, v110, v112, v114, v116, v118, v120;
    struct s_141bbda50_35 *v5;
    uint32_t v6, v9, v14, v121;
    struct class_146696f80 *v8;
    float v10, v79, v89;
    uint128_t v11, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74,
        v75, v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106;
    struct s_141bbda50_43 *v13;
    struct s_141bbda50_45 *v29;
    void *v39, *v76;
    struct s_141bbda50_39 *v51;
    struct s_141bbda50_40 *v107;
    struct class_1463ce850 *v108;
    struct class_1463ce850 *v109;
    struct class_1463ce850 *v111;
    struct class_1463ce850 *v113;
    struct class_1463ce850 *v115;
    struct class_1463ce850 *v117;
    struct class_1463ce850 *v119;
    uint8_t local_228[60];
    uint8_t local_1e8[12];
    uint8_t local_1d8[28];
    uint8_t local_1b8[160];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x60_8;
    if (v1 < 2) {
        v2 = v1 == 0;
    } else {
        v2 = a1->f0x1060_32;
    }
    v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v2 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a2, v3, (uint32_t)v2);
    *(ptr_u *)local_1d8 = (void *)&g_14669b0e0;
    v4 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30) + 8))));
    v5 = ((struct s_141bbda50_35 *)(*(ptr_u *)&local_1d8[8]));
    v6 = *(uint32_u *)(v4 + ((int64_t)*(int32_u *)&local_1d8[24] << 2) + 60);
    v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v5->f0x3b30_64 + 8))));
    v8 = ((struct class_146696f80 *)(*(ptr_u *)&local_1d8[8]));
    v9 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)&local_1d8[24] << 2) + 76);
    *(ptr_u *)local_1e8 = v8;
    *(uint32_u *)&local_1e8[8] = v9;
    v10 = a1->f0x48_f32;
    v11 = sub_141570690(a1);
    if (a1->f0x844_32 == 0) {
        v12 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30) + 8))));
        v13 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1d8[8]));
        v14 = *(uint32_u *)(v12 + ((int64_t)*(int32_u *)&local_1d8[24] << 2) + 76);
        if (v14 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v13->f0x8_64)))) {
            v15 = 0;
        } else {
            v16 = VCALL(v13, 30)(v13, v14);
            VCALL(v13, 33)(v13, (uint32_t)v16, local_228);
            v15 = *(uint128_t *)&local_228[16];
        }
        VCALL(v13, 17)(v13, local_228);
        v17 = *(uint128_t *)&local_228[16];
        v18 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v17, v_shuffle32x4(v17, *(uint128_u *)&local_228[32], 3, 0, 7, 4), 3, 3, 6, 4)), v15);
        VCALL(v13, 17)(v13, local_1b8);
        v19 = *(uint128_t *)&local_1b8[48];
        v20 = (uint32_t)v18;
        v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v22 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_1b8, v19)));
        v23 = v_shuffle32x4(v22, v19, 0, 1, 2, 7);
        v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v23));
        v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
        v26 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v19), 0, 1, 2, 7);
    } else {
        sub_1415744d0(((struct s_14133ea40_0 *)(((char *)((void *)a1)) + 1296)), local_228, ((struct s_1415744d0_2 *)(local_1d8)));
        v26 = *(uint128_t *)local_228;
    }
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        v27 = (uint128_t)as_u32(as_f32((uint32_t)v11) - v10);
        a2->vt->vf22(a2, local_1b8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
            v28 = *(uint128_t *)local_1b8;
        } else {
            v29 = (struct s_141bbda50_45 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
            v30 = v29->f0x40_32;
            v31 = v29->f0x44_32;
            v32 = v29->f0x48_32;
            a2->vt->vf17(a2, local_228);
            v33 = *(uint128_t *)local_228;
            v34 = *(uint128_t *)&local_228[32];
            v35 = *(uint128_t *)&local_228[16];
            v36 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
            v37 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
            v28 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v36, v37, 0, 4, 1, 5))))), *(uint128_u *)local_1b8);
        }
        a2->vt->vf19(a2, &local_f8, 1);
        v38 = v_fmuladd32x4(v28, v_fmax_x86_32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), 0), local_f8);
        v39 = (void *)a1->f0xf40_64;
        a2->vt->vf17(a2, local_228);
        v40 = *(uint128_t *)&local_228[16];
        v41 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v40, v_shuffle32x4(v40, *(uint128_u *)&local_228[32], 3, 0, 7, 4), 3, 3, 6, 4)), v38);
        a2->vt->vf17(a2, local_1b8);
        v42 = *(uint128_t *)&local_1b8[48];
        v43 = (uint32_t)v41;
        v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v45 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)local_1b8, v42)));
        v46 = v_shuffle32x4(v45, v42, 0, 1, 2, 7);
        v47 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44), v46));
        v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
        local_108 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v42), 0, 1, 2, 7);
        sub_1415727e0(v39, local_228, &local_108);
        v49 = *(uint128_t *)local_228;
    } else {
        a2->vt->vf22(a2, local_1b8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
            v50 = *(uint128_t *)local_1b8;
        } else {
            v51 = (struct s_141bbda50_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
            v52 = v51->f0x40_32;
            v53 = v51->f0x44_32;
            v54 = v51->f0x48_32;
            a2->vt->vf17(a2, local_228);
            v55 = *(uint128_t *)local_228;
            v56 = *(uint128_t *)&local_228[32];
            v57 = *(uint128_t *)&local_228[16];
            v58 = v_shuffle32x4(v55, v56, 0, 4, 1, 5);
            v59 = v_shuffle32x4(v57, 0, 0, 4, 1, 5);
            v50 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v55, v56, 2, 6, 3, 7), v_shuffle32x4(v57, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v58, v59, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v58, v59, 0, 4, 1, 5), v_shuffle32x4(v52, v52, 0, 0, 0, 0))))), *(uint128_u *)local_1b8);
        }
        a2->vt->vf17(a2, local_228);
        v60 = (uint32_t)v50;
        v61 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), *(uint128_u *)&local_228[32], v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), *(uint128_u *)&local_228[16], v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)local_228)));
        v62 = sub_141570690(a1);
        v63 = (uint128_t)as_u32((1.0f - as_f32((uint32_t)sub_141570640(a1))) * as_f32((uint32_t)v62));
        sub_141570920(a1, local_228, ((struct class_146696f80 *)(a2)));
        v64 = *(uint128_t *)local_228;
        *(uint128_t *)&local_1b8[144] = v64;
        v65 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v_fmul32x4(v61, v_shuffle32x4(v63, v63, 0, 0, 0, 0)), 0, 0, 1, 6, 3), v64), *(uint128_u *)&local_1b8[144], 0, 1, 2, 7);
        v66 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v67 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v66, v66), v65));
        v68 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
        v49 = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v65), 0, 1, 2, 7);
    }
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v69 = 0;
    } else {
        v70 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 33)(v5, (uint32_t)v70, local_228);
        v69 = *(uint128_t *)&local_228[16];
    }
    a2->vt->vf17(a2, local_228);
    v71 = *(uint128_u *)&local_228[16];
    a2->vt->vf17(a2, local_228);
    v72 = (uint32_t)v69;
    v73 = v_shuffle32x4(v69, v69, 2, 2, 6, 6);
    v74 = v_fmuladd32x4(v73, *(uint128_u *)&local_228[32], v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), *(uint128_u *)&local_228[16], v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), *(uint128_u *)local_228)));
    a2->vt->vf17(a2, local_228, v73);
    v75 = *(uint32_u *)&local_228[56];
    VCALL(local_1d8, 11)(local_1d8, local_1b8);
    v76 = *(ptr_u *)&local_1d8[8];
    VCALL(v76, 17)(v76, local_228);
    v77 = *(uint128_u *)&local_228[16];
    v78 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v77, v77, 3, 3, 3, 3)), *(uint128_u *)local_1b8), v_fmuladd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v71, v71, 3, 3, 3, 3)), v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_shuffle32x4(v75, v75, 0, 0, 0, 0)));
    sub_1451e9330(v8, v9, ((struct s_14031f560_33 *)(local_1b8)), 0);
    sub_141342d00(((void *)(*(uint64_u *)local_1b8)), *(uint64_u *)&local_1b8[8], local_228);
    v79 = *(float_u *)local_228;
    *(uint128_t *)&local_1b8[128] = v_sub16x8(v49, v26);
    v80 = v_shuffle32x4(v_fsub32x4(v49, v26), *(uint128_u *)&local_1b8[128], 0, 1, 2, 7);
    v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v82 = v_fmuladd32x4(v_shuffle64x2(v81, v81, 1, 3), 0x4200000042000000, v80);
    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = rsqrtps(v85);
    sub_144df5710(((struct s_14001cf40_32 *)(local_1e8)), &local_118);
    v87 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v82), local_118);
    *(uint128_t *)&local_1b8[112] = v26;
    v88 = v_shuffle32x4(v_fsub32x4(v26, v87), *(uint128_u *)&local_1b8[112], 0, 1, 2, 7);
    v89 = v79 * 0.25f;
    v90 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v91 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v90, v90);
    v92 = v_fround_rtz32x4(v_fmul32x4(v91, v88));
    v93 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
    v94 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v88), 0, 1, 2, 7);
    v95 = 0;
    for (;;) {
        *(uint128_t *)&local_1b8[96] = v94;
        v96 = (uint128_t)as_u32((float)(int32_t)v95 * 0.33333334f);
        v97 = v_shuffle32x4(v_fmuladd32x4(v_fadd32x4(v87, v82), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v94), *(uint128_u *)&local_1b8[96], 0, 1, 2, 7);
        v98 = v_fround_rtz32x4(v_fmul32x4(v91, v97));
        v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
        v100 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v97), 0, 1, 2, 7);
        *(uint128_t *)&local_1b8[80] = v100;
        v101 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_fsub32x4(v78, v_shuffle32x4(v97, v97, 2, 2, 6, 6)), v100), *(uint128_u *)&local_1b8[80], 0, 1, 2, 7);
        *(uint128_t *)&local_1b8[64] = v100;
        v102 = v_fround_rtz32x4(v_fmul32x4(v91, v101));
        v103 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v102));
        v104 = v_shuffle32x4(v_fadd32x4(u128(0x80000000bf800000, 0x8000000080000000), v100), *(uint128_u *)&local_1b8[64], 0, 1, 2, 7);
        v105 = v_fround_rtz32x4(v_fmul32x4(v91, v104));
        v106 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
        v107 = (struct s_141bbda50_40 *)sub_140b98160(a1, (uint32_t)(v95 + 14), ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 144)));
        *(uint128_t *)local_228 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v104), 0, 1, 2, 7);
        *(uint128_t *)local_1b8 = v_shuffle32x4(v_shuffle32x4(v101, v_fmuladd32x4(v_fneg32x4(v102), u128(0x4200000042000000, 0x4200000042000000), v101), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v101), 0, 1, 2, 7);
        sub_140b980e0(((struct s_1400ff240_0 *)(v107)), local_1b8, local_228, v89);
        v108 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v107->f0x50_64 = v108->vt->vf39(v108, 13, local_228, v89);
        v109 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v110 = v109->vt->vf39(v109, 0);
        v107->f0x58_64 = v107->f0x58_64 | v110;
        v111 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v112 = v111->vt->vf39(v111, 3);
        v107->f0x58_64 = v107->f0x58_64 | v112;
        v113 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v114 = v113->vt->vf39(v113, 4);
        v107->f0x58_64 = v107->f0x58_64 | v114;
        v115 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v116 = v115->vt->vf39(v115, 11);
        v107->f0x58_64 = v107->f0x58_64 | v116;
        v117 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v118 = v117->vt->vf39(v117, 5);
        v107->f0x58_64 = v107->f0x58_64 | v118;
        v119 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v120 = v119->vt->vf39(v119, 12);
        v107->f0x58_64 = v107->f0x58_64 | v120;
        v121 = v107->f0x90_32 | 8;
        v107->f0x90_16 = v121;
        v107->f0x90_16 = (v121 & 0xfffffffe) | (0.0f != a1->f0x48_f32);
        if ((uint32_t)v95 != 3) {
            v95 = (uint32_t)v95 + 1;
        } else {
            break;
        }
    }
    return;
}
