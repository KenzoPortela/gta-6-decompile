#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e964a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140038650.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140233970.h"
#include "unsorted/1404b0340.h"
#include "unsorted/14063a740.h"
#include "unsorted/14063a980.h"
#include "unsorted/140e44300.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1490.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145058cd0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/145362750.h"
#include "unsorted/145c631c0.h"

int32_t sub_141e964a0(struct s_141e964a0_0 *a1, float a2, uint8_t a3, uint128_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint128_t xmm11;
    uint128_t xmm10;
    uint8_t v1, v3, v4, v5, v6, v20, v25, v28;
    uint32_t v2, v11;
    uint128_t v7, v8, v10, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v101, v102;
    uint64_t v9, v78, v83, v103, v105;
    v256_t v12, v13, v14, v15, v16, v17, v100;
    void *v18, *v19, *v22;
    bool v21;
    float v23, v27, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    struct s_141e964a0_34 *v24, *v79;
    struct s_141e964a0_36 *v26;
    struct s_141e964a0_37 *v80;
    struct s_141e964a0_35 *v81;
    struct s_14063a980_0 *v104;
    uint8_t local_f88[16];
    uint8_t local_f59;
    uint8_t local_f58[64];
    uint8_t local_f10[37];
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint8_t local_e78[48];
    uint8_t local_e38[1264];
    uint8_t local_948[40];
    uint8_t local_920[1133];
    uint8_t local_4a8[400];
    uint8_t local_318[572];

    v1 = a1->f0x30_8;
    local_f59 = a3;
    if (v1 != 4 && v1 != 12) {
        v2 = 0;
    } else {
        v3 = a10;
        v4 = a9;
        v5 = a8;
        v6 = a5;
        local_ec8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_ec8, local_948);
        v7 = (uint128_t)as_u32(a2);
        v8 = v_fadd32x4(u128(0x3f800000, 0x0), *(uint128_u *)local_948);
        *(uint32_u *)&local_4a8[368] = 0;
        *(uint128_u *)&local_4a8[376] = 0;
        *(ptr_u *)&local_4a8[392] = local_318;
        *(uint32_u *)&local_4a8[384] = 6;
        *(uint64_u *)&local_318[48] = 128;
        *(uint32_u *)&local_318[568] = 0;
        v9 = (v4 != 0 ? (uint64_t)0x20020c4 : 4) | ((uint32_t)v6 << 27);
        v10 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v8);
        sub_1451ae520(local_e38);
        if (*(uint8_t *)(*(uint64_u *)local_e38 + 30) != 3) {
            memcpy(local_948, local_e38, 1264);
        } else {
            v11 = *(uint32_u *)&local_e38[36];
            *(v256_u *)local_948 = *(v256_u *)local_e38;
            *(uint64_u *)&local_948[32] = 256;
            if (v11 != 0) {
                if (v11 >= 257) {
                    *(uint32_u *)&local_948[32] = v11;
                }
                memcpy(local_920, &local_e38[40], (uint64_t)v11 << 2);
                *(uint32_u *)&local_948[36] = v11;
            }
            v12 = *(v256_u *)&local_e38[1064];
            v13 = *(v256_u *)&local_e38[1141];
            v14 = *(v256_u *)&local_e38[1128];
            *(v256_u *)&local_920[1056] = *(v256_u *)&local_e38[1096];
            v15 = *(v256_u *)&local_e38[1184];
            *(v256_u *)&local_920[1101] = v13;
            *(v256_u *)&local_920[1088] = v14;
            *(v256_u *)&local_920[1024] = v12;
            v16 = *(v256_u *)&local_e38[1216];
            *(v256_u *)local_4a8 = v15;
            v17 = *(v256_u *)&local_e38[1232];
            *(v256_u *)&local_4a8[32] = v16;
            *(v256_u *)&local_4a8[48] = v17;
        }
        *(v256_u *)&local_e78[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_e78 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e78[32] = 0xffffffff00000000;
        *(ptr_u *)local_948 = local_4a8;
        *(ptr_u *)local_f10 = local_e78;
        *(uint16_u *)&local_e78[40] = 0xffff;
        *(ptr_u *)&local_4a8[376] = local_f10;
        *(uint128_u *)&local_f10[8] = 0;
        *(uint64_u *)&local_f10[24] = 0x1ffffffff;
        *(uint32_u *)&local_f10[32] = 0;
        *(uint8_t *)&local_f10[36] = 0;
        sub_144f65500(local_4a8, local_e78, 1, 0);
        *(ptr_u *)(*(uint64_u *)local_948 + 16) = local_f10;
        v18 = (void *)sub_144febb80(local_948);
        local_ee8 = v10;
        local_ed8 = v8;
        sub_1451ae4b0(v18, &local_ed8, &local_ee8);
        sub_144f64030(local_948, a1, 0);
        *(uint64_u *)&local_920[1096] = v3 == 0 ? v9 : v9 | 0x400000000000;
        if (v5 != 0) {
            *(uint32_u *)&local_920[1120] = 0x42c80000;
        }
        v19 = (void *)a7;
        v20 = (uint8_t)sub_1400d0610(local_948, 0);
        v21 = v20 != 0;
        if (v21) {
            v22 = *(ptr_u *)local_f10;
            xmm10 = *(uint128_t *)v22;
            xmm11 = *(uint128_t *)(v22 + 16);
        }
        if (v19 != NULL) {
            *(uint32_u *)v19 = 0xccbebc20;
        }
        if (v6 != 0) {
            sub_145362750(local_e38);
            local_e98 = v8;
            *(uint128_u *)local_f88 = 0;
            if ((uint32_t)sub_144f413e0(&local_e98, local_f58, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint64_u *)local_f88, __unset(stack_30), 1, local_e38, 0) != 0) {
                v23 = *(float_u *)local_f58;
                if (v20 == 0) {
                    if (!(v23 > as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)))) {
                        v2 = 0;
                        goto L_b14;
                    }
                } else if (!(v23 > as_f32((uint32_t)v_shuffle64x2(xmm10, xmm10, 1, 2)))) goto L_b21;
                v24 = (struct s_141e964a0_34 *)a1->f0x20_64;
                xmm10 = v_shuffle32x4(v8, (uint128_t)as_u32(v23), 0, 1, 4, 3);
                v25 = 1;
                if (v24 != NULL) {
                    v26 = (struct s_141e964a0_36 *)sub_140233a50(v24->f0x60_64);
                    if (v26 != NULL) {
                        v27 = v26->f0xc8_f32;
                        if (v27 != -999.0f) {
                            v25 = 0;
                            xmm10 = v_shuffle32x4(xmm10, (uint128_t)as_u32(v23 - v27), 0, 1, 4, 3);
                        }
                    }
                }
                if (v19 != NULL) {
                    *(float_u *)v19 = v23;
                }
                if (v25 != 0) {
                    v2 = 0;
                    goto L_b14;
                }
                xmm11 = u128(0x3f800000, 0x0);
            } else if (v20 == 0) {
                v2 = 0;
                goto L_b14;
            }
        } else if (!v21) {
            v2 = 0;
            goto L_b14;
        }
    L_b21:
        v28 = local_f59;
        *(v256_u *)local_f58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f58[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_f58 = 0x3f800000;
        *(uint32_u *)&local_f58[20] = 0x3f800000;
        *(uint32_u *)&local_f58[40] = 0x3f800000;
        if (v28 != 0) {
            v29 = v_shuffle32x4(v_fmul32x4(xmm11, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v31, u128(0x358637bd358637bd, 0x358637bd358637bd));
            if ((v_fcmp_ugt32x4(v32, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint64_u *)local_f58 = 0x3f800000;
                *(uint64_u *)&local_f58[8] = 0;
                *(uint64_u *)&local_f58[16] = 0x3f80000000000000;
                *(uint64_u *)&local_f58[24] = 0;
                *(uint64_u *)&local_f58[32] = 0;
                *(uint64_u *)&local_f58[40] = 0x3f800000;
            } else {
                v33 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
                v35 = rsqrtps(v34);
                v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
                v37 = v_fmul32x4(v31, v31);
                v38 = v_fmuladd32x4(v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v39 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v33), 0x3f800000, xmm11);
                v40 = v_fmul32x4(v39, 0x3f800000);
                v41 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_shuffle32x4(v40, v40, 2, 0, 5, 7));
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = rsqrtps(v44);
                v46 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v32)), 0, 32) & v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v31, v_fmuladd32x4(v_fneg32x4(v36), v38, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v38, v36)));
                v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
                v48 = cosf(v46);
                v49 = sinf(v46);
                v50 = 1.0f - as_f32((uint32_t)v48);
                v51 = as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2));
                v52 = v51 * as_f32((uint32_t)v49);
                *(float_u *)local_f58 = f32_fma(v50, as_f32((uint32_t)v47) * as_f32((uint32_t)v47), as_f32((uint32_t)v48));
                v53 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 3, 3));
                *(float_u *)&local_f58[20] = f32_fma(v50, v53 * v53, as_f32((uint32_t)v48));
                *(float_u *)&local_f58[40] = f32_fma(v50, v51 * v51, as_f32((uint32_t)v48));
                v54 = as_f32((uint32_t)v47) * v50;
                v55 = v53 * v54;
                v56 = v51 * v54;
                v57 = v51 * (v53 * v50);
                *(float_u *)&local_f58[4] = v55 + v52;
                *(float_u *)&local_f58[16] = v55 - v52;
                v58 = v53 * as_f32((uint32_t)v49);
                v59 = as_f32((uint32_t)v47) * as_f32((uint32_t)v49);
                *(float_u *)&local_f58[8] = v56 - v58;
                *(float_u *)&local_f58[32] = v56 + v58;
                *(float_u *)&local_f58[24] = v57 + v59;
                *(float_u *)&local_f58[36] = v57 - v59;
            }
        }
        v60 = atan2f(a1->f0x44_32, a1->f0x54_32);
        v61 = *(uint32_u *)&local_f58[32];
        v62 = *(uint32_u *)&local_f58[36];
        v63 = *(uint32_u *)&local_f58[40];
        local_eb8 = *(uint128_t *)&local_f58[32];
        sub_145058cd0(local_e38, &local_eb8, v60);
        v64 = *(uint128_t *)local_e38;
        v65 = *(uint32_u *)local_f58;
        v66 = *(uint32_u *)&local_f58[4];
        v67 = *(uint128_t *)&local_e38[16];
        v68 = *(uint32_u *)&local_f58[16];
        v69 = *(uint32_u *)&local_f58[8];
        v70 = *(uint128_t *)&local_e38[32];
        v71 = *(uint32_u *)&local_f58[20];
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = v_fmuladd32x4(v70, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v67, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v64)));
        v74 = *(uint32_u *)&local_f58[24];
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = v_fmuladd32x4(v70, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v67, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v64)));
        *(uint128_t *)local_f58 = v73;
        v77 = v_fmuladd32x4(v70, v75, v_fmuladd32x4(v67, v72, v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v64)));
        *(uint128_t *)&local_f58[16] = v77;
        *(uint128_t *)&local_f58[32] = v76;
        if ((uint8_t)sub_145c631c0(a1->f0x30_8, a1->f0x9c_32) == 0 || a6 != 0) {
            if (!f32_lessgreater(as_f32((uint32_t)a4), 0.0f) && !f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
                v78 = sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
                v79 = (struct s_141e964a0_34 *)a1->f0x20_64;
                if (v78 == 0) {
                    v80 = (struct s_141e964a0_37 *)sub_144e4c850(v79->f0x58_32, v79->f0x84_8);
                    if (v80 != NULL) {
                        v81 = (struct s_141e964a0_35 *)v80->f0x10_64;
                        if (v81 != NULL) goto L_b41;
                    }
                    if (v79->f0x8_64 == 0) {
                        VCALL(a1, 70)(a1, &local_eb8, v75, v64);
                        v82 = local_eb8;
                        v83 = (uint64_t)&local_eb8;
                        goto L_b43;
                    }
                    v81 = (struct s_141e964a0_35 *)v79->f0x8_64;
                } else {
                    v81 = (struct s_141e964a0_35 *)sub_144dd1490(v79, a1->f0x38_64);
                }
            L_b41:
                v83 = v81->f0x20_64;
                if (v83 == 0) {
                    VCALL(a1, 70)(a1, &local_eb8, v75, v64);
                    v82 = local_eb8;
                    v83 = (uint64_t)&local_eb8;
                } else {
                    v84 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v85 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84);
                    v86 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v85, u128(0x80000000bf800000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f800000));
                    local_e88 = v86;
                    VCALL(v83, 20)(v83, &local_e88, local_e38, v85);
                    v87 = *(uint32_u *)(v83 + 44);
                    v82 = v_fmuladd32x4(v86, v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)local_e38);
                }
            L_b43:
                v88 = v_shuffle32x4(0, v82, 0, 1, 6, 3);
                v89 = v77;
                goto L_b30;
            }
        } else {
            v90 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v72, v72)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v89 = v_fmuladd32x4(v76, u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v90, v77));
            v76 = v_fmuladd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v77, v_fmul32x4(v90, v76));
            *(uint128_t *)&local_f58[16] = v89;
            *(uint128_t *)&local_f58[32] = v76;
            if (!f32_lessgreater(as_f32((uint32_t)a4), 0.0f) && !f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
                VCALL(a1, 70)(a1, local_e38, u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), 0.0);
                v91 = *(uint128_t *)local_e38;
                v92 = v_fmul32x4(v90, v91);
                v93 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v91);
                v94 = v_shuffle32x4(v92, v92, 3, 2, 5, 7);
                v95 = v_shuffle32x4(insert128(v91, (uint64_t)v_fadd32x4(v93, v94), 64, 64), v_fsub32x4(v94, v93), 0, 1, 6, 3);
                v96 = v_shuffle32x4(v95, v95, 0, 2, 7, 7);
                v88 = v_fmul32x4(v96, u128(0x3f800000, 0x0));
                v83 = (uint64_t)local_e38;
                goto L_b30;
            }
            v77 = v89;
        }
        v97 = (uint32_t)a4;
        v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
        v88 = v_fmul32x4(v98, u128(0x3f800000, 0x0));
        v83 = (uint64_t)local_e38;
        v89 = v77;
    L_b30:
        v99 = v_fsub32x4(xmm10, v88);
        v2 = (v83 & 0xffffffffffffff00) | 1;
        *(uint128_t *)&local_f58[48] = v99;
        v100 = *(v256_u *)((void *)a1 + 96);
        *(v256_u *)local_e38 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_e38[32] = v100;
        *(uint128_t *)local_e38 = v73;
        v101 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v102 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v101), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v101, v101), v99));
        v103 = v_truncsats32to16x4(v_ftosi_rtz32x4(v102));
        *(uint128_t *)&local_e38[48] = v_shuffle32x4(v_shuffle32x4(v99, v_fmuladd32x4(v_fneg32x4(v102), u128(0x4200000042000000, 0x4200000042000000), v99), 4, 5, 2, 3), ((uint128_t)v103 << 64) | v103, 0, 1, 2, 4);
        *(uint128_t *)&local_e38[16] = v_shuffle32x4(v89, *(uint128_u *)&local_e38[16], 0, 1, 2, 7);
        *(uint128_t *)&local_e38[32] = v_shuffle32x4(v76, *(uint128_u *)&local_e38[32], 0, 1, 2, 7);
        VCALL(a1, 46)(a1, local_e38, 1, 1, 1);
        v104 = (struct s_14063a980_0 *)sub_144e258f0(a1);
        if (v104 != NULL) {
            sub_14063a980(v104, local_f58);
        }
    L_b14:
        sub_144e510e0(local_f10);
        *(uint64_u *)&local_318[48] = 128;
        *(uint32_u *)&local_4a8[388] = 0;
        v105 = *(uint64_u *)&local_4a8[392];
        if ((uint64_t)local_318 != v105 && v105 != 0) {
            sub_144d9c130(v105);
        }
        *(uint32_u *)&local_4a8[384] = 6;
        *(uint64_u *)&local_4a8[392] = 0;
        sub_144f67c80(local_948);
    }
    return v2;
}
