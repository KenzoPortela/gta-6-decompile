#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14541f590.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007f90.h"
#include "unsorted/140017050.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140088c70.h"
#include "unsorted/140127220.h"
#include "unsorted/140152eb0.h"
#include "unsorted/14018ad80.h"
#include "unsorted/14018d860.h"
#include "unsorted/140196350.h"
#include "unsorted/140253860.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/140661310.h"
#include "unsorted/1406b9ef0.h"
#include "unsorted/140799530.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140835770.h"
#include "unsorted/140932010.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140c07190.h"
#include "unsorted/140f271a0.h"
#include "unsorted/1411cd990.h"
#include "unsorted/141dadc00.h"
#include "unsorted/1427e1f30.h"
#include "unsorted/14483ba20.h"
#include "unsorted/144859640.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e63040.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144f86e10.h"
#include "unsorted/144fc44c0.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450864d0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1451d8380.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/145272b00.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453758b0.h"
#include "unsorted/1453c08a0.h"
#include "unsorted/14544b420.h"
#include "unsorted/145e73b10.h"

void sub_14541f590(void *a1, int32_t a2, struct s_140934490_0 *a3)
{
    struct s_14541f590_32 *v1;
    uint128_t v2, v3, v22, v23, v26, v27, v30, v31, v34, v35, v41, v51, v52, v54, v84, v85, v86, v87,
        v110, v112;
    uint32_t v4, v7, v9, v11, v12, v14, v20, v24, v28, v32, v40, v47, v56, v58, v68, v73, v75, v82, v99,
        v103, v105, v116, v121, v124;
    float v5, v21, v25, v29, v33, v59, v60, v76, v77, v88, v89, v91, v92, v93, v94, v96, v97, v125, v126;
    bool v6, v53, v90, v95, v98;
    struct s_14541f590_33 *v8;
    uint64_t v10, v13, v15, v16, v18, v19, v37, v38, v44, v45, v49, v50, v55, v57, v61, v62, v64, v70,
        v71, v78, v79, v117, v118, v119, v120, v122, v123, v127, v128;
    v256_t v17;
    uint8_t v36;
    struct s_144da31b0_0 *v39;
    int32_t v42, v63, v67;
    struct s_140934a30_0 *v43;
    void *v46, *v66, *v72, *v74, *v83, *v101, *v106, *v107, *v108, *v109, *v111, *v113, *v114, *v115;
    struct s_14541f590_34 *v48;
    struct s_14541f590_41 *v65;
    struct s_1404a78e0_0 *v69;
    struct s_1404a78e0_0 *v80;
    struct s_14541f590_35 *v81;
    struct s_14541f590_38 *v100;
    struct s_14541f590_39 *v102;
    struct s_14541f590_40 *v104;
    uint8_t local_7f8[80];
    uint8_t local_7a8[32];
    uint8_t local_788[20];
    uint32_t local_774;
    uint32_t local_770;
    uint32_t local_76c;
    uint32_t local_768;
    uint32_t local_764;
    uint32_t local_760;
    uint8_t local_75c[12];
    uint8_t local_750[16];
    uint64_t local_740;
    uint32_t local_734;
    uint8_t local_730[24];
    uint32_t local_714;
    uint32_t local_710;
    uint32_t local_70c;
    uint128_t local_708;
    uint8_t local_6f8[41];
    uint8_t local_6c8[41];
    uint8_t local_698[41];
    uint8_t local_668[41];
    uint8_t local_630[420];
    uint8_t local_488[72];
    uint8_t local_440[712];
    uint8_t local_10e[38];

    *(ptr_u *)&local_7f8[56] = a1;
    local_70c = 0;
    local_734 = 0;
    sub_144fc44c0(&local_70c, &local_734, 2);
    if ((int32_t)local_70c > a2 || (int32_t)local_734 <= a2) {
        return;
    }
    v1 = *(ptr_u *)&local_7f8[56];
    *(v256_u *)&local_6f8[9] = v256(0, 0, 0, 0);
    *(v256_u *)local_6f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_6c8[9] = v256(0, 0, 0, 0);
    *(v256_u *)local_6c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_698[9] = v256(0, 0, 0, 0);
    *(v256_u *)local_698 = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[9] = v256(0, 0, 0, 0);
    *(v256_u *)local_668 = v256(0, 0, 0, 0);
    v2 = sub_140934490(a3);
    v3 = sub_1409344c0(a3);
    v4 = v1->f0x25ec_8;
    v5 = *(float_u *)&g_14aa31c38;
    v6 = a2 == 0;
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = (struct s_14541f590_33 *)(v6 ? (uint64_t)v1 + 2064 : (uint64_t)v1 + 3864);
    v9 = *(uint32_u *)(v6 ? (uint64_t)&g_14ab46190 : (uint64_t)&g_14ab46194);
    *(uint32_u *)&local_7a8[24] = v6 ? v4 : 1 - v4;
    local_76c = 1;
    *(uint32_u *)&local_7f8[76] = v7;
    v10 = sub_1450c5b80(0, 0);
    *(uint32_u *)local_75c = 0;
    local_760 = 0;
    local_764 = 0;
    local_768 = 0;
    *(uint8_t *)&local_7f8[55] = v10;
    *(uint32_u *)&local_788[16] = v9;
    if ((uint8_t)v10 != 0) {
        v11 = v9;
        v12 = a2;
    } else {
        *(ptr_u *)&local_788[8] = v8;
        *(uint32_u *)&local_7f8[64] = a2;
        *(ptr_u *)&local_75c[4] = a3;
        v13 = 0;
        do {
            if (*(uint8_t *)(g_149e70e68 + v13) != 1) goto continue_b14;
            v14 = *(uint32_u *)(g_149e70e5c + v13);
            if (v14 > 6) goto continue_b14;
            switch ((uint64_t)v14) {
            case 0:
                v15 = (uint64_t)local_6f8;
                v16 = (uint64_t)local_75c;
                break;
            case 1: case 3: case 5:
                goto continue_b14;
            case 2:
                v15 = (uint64_t)local_6c8;
                v16 = (uint64_t)&local_760;
                break;
            case 4:
                v15 = (uint64_t)local_698;
                v16 = (uint64_t)&local_764;
                break;
            case 6:
                v15 = (uint64_t)local_668;
                v16 = (uint64_t)&local_768;
                break;
            default:
                __unreachable();
            }
            if (*(uint8_t *)(v15 + 40) == 0) {
                v17 = *(v256_u *)(g_149e70e40 + v13);
                *(v256_u *)(v15 + 16) = *(v256_u *)(g_149e70e50 + v13);
                *(v256_u *)v15 = v17;
            } else {
                v18 = *(uint64_u *)(g_149e70e60 + v13);
                *(uint128_t *)v15 = v_fadd32x4(*(uint128_t *)v15, *(uint128_u *)(g_149e70e40 + v13));
                v19 = v15 + 16;
                *(float_u *)v19 = *(float_u *)v19 + *(float_u *)(g_149e70e50 + v13);
                if ((uint8_t)sub_1454207f0(v18) != 0) {
                    *(uint64_u *)(v15 + 32) = v18;
                }
            }
            *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
        continue_b14:
            v13 = v13 + 48;
        } while (v13 != 768);
        v20 = *(uint32_u *)local_75c;
        if (v20 >= 2) {
            v21 = (float)(int64_t)(uint64_t)v20;
            v22 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
            v23 = rcpps(v22);
            *(uint128_t *)local_6f8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), *(uint128_u *)local_6f8);
            *(float_u *)&local_6f8[16] = *(float_u *)&local_6f8[16] / v21;
        }
        v24 = local_760;
        v12 = *(uint32_u *)&local_7f8[64];
        v11 = *(uint32_u *)&local_788[16];
        a3 = *(ptr_u *)&local_75c[4];
        v8 = *(ptr_u *)&local_788[8];
        if (v24 >= 2) {
            v25 = (float)(int64_t)(uint64_t)v24;
            v26 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
            v27 = rcpps(v26);
            *(uint128_t *)local_6c8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), *(uint128_u *)local_6c8);
            *(float_u *)&local_6c8[16] = *(float_u *)&local_6c8[16] / v25;
        }
        v28 = local_764;
        if (v28 >= 2) {
            v29 = (float)(int64_t)(uint64_t)v28;
            v30 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0);
            v31 = rcpps(v30);
            *(uint128_t *)local_698 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), *(uint128_u *)local_698);
            *(float_u *)&local_698[16] = *(float_u *)&local_698[16] / v29;
        }
        v32 = local_768;
        if (v32 >= 2) {
            v33 = (float)(int64_t)(uint64_t)v32;
            v34 = v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0);
            v35 = rcpps(v34);
            *(uint128_t *)local_668 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), *(uint128_u *)local_668);
            *(float_u *)&local_668[16] = *(float_u *)&local_668[16] / v33;
        }
    }
    v36 = *(uint8_t *)&g_14aa4bbd8;
    v37 = (int64_t)*(int32_u *)&local_7a8[24] * 1280;
    v38 = *(uint64_u *)&local_7f8[56] + v37;
    v39 = (struct s_144da31b0_0 *)(v38 + 5664);
    if (*(uint32_u *)(v38 + 5980) == v11 && (v36 == 0 || *(uint64_u *)(v38 + 5672) == (uint64_t)a3)) {
        v40 = 0;
    } else if (sub_144da31b0(v39) == 0) {
        v40 = 0;
    } else {
        sub_145e73b10(*(uint64_u *)&local_7f8[56], *(uint32_u *)&local_7a8[24], 0);
        v40 = 1;
    }
    if (*(uint32_u *)(v38 + 6300) != v11 || (v36 != 0 && *(uint64_u *)(v38 + 5992) != (uint64_t)a3)) {
        if (sub_144da31b0(v38 + 5984) != 0) {
            sub_145e73b10(*(uint64_u *)&local_7f8[56], *(uint32_u *)&local_7a8[24], 1);
            v40 = v40 + 1;
        }
    }
    if (*(uint32_u *)(v38 + 6620) != v11 || (v36 != 0 && *(uint64_u *)(v38 + 6312) != (uint64_t)a3)) {
        if (sub_144da31b0(v38 + 6304) != 0) {
            sub_145e73b10(*(uint64_u *)&local_7f8[56], *(uint32_u *)&local_7a8[24], 2);
            v40 = v40 + 1;
        }
    }
    if (*(uint32_u *)(v38 + 6940) != v11 || (v36 != 0 && *(uint64_u *)(v38 + 6632) != (uint64_t)a3)) {
        if (sub_144da31b0(v38 + 6624) != 0) {
            sub_145e73b10(*(uint64_u *)&local_7f8[56], *(uint32_u *)&local_7a8[24], 3);
            v40 = v40 + 1;
        }
    }
    if (*(uint8_t *)&g_14aa4bbd8 == 0) {
        a3 = (struct s_140934490_0 *)sub_145420820(*(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)v11 * 56));
    }
    *(uint64_u *)local_630 = 0;
    *(uint32_u *)&local_630[88] = 0;
    *(uint32_u *)&local_630[96] = 0;
    *(uint64_u *)&local_630[104] = 0;
    *(uint32_u *)&local_630[192] = 0;
    *(uint32_u *)&local_630[200] = 0;
    *(uint64_u *)&local_630[208] = 0;
    *(uint32_u *)&local_630[296] = 0;
    *(uint32_u *)&local_630[304] = 0;
    *(uint64_u *)&local_630[312] = 0;
    *(uint32_u *)&local_630[400] = 0;
    *(uint32_u *)&local_630[408] = 0;
    *(uint32_u *)&local_630[416] = 0;
    if (a3 == NULL) {
        return;
    }
    v41 = sub_140934440();
    if (v8->f0x700_32 == 0 || *(uint8_t *)&g_14aa4bbd8 != 0) {
        sub_14485b7d0(*(uint64_u *)&local_7f8[56], local_630, a3, *(uint32_u *)&local_7a8[24]);
    } else {
        *(uint32_u *)local_488 = 0;
        *(uint32_u *)local_730 = 4;
        if (v40 != 0) {
            local_76c = v40;
        }
        sub_145420e20(*(uint64_u *)&local_7f8[56], v8, local_488, local_730, &local_76c, *(uint32_u *)&local_7a8[24]);
        sub_145420bc0(local_630, v8, a3, *(uint32_u *)local_488, *(uint32_u *)local_730, v11);
    }
    v42 = *(uint32_u *)&local_630[416];
    if (v42 != 0) {
        a3 = *(ptr_u *)(local_630 + (int64_t)v42 * 104 - 104);
    }
    v43 = *(ptr_u *)&local_7f8[56];
    sub_140934e00(v43, v12, a3, v41);
    *(uint64_u *)local_730 = 0xffffffff00000000;
    *(uint64_u *)&local_730[8] = 0xffffffff;
    sub_140934a30(v43, local_730, __noarg, __noarg);
    *(uint64_u *)&local_750[8] = v42;
    *(uint64_u *)&local_788[8] = v42;
    *(ptr_u *)&local_7f8[64] = v39;
    *(ptr_u *)&local_7a8[24] = (void *)v43 + 1456;
    *(ptr_u *)&local_730[16] = (void *)v43 + v37 + 5872;
    *(uint32_u *)&local_75c[4] = *(uint32_u *)&local_630[416];
    v44 = 0;
    do {
        v45 = (v44 << 6) + (v44 << 8);
        v46 = (void *)v39 + v45;
        if (v12 != 0) {
            if (v12 != 1) {
                sub_140934540(v46);
                goto continue_b94;
            }
            if (!(as_f32((uint32_t)v41) > 0.25f * (float)(int32_t)(int8_t)v44)) {
                sub_140934540(v46);
                goto continue_b94;
            }
        } else if (!(0.25f * (float)(int32_t)(int8_t)v44 >= as_f32((uint32_t)v41))) {
            sub_140934540(v46);
            goto continue_b94;
        }
        *(uint64_u *)local_750 = 0xffffffffffffffff;
        local_740 = 0xffffffffffffffff;
        if (sub_144da31b0(v46) == 0) {
            v47 = *(uint64_u *)&local_788[8];
            if (v47 == 0) {
                v48 = NULL;
            } else {
                v49 = (uint64_t)local_7f8 + (int64_t)(int32_t)(v47 - 1) * 104 + 456;
                v48 = *(ptr_u *)v49;
            }
        } else {
            v50 = (uint64_t)v46 + 8;
            v48 = *(ptr_u *)v50;
        }
        if (*(uint8_t *)&local_7f8[55] != 0) {
            v51 = sub_1450c5a40((uint32_t)v44, 1.0f, 1.0f, 0);
        } else {
            v51 = sub_140934620(local_7f8 + v44 * 48 + 256, (uint32_t)v44);
        }
        v52 = sub_140934450((uint32_t)v44);
        v53 = v48 == NULL;
        if (v53) {
            v54 = 0;
            v39 = *(ptr_u *)&local_7f8[64];
        } else {
            sub_1409344f0(local_488, (uint32_t)v44);
            v54 = *(uint128_t *)local_488;
            sub_145420930(local_730, v48, local_750, &local_740);
            v55 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(local_750, local_488);
            if (*(uint32_u *)local_488 - 1 > 0xfffffffc) {
                v39 = *(ptr_u *)&local_7f8[64];
            } else {
                *(uint64_u *)local_488 = v55 | 0xffffffff00000000;
                sub_145213ee0(local_488, local_7a8);
                v56 = *(uint32_u *)local_7a8;
                sub_145213ee0(local_750, local_788);
                if (v56 == *(uint32_u *)local_788) {
                    v39 = *(ptr_u *)&local_7f8[64];
                } else if (sub_144da31b0(v46) == 0) {
                    v39 = *(ptr_u *)&local_7f8[64];
                    if (*(uint32_u *)&local_788[8] == 0) {
                        *(uint64_u *)&local_788[8] = 0;
                    } else {
                        sub_1452b3070(local_488);
                        v57 = *(uint64_u *)local_750;
                        sub_140f29110(&g_14aa46bb0, v57, v46, local_488);
                        if (sub_144da31b0(v46) != 0) {
                            *(uint64_u *)(v46 + 16) = v57;
                            v58 = *(uint32_u *)&local_7f8[76];
                            *(uint64_u *)(v46 + 24) = local_740;
                            *(uint32_u *)(v46 + 308) = v58;
                            v59 = (float)(int64_t)(uint64_t)v48->f0x6c_32;
                            v60 = (float)(int64_t)(uint64_t)v48->f0x68_32;
                            v61 = *(uint64_u *)&g_14ab7ef38;
                            v62 = (uint64_t)(uint32_t)v61 * 0x5cdcfaa7 + (v61 >> 32);
                            *(uint64_u *)&g_14ab7ef38 = v62;
                            *(uint32_u *)(v46 + 312) = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v62 & 0x7fffff), (v59 - v60) * 1.1920929e-7f, v60)) + v58;
                            v63 = (uint32_t)*(uint64_u *)&local_750[8] - 1;
                            *(uint64_u *)&local_750[8] = (uint32_t)v63;
                            v64 = (uint64_t)local_7f8 + (int64_t)v63 * 104;
                            v65 = *(ptr_u *)(v64 + 456);
                            v66 = v46 + 8;
                            *(ptr_u *)v66 = v65;
                            v67 = *(uint32_u *)(v64 + 544);
                            *(uint32_u *)(v46 + 288) = v67;
                            if (v67 != 0) {
                                memcpy(v45 + *(uint64_u *)&local_730[16], v64 + 464, (int64_t)v67 << 3);
                            }
                            v68 = *(uint32_u *)&local_788[16];
                            *(uint32_u *)(v46 + 296) = *(uint32_u *)(v64 + 552);
                            *(uint32_u *)(v46 + 316) = v68;
                            if (v65 != NULL) {
                                sub_144dd3330(v65->f0xc_32, &local_710);
                                sub_144f86e10(v46 + 32, local_710);
                                sub_144dd3330(*(uint32_u *)(*(uint64_u *)v66 + 16), &local_714);
                                sub_144f86e10(v46 + 88, local_714);
                                sub_1453758b0(v46 + 160, *(uint32_u *)(*(uint64_u *)v66 + 24), 0);
                                sub_1453758b0(v46 + 144, *(uint32_u *)(*(uint64_u *)v66 + 20), 0);
                                sub_1453758b0(v46 + 176, *(uint32_u *)(*(uint64_u *)v66 + 96), 0);
                                sub_1453758b0(v46 + 192, 0.1f, 1);
                            }
                            v69 = (struct s_1404a78e0_0 *)sub_144da31b0(v46);
                            sub_1404a78e0(v69, 0, 0, 0);
                            v70 = *(uint64_u *)&local_750[8];
                            *(uint32_u *)&local_75c[4] = v70;
                            *(uint64_u *)&local_788[8] = v70;
                        }
                        sub_144de1380(local_10e);
                    }
                } else {
                    v71 = *(uint64_u *)local_750;
                    v72 = v46 + 16;
                    *(uint64_u *)local_488 = v71;
                    sub_145213ee0(local_488, local_7a8);
                    v73 = *(uint32_u *)local_7a8;
                    sub_145213ee0(v72, local_788);
                    if (v73 != *(uint32_u *)local_788) {
                        v74 = v46 + 308;
                        if (*(uint32_u *)&local_7f8[76] - *(uint32_u *)v74 >= 5001) {
                            sub_1409519a0(sub_144da31b0(v46), 1, 0x7585d45d);
                            sub_1452b3070(local_488);
                            sub_140f29110(&g_14aa46bb0, v71, v46, local_488);
                            if (sub_144da31b0(v46) != 0) {
                                *(uint64_u *)v72 = v71;
                                v75 = *(uint32_u *)&local_7f8[76];
                                *(uint64_u *)(v46 + 24) = local_740;
                                *(uint32_u *)v74 = v75;
                                v76 = (float)(int64_t)(uint64_t)v48->f0x6c_32;
                                v77 = (float)(int64_t)(uint64_t)v48->f0x68_32;
                                v78 = *(uint64_u *)&g_14ab7ef38;
                                v79 = (uint64_t)(uint32_t)v78 * 0x5cdcfaa7 + (v78 >> 32);
                                *(uint64_u *)&g_14ab7ef38 = v79;
                                *(uint32_u *)(v46 + 312) = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v79 & 0x7fffff), (v76 - v77) * 1.1920929e-7f, v77)) + v75;
                                v80 = (struct s_1404a78e0_0 *)sub_144da31b0(v46);
                                sub_1404a78e0(v80, 0, 0, 0);
                            }
                            sub_144de1380(local_10e);
                        }
                        v39 = *(ptr_u *)&local_7f8[64];
                    } else {
                        v39 = *(ptr_u *)&local_7f8[64];
                    }
                }
            }
        }
        v81 = (struct s_14541f590_35 *)sub_144da31b0(v46);
        if (v81 != NULL) {
            v82 = *(uint32_u *)&g_14ab73a8c;
            v83 = *(ptr_u *)&g_14ab73aa0;
            sub_145272b00(v81->f0xd4_16 * v82 + *(uint64_u *)(v83 + (uint64_t)v81->f0x7e_8 * 0x8ad0 + 0x8ac0), local_7a8);
            v84 = *(uint128_t *)local_7a8;
            v85 = v_fsub32x4(v84, v54);
            v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            if (!(10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))))) {
                *(uint128_t *)local_7a8 = v54;
            } else {
                v88 = f32_max_x86(50.0f, *(float_u *)(*(uint64_u *)&local_7f8[56] + 9704));
                if (as_f32((uint32_t)v54) > as_f32((uint32_t)v84)) {
                    v89 = f32_fma(v88, v5, as_f32((uint32_t)v84));
                    v90 = !(v89 > as_f32((uint32_t)v54));
                } else {
                    if (!(as_f32((uint32_t)v84) > as_f32((uint32_t)v54))) goto L_14541fef1;
                    v89 = f32_fma(-v88, v5, as_f32((uint32_t)v84));
                    v90 = !(as_f32((uint32_t)v54) > v89);
                }
                *(float_u *)local_7a8 = v89;
                if (!v90) {
                    *(uint32_u *)local_7a8 = v54;
                }
            L_14541fef1:
                v91 = *(float_u *)&local_7a8[4];
                v92 = *(float_u *)&local_7a8[8];
                v93 = as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3));
                if (v93 > v91) {
                    v94 = f32_fma(v88, v5, v91);
                    v95 = !(v94 > v93);
                } else {
                    if (!(v91 > v93)) goto L_14541ff29;
                    v94 = f32_fma(-v88, v5, v91);
                    v95 = !(v93 > v94);
                }
                *(float_u *)&local_7a8[4] = v94;
                if (!v95) {
                    *(float_u *)&local_7a8[4] = v93;
                }
            L_14541ff29:
                v96 = as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2));
                if (v96 > v92) {
                    v97 = f32_fma(v5, v88, v92);
                    v98 = !(v97 > v96);
                } else {
                    if (!(v92 > v96)) goto L_14541ff85;
                    v97 = f32_fma(-v5, v88, v92);
                    v98 = !(v96 > v97);
                }
                *(float_u *)&local_7a8[8] = v97;
                if (!v98) {
                    *(float_u *)&local_7a8[8] = v96;
                }
            }
        L_14541ff85:
            v99 = *(uint32_u *)(((int64_t)*(int32_u *)(*(uint64_u *)&local_7f8[56] + 2056) << 4) + *(uint64_u *)&local_7a8[24] + (v44 << 2));
            v100 = (struct s_14541f590_38 *)sub_144da31b0(v46);
            v101 = (void *)(v100->f0xd4_16 * v82 + *(uint64_u *)(v83 + (uint64_t)v100->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_708 = *(uint128_t *)local_7a8;
            sub_145020110(v101, &local_708, 1);
            *(uint32_u *)(v46 + 304) = v44;
            local_770 = 0xc2c80000;
            local_774 = 0x46bb8000;
            sub_140934760(v46, v2, v3, &local_770, &local_774);
            v102 = (struct s_14541f590_39 *)sub_144da31b0(v46);
            v103 = local_770;
            sub_144e63040(v102->f0xd4_16 * v82 + *(uint64_u *)(v83 + (uint64_t)v102->f0x7e_8 * 0x8ad0 + 0x8ac0), v103);
            v104 = (struct s_14541f590_40 *)sub_144da31b0(v46);
            v105 = f32_to_i64_trunc(as_f32(local_774));
            sub_145020b00(v104->f0xd4_16 * v82 + *(uint64_u *)(v83 + (uint64_t)v104->f0x7e_8 * 0x8ad0 + 0x8ac0), v105);
            v106 = (void *)sub_144da31b0(v46);
            v107 = *(ptr_u *)v106;
            VTCALL(v107, 3)(v106, 0x405c5c4a, v107);
            v108 = (void *)sub_144da31b0(v46);
            v109 = *(ptr_u *)v108;
            VTCALL(v109, 3)(v108, 0x5bb4e58e, v109);
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v46 + 192, v52,   &v110);
            v111 = (void *)sub_144da31b0(v46);
            VCALL(v111, 3)(v111, 0x7bc3b5eb);
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v46 + 176, v51,   &v112);
            v113 = (void *)sub_144da31b0(v46);
            VCALL(v113, 3)(v113, 0xa40e2533);
            if (!v53) {
                v114 = v46 + 24;
                sub_145213ee0(v114, local_488);
                if (*(uint32_u *)local_488 - 1 <= 0xfffffffc) {
                    v115 = v46 + 312;
                    if (*(uint32_u *)&local_7f8[76] >= *(uint32_u *)v115) {
                        if ((uint8_t)sub_1409345b0(*(uint64_u *)&local_7f8[56], (uint32_t)v44, v48->f0x64_32) != 0) {
                            *(uint32_u *)local_788 = 0;
                            *(uint16_u *)&local_788[4] = *(uint16_u *)&local_788[4] | 0x7ff;
                            *(uint8_t *)&local_788[6] = (*(uint8_t *)&local_788[6] & 0xe0) | 0xf;
                            sub_1452b3070(local_488);
                            *(uint128_t *)local_488 = *(uint128_t *)local_7a8;
                            *(uint32_u *)&local_440[260] = v103;
                            *(uint32_u *)&local_440[708] = v105;
                            v116 = *(uint32_u *)&local_488[68];
                            if (v116 != 0) {
                                v117 = (uint64_t)v116 << 3;
                                v118 = (uint64_t)local_440;
                                v119 = v117;
                                for (;;) {
                                    if (*(uint32_u *)v118 == 0x405c5c4a) {
                                        v39 = *(ptr_u *)&local_7f8[64];
                                        *(uint32_u *)(v118 + 4) = v99;
                                        v120 = (uint64_t)local_7f8 + v117 + 952;
                                        goto L_b104;
                                    }
                                    if (v119 == 8) {
                                        v39 = *(ptr_u *)&local_7f8[64];
                                        break;
                                    }
                                    v118 = v118 + 8;
                                    v119 = v119 - 8;
                                }
                            }
                            sub_14544b920(local_488, 0x405c5c4a, v99, 1);
                            v121 = *(uint32_u *)&local_488[68];
                            if (v121 != 0) {
                                v117 = (uint64_t)v121 << 3;
                                v120 = (uint64_t)local_440 + v117;
                            L_b104:
                                v122 = (uint64_t)local_440;
                                do {
                                    if (*(uint32_u *)v122 == 0xa40e2533) {
                                        *(uint32_u *)(v122 + 4) = v112;
                                        v123 = (uint64_t)local_440;
                                        goto L_b109;
                                    }
                                    v122 = v122 + 8;
                                } while (v122 != v120);
                            }
                            sub_14544b920(local_488, 0xa40e2533, v112, 1);
                            v124 = *(uint32_u *)&local_488[68];
                            if (v124 == 0) {
                                sub_14544b920(local_488, 0x7bc3b5eb, v110, 1);
                                goto L_b112;
                            }
                            v123 = (uint64_t)local_440;
                            v117 = (uint64_t)v124 << 3;
                        L_b109:
                            while (*(uint32_u *)v123 != 0x7bc3b5eb) {
                                if (v117 == 8) {
                                    sub_14544b920(local_488, 0x7bc3b5eb, v110, 1);
                                    goto L_b112;
                                }
                                v123 = v123 + 8;
                                v117 = v117 - 8;
                            }
                            *(uint32_u *)(v123 + 4) = v110;
                        L_b112:
                            sub_1404a75b0(&g_14a9ecd60, *(uint64_u *)v114, local_788, local_488);
                            if (sub_144da31b0(local_788) != 0) {
                                v125 = (float)(int64_t)(uint64_t)v48->f0x6c_32;
                                v126 = (float)(int64_t)(uint64_t)v48->f0x68_32;
                                v127 = *(uint64_u *)&g_14ab7ef38;
                                v128 = (uint64_t)(uint32_t)v127 * 0x5cdcfaa7 + (v127 >> 32);
                                *(uint64_u *)&g_14ab7ef38 = v128;
                                *(uint32_u *)v115 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v128 & 0x7fffff), (v125 - v126) * 1.1920929e-7f, v126)) + *(uint32_u *)&local_7f8[76];
                            }
                            sub_144de1380(local_10e);
                        }
                    }
                }
            }
        }
    continue_b94:
        v44 = v44 + 1;
    } while (v44 != 4);
    *(uint32_u *)&local_630[416] = *(uint32_u *)&local_75c[4];
    return;
}

uint64_t sub_1454207f0(uint16_t a1)
{
    struct s_1454207f0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1454207f0_32 *)sub_1450dd360(a1);
    if (v1 != NULL) {
        v2 = v1->f0x8_8;
        if (v2 <= 23) {
            v3 = (uint32_t)0x8c41c0 >> (v2 & 0x1f);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void *sub_145420820(uint32_t a1)
{
    struct s_145420820_32 *v1;
    uint64_t v2;
    void *v3, *v4;
    uint32_t v5, v8;
    struct s_144dd3550_0 *v6;
    struct s_145420820_33 *v7;
    struct s_144dd3550_0 *v9;
    uint32_t local_40;
    uint32_t local_3c;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149e70080;
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x4_8 == 0) {
        return sub_144e7e0f0(sub_144ddb100(0), 0x7fde384c, 67);
    }
    v2 = 0;
    v3 = NULL;
    do {
        v4 = (void *)v1 + (v2 << 3);
        if (*(uint32_u *)(v4 + 8) != a1) goto continue_b5;
        v5 = *(uint32_u *)(v4 + 12);
        v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v5, &local_40);
        v7 = (struct s_145420820_33 *)sub_144dd3550(v6, local_40, 68);
        if (v7 != NULL) {
            v8 = v7->f0x4_32;
            v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v8, &local_3c);
            v3 = (void *)sub_144dd3550(v9, local_3c, 67);
        }
    continue_b5:
        v1 = *(ptr_u *)&g_149e70080;
        v2 = v2 + 1;
    } while (v2 < v1->f0x4_8);
    if (v3 != NULL) {
        return v3;
    }
    return sub_144e7e0f0(sub_144ddb100(0), 0x7fde384c, 67);
}

void sub_145420930(struct s_145420930_0 *a1, struct s_145420930_1 *a2, struct s_145420930_2 *a3, void *a4)
{
    uint32_t v1, v3, v6, v7, v8, v11, v12, v14, v15, v18, v19;
    struct s_1451fcd90_0 *v2;
    uint64_t v4, v5, v9, v10, v13, v16, v17;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[20];
    uint32_t local_68;
    uint32_t local_60;
    uint128_t local_58;

    *(uint64_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = 0xffffffff00000000;
    *(uint32_u *)&local_80[16] = 0;
    if ((uint32_t)sub_144e66270(a2->f0x50_32) == 0) {
        local_58 = *(uint128_t *)&g_149e70810;
        sub_1450864d0(&local_58, local_88);
        *(uint32_u *)&local_88[4] = 0xffffffff;
    } else {
        *(uint64_u *)local_88 = a2->f0x50_64;
    }
    if ((uint32_t)sub_144e66270(a1->f0x4_32) == 0) {
        a1->f0x4_64 = a2->f0x58_64;
    }
    if (a1->f0xc_32 != 0) {
        if ((uint32_t)sub_144e66270(a1->f0x4_32) == 0) {
            v1 = 0xe4df46d5;
        } else {
            *(uint64_u *)local_88 = a1->f0x4_64;
            v1 = a1->f0xc_32;
        }
    } else {
        v1 = 0xe4df46d5;
    }
    if ((uint8_t)sub_1453c08a0(local_80, *(uint64_u *)local_88) == 0) {
        return;
    }
    v2 = *(ptr_u *)local_80;
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (v3 != 0 && v2 != NULL) {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v2, v6);
            if (v7 < v1) {
                v4 = v6 + 1;
            } else {
                if (v7 <= v1) {
                    sub_145213f90(local_90, v2, *(uint32_u *)&local_80[12], v6);
                    goto L_b16;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
    *(uint64_u *)local_90 = 0xffffffffffffffff;
L_b16:
    a3->f0x0_64 = *(uint64_u *)local_90;
    v8 = (uint32_t)sub_1451fcdb0(v2);
    if (v8 != 0 && v2 != NULL) {
        v9 = 0;
        v10 = v8 - 1;
        do {
            v11 = (uint32_t)(v9 + v10) >> 1;
            v12 = (uint32_t)sub_1451fcd90(v2, v11);
            if (v12 < 0x463329c7) {
                v9 = v11 + 1;
            } else {
                if (v12 == 0x463329c7) {
                    sub_145213f90(local_90, v2, *(uint32_u *)&local_80[12], v11);
                    goto L_b26;
                }
                v10 = v11 - 1;
            }
        } while ((int32_t)v9 <= (int32_t)v10);
    }
    *(uint64_u *)local_90 = 0xffffffffffffffff;
L_b26:
    *(uint64_u *)a4 = *(uint64_u *)local_90;
    v13 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a3, local_90);
    if (*(uint32_u *)local_90 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_90 = v13 | 0xffffffff00000000;
        sub_145213ee0(local_90, &local_60);
        v14 = local_60;
        sub_145213ee0(a3, &local_68);
        if (v14 != local_68) {
            return;
        }
    }
    v15 = (uint32_t)sub_1451fcdb0(v2);
    if (v15 != 0 && v2 != NULL) {
        v16 = 0;
        v17 = v15 - 1;
        do {
            v18 = (uint32_t)(v16 + v17) >> 1;
            v19 = (uint32_t)sub_1451fcd90(v2, v18);
            if (v19 < 0xe4df46d5) {
                v16 = v18 + 1;
            } else {
                if (v19 == 0xe4df46d5) {
                    sub_145213f90(local_90, v2, *(uint32_u *)&local_80[12], v18);
                    a3->f0x0_64 = *(uint64_u *)local_90;
                    return;
                }
                v17 = v18 - 1;
            }
        } while ((int32_t)v16 <= (int32_t)v17);
    }
    *(uint64_u *)local_90 = 0xffffffffffffffff;
    a3->f0x0_64 = *(uint64_u *)local_90;
    return;
}

void sub_145420bc0(struct s_145420bc0_0 *a1, struct s_145420bc0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4, v6, v16, v17, v19, v20, v21, v25, v26, v28;
    int32_t v2, v15;
    void *v5, *v8, *v9, *v10, *v11, *v23, *v29, *v31;
    int64_t v7;
    uint64_t v12, v18, v22, v24, v27, v30;
    uint8_t v13, v14;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[84];

    v1 = a5;
    if (v1 > a4) {
        v2 = a1->f0x1a0_32;
        v3 = v1 - a4;
        do {
            if (v2 != 4) {
                v4 = v2 + 1;
                a1->f0x1a0_32 = v4;
                v5 = (void *)a1 + (int64_t)v2 * 104;
                *(ptr_u *)v5 = a3;
                *(uint32_u *)(v5 + 88) = 0;
                *(uint32_u *)(v5 + 96) = 0;
                v2 = v4;
            }
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if ((int32_t)a2->f0x700_32 < 1) {
        return;
    }
    v6 = a6;
    v7 = 0;
    do {
        v8 = (void *)a2 + v7 * 112;
        v9 = v8 + 104;
        v10 = v8 + 105;
        if (*(uint8_t *)v9 >= *(uint8_t *)v10) goto continue_b8;
        v11 = *(ptr_u *)&g_14ab45eb8;
        local_c0 = (uint64_t)a2;
        v12 = sub_141dadc00(*(uint32_u *)(v11 + (uint64_t)v6 * 56), v8);
        a2 = (struct s_145420bc0_1 *)local_c0;
        local_b8 = v12;
        if (v12 == 0) goto continue_b8;
        v13 = *(uint8_t *)v10;
        v14 = *(uint8_t *)v9;
        v15 = *(uint32_u *)(v8 + 80);
        *(uint32_u *)&local_a8[80] = v15;
        if (v15 != 0) {
            memcpy(local_a8, v8, (int64_t)v15 << 3);
        }
        if (v13 != v14) {
            v16 = *(uint32_u *)(v8 + 88);
            v17 = *(uint32_u *)&local_a8[80];
            v18 = a1->f0x1a0_32;
            v19 = v13 - (uint32_t)v14;
            local_c4 = v17;
            if (v17 == 0) {
                do {
                    if ((uint32_t)v18 == 4) {
                        v20 = 4;
                    } else {
                        v21 = v18 + 1;
                        v22 = local_b8;
                        a1->f0x1a0_32 = v21;
                        v23 = (void *)a1 + (int64_t)(int32_t)v18 * 104;
                        *(uint64_u *)v23 = v22;
                        *(uint32_u *)(v23 + 88) = 0;
                        *(uint32_u *)(v23 + 96) = v16;
                        v20 = v21;
                    }
                    v18 = v20;
                    v19 = v19 - 1;
                } while (v19 != 0);
            } else {
                v24 = (int32_t)local_c4;
                local_b0 = (uint64_t)a1 + 8;
                do {
                    if ((uint32_t)v18 == 4) {
                        v25 = 4;
                    } else {
                        v26 = v18 + 1;
                        v27 = local_b8;
                        v28 = local_c4;
                        v29 = (void *)local_b0;
                        v30 = (int64_t)(int32_t)v18 * 104;
                        a1->f0x1a0_32 = v26;
                        v31 = (void *)a1 + v30;
                        *(uint64_u *)v31 = v27;
                        *(uint32_u *)(v31 + 88) = v28;
                        memcpy(v29 + v30, local_a8, v24 << 3);
                        *(uint32_u *)(v31 + 96) = v16;
                        v25 = v26;
                    }
                    v18 = v25;
                    v19 = v19 - 1;
                } while (v19 != 0);
            }
        }
        a2 = (struct s_145420bc0_1 *)local_c0;
    continue_b8:
        v7 = v7 + 1;
    } while (v7 < (int32_t)a2->f0x700_32);
    return;
}

uint128_t sub_145420db0(void)
{
    int32_t v1, v2;
    uint128_t v3;
    uint64_t v4, v5;

    v1 = *(uint32_u *)&g_14aabbdec;
    v2 = v1 < 8 ? v1 : 8;
    if (v1 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v5 = v4 + 1;
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + (float)(int32_t)(((uint32_t)*(uint16_u *)(g_14aabbb40 + (v4 << 2)) >> 4) & 3)), 0, 32);
            v4 = v5;
        } while ((uint32_t)v2 != v4);
    }
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v3)), insert128(v3, as_u32(as_f32((uint32_t)v3) / (float)v2), 0, 32), v3);
}

void sub_145420e20(void *a1, struct s_145420e20_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v3, *v4, *v5, *v6, *v7;
    int32_t v2, v9, v14, v17;
    uint128_t v8, v11;
    uint32_t v10, v19, v20, v21, v22, v23, v24;
    struct s_145420e20_1 *v12;
    int64_t v13;
    uint8_t v15, v18;
    float v16;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    v1 = (void *)a5;
    v2 = a6;
    local_b8 = (uint64_t)a1;
    local_c0 = v2;
    v3 = a1 + (int64_t)v2 * 1280;
    v4 = v3 + 5664;
    if (sub_144da31b0(v4) != 0) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        if (*(uint32_u *)(v3 + 5952) == 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        }
    }
    v5 = v3 + 5984;
    local_90 = (uint64_t)v5;
    if (sub_144da31b0(v5) != 0) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        if (*(uint32_u *)(v3 + 6272) == 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        }
    }
    v6 = v3 + 6304;
    local_a8 = (uint64_t)a4;
    local_98 = (uint64_t)v6;
    if (sub_144da31b0(v6) != 0) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        if (*(uint32_u *)(v3 + 6592) == 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        }
    }
    v7 = v3 + 6624;
    if (sub_144da31b0(v7) != 0) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        if (*(uint32_u *)(v3 + 6912) == 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        }
    }
    local_a0 = (uint64_t)a3;
    v8 = sub_145421310(a2);
    v9 = a2->f0x700_32;
    if (v9 < 1) {
        v10 = 0;
    } else {
        local_b0 = (uint64_t)a2;
        v11 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v8)), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v8)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = a2;
        v13 = 0;
        v14 = v9;
        v10 = 0;
        do {
            if (sub_144da31b0(v4) == 0 || *(uint32_u *)(v3 + 5952) == 0) {
                v15 = 0;
            } else {
                v15 = (uint8_t)sub_14485bba0(v12, v3 + 5872);
            }
            if (sub_144da31b0(v5) != 0 && *(uint32_u *)(v3 + 6272) != 0) {
                v15 = v15 + (uint8_t)sub_14485bba0(v12, v3 + 6192);
            }
            if (sub_144da31b0(v6) != 0 && *(uint32_u *)(v3 + 6592) != 0) {
                v15 = v15 + (uint8_t)sub_14485bba0(v12, v3 + 6512);
            }
            if (sub_144da31b0(v7) != 0 && *(uint32_u *)(v3 + 6912) != 0) {
                v15 = v15 + (uint8_t)sub_14485bba0(v12, v3 + 6832);
            }
            v12->f0x68_8 = v15;
            v16 = as_f32((uint32_t)v11) * v12->f0x58_f32 * (float)(int64_t)(uint64_t)*(uint32_u *)v1;
            v17 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v16);
            if (v17 < 4) {
                v18 = v17;
            } else {
                v18 = 4;
            }
            v12->f0x69_8 = v18;
            if (v15 <= v18) goto continue_b26;
            if ((uint8_t)sub_14485bba0(v12, v3 + 5872) != 0) {
                sub_145e73b10(a1, (uint32_t)v2, 0);
                sub_14485bbf0(v12);
                if (v12->f0x68_8 <= v12->f0x69_8) {
                    v14 = a2->f0x700_32;
                    goto continue_b26;
                }
            }
            if ((uint8_t)sub_14485bba0(v12, v3 + 6192) != 0) {
                sub_145e73b10(a1, (uint32_t)v2, 1);
                sub_14485bbf0(v12);
                if (v12->f0x68_8 <= v12->f0x69_8) {
                    v14 = a2->f0x700_32;
                    goto continue_b26;
                }
            }
            if ((uint8_t)sub_14485bba0(v12, v3 + 6512) != 0) {
                sub_145e73b10(a1, (uint32_t)v2, 2);
                sub_14485bbf0(v12);
                if (v12->f0x68_8 <= v12->f0x69_8) {
                    v14 = a2->f0x700_32;
                    goto continue_b26;
                }
            }
            if ((uint8_t)sub_14485bba0(v12, v3 + 6832) != 0) {
                sub_145e73b10(a1, (uint32_t)v2, 3);
                sub_14485bbf0(v12);
                v14 = a2->f0x700_32;
            } else {
                v14 = a2->f0x700_32;
            }
        continue_b26:
            v13 = v13 + 1;
            v10 = v10 + v18;
            v12 = (void *)v12 + 112;
        } while (v13 < v14);
    }
    v19 = *(uint32_u *)v1;
    v20 = v10 >= v19 ? v19 : v10;
    v21 = v20 != 0 ? v19 - v20 : 4;
    *(uint32_u *)a4 = v21;
    if (*(uint32_u *)a3 <= v21) {
        return;
    }
    if (*(uint32_u *)(v3 + 5952) == 0) {
        sub_145e73b10(a1, (uint32_t)v2, 0);
        v22 = *(uint32_u *)a3 - 1;
        *(uint32_u *)a3 = v22;
        if (v22 <= *(uint32_u *)a4) {
            return;
        }
    }
    if (*(uint32_u *)(v3 + 6272) == 0) {
        sub_145e73b10(a1, (uint32_t)v2, 1);
        v23 = *(uint32_u *)a3 - 1;
        *(uint32_u *)a3 = v23;
        if (v23 <= *(uint32_u *)a4) {
            return;
        }
    }
    if (*(uint32_u *)(v3 + 6592) == 0) {
        sub_145e73b10(a1, (uint32_t)v2, 2);
        v24 = *(uint32_u *)a3 - 1;
        *(uint32_u *)a3 = v24;
        if (v24 <= *(uint32_u *)a4) {
            return;
        }
    }
    if (*(uint32_u *)(v3 + 6912) == 0) {
        sub_145e73b10(a1, (uint32_t)v2, 3);
        *(uint32_u *)a3 = *(uint32_u *)a3 - 1;
    }
    return;
}

float sub_145421310(struct s_145421310_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x700_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = 0;
            v3 = 0;
            do {
                v1 = as_u32(as_f32(v1) + *(float_u *)((void *)a1 + v3 + 88));
                v3 = v3 + 112;
            } while ((uint64_t)v2 * 112 != v3);
        }
    }
    return as_f32(v1);
}
