#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14131de70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006c10.h"
#include "unsorted/140013e80.h"
#include "unsorted/140014250.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/1400583f0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e7f0.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400947e0.h"
#include "unsorted/140229980.h"
#include "unsorted/140358c00.h"
#include "unsorted/140691000.h"
#include "unsorted/140691060.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1414498a0.h"
#include "unsorted/143390450.h"
#include "unsorted/143391020.h"
#include "unsorted/143391130.h"
#include "unsorted/144552500.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e40400.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/144f7c510.h"
#include "unsorted/144fb43e0.h"
#include "unsorted/145026160.h"
#include "unsorted/14502b780.h"
#include "unsorted/145069f10.h"
#include "unsorted/1452327e0.h"
#include "unsorted/145232960.h"
#include "unsorted/145250ed0.h"
#include "unsorted/1454b6000.h"

void sub_14131de70(struct s_14131de70_0 *a1, struct s_14131de70_1 *a2)
{
    uint32_t v1, v13, v26, v27, v28, v30, v32, v33, v45, v50, v52, v65;
    struct s_14131de70_32 *v2;
    struct s_144e40a00_0 *v3;
    uint64_t v4, v11, v12, v14, v40, v44, v53, v54, v66;
    uint128_t v5, v7, v8, v34, v35, v49, v55, v59, v60, v61, v62, v63, v64;
    uint16_t v6;
    float v9, v10, v20, v21, v23, v36, v43;
    struct s_14131de70_33 *v15;
    struct s_14131de70_34 *v16, *v37, *v41;
    struct s_14131de70_35 *v17, *v38;
    struct s_14131de70_36 *v18;
    struct s_14131de70_37 *v19;
    struct s_1454b6000_2 *v22;
    void *v24, *v29, *v31, *v57, *v58;
    uint8_t v25, v47;
    struct s_140691060_0 *v39;
    struct s_144fb43e0_1 *v42;
    struct s_14131de70_41 *v46;
    struct s_14131de70_42 *v48;
    struct s_14131de70_43 *v51;
    struct s_14131de70_44 *v56;
    uint64_t local_1f0;
    uint8_t local_1e8[4];
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[48];
    uint8_t local_1a8[96];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[24];
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    local_1f0 = (uint64_t)a1;
    v2 = (struct s_14131de70_32 *)sub_144db7b80(v1);
    v3 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
    v4 = sub_14502b780(v1);
    if (((v4 == 0) | ((v2 == NULL) | (a2 == NULL))) != 0) {
        return;
    }
    *(uint64_u *)&local_1d8[24] = v4;
    if (v3 == NULL) {
        local_f8 = 0;
        v5 = 0;
    } else {
        sub_144e40a00(v3, &local_f8);
        v5 = local_f8;
    }
    v6 = a2->f0x8_16;
    if (v6 == 0) {
        return;
    }
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = 72;
    v12 = 0;
    v13 = v6;
    do {
        v14 = a2->f0x0_64 + v11;
        v15 = (struct s_14131de70_33 *)sub_1414498f0(v2->f0x14c_32, v2->f0x150_64, *(uint32_u *)(v14 - 68));
        if (v15 == NULL) goto continue_b50;
        v16 = (struct s_14131de70_34 *)v15->f0x0_64;
        v17 = (struct s_14131de70_35 *)v15->f0x8_64;
        v18 = (struct s_14131de70_36 *)v16->f0x8_64;
        if (v17 == NULL) {
            v19 = (struct s_14131de70_37 *)v16->f0x10_64;
            if (*(uint32_u *)(v18->f0x30_64 + (uint64_t)v19->f0xc_32 * 24) == 0xc647b0e0) goto continue_b50;
            v17 = (void *)v19 + 8;
        } else if (*(uint32_u *)(v18->f0x30_64 + (uint64_t)v17->f0x4_32 * 24) == 0xc647b0e0) goto continue_b50;
        v20 = v15->f0x10_f32;
        v21 = v17->f0x0_f32;
        v22 = (struct s_1454b6000_2 *)local_1f0;
        local_1dc = 0;
        local_1e0 = 0;
        sub_1454b6000(&local_1dc, &local_1e0, v22, *(uint32_u *)(v14 - 40), *(uint32_u *)(v14 - 36), *(uint32_u *)(v14 - 32), *(uint32_u *)(v14 - 28), (uint32_t)v12);
        v23 = as_f32(local_1e0);
        v24 = (void *)(v14 - 56);
        if (*(uint8_t *)v24 != 1 || !(v23 >= v20)) {
            v25 = 0;
        } else {
            v25 = (v2->f0x10_8 & 1) == 0;
        }
        if ((!(f32_min_x86(v23, v21) > v20) & (v25 ^ 1)) != 0 || !(v20 > as_f32(local_1dc))) goto continue_b50;
        *(uint128_t *)local_1d8 = 0;
        local_1e4 = 0xffffffff;
        local_148 = u128(0x3f80000000000000, 0x0);
        v26 = *(uint32_u *)(v14 - 64);
        if (v26 != 0) {
            sub_143390450(local_1f0, v26, &local_1e4, local_1d8, &local_148);
            v27 = local_1e4;
            if (v27 != -1) {
                if ((uint8_t)sub_145026160(local_1f0, v27) == 0) {
                    v28 = v27;
                    goto L_b24;
                }
            }
        }
        v29 = (void *)local_1f0;
        v30 = *(uint32_u *)(v14 - 60);
        if ((uint8_t)VCALL(v29, 81)(v29)   != 0) {
            v31 = (void *)local_1f0;
            sub_14006e840(VCALL(v31, 21)(v31), local_1a8, v30);
            if (*(uint8_t *)local_1a8 == 0) goto L_b49;
            v32 = *(uint32_u *)&local_1a8[4];
            if (v32 == -1) goto L_b49;
            if ((uint8_t)sub_145026160(local_1f0, v32) != 0) goto L_b49;
            v28 = v32;
        L_b24:
            v33 = *(uint32_u *)v14 - 1;
            v34 = sub_144e8f130(v20, *(uint32_u *)(v14 - 24), *(uint32_u *)(v14 - 20));
            v35 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32), *(uint32_u *)(v14 - 16), *(uint32_u *)(v14 - 12));
            if (v33 > 4) {
                v36 = 0.0f;
            } else {
                v37 = (struct s_14131de70_34 *)v15->f0x0_64;
                v38 = (struct s_14131de70_35 *)v15->f0x8_64;
                if (v38 == NULL) {
                    v38 = (struct s_14131de70_35 *)(v37->f0x10_64 + 8);
                }
                if (*(uint32_u *)(*(uint64_u *)(v37->f0x8_64 + 48) + (uint64_t)v38->f0x4_32 * 24) != 0x1a5b72cc) goto L_b49;
                v39 = (struct s_140691060_0 *)sub_14006e7f0(*(uint32_u *)(local_1f0 + 156), 0xd95d39a4);
                if (v39 == NULL) goto L_b49;
                *(ptr_u *)&local_1d8[40] = v39;
                v40 = sub_140691060(v39);
                v41 = (struct s_14131de70_34 *)v15->f0x0_64;
                *(uint8_t *)local_1e8 = v40;
                *(uint64_u *)&local_1d8[32] = v41->f0x10_64;
                v42 = (struct s_144fb43e0_1 *)sub_144f7c6c0(v2);
                v43 = *(float_u *)sub_145250ed0(*(uint64_u *)&g_149e48a80, v42, *(uint64_u *)&local_1d8[32]);
                v44 = sub_140691000(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[40] + 16) + 8), *(uint32_u *)v15->f0x0_64);
                if ((*(uint8_t *)local_1e8 == 0 && (uint8_t)v44 == 0) || !(v20 > v43) || !(v21 > 0.0f)) goto L_b49;
                v36 = as_f32((uint32_t)sub_144e8f130((v20 - v43) / v21, *(uint32_u *)(v14 - 8), *(uint32_u *)(v14 - 4)));
                if (v36 == 0.0f) goto L_b49;
            }
            v45 = *(uint32_u *)(v14 - 72);
            if (v45 != 0) {
                v46 = (struct s_14131de70_41 *)local_1f0;
                *(uint32_u *)local_1e8 = v33;
                v47 = v46->f0x30_8;
                v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3));
                v49 = *(uint128_t *)local_1d8;
                v50 = (uint32_t)(((uint64_t)v46 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_1a8 = (((uint32_t)v47 & 0x1f) << 17) | v50 | ((*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_1a8[4] = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                *(uint64_u *)&local_1a8[16] = v12 + 32;
                *(uint32_u *)&local_1a8[24] = v45;
                *(ptr_u *)&local_1a8[32] = v46;
                *(uint32_u *)&local_1a8[40] = v28;
                *(uint128_t *)&local_1a8[48] = v49;
                *(uint128_t *)&local_1a8[64] = local_148;
                *(uint32_u *)&local_1a8[80] = v34;
                *(uint32_u *)&local_1a8[84] = v35;
                *(float_u *)&local_1a8[88] = v36;
                *(uint32_u *)&local_1a8[92] = *(uint32_u *)(v14 - 44);
                if (*(uint8_t *)v24 != 1) {
                    sub_143391020(local_1a8);
                    v51 = *(ptr_u *)&local_1d8[24];
                    v52 = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
                } else {
                    v51 = *(ptr_u *)&local_1d8[24];
                    if ((*(uint32_u *)((void *)v51 + (v12 >> 5 << 2) + 320) >> ((uint32_t)v12 & 0x1f)) & 1) goto L_b49;
                    v53 = *(uint64_u *)&g_14ab4e7c0;
                    v54 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
                    *(uint64_u *)&g_14ab4e7c0 = v54;
                    if (!(*(float_u *)(v14 - 52) > 1.1920929e-7f * (float)(int32_t)((uint32_t)v54 & 0x7fffff))) goto L_b49;
                    sub_143391130(local_1a8);
                    v52 = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
                }
                v51->f0x140_32 = v51->f0x140_32 | v52;
                if (*(uint32_u *)local_1e8 <= 4) {
                    v55 = *(uint128_t *)local_1a8;
                    *(uint64_u *)&local_118[16] = *(uint64_u *)&local_1a8[16];
                    *(uint128_t *)local_118 = v55;
                    v56 = (struct s_14131de70_44 *)sub_1452327e0(local_118);
                    if (v56 != NULL) {
                        if (sub_144e40400(v56->f0x18_32) != 0) {
                            v57 = (void *)sub_14506c3d0(*(uint32_u *)(local_1f0 + 156));
                            if (v57 != NULL) {
                                if (sub_1403649f0(v57) != 0) {
                                    v58 = (void *)local_1f0;
                                    v59 = *(uint32_u *)local_1d8;
                                    v60 = *(uint32_u *)&local_1d8[8];
                                    v61 = *(uint128_t *)(v58 + 112);
                                    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v63 = *(uint32_u *)&local_1d8[4];
                                    v64 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)(v58 + 96), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)(v58 + 80), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)(v58 + 64), v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v61))));
                                    local_138 = v64;
                                    if ((uint8_t)sub_1410cd200(v58, &local_138) != 0) {
                                        v65 = *(uint32_u *)v14;
                                        local_128 = v64;
                                        v66 = sub_145232960(local_1a8, 24);
                                        sub_144552500(local_1f0, v28, v66, &local_128, v36, v65, 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b49:
        v13 = a2->f0x8_16;
    continue_b50:
        v12 = v12 + 1;
        v11 = v11 + 76;
    } while (v12 < (uint16_t)((uint16_t)v13 < 32 ? v13 : 32));
    return;
}
