#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c6d9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14012d480.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140218100.h"
#include "unsorted/14026a8d0.h"
#include "unsorted/140350610.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140d61170.h"
#include "unsorted/1412b75c0.h"
#include "unsorted/14164fe90.h"
#include "unsorted/141900c70.h"
#include "unsorted/141a3ae60.h"
#include "unsorted/143854460.h"
#include "unsorted/1440d8ae0.h"
#include "unsorted/144e24560.h"
#include "unsorted/1457db220.h"
#include "unsorted/145945400.h"
#include "unsorted/145945420.h"
#include "unsorted/145945560.h"
#include "unsorted/145945660.h"
#include "unsorted/145945e90.h"

uint64_t sub_141c6d9b0(void *a1, void *a2, struct s_141c6d9b0_2 *a3, struct s_141c6d9b0_3 *a4, uint64_t a5)
{
    uint128_t v1, v7, v9, v10, v11, v12, v13, v15, v23, v24, v32, v33, v34, v35, v36, v37, v38, v39, v41,
        v42, v43, v44, v45, v46, v49, v50, v51, v56, v57, v58, v59, v60, v61, v62, v68, v69, v82, v83,
        v84, v89, v97, v98, v99, v101, v103;
    uint32_t v2, v5, v18, v54, v64, v72, v75, v77, v92, v93, v94, v104, v109;
    uint8_t v3, v65, v66, v71, v73, v76, v78, v79, v86, v87, v90;
    struct s_141c6d9b0_35 *v4;
    void *v6, *v14, *v17, *v20, *v30, *v55, *v63, *v67, *v70, *v74, *v80, *v85;
    uint16_t v8, v40;
    struct s_141c6d9b0_34 *v16;
    v256_t v19, v21, v22, v105, v106, v108, v110, v111, v112, v113, v114, v115, v116;
    uint64_t v25, v27, v28, v29, v31, v88, v91, v107;
    float v26, v47, v52, v53, v95, v96, v100;
    struct s_1412b75c0_0 *v48;
    struct s_141c6d9b0_37 *v81;
    struct s_140d61400_0 *v102;
    uint8_t local_599;
    uint8_t local_598;
    uint8_t local_597;
    uint8_t local_596;
    uint8_t local_595[3];
    uint8_t local_592;
    uint8_t local_591[21];
    uint8_t local_57c[36];
    uint8_t local_558[48];
    uint8_t local_528[16];
    uint8_t local_518[112];
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[112];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[8];
    uint8_t local_2a8[448];

    v1 = *(uint128_t *)(a2 + 32);
    *(ptr_u *)&local_591[9] = a1;
    *(ptr_u *)&local_591[1] = a2;
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    v3 = ~(uint8_t)v2;
    v4 = (struct s_141c6d9b0_35 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
    if ((v3 & 7) == 0) {
        return (uint64_t)v4;
    }
    v5 = a4->f0x10_32;
    if (v5 == 0) {
        return (uint64_t)v4;
    }
    v6 = (void *)a3 + 48;
    v7 = v_fsub32x4(v1, *(uint128_u *)v6);
    v8 = *(uint16_u *)(*(uint64_u *)&local_591[1] + 80);
    v9 = v_fmul32x4(v7, v7);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    if (((uint8_t)v8 & 8) == 0) {
        v4 = (struct s_141c6d9b0_35 *)(uint64_t)(((uint32_t)v8 & 2) >> 1);
        if (as_f32((uint32_t)v13) > *(float_u *)(g_149aa33bc + ((uint64_t)v4 << 2))) {
            return (uint64_t)v4;
        }
    }
    v14 = *(ptr_u *)&local_591[9];
    *(uint128_t *)&local_57c[4] = v13;
    local_4a8 = 0;
    *(uint128_t *)local_528 = 0;
    *(uint8_t *)local_595 = 0;
    sub_1457db220(*(uint32_u *)(*(uint64_u *)v14 + 156), &local_4a8, local_528, local_595);
    v15 = sub_145945400(a3->f0x38_32);
    v16 = *(ptr_u *)&local_591[1];
    *(uint32_u *)&local_591[17] = v15;
    if ((v16->f0x50_8 & 0x20) != 0) {
        *(uint64_u *)&local_558[24] = sub_14026a8d0(*(uint64_u *)*(uint64_u *)&local_591[9], 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    } else {
        *(uint64_u *)&local_558[24] = 0;
    }
    v17 = *(ptr_u *)&local_591[1];
    v18 = *(uint128_t *)&local_57c[4];
    local_599 = 1;
    *(uint64_u *)&local_57c[28] = v5;
    *(uint64_u *)local_2b8 = 4;
    v19 = *(v256_u *)v17;
    v20 = v17 + 32;
    v21 = *(v256_u *)v20;
    v22 = *(v256_u *)(v17 + 64);
    *(v256_u *)&local_518[80] = *(v256_u *)(v17 + 80);
    *(v256_u *)local_518 = v19;
    *(v256_u *)&local_518[64] = v22;
    *(v256_u *)&local_518[32] = v21;
    v23 = *(uint128_t *)v20;
    *(uint128_t *)local_558 = 0;
    *(uint128_t *)&local_558[32] = 0;
    *(uint32_u *)local_57c = 0;
    v24 = 0;
    v25 = 0;
    v26 = as_f32(v18);
    v27 = 0;
    v28 = 0;
    v29 = v5;
    for (;;) {
        v30 = (void *)a4->f0x0_64;
        v31 = a4->f0x8_64 + v25;
        v32 = *(uint128_t *)(v30 + 48);
        v33 = *(uint128_t *)(v30 + 96);
        v34 = *(uint32_u *)(v31 + 48);
        v35 = *(uint128_t *)(v30 + 64);
        v36 = *(uint32_u *)(v31 + 56);
        v37 = *(uint128_t *)(v30 + 80);
        v38 = *(uint32_u *)(v31 + 44);
        v39 = *(uint32_u *)(v31 + 52);
        v40 = *(uint16_u *)(v31 + 60);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v31 + 62),   &v41);
        v42 = (uint32_t)v41;
        v43 = v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33)));
        v44 = v_fsub32x4(v43, *(uint128_u *)v6);
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = as_f32(rsqrtss((uint32_t)v46));
        if (*(float_u *)&g_149aa33b8 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)), 0, 32) & insert128(v46, as_u32(f32_fma(f32_fma(v47 * v47 * as_f32((uint32_t)v46), -0.5f, 0.5f), v47, v47) * as_f32((uint32_t)v46)), 0, 32))) - v26) {
            v4 = *(ptr_u *)&local_591[1];
            if ((v4->f0x50_8 & 0x20) == 0) goto continue_b19;
            v48 = *(ptr_u *)&local_558[24];
            *(uint64_u *)&local_57c[20] = v27;
            local_2c8 = v43;
            v4 = (struct s_141c6d9b0_35 *)sub_14385eb90(v48, &local_2c8);
            v27 = *(uint64_u *)&local_57c[20];
            v26 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
            if ((uint8_t)(uint64_t)v4 != 0) goto continue_b19;
        }
        __unknown("unlifted vcvtph2ps",   v40,   &v49);
        v50 = (uint32_t)v49;
        v51 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v37, v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v35, v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v32, v33)));
        v52 = as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2));
        v53 = as_f32((uint32_t)v_shuffle64x2(v51, v51, 1, 2));
        if (as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2)) > f32_min_x86(v53, v52)) {
            if (v52 > v53) {
                v23 = v51;
            } else {
                v23 = v43;
            }
            if (1e-6f > v53 - v52) {
                v23 = v_fmul32x4(v_fadd32x4(v43, v51), u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
            v54 = *(uint32_u *)(v31 + 32);
            local_599 = v54 != 0;
            v4 = (struct s_141c6d9b0_35 *)(uint64_t)v54;
        } else {
            v4 = (struct s_141c6d9b0_35 *)(uint64_t)*(uint32_u *)(v31 + 32);
        }
        if ((uint32_t)(uint64_t)v4 == 0) goto continue_b19;
        v55 = (void *)(*(uint64_u *)a5 + v25);
        v4 = (struct s_141c6d9b0_35 *)sub_141900c70(*(uint64_u *)&local_591[9], v55);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v26 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
        } else {
            local_596 = 0;
            local_597 = 0;
            local_598 = 0;
            *(uint128_t *)local_398 = 0;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) == 0 || (v56 = v_fsub32x4(v51, v24), v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7), v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > 1e-6f))) {
                v59 = 0;
                v60 = 0;
            } else {
                v61 = *(uint128_t *)local_558;
                local_3b8 = v51;
                local_3c8 = v24;
                local_3a8 = v61;
                if ((uint8_t)sub_141c6e690(&local_3c8, &local_3b8, a4, (uint32_t)v28, &local_3a8) != 0) {
                    v62 = *(uint128_t *)local_528;
                    v63 = *(ptr_u *)&local_591[1];
                    local_3d8 = v51;
                    local_3e8 = v24;
                    v64 = *(uint32_u *)&local_591[17];
                    v65 = *(uint8_t *)local_595;
                    local_3f8 = v62;
                    local_408 = local_4a8;
                    v66 = local_599 & 1;
                    v67 = *(ptr_u *)&local_591[9];
                    local_418 = *(uint128_t *)v63;
                    sub_145945660(v67, local_398, &local_418, &local_408, &local_3f8, &local_3e8, &local_3d8, (uint32_t)(v23 >> 64), v64, v65, &local_596, &local_597, &local_598, v66);
                    v59 = *(uint128_t *)local_398;
                    v60 = v51;
                } else {
                    v59 = 0;
                    v60 = 0;
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v59)) & 7) != 0) {
                v26 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
            } else {
                v68 = *(uint128_t *)local_558;
                local_438 = v43;
                local_448 = v51;
                local_428 = v68;
                if ((uint8_t)sub_141c6e690(&local_448, &local_438, a4, (uint32_t)v28, &local_428) != 0) {
                    v69 = *(uint128_t *)local_528;
                    v70 = *(ptr_u *)&local_591[1];
                    v71 = local_599;
                    v72 = *(uint32_u *)&local_591[17];
                    v73 = *(uint8_t *)local_595;
                    local_2d8 = v43;
                    local_2e8 = v51;
                    local_2f8 = v69;
                    local_308 = local_4a8;
                    v74 = *(ptr_u *)&local_591[9];
                    local_318 = *(uint128_t *)v70;
                    sub_145945660(v74, local_398, &local_318, &local_308, &local_2f8, &local_2e8, &local_2d8, (uint32_t)(v23 >> 64), v72, v73, &local_596, &local_597, &local_598, v71 & 1);
                    v60 = v43;
                    v26 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
                } else {
                    v26 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
                }
            }
            v75 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_558[32]));
            v76 = ~(uint8_t)v75;
            if ((v76 & 7) != 0) {
                v4 = (struct s_141c6d9b0_35 *)(((uint64_t)v75 & 0xffffffffffffff00) | v76);
            } else {
                v77 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_398));
                v78 = ~(uint8_t)v77;
                v4 = (struct s_141c6d9b0_35 *)(((uint64_t)v77 & 0xffffffffffffff00) | v78);
                if ((v78 & 7) == 0) goto continue_b19;
            }
            v79 = local_597;
            *(uint8_t *)&local_57c[20] = v79;
            if (v79 == 1) {
                if ((*(uint8_t *)(v55 + 31) & 2) != 0) {
                    v4 = (struct s_141c6d9b0_35 *)(((uint64_t)v4 & 0xffffffffffffff00) | v79);
                    v29 = *(uint64_u *)&local_57c[28];
                    v26 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
                    goto continue_b19;
                }
                v80 = v55 + 32;
                if (sub_140aaaec0(*(uint32_u *)v80) != 0) {
                    v4 = (struct s_141c6d9b0_35 *)sub_140aaaec0(*(uint32_u *)v80);
                    if ((*(uint8_t *)((void *)v4 + 178) & 0x10) != 0) {
                        v29 = *(uint64_u *)&local_57c[28];
                        v26 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
                        goto continue_b19;
                    }
                }
                v81 = (struct s_141c6d9b0_37 *)sub_140aaaec0(*(uint32_u *)v80);
                if (v81 != NULL && v81->f0x30_8 == 2) {
                    if ((uint8_t)sub_144e24560(v81->f0x20_64, v81->f0xfa_8) != 0) {
                        v4 = (struct s_141c6d9b0_35 *)sub_14164fe90(2, v81->f0x9c_32);
                        if ((uint8_t)(uint64_t)v4 != 0) {
                            v29 = *(uint64_u *)&local_57c[28];
                            v26 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
                            goto continue_b19;
                        }
                    }
                }
            }
            if ((uint32_t)v27 != 0) {
                v4 = (struct s_141c6d9b0_35 *)((uint64_t)(uint32_t)(v27 - 1) * 112);
                v82 = v_fsub32x4(*(uint128_t *)(local_2a8 + (uint64_t)v4 + 48), v60);
                v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                if (0.64000005f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)))) {
                    v29 = *(uint64_u *)&local_57c[28];
                    v26 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
                    goto continue_b19;
                }
            }
            v85 = v55 + 32;
            v86 = local_598;
            v87 = local_596;
            v88 = sub_140aaaec0(*(uint32_u *)v85);
            v89 = *(uint128_t *)local_398;
            v90 = *(uint8_t *)&local_57c[20];
            local_458 = v23;
            local_478 = v60;
            *(uint8_t *)&local_595[2] = v86;
            *(uint8_t *)&local_595[1] = v87;
            local_468 = v89;
            v4 = (struct s_141c6d9b0_35 *)sub_145945560(local_518, local_558, local_57c, local_591, &local_592, &local_478, &local_468, &local_458, v88, v87, v90, v86);
            if (*(uint8_t *)local_591 != 0) {
                *(uint128_t *)&local_558[32] = *(uint128_t *)local_398;
            }
            v29 = *(uint64_u *)&local_57c[28];
            if (local_592 != 0) {
                v26 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
            } else {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_558)) & 7) == 0) {
                    *(uint128_t *)&local_518[64] = v23;
                    *(uint128_t *)&local_518[48] = v60;
                    v91 = sub_140aaaec0(*(uint32_u *)v85);
                    v92 = *(uint8_t *)&local_595[2];
                    *(uint64_u *)&local_518[88] = v91;
                    *(uint16_u *)&local_518[80] = (uint32_t)((v92 << 11) + ((uint64_t)*(uint8_t *)&local_57c[20] << 2)) | ((uint32_t)*(uint8_t *)&local_595[1] << 6) | (*(uint32_u *)&local_518[80] & 0xfffff7bb);
                }
                local_498 = *(uint128_t *)&local_558[32];
                sub_145945420(&local_488, a3, local_518, &local_498, *(uint32_u *)(v55 + 12), *(uint32_u *)(v55 + 28));
                v93 = *(uint32_u *)local_528;
                v94 = *(uint32_u *)&local_528[4];
                *(uint128_t *)&local_518[16] = local_488;
                *(uint8_t *)&local_518[80] = *(uint8_t *)&local_518[80] | 9;
                v95 = *(float_u *)&local_518[56];
                v96 = *(float_u *)&local_518[8];
                v97 = v_fsub32x4(*(uint128_t *)&local_518[48], *(uint128_u *)local_518);
                v98 = v_fmul32x4(v97, v97);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = as_f32(rsqrtss((uint32_t)v99));
                v101 = sub_141a3bd50(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v99)), 0, 32) & insert128(v99, as_u32(f32_fma(f32_fma(v100 * v100 * as_f32((uint32_t)v99), -0.5f, 0.5f), v100, v100) * as_f32((uint32_t)v99)), 0, 32), v93, v94);
                v102 = *(ptr_u *)*(uint64_u *)&local_591[9];
                ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v102,   &v103);
                v104 = (uint32_t)v27 + 1;
                *(float_u *)&local_518[96] = f32_max_x86(0.0f, v95 - (as_f32((uint32_t)v101) + (v96 + as_f32((uint32_t)v103))));
                v105 = *(v256_u *)local_518;
                v106 = *(v256_u *)&local_518[64];
                v107 = (uint64_t)local_2a8 + (uint64_t)(uint32_t)v27 * 112;
                *(v256_u *)(v107 + 32) = *(v256_u *)&local_518[32];
                v108 = *(v256_u *)&local_518[80];
                *(v256_u *)(v107 + 64) = v106;
                *(v256_u *)v107 = v105;
                *(v256_u *)(v107 + 80) = v108;
                if (v104 > 3) {
                    *(uint32_u *)&local_2b8[4] = v104;
                    break;
                }
                v4 = *(ptr_u *)&local_591[1];
                v109 = *(uint128_t *)&local_57c[4];
                v110 = *(v256_u *)v4;
                v111 = *(v256_u *)((void *)v4 + 32);
                v112 = *(v256_u *)((void *)v4 + 64);
                v113 = *(v256_u *)&v4->f0x50_8;
                *(uint32_u *)local_57c = 0;
                *(v256_u *)&local_518[32] = v111;
                *(v256_u *)local_518 = v110;
                *(v256_u *)&local_518[80] = v113;
                *(v256_u *)&local_518[64] = v112;
                *(uint128_t *)&local_558[32] = 0;
                *(uint128_t *)local_558 = 0;
                v26 = as_f32(v109);
                v27 = v104;
            }
        }
    continue_b19:
        v28 = v28 + 1;
        if (v29 == v28) {
            *(uint32_u *)&local_2b8[4] = v27;
            if ((uint32_t)v27 != 0) {
                v102 = *(ptr_u *)*(uint64_u *)&local_591[9];
                break;
            }
            return (uint64_t)v4;
        }
        v24 = v43;
        v25 = v25 + 64;
    }
    local_328 = *(uint128_t *)((void *)v102 + 112);
    sub_145945e90(&local_328, local_398, local_2b8);
    v114 = *(v256_u *)local_398;
    v115 = *(v256_u *)&local_398[32];
    v116 = *(v256_u *)&local_398[64];
    v4 = *(ptr_u *)&local_591[1];
    *(v256_u *)&v4->f0x50_8 = *(v256_u *)&local_398[80];
    *(v256_u *)((void *)v4 + 64) = v116;
    *(v256_u *)((void *)v4 + 32) = v115;
    *(v256_u *)v4 = v114;
    return (uint64_t)v4;
}

int32_t sub_141c6e690(void *a1, void *a2, struct s_141a3b770_2 *a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1, v2, v4;
    uint64_t v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a5;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        local_48 = v2;
        local_38 = v1;
        v3 = sub_1440de1f0(&local_38, &local_48);
    } else {
        v4 = *(uint128_t *)a1;
        local_68 = v1;
        local_58 = v4;
        if ((uint8_t)sub_141a3b720(&local_58, &local_68, 0.6f) != 0) {
            local_78 = v1;
            v3 = sub_141a3b770(&local_78, a4, a3);
        } else {
            v3 = 0;
        }
    }
    return v3;
}
