#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a52d40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/1416d8a90.h"
#include "unsorted/142138ac0.h"
#include "unsorted/142bd0050.h"
#include "unsorted/1430c6d30.h"
#include "unsorted/144a53450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f7b090.h"

void sub_144a52d40(struct class_1466cbc60 *a1)
{
    uint64_t v1, v19, v20, v21, v26, v31, v44, v47, v51;
    uint32_t v2, v4, v7, v8, v11, v12, v13, v14, v16, v17, v22, v24, v29, v30, v32, v42, v43, v45, v48,
        v49, v53, v64, v67;
    struct s_144a52d40_32 *v3;
    void *v5, *v9, *v18, *v33, *v41;
    uint128_t v6, v10, v35, v36, v37, v38, v39, v50, v55, v58, v60, v61, v62;
    struct s_14024c4a0_0 *v15;
    float v23, v40, v52, v56, v57, v59, v63;
    struct class_14655f2f0 *v25;
    struct class_14655f2f0 *v27;
    struct s_144a52d40_33 *v28;
    struct class_1466cbc60 *v34;
    struct class_14655f2f0 *v46;
    struct class_14655f2f0 *v54;
    struct class_1466cbc60 *v65;
    bool v66;
    uint8_t local_1bc[12];
    uint8_t local_1ac[36];
    uint8_t local_188[64];
    uint8_t local_148[96];

    v1 = a1->f0x10_64;
    *(ptr_u *)&local_1bc[4] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&local_1bc[4] + 596);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab73ae8;
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & (v4 - 1);
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != v2) goto continue_144a52e3a;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = (struct s_14024c4a0_0 *)((v14 != -1 ? ((v13 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 272) + 16 : 0) + 4);
                *(uint32_u *)local_1ac = 0;
                *(uint128_t *)local_188 = 0;
                v16 = (uint32_t)sub_142bd0050(*(uint32_u *)v15);
                if (v16 != 0) {
                    *(uint64_u *)&local_188[8] = sub_144d9c140(4, (uint64_t)v16 << 2);
                    *(uint32_u *)local_188 = v16;
                }
                sub_14024c4a0(v15, sub_144a53450, local_188, 0, 0, 0);
                v17 = *(uint32_u *)&local_188[4];
                *(uint64_u *)&local_1ac[4] = *(uint64_u *)&local_188[8];
                if (v17 == 0) {
                    if (*(uint64_u *)&local_1ac[4] == 0) {
                        return;
                    }
                    v18 = *(ptr_u *)&local_1ac[4];
                } else {
                    v19 = *(uint64_u *)&local_1bc[4];
                    *(ptr_u *)&local_1ac[12] = v15;
                    *(uint64_u *)&local_1ac[20] = (uint64_t)v17 << 2;
                    *(uint64_u *)&local_1ac[28] = v19 + 880;
                    v20 = 0;
                    v21 = 0;
                    v22 = 0;
                    v18 = NULL;
                    v23 = 3.4028235e38f;
                    do {
                        v24 = *(uint32_u *)(*(uint64_u *)&local_1ac[4] + v20);
                        *(uint32_u *)local_1bc = v24;
                        v25 = (struct class_14655f2f0 *)sub_1403854c0(v15, local_1bc);
                        if (*(uint64_u *)(*(uint64_u *)&local_1bc[4] + 960) != 0) {
                            *(uint64_u *)local_148 = 0;
                            *(uint32_u *)&local_148[8] = 0;
                            *(uint128_t *)&local_148[16] = 0;
                            *(uint64_u *)&local_148[32] = 0;
                            *(uint64_u *)&local_148[40] = 0x3f80000000000000;
                            *(uint64_u *)&local_148[48] = 0;
                            *(uint128_t *)&local_148[64] = 0;
                            *(uint32_u *)&local_148[80] = 0x7f7fffff;
                            *(uint64_u *)&local_148[88] = 0;
                            sub_1430c6d30(local_148, v25, v24, 0.0, 0);
                            v26 = ((fn_t)*(uint64_u *)(*(uint64_u *)&local_1bc[4] + 960))(*(uint64_u *)&local_1ac[28], local_148);
                            v27 = *(ptr_u *)&local_148[88];
                            if (v27 != NULL) {
                                v28 = (struct s_144a52d40_33 *)v27->f0x18_64;
                                v29 = v27->f0x10_32;
                                v27->f0x10_32 = v29 - 1;
                                if (v29 == 1) {
                                    v27->vt->vf0_deleting_dtor(v27, 1);
                                }
                                if (v28 != NULL) {
                                    v30 = v28->f0x10_32;
                                    v28->f0x10_32 = v30 - 1;
                                    if (v30 == 1) {
                                        VCALL(v28, 0)(v28, 1);
                                    }
                                }
                            }
                            v15 = *(ptr_u *)&local_1ac[12];
                            if ((uint8_t)v26 == 0) goto continue_b33;
                        }
                        v31 = v22;
                        if (v22 != (uint32_t)v21) {
                            v32 = v24;
                            v33 = v18;
                        } else {
                            v21 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                            v33 = (void *)sub_144d9c140(4, v21 << 2);
                            if (v22 != 0) {
                                memcpy(v33, v18, v31 << 2);
                            }
                            if (v18 == NULL) {
                                v32 = v24;
                            } else {
                                sub_144d9c130(v18);
                                v32 = *(uint32_u *)local_1bc;
                            }
                            v15 = *(ptr_u *)&local_1ac[12];
                        }
                        *(uint32_u *)(v33 + (v31 << 2)) = v32;
                        v34 = *(ptr_u *)&local_1bc[4];
                        sub_1416d9f10(v34, local_148, v25);
                        v35 = *(uint128_t *)(v34->f0x10_64 + 112);
                        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v37 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35), *(uint128_u *)&local_148[48]);
                        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                        if (v23 > v40) {
                            *(uint32_u *)local_1ac = *(uint32_u *)local_1bc;
                            v23 = v40;
                        }
                        v22 = v22 + 1;
                        v18 = v33;
                    continue_b33:
                        v20 = v20 + 4;
                    } while (*(uint64_u *)&local_1ac[20] != v20);
                    v41 = *(ptr_u *)&local_188[8];
                    v42 = *(uint32_u *)&local_188[4];
                    if (v42 != 0) {
                        v43 = *(uint32_u *)(*(uint64_u *)&local_1bc[4] + 608);
                        v44 = 0;
                        while (*(uint32_u *)(v41 + v44) != v43) {
                            v44 = v44 + 4;
                            if ((uint64_t)v42 << 2 == v44) goto L_b40;
                        }
                        *(uint32_u *)local_1ac = v43;
                    }
                L_b40:
                    *(uint32_u *)&local_188[4] = 0;
                    if (v41 != NULL) {
                        sub_144d9c130(v41);
                    }
                    v45 = *(uint32_u *)local_1ac;
                    if (v45 != 0) {
                        v46 = (struct class_14655f2f0 *)sub_1403854c0(v15, local_1ac);
                        v47 = sub_142138ac0(v46);
                        sub_1416d9f10(*(uint64_u *)&local_1bc[4], local_148, v46);
                        if (v22 == 0) {
                            *(uint32_u *)&local_1ac[4] = 0;
                        } else {
                            v48 = *(uint32_u *)&local_148[16];
                            v49 = *(uint32_u *)&local_148[20];
                            v50 = *(uint128_t *)&local_148[48];
                            *(uint32_u *)&local_1ac[4] = 0;
                            v51 = 0;
                            v52 = 0.25f;
                            do {
                                v53 = *(uint32_u *)(v18 + v51);
                                *(uint32_u *)local_1bc = v53;
                                if (v53 == v45) goto continue_b52;
                                v54 = (struct class_14655f2f0 *)sub_1403854c0(*(uint64_u *)&local_1ac[12], local_1bc);
                                if ((uint8_t)v47 != (uint8_t)sub_142138ac0(v54)) {
                                    sub_1416d9f10(*(uint64_u *)&local_1bc[4], local_188, v54);
                                    v55 = sub_144f7b090(*(uint32_u *)&local_188[16], *(uint32_u *)&local_188[20]);
                                    v56 = as_f32((uint32_t)sub_144f7b090(v48, v49)) - as_f32((uint32_t)v55);
                                    v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                    v58 = fmodf(v57 + v56, 6.2831855f);
                                    v59 = as_f32((uint32_t)v58) - v57;
                                    if (!(-3.1415927f >= v59)) {
                                        if (as_f32((uint32_t)(insert128(v58, as_u32(v59), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0471976f) goto continue_b52;
                                        v60 = v_fsub32x4(*(uint128_t *)&local_188[48], v50);
                                        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                        v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                                        if (!(v52 > v63)) goto continue_b52;
                                        *(uint32_u *)&local_1ac[4] = v53;
                                        v52 = v63;
                                        goto continue_b52;
                                    }
                                }
                            continue_b52:
                                v51 = v51 + 4;
                            } while ((uint64_t)v22 << 2 != v51);
                        }
                        v64 = *(uint32_u *)&local_1ac[4];
                        v65 = *(ptr_u *)&local_1bc[4];
                        v66 = (uint8_t)v47 != 0;
                        v65->f0x258_32 = v66 ? v45 : v64;
                        v65->f0x25c_32 = v66 ? v64 : v45;
                    }
                    if (v18 == NULL) {
                        return;
                    }
                }
                sub_144d9c130(v18);
                return;
            continue_144a52e3a:
                v67 = (v12 - 1) & v12;
                v12 = v67;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
