#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417e9030.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403e2d30.h"
#include "unsorted/1404732d0.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/140c65b10.h"
#include "unsorted/1417adcd0.h"
#include "unsorted/141f7b960.h"
#include "unsorted/1424a74f0.h"
#include "unsorted/14383e740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451ae770.h"
#include "unsorted/1452b3730.h"
#include "unsorted/145647140.h"

int32_t sub_1417e9030(struct s_1417e9030_0 *a1, struct s_1417e9030_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint16_t a9, uint64_t a10)
{
    void *v1, *v22, *v32, *v83, *v95;
    uint64_t v2, v5, v8, v10, v12, v15, v20, v39, v85, v87, v97, v98, v104, v107, v110, v111;
    int32_t v3, v6;
    uint32_t v4, v7, v11, v13, v16, v19, v21, v25, v33, v42, v43, v88, v96, v108, v109;
    struct s_1417e9030_32 *v9;
    struct s_1417e9030_33 *v14;
    uint8_t v17, v36, v101;
    struct s_1417e9030_34 *v18;
    uint128_t v23, v24, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v82;
    v256_t v26, v27, v28, v29, v30, v31, v84, v89, v90, v91, v92, v93, v94;
    struct s_1417e9030_36 *v34;
    uint16_t v35, v37, v38, v100, v102, v103;
    struct s_1417e9030_37 *v40, *v41;
    float v60, v61, v62, v63, v78, v79, v80, v81;
    struct s_1417adcd0_3 *v86;
    struct s_1417e9030_40 *v99;
    struct s_1417e9030_41 *v105, *v106;
    uint8_t local_1f48[60];
    uint8_t local_1f0c[12];
    uint32_t local_1efc;
    uint8_t local_1ef8[64];
    uint128_t local_1eb8;
    uint128_t local_1ea8;
    uint128_t local_1e98;
    uint8_t local_1e88[1280];
    uint8_t local_1988[40];
    uint8_t local_1960[1133];
    uint8_t local_14e8[400];
    uint8_t local_1358[572];
    uint8_t local_1118[48];
    uint8_t local_10e8[2048];
    uint8_t local_8e8[2048];

    __chkstk();
    v1 = (void *)a10;
    *(uint64_u *)&local_1f0c[4] = a3;
    if (v1 == NULL) {
        v2 = 0x2884;
    } else {
        v2 = *(uint64_u *)v1;
    }
    local_1efc = 0;
    class_1462e6510__vf86((struct class_1462e6510 *)a1, local_8e8, &local_1efc, 8, v2, 0xffffffffffffffff, 0);
    v3 = local_1efc;
    v4 = v3 + 1;
    *(ptr_u *)(local_1f48 + ((int64_t)v3 << 3) + 5728) = a1;
    local_1efc = v4;
    if (v3 < 0) {
        v5 = 0;
    } else {
        memcpy(local_10e8, local_8e8, (uint64_t)v4 << 3);
        v5 = v4;
    }
    v6 = v5 + 1;
    *(uint32_u *)local_1f0c = v6;
    *(ptr_u *)(local_1f48 + ((int64_t)(int32_t)v5 << 3) + 3680) = a2;
    v7 = a2->f0x9c_32;
    if (a2->f0x30_8 != 2) {
        v8 = (uint32_t)v6;
    } else {
        v9 = (struct s_1417e9030_32 *)sub_144e2a320(v7);
        if (v9 == NULL) {
            v8 = (uint32_t)v6;
        } else {
            v10 = v9->f0x28_64;
            if (v10 == 0) {
                v8 = (uint32_t)v6;
            } else {
                v11 = (uint32_t)v5 + 2;
                *(uint32_u *)local_1f0c = v11;
                *(uint64_u *)(local_1f48 + ((int64_t)v6 << 3) + 3680) = v10;
                v8 = v11;
            }
            v12 = v9->f0x20_64;
            if (v12 != 0) {
                v13 = v8 + 1;
                *(uint32_u *)local_1f0c = v13;
                *(uint64_u *)(local_1f48 + ((int64_t)(int32_t)v8 << 3) + 3680) = v12;
                v8 = v13;
            }
        }
    }
    v14 = (struct s_1417e9030_33 *)sub_144dc3fe0(v7);
    if (v14 != NULL) {
        v15 = v14->f0x40_64;
        if (v15 != 0) {
            v16 = v8 + 1;
            *(uint32_u *)local_1f0c = v16;
            *(uint64_u *)(local_1f48 + ((int64_t)(int32_t)v8 << 3) + 3680) = v15;
            v8 = v16;
        }
    }
    v17 = a6;
    v18 = (struct s_1417e9030_34 *)sub_144de6230(v7);
    v19 = (uint32_t)v8 + 1;
    v20 = (uint64_t)local_1f48 + ((int64_t)(int32_t)v8 << 3) + 3680;
    while (v18 != NULL) {
        *(uint32_u *)local_1f0c = v19;
        *(ptr_u *)v20 = v18;
        v18 = (struct s_1417e9030_34 *)sub_144de6230(v18->f0x9c_32);
        v19 = v19 + 1;
        v20 = v20 + 8;
    }
    v21 = a7;
    VCALL(a2, 86)(a2, local_10e8, local_1f0c, 256, v2 | 0xa00, 8192, 0);
    if (v17 == 0) {
        v22 = (void *)a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v22)) & 7) == 0) {
            if ((uint8_t)sub_1403e2d30(sub_144fa1020(a1->f0x9c_32), 0x6686685c, v22) == 0) {
                local_1e98 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_1e98, local_1988);
                *(uint128_t *)v22 = *(uint128_t *)local_1988;
            }
        }
        v23 = *(uint128_t *)v22;
        v24 = *(uint128_t *)(*(uint64_u *)&local_1f0c[4] + 48);
        *(uint32_u *)&local_14e8[368] = 0;
        *(uint128_u *)&local_14e8[376] = 0;
        *(ptr_u *)&local_14e8[392] = local_1358;
        *(uint32_u *)&local_14e8[384] = 6;
        *(uint64_u *)&local_1358[48] = 128;
        *(uint32_u *)&local_1358[568] = 0;
        sub_1451ae520(local_1e88);
        if (*(uint8_t *)(*(uint64_u *)local_1e88 + 30) != 3) {
            memcpy(local_1988, local_1e88, 1264);
        } else {
            v25 = *(uint32_u *)&local_1e88[36];
            *(v256_u *)local_1988 = *(v256_u *)local_1e88;
            *(uint64_u *)&local_1988[32] = 256;
            if (v25 != 0) {
                if (v25 >= 257) {
                    *(uint32_u *)&local_1988[32] = v25;
                }
                memcpy(local_1960, &local_1e88[40], (uint64_t)v25 << 2);
                *(uint32_u *)&local_1988[36] = v25;
            }
            v26 = *(v256_u *)&local_1e88[1064];
            v27 = *(v256_u *)&local_1e88[1141];
            v28 = *(v256_u *)&local_1e88[1128];
            *(v256_u *)&local_1960[1056] = *(v256_u *)&local_1e88[1096];
            v29 = *(v256_u *)&local_1e88[1184];
            *(v256_u *)&local_1960[1101] = v27;
            *(v256_u *)&local_1960[1088] = v28;
            *(v256_u *)&local_1960[1024] = v26;
            v30 = *(v256_u *)&local_1e88[1216];
            *(v256_u *)local_14e8 = v29;
            v31 = *(v256_u *)&local_1e88[1232];
            *(v256_u *)&local_14e8[32] = v30;
            *(v256_u *)&local_14e8[48] = v31;
        }
        *(ptr_u *)local_1988 = local_14e8;
        v32 = (void *)sub_144febb80(local_1988);
        local_1eb8 = v24;
        local_1ea8 = v23;
        sub_1451ae4b0(v32, &local_1ea8, &local_1eb8);
        v33 = *(uint32_u *)local_1f0c;
        *(uint64_u *)&local_1960[1096] = v2;
        *(uint64_u *)&local_1960[1112] = 0x80000;
        *(uint64_u *)&local_1960[1104] = 0x800000;
        sub_1451ae770(local_1988, local_10e8, v33, 224);
        *(uint32_u *)&local_1358[568] = 256;
        v34 = *(ptr_u *)local_1988;
        v34->f0x1f_8 = (v34->f0x1f_8 & 0xfc) | 2;
        v34->f0x8_64 = sub_1452b3730(256);
        v35 = a9;
        *(uint64_u *)&local_1ef8[16] = 0;
        v36 = *(uint8_t *)&g_14abc3b78;
        *(uint128_t *)local_1ef8 = 0;
        *(uint32_u *)&local_1ef8[24] = 0xffffffff;
        *(uint16_u *)&local_1ef8[28] = v35;
        *(uint16_u *)&local_1ef8[30] = 0;
        *(uint32_u *)&local_1ef8[32] = 0;
        *(uint8_t *)&local_1ef8[36] = 0;
        if (v36 == 1) {
            v37 = a9;
            *(uint16_u *)&local_1ef8[28] = v37 < 1024 ? (uint32_t)v37 : 1024;
        }
        *(ptr_u *)&local_14e8[376] = local_1ef8;
        sub_144ec6720();
        v38 = *(uint16_u *)&local_1ef8[28];
        v39 = (uint32_t)v38 << 6;
        v40 = (struct s_1417e9030_37 *)sub_144f97130(v39);
        if (v38 != 0 && v40 != NULL) {
            v41 = v40;
            do {
                *(v256_u *)((void *)v41 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v41 = v256(0, 0, 0, 0);
                v41->f0x20_64 = 0xffffffff00000000;
                v41->f0x28_16 = 0xffff;
                v41 = (void *)v41 + 64;
            } while ((uint64_t)v41 != (uint64_t)v40 + v39);
        }
        *(ptr_u *)local_1ef8 = v40;
        sub_144ec6670();
        *(uint8_t *)&local_1ef8[36] = 1;
        sub_144f65500(*(uint64_u *)local_1988, *(uint64_u *)local_1ef8, *(uint16_u *)&local_1ef8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_1988 + 16) = local_1ef8;
        if ((uint8_t)sub_1400d0610(local_1988, 0) != 0 && *(uint16_u *)&local_1ef8[30] != 0) {
            v42 = 0;
            do {
                if ((uint8_t)sub_141f7b960(a1, v2, local_1ef8) != 0) {
                    if ((uint8_t)sub_14383e740(*(uint64_u *)local_1ef8, v42, a9, a1, ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1 ? (uint64_t)a2 : 0, v21) == 0) goto L_b45;
                }
                v43 = v42 + 1;
                v42 = v43;
            } while (v42 < *(uint16_u *)&local_1ef8[30]);
        }
        if ((uint8_t)a4 == 0) {
            v44 = *(uint128_t *)((void *)a2 + 64);
            v45 = *(uint128_t *)((void *)a2 + 96);
            v46 = a2->f0x48_32;
            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = v_fmul32x4(v44, v44);
            *(uint64_u *)&local_1ef8[48] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_1ef8[56] = 0x7fffffff7fffffff;
            v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = rsqrtps(v50);
            v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
            v53 = v_fcmp_olt32x4(v45, 0);
            v54 = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
            v55 = v_select32x4(v54, v52 ^ u128(0x8000000080000000, 0x8000000080000000), v52);
            v56 = rcpps(v55);
            v57 = v_fmul32x4(v47, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56));
            v58 = rcpps(v57);
            v59 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v60 = as_f32((uint32_t)v_select32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58)), v57));
            v61 = v60 * v60;
            v62 = v61 * v61;
            v63 = f32_fma(v60 * (v62 * v62), f32_fma(v61, f32_fma(v61, f32_fma(v61, f32_fma(v61, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v61 * v60, f32_fma(v61, f32_fma(v61, -0.142089f, 0.19993551f), -0.33333147f), v60 + as_f32((uint32_t)v59 & (((uint32_t)v57 & 0x80000000) | 0x3fc90fdb))));
            v64 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v47)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < 0.0f), 0, 32), insert128(0xbc846e02, as_u32(v63 + as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0xbc846e02, as_u32(v63), 0, 32)));
            if (f32_max_x86(as_f32((uint32_t)(v64 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v64)) > *(float_u *)&g_14abbe0e8) {
                v65 = *(uint128_t *)((void *)a2 + 80);
                v66 = v_fmul32x4(v65, v65);
                v67 = (uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                v69 = rsqrtps(v68);
                v70 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68);
                v71 = v_select32x4(v54, v70 ^ u128(0x8000000080000000, 0x8000000080000000), v70);
                v72 = a2->f0x58_32;
                v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                v74 = rcpps(v71);
                v75 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74), v73);
                v76 = rcpps(v75);
                v77 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75 & *(uint128_u *)&local_1ef8[48]);
                v78 = as_f32((uint32_t)v_select32x4(v77, v_fmuladd32x4(v_fmuladd32x4(v75, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)), v76, v_fneg32x4(v76)), v75));
                v79 = v78 * v78;
                v80 = v79 * v79;
                v81 = f32_fma(v80 * v80 * v78, f32_fma(v79, f32_fma(v79, f32_fma(v79, f32_fma(v79, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v79 * v78, f32_fma(v79, f32_fma(v79, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v77 & (((uint32_t)v75 & 0x80000000) | 0x3fc90fdb)) + v78));
                v82 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v70)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v73)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v71, (uint32_t)-(int32_t)(as_f32((uint32_t)v71) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v81 + as_f32((uint32_t)v_select32x4(insert128(v73, (uint32_t)-(int32_t)(as_f32((uint32_t)v73) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v81), 0, 32)));
                if (f32_max_x86(as_f32((uint32_t)(v82 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v82)) > *(float_u *)&g_14abbe0ec) {
                    v83 = *(ptr_u *)&local_1f0c[4];
                    v84 = *(v256_u *)v83;
                    *(v256_u *)&local_1e88[32] = *(v256_u *)(v83 + 32);
                    *(v256_u *)local_1e88 = v84;
                    *(float_u *)&local_1e88[56] = *(float_u *)&local_1e88[56] + -0.5f;
                    *(v256_u *)&local_1118[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_1118 = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_1118[32] = 0x3f800000;
                    if ((uint8_t)sub_1424a74f0(a1, local_1e88, local_1118) != 0) goto L_b45;
                }
            }
        }
        sub_144e510e0(local_1ef8);
        *(uint64_u *)&local_1358[48] = 128;
        *(uint32_u *)&local_14e8[388] = 0;
        v85 = *(uint64_u *)&local_14e8[392];
        if ((uint64_t)local_1358 != v85 && v85 != 0) {
            sub_144d9c130(v85);
        }
        *(uint32_u *)&local_14e8[384] = 6;
        *(uint64_u *)&local_14e8[392] = 0;
        sub_144f67c80(local_1988);
    }
    v86 = (struct s_1417adcd0_3 *)a5;
    *(uint32_u *)&local_14e8[368] = 0;
    *(uint128_u *)&local_14e8[376] = 0;
    *(ptr_u *)&local_14e8[392] = local_1358;
    *(uint32_u *)&local_14e8[384] = 6;
    *(uint64_u *)&local_1358[48] = 128;
    *(uint32_u *)&local_1358[568] = 0;
    sub_1405ca410(local_1e88);
    if (*(uint8_t *)(*(uint64_u *)local_1e88 + 30) != 3) {
        memcpy(local_1988, local_1e88, 1280);
        v87 = a4;
    } else {
        v88 = *(uint32_u *)&local_1e88[36];
        *(v256_u *)local_1988 = *(v256_u *)local_1e88;
        *(uint64_u *)&local_1988[32] = 256;
        if (v88 != 0) {
            if (v88 >= 257) {
                *(uint32_u *)&local_1988[32] = v88;
            }
            memcpy(local_1960, &local_1e88[40], (uint64_t)v88 << 2);
            *(uint32_u *)&local_1988[36] = v88;
        }
        v89 = *(v256_u *)&local_1e88[1064];
        v90 = *(v256_u *)&local_1e88[1141];
        v91 = *(v256_u *)&local_1e88[1128];
        *(v256_u *)&local_1960[1056] = *(v256_u *)&local_1e88[1096];
        v92 = *(v256_u *)&local_1e88[1184];
        *(v256_u *)&local_1960[1101] = v90;
        *(v256_u *)&local_1960[1088] = v91;
        *(v256_u *)&local_1960[1024] = v89;
        v93 = *(v256_u *)&local_1e88[1216];
        *(v256_u *)local_14e8 = v92;
        v94 = *(v256_u *)&local_1e88[1248];
        *(v256_u *)&local_14e8[32] = v93;
        *(v256_u *)&local_14e8[64] = v94;
        v87 = v88;
    }
    *(ptr_u *)local_1988 = local_14e8;
    v95 = (void *)sub_144febb80(local_1988);
    if ((uint8_t)sub_1417adcd0(v95, a1, *(uint64_u *)&local_1f0c[4], v86) == 0) {
        v96 = (v87 & 0xffffffffffffff00) | 1;
    } else {
        *(uint64_u *)&local_1960[1096] = v2;
        *(uint64_u *)&local_1960[1112] = 0x80000;
        *(uint64_u *)&local_1960[1104] = 0x800000;
        if ((uint8_t)a4 == 0) {
            v97 = (uint64_t)local_8e8;
            v98 = local_1efc;
        } else {
            v97 = (uint64_t)local_10e8;
            v98 = *(uint32_u *)local_1f0c;
        }
        sub_1451ae770(local_1988, v97, v98, 225);
        *(uint32_u *)&local_1358[568] = 256;
        v99 = *(ptr_u *)local_1988;
        v99->f0x1f_8 = (v99->f0x1f_8 & 0xfc) | 2;
        v99->f0x8_64 = sub_1452b3730(256);
        v100 = a9;
        *(uint64_u *)&local_1e88[16] = 0;
        v101 = *(uint8_t *)&g_14abc3b78;
        *(uint128_t *)local_1e88 = 0;
        *(uint32_u *)&local_1e88[24] = 0xffffffff;
        *(uint16_u *)&local_1e88[28] = v100;
        *(uint16_u *)&local_1e88[30] = 0;
        *(uint32_u *)&local_1e88[32] = 0;
        *(uint8_t *)&local_1e88[36] = 0;
        if (v101 == 1) {
            v102 = a9;
            *(uint16_u *)&local_1e88[28] = v102 < 1024 ? (uint32_t)v102 : 1024;
        }
        *(ptr_u *)&local_14e8[376] = local_1e88;
        sub_144ec6720();
        v103 = *(uint16_u *)&local_1e88[28];
        v104 = (uint32_t)v103 << 6;
        v105 = (struct s_1417e9030_41 *)sub_144f97130(v104);
        if (v103 != 0 && v105 != NULL) {
            v106 = v105;
            do {
                *(v256_u *)((void *)v106 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v106 = v256(0, 0, 0, 0);
                v106->f0x20_64 = 0xffffffff00000000;
                v106->f0x28_16 = 0xffff;
                v106 = (void *)v106 + 64;
            } while ((uint64_t)v106 != (uint64_t)v105 + v104);
        }
        *(ptr_u *)local_1e88 = v105;
        sub_144ec6670();
        *(uint8_t *)&local_1e88[36] = 1;
        sub_144f65500(*(uint64_u *)local_1988, *(uint64_u *)local_1e88, *(uint16_u *)&local_1e88[28], 0);
        *(ptr_u *)(*(uint64_u *)local_1988 + 16) = local_1e88;
        v107 = sub_1400d0610(local_1988, 0);
        v96 = ((uint64_t)local_1988 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v107 != 0 && *(uint16_u *)&local_1e88[30] != 0) {
            v108 = 0;
            do {
                if ((uint8_t)sub_141f7b960(a1, v2, local_1e88) == 0) goto continue_b71;
                if ((uint8_t)sub_14383e740(*(uint64_u *)local_1e88, v108, a9, a1, ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1 ? (uint64_t)a2 : 0, v21) == 0) {
                    v96 = 0;
                    goto L_b74;
                }
            continue_b71:
                v109 = v108 + 1;
                v108 = v109;
            } while (v108 < *(uint16_u *)&local_1e88[30]);
        }
    L_b74:
        sub_144e510e0(local_1e88);
    }
    *(uint64_u *)&local_1358[48] = 128;
    *(uint32_u *)&local_14e8[388] = 0;
    v110 = *(uint64_u *)&local_14e8[392];
    if ((uint64_t)local_1358 != v110 && v110 != 0) {
        sub_144d9c130(v110);
    }
    *(uint32_u *)&local_14e8[384] = 6;
    *(uint64_u *)&local_14e8[392] = 0;
    sub_144f67c80(local_1988);
    return v96;
L_b45:
    sub_144e510e0(local_1ef8);
    *(uint64_u *)&local_1358[48] = 128;
    *(uint32_u *)&local_14e8[388] = 0;
    v111 = *(uint64_u *)&local_14e8[392];
    if ((uint64_t)local_1358 != v111 && v111 != 0) {
        sub_144d9c130(v111);
    }
    *(uint32_u *)&local_14e8[384] = 6;
    *(uint64_u *)&local_14e8[392] = 0;
    sub_144f67c80(local_1988);
    return 0;
}
