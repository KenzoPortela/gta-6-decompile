#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e3290.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000a040.h"
#include "unsorted/140017050.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006b940.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140127220.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401a19d0.h"
#include "unsorted/140317110.h"
#include "unsorted/140324e60.h"
#include "unsorted/140324e80.h"
#include "unsorted/14044f300.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140638fe0.h"
#include "unsorted/140639000.h"
#include "unsorted/1409517a0.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e63040.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/14506cc20.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1451c47e0.h"
#include "unsorted/1451e3e00.h"
#include "unsorted/1451e3e10.h"
#include "unsorted/1451e3e40.h"
#include "unsorted/1451e3e90.h"
#include "unsorted/1452b3070.h"
#include "unsorted/14544b420.h"

void sub_1451e3290(struct s_1451e3290_0 *a1, uint32_t a2, struct s_1451e3290_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    int32_t v1, v2;
    float v3, v5, v6, v7, v11, v13, v14, v27, v31, v34, v40, v46, v47, v48, v80, v85, v90, v91, v92;
    struct s_1451e3290_32 *v4;
    uint32_t v8, v9, v12, v15, v17, v21, v56, v61, v66, v68, v69, v70, v76, v77, v78, v79, v87, v97, v101;
    uint8_t v10, v16, v29, v38, v45, v53, v59;
    void *v18, *v20, *v22, *v26, *v41, *v71, *v73, *v75, *v83, *v84, *v88, *v94, *v95, *v98, *v102, *v103,
        *v104, *v105;
    uint64_t v19, v23, v30, v32, v35, v42, v43, v44, v51, v54, v55, v57, v58, v62, v63, v64, v65, v72,
        v74, v81, v82, v106;
    bool v24;
    uint128_t v25, v36, v37, v39, v49, v50, v52, v60, v99;
    struct s_1451e3290_33 *v28;
    struct s_1451e3290_34 *v33;
    struct s_1451e3290_44 *v67;
    struct s_1451e3290_35 *v86;
    struct s_1451e3290_36 *v89;
    struct s_1451e3290_37 *v93;
    struct s_1451e3290_38 *v96;
    struct s_1409519a0_0 *v100;
    struct s_1409519a0_0 *v107;
    uint8_t local_4f1;
    uint64_t local_4f0;
    uint64_t local_4e8;
    uint32_t local_4dc;
    uint128_t local_4d8;
    uint8_t local_4c0[24];
    uint128_t local_4a8;
    uint128_t local_498;
    uint64_t local_488;
    uint8_t local_458[24];
    uint8_t local_440[818];
    uint8_t local_10e[30];

    v1 = a7;
    v2 = a6;
    v3 = *(float_u *)&g_14abbef4c;
    v4 = (struct s_1451e3290_32 *)a5;
    if ((a3->f0x4d_8 != 1 || a3->f0x4c_8 <= 4) && !(*(float_u *)(a1->f0x40_64 + 1520) > *(float_u *)(g_149e2fc80 + ((uint64_t)a2 << 2)))) {
        v5 = as_f32(a9);
    } else {
        v5 = 0.0f;
    }
    v6 = a3->f0x40_f32;
    v7 = v3 * 1000.0f;
    v8 = v4->f0xab0_32;
    v9 = v4->f0xa28_32;
    v10 = v4->f0xaea_8;
    if (v5 > v6) {
        v11 = f32_min_x86(v5, v6 + v7 / (float)v2);
        a3->f0x40_f32 = v11;
    } else if (v6 > v5) {
        v11 = f32_max_x86(v5, v6 - v7 / (float)(v1 == -1 ? v2 : v1));
        a3->f0x40_f32 = v11;
    } else {
        v11 = v6;
    }
    v12 = a3->f0x4_32;
    if (v11 > 1e-5f) {
        v13 = (float)(int32_t)a8;
        local_4dc = v9;
        local_4f1 = v10;
        local_4e8 = a4;
        local_4f0 = (uint64_t)a1;
        v14 = v7 / v13;
        if (v12 != 0) {
            v15 = 0;
            v16 = 0;
            v17 = v12;
            for (;;) {
                v18 = (void *)a3->f0x8_64;
                v19 = v15;
                v20 = v18 + v19 * 24;
                if (sub_144da31b0(v20) == 0) {
                    v21 = v17 - 1;
                    if (v21 != v15) {
                        v22 = v18 + (uint64_t)v21 * 24;
                        *(uint64_u *)(v20 + 16) = *(uint64_u *)(v22 + 16);
                        *(uint128_u *)v20 = *(uint128_u *)v22;
                        v19 = a3->f0x4_32 - 1;
                    }
                    a3->f0x4_32 = v19;
                    v17 = v19;
                } else {
                    v23 = sub_144e66270(*(uint32_u *)(v20 + 8));
                    v24 = (uint32_t)v23 == (uint32_t)sub_144e66270(local_4e8);
                    *(uint8_t *)(v20 + 20) = v24;
                    if (v24) {
                        v25 = (uint128_t)as_u32(v14);
                    } else {
                        v25 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v26 = v20 + 16;
                    v27 = as_f32((uint32_t)v25) + *(float_u *)v26;
                    *(uint32_u *)v26 = ~insert128(v25, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
                    v15 = v15 + 1;
                    v17 = a3->f0x4_32;
                    v16 = v16 | v24;
                }
                if (v15 >= v17) {
                    a1 = (struct s_1451e3290_0 *)local_4f0;
                    break;
                }
            }
        } else {
            v15 = 0;
            v16 = 0;
        }
        v28 = (struct s_1451e3290_33 *)a1->f0x40_64;
        v29 = v28->f0x680_8;
        v30 = sub_1451e3e00();
        if (a2 == 5) {
            v31 = 0.0f;
        } else {
            v31 = as_f32(a1->f0x39a8_32);
        }
        v32 = sub_145110600();
        if (v32 == 0) {
            v33 = (struct s_1451e3290_34 *)local_4f0;
            v34 = 0.0f;
        } else {
            v35 = *(uint64_u *)(v28->f0x0_64 + 200);
            if (v35 != (uint64_t)class_1465fb190__vf25) {
                ((fn_t)v35)(v28, &local_4d8);
            } else {
                class_1465fb190__vf25((struct class_1465fb190 *)v28, &local_4d8);
            }
            v36 = *(uint128_t *)(v32 + 16);
            local_4a8 = local_4d8;
            local_498 = v36;
            v37 = sub_144de4940(&local_498, &local_4a8);
            v33 = (struct s_1451e3290_34 *)local_4f0;
            v28 = (struct s_1451e3290_33 *)v33->f0x40_64;
            v34 = as_f32((uint32_t)v37);
        }
        v38 = (v29 & 0x10) >> 4;
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v28->f0xa2_16, 0x8efcaaa7,   &v39);
        v40 = v4->f0xa80_f32;
        v41 = (void *)sub_144e76200();
        v42 = *(uint64_u *)(*(uint64_u *)v41 + 40);
        if (v42 != (uint64_t)class_1465adf70__vf9) {
            v43 = ((fn_t)v42)(v41);
        } else {
            v44 = sub_144e761d0();
            v45 = *(uint8_t *)(v44 + 1014);
            if ((v45 & 1) != 0) {
                v43 = sub_1401a19d0(v45, *(uint8_t *)(v44 + 1015));
            } else {
                v43 = 0;
            }
        }
        if ((uint8_t)v43 == 0) {
            if ((uint8_t)v30 != 0) {
                v46 = 1.0f;
            } else {
                v46 = as_f32((uint32_t)v39) * 0.00028571428f;
            }
            v47 = v40 * f32_max_x86(1.0f, v46);
            v48 = as_f32((as_u32(v47) & 0x7fffff) | 0x3f800000);
            v49 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v48, f32_fma(v48, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v47) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            ((void (*)(FD_ANYARGS))sub_1451e3e90)(a3->f0x48_32, ((uint8_t)v30 ^ 1) | v38,   &v50);
            v51 = 0;
            v52 = insert128(v49, as_u32(as_f32((uint32_t)v49) + (v31 + as_f32((uint32_t)v50))), 0, 32);
        } else {
            v51 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
            v52 = 0xc2c80000;
        }
        if (((uint8_t)v30 | v38) == 0) {
            v53 = *(uint8_t *)(sub_144da3240(v33->f0x40_64) + 250) == 8;
        } else {
            v53 = 0;
        }
        if (a2 == 11) {
            if (!(*(float_u *)(g_149e2fc58 + ((uint64_t)*(uint8_t *)&g_149e2fc64 << 2)) > v34)) {
                v54 = 0;
            } else if ((uint8_t)sub_1451e3e00() != 0) {
                v54 = 0;
            } else if ((uint8_t)sub_140324e60(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156)) != 0) {
                v54 = 0;
            } else if ((*(uint32_u *)(*(uint64_u *)(v33->f0x48_64 + 16) + 4) & 0x30) != 16) {
                v54 = 0;
            } else if ((uint8_t)sub_140324e80(a3->f0x48_32) == 0) {
                v54 = 0;
            } else {
                v54 = (v51 & 0xffffffffffffff00) | (((uint8_t)v51 | v53) ^ 1);
            }
        } else {
            v54 = 0;
        }
        v55 = local_4e8;
        if ((v16 & 1) == 0) {
            v56 = (uint32_t)sub_144e66270((uint32_t)v55);
            if (v56 != 0xe38fcf16 && v56 != 0) {
                sub_1452b3070(&local_488);
                *(uint8_t *)&local_10e[22] = 0;
                *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 2;
                *(uint32_u *)&local_440[696] = (uint32_t)sub_140638fe0((uint8_t)local_4dc, a2, 1);
                v57 = *(uint64_u *)&g_14ab7ef38;
                v58 = (uint64_t)(uint32_t)v57 * 0x5cdcfaa7 + (v57 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v58;
                sub_140639000(local_458, insert128(__clobbered_xmm4, as_u64((double)((float)(int32_t)((uint32_t)v58 & 0x7fffff) * 1.180172e-5f)), 0, 64));
                *(uint32_u *)&local_440[688] = 0;
                v59 = local_4f1;
                *(uint8_t *)&local_10e[29] = (*(uint8_t *)&local_10e[29] & 0xf7) | (a3->f0x4e_8 << 3);
                if (v59 != 0) {
                    v60 = 0x3f800000;
                } else {
                    v60 = 0;
                }
                v61 = *(uint32_u *)&local_458[20];
                if (v61 != 0) {
                    v33 = (struct s_1451e3290_34 *)local_4f0;
                    v55 = local_4e8;
                    v62 = (uint64_t)v61 << 3;
                    v63 = (uint64_t)local_440;
                    v64 = v62;
                    for (;;) {
                        if (*(uint32_u *)v63 == 0x5ac521ed) {
                            v33 = (struct s_1451e3290_34 *)local_4f0;
                            v55 = local_4e8;
                            *(uint32_u *)(v63 + 4) = v60;
                            v65 = (uint64_t)local_440;
                            goto L_b64;
                        }
                        if (v64 == 8) break;
                        v63 = v63 + 8;
                        v64 = v64 - 8;
                    }
                }
                sub_14544b920(&local_488, 0x5ac521ed, v60, 1);
                v66 = *(uint32_u *)&local_458[20];
                if (v66 == 0) {
                    sub_14544b920(&local_488, 0x8f70737e, v8, 1);
                    goto L_b67;
                }
                v65 = (uint64_t)local_440;
                v62 = (uint64_t)v66 << 3;
            L_b64:
                while (*(uint32_u *)v65 != 0x8f70737e) {
                    if (v62 == 8) {
                        sub_14544b920(&local_488, 0x8f70737e, v8, 1);
                        goto L_b67;
                    }
                    v65 = v65 + 8;
                    v62 = v62 - 8;
                }
                *(uint32_u *)(v65 + 4) = v8;
            L_b67:
                *(uint32_u *)&local_10e[18] = v52;
                *(uint8_t *)&local_10e[29] = (*(uint8_t *)&local_10e[29] & 0xfb) | (uint8_t)(v54 << 2);
                if ((*(uint8_t *)(v33->f0x40_64 + 288) & 1) != 0) {
                    *(uint8_t *)&local_440[817] = 4;
                }
                *(uint32_u *)local_4c0 = 0;
                *(uint16_u *)&local_4c0[4] = 0xffff;
                *(uint8_t *)&local_4c0[6] = 15;
                *(uint8_t *)&local_4c0[20] = 1;
                *(float_u *)&local_4c0[16] = v14;
                *(uint64_u *)&local_4c0[8] = v55;
                sub_1404a72c0(v33, v55, local_4c0, &local_488, 1);
                v67 = (struct s_1451e3290_44 *)sub_144da31b0(local_4c0);
                if (v67 != NULL) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v67->f0x7e_8 * 0x8ad0 + 0x8ac0) + v67->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 0;
                    v68 = a3->f0x4_32;
                    if (v68 == a3->f0x0_32) {
                        v69 = (v68 > 1 ? v68 >> 1 : 1) + v68;
                        if (v69 < 3) {
                            v70 = v68;
                            v71 = (void *)a3 + 16;
                        } else {
                            v71 = (void *)sub_144d9c140(4, ((uint64_t)v69 << 3) + ((uint64_t)v69 << 4));
                            v70 = a3->f0x4_32;
                        }
                        if (v70 != 0) {
                            v72 = v70;
                            memcpy(v71, a3->f0x8_64, (v72 << 3) + (v72 << 4));
                        }
                        v73 = (void *)a3->f0x8_64;
                        if (((v73 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v73)) == 0) {
                            sub_144d9c130(v73);
                        }
                        a3->f0x8_64 = (uint64_t)v71;
                        a3->f0x0_32 = v69;
                        v74 = a3->f0x4_32;
                        v33 = (struct s_1451e3290_34 *)local_4f0;
                    } else {
                        v74 = v68;
                        v71 = (void *)a3->f0x8_64;
                    }
                    a3->f0x4_32 = v74 + 1;
                    v75 = v71 + (uint64_t)(uint32_t)v74 * 24;
                    *(uint64_u *)(v75 + 16) = *(uint64_u *)&local_4c0[16];
                    *(uint128_u *)v75 = *(uint128_u *)local_4c0;
                }
                sub_144de1380(local_10e);
            }
        }
        v76 = a3->f0x4_32;
        if (v76 == 0) {
            v77 = 0;
            a3->f0x44_32 = v77;
            return;
        }
        v78 = 0;
        v79 = v76;
        v80 = 0.0f;
        for (;;) {
            v81 = v78;
            v82 = v81 * 24;
            v83 = (void *)(a3->f0x8_64 + v82);
            v84 = v83 + 16;
            v85 = *(float_u *)v84;
            if (f32_lessgreater(v85, 0.0f) || f32_unordered(v85, 0.0f) || *(uint8_t *)(v83 + 20) != 0) {
                v86 = (struct s_1451e3290_35 *)sub_144da31b0(v83);
                v87 = *(uint32_u *)&g_14ab73a8c;
                v88 = *(ptr_u *)&g_14ab73aa0;
                sub_1450c2bf0(v86->f0xd4_16 * v87 + *(uint64_u *)(v88 + (uint64_t)v86->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
                v89 = (struct s_1451e3290_36 *)sub_144da31b0(v83);
                v90 = *(float_u *)v84 * a3->f0x40_f32 * v33->f0x5c_f32;
                v91 = as_f32((as_u32(v90) & 0x7fffff) | 0x3f800000);
                v92 = f32_fma(v91, -0.34484765f, 2.024681f);
                sub_144e63040(v89->f0xd4_16 * v87 + *(uint64_u *)(v88 + (uint64_t)v89->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v90), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v91, v92, -1.6749035f + (float)(int32_t)((as_u32(v90) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                v93 = (struct s_1451e3290_37 *)sub_144da31b0(v83);
                sub_1451e3e10(v93->f0xd4_16 * v87 + *(uint64_u *)(v88 + (uint64_t)v93->f0x7e_8 * 0x8ad0 + 0x8ac0), (uint8_t)v54);
                sub_1451e3e40(v93->f0xd4_16 * v87 + *(uint64_u *)(v88 + (uint64_t)v93->f0x7e_8 * 0x8ad0 + 0x8ac0), v52, 1);
                v94 = (void *)sub_144da31b0(v83);
                v95 = *(ptr_u *)v94;
                VTCALL(v95, 3)(v94, 0x8f70737e, v95, insert128(0xbeb08fdf, as_u32(v92), 0, 32));
                v96 = (struct s_1451e3290_38 *)sub_144da31b0(v83);
                v97 = *(uint32_u *)&g_14ab73a8c;
                v98 = *(ptr_u *)&g_14ab73aa0;
                sub_1451e3e10(v96->f0xd4_16 * v97 + *(uint64_u *)(v98 + (uint64_t)v96->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
                sub_1451e3e40(v96->f0xd4_16 * v97 + *(uint64_u *)(v98 + (uint64_t)v96->f0x7e_8 * 0x8ad0 + 0x8ac0), v52, 1);
                if (a3->f0x4e_8 == 1) {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(sub_144da31b0(v83) + 104),   &v99);
                    v80 = f32_max_x86(v80, as_f32((uint32_t)v99));
                }
                v78 = v78 + 1;
                v79 = a3->f0x4_32;
            } else {
                v100 = (struct s_1409519a0_0 *)sub_144da31b0(v83);
                if (v100 != NULL) {
                    sub_1409519a0(v100, 1, 0x7585d45d);
                    v79 = a3->f0x4_32;
                }
                v101 = v79 - 1;
                if (v101 != v78) {
                    v102 = (void *)a3->f0x8_64;
                    v103 = v102 + (uint64_t)v101 * 24;
                    v104 = v102 + v82;
                    *(uint64_u *)(v104 + 16) = *(uint64_u *)(v103 + 16);
                    *(uint128_u *)v104 = *(uint128_u *)v103;
                    v81 = a3->f0x4_32 - 1;
                }
                a3->f0x4_32 = v81;
                v79 = v81;
            }
            if (v78 >= v79) {
                v77 = as_u32(v80);
                break;
            }
        }
    } else {
        if (v12 != 0) {
            v105 = (void *)a3->f0x8_64;
            v106 = 0;
            for (;;) {
                local_488 = *(uint64_u *)(v105 + v106);
                v107 = (struct s_1409519a0_0 *)sub_144da31b0(&local_488);
                if (v107 != NULL) {
                    sub_1409519a0(v107, 1, 0x7585d45d);
                }
                v106 = v106 + 24;
                if (((uint64_t)v12 << 3) + ((uint64_t)v12 << 4) == v106) break;
            }
        }
        a3->f0x4_32 = 0;
        v77 = 0;
    }
    a3->f0x44_32 = v77;
    return;
}
