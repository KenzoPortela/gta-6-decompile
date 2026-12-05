#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d8d1b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014650.h"
#include "unsorted/140018d40.h"
#include "unsorted/140051d40.h"
#include "unsorted/14008e810.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/140cacd20.h"
#include "unsorted/141148da0.h"
#include "unsorted/1413a8250.h"
#include "unsorted/1418595c0.h"
#include "unsorted/141921c50.h"
#include "unsorted/141a70400.h"
#include "unsorted/141b73c90.h"
#include "unsorted/141b820e0.h"
#include "unsorted/141c8dd70.h"
#include "unsorted/1430ccdd0.h"
#include "unsorted/1437acd00.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/144fde390.h"

float sub_141d8d1b0(struct s_141d8d1b0_0 *a1)
{
    float v1, v4, v6, v7;
    void *v2;
    uint32_t v3;
    uint128_t v5;

    v1 = a1->f0x70_f32;
    v2 = (void *)a1->f0x410_64;
    if (!(a1->f0x50_f32 >= v1)) {
        if (v2 == NULL) {
            v3 = a1->f0x58_32;
        } else {
            v4 = f32_max_x86(0.0f, v1 - a1->f0x60_f32);
            v5 = VCALL(v2, 4)(v2, 0.0);
            v3 = as_u32(as_f32((uint32_t)v5) * v4);
        }
    } else {
        v6 = a1->f0x58_f32;
        if (v2 == NULL) {
            v3 = as_u32(v6);
        } else {
            v7 = 1.0f - f32_max_x86(a1->f0x60_f32, 0.0f);
            v3 = as_u32(f32_min_x86(v6, as_f32((uint32_t)VCALL(v2, 4)(v2, 0.0, 1.0f)) * v7));
        }
    }
    return as_f32(v3);
}

void sub_141d8d250(struct s_141d8d250_0 *a1)
{
    struct s_141d8d250_33 *v1;
    uint8_t v2, v4;
    uint32_t v3, v5, v6, v7;
    uint64_t local_d8;
    uint8_t local_c8[145];

    if (*(uint8_t *)&g_14a4a011d != 0) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x5f0_64 + 1048);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint8_t *)&g_14a4a011c;
    *(uint64_u *)local_c8 = 0x3ca3d70a3dcccccd;
    *(uint8_t *)&local_c8[8] = 0;
    *(uint32_u *)&local_c8[12] = 0;
    *(uint16_u *)&local_c8[16] = 257;
    *(uint64_u *)&local_c8[20] = 0x100000141a00000;
    *(uint8_t *)&local_c8[28] = 0;
    *(uint64_u *)&local_c8[32] = 0x427000003f800000;
    *(uint32_u *)&local_c8[40] = 0x41700000;
    *(uint16_u *)&local_c8[44] = 0;
    *(uint64_u *)&local_c8[48] = 0x3dcccccd3f800000;
    *(uint32_u *)&local_c8[56] = 0x3e4ccccd;
    *(uint8_t *)&local_c8[60] = 0;
    *(uint32_u *)&local_c8[64] = 0x3e4ccccd;
    *(uint8_t *)&local_c8[68] = 1;
    *(uint64_u *)&local_c8[80] = 0x3f800000;
    *(uint64_u *)&local_c8[88] = 0;
    *(uint64_u *)&local_c8[96] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[104] = 0;
    *(uint64_u *)&local_c8[112] = 0;
    *(uint64_u *)&local_c8[120] = 0x3f800000;
    *(uint8_t *)&local_c8[144] = 0;
    *(uint128_t *)&local_c8[128] = 0;
    local_d8 = (uint64_t)&g_1466e1668;
    sub_141b73c90(local_c8);
    VCALL(&local_d8, 1)(&local_d8);
    local_d8 = (uint64_t)&g_146661e10;
    sub_141b73c90(local_c8);
    v3 = *(uint32_u *)&g_14a4a01a8;
    v4 = *(uint8_t *)&g_14a4a011f;
    *(uint32_u *)local_c8 = *(uint32_u *)&g_14a4a01a0;
    *(uint8_t *)&local_c8[60] = v4;
    *(uint32_u *)&local_c8[64] = v3;
    v5 = v1->f0xc8_32;
    if ((v5 >> 19) & 1) {
        v6 = 0x3dcccccd;
        v7 = 0x3e4ccccd;
    } else if ((v5 >> 20) & 1) {
        v6 = 0x3e4ccccd;
        v7 = 0x3e99999a;
    } else if ((v5 >> 21) & 1) {
        v6 = 0x3e99999a;
        v7 = 0x3ecccccd;
    } else {
        if (!((v5 >> 22) & 1)) {
            if (v2 != 0) {
                sub_1430d0bf0(a1->f0x7d0_64, &local_d8);
                return;
            }
            return;
        }
        v6 = 0x3ecccccd;
        v7 = 0x3ecccccd;
    }
    *(uint32_u *)local_c8 = v6;
    *(uint32_u *)&local_c8[64] = v7;
    sub_1430d0bf0(a1->f0x7d0_64, &local_d8);
    return;
}

uint64_t sub_141d8d420(struct s_141d8d420_0 *a1)
{
    struct s_141d8d420_32 *v1;
    float v2, v14, v16, v17, v18;
    uint32_t v3, v5, v6, v13, v19, v20, v21;
    uint64_t v4, v7, v8, v10, v11, v15;
    void *v9;
    int32_t v12;

    v1 = (struct s_141d8d420_32 *)a1->f0x0_64;
    v2 = a1->f0x20_f32;
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (v2 > 0.0f) {
        if (v3 == 0) {
            a1->f0xc_32 = 0;
            a1->f0x14_32 = 0xffffffff;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v7 = (uint64_t)a1;
            goto L_b9;
        }
        v8 = v1->f0x20_64;
        v9 = (void *)((v8 == 1 ? 0 : v8 + (uint64_t)v1 + 32) + 72);
        v10 = 0;
        for (;;) {
            if (*(float_u *)v9 >= v2) break;
            v10 = v10 + 1;
            if (v3 == v10) {
                v11 = 0;
                goto L_b1;
            }
            v9 = v9 + 80;
        }
        v11 = (uint32_t)v10;
    } else {
        v11 = 0;
    }
L_b1:
    a1->f0xc_32 = v11;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    a1->f0x14_64 = 0xffffffff;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = 0;
        do {
            v12 = v4 - 1;
            v13 = v12 > 30 ? 0 : (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            if ((v13 & v5) != 0) {
                v7 = (uint32_t)v12;
                goto continue_b7;
            }
            v5 = v5 | v13;
            v14 = a1->f0x24_f32;
            v15 = v1->f0x20_64;
            v7 = (uint64_t)((uint32_t)(v11 + v4) % v3) * 80 + (v15 != 1 ? v15 + (uint64_t)&v1->f0x20_64 : 0);
            if (v14 >= 0.0f) {
                v16 = *(float_u *)(v7 + 72);
                v17 = *(float_u *)(v7 + 76);
                if (f32_lessgreater(v14, 1.0f) || f32_unordered(v14, 1.0f) || v2 != 0.0f) {
                    if (!(v17 >= v16)) {
                        if (!(v14 >= v2)) {
                            if (v16 > v14 && ((uint8_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v2)) & (uint8_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v16)) & 1) == 0 && v2 > v17) {
                                if (0.0f > v17) goto continue_b7;
                            }
                        } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v2)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v16))) & 1) == 0) {
                            if (v2 > v17) goto continue_b7;
                        }
                    } else {
                        if (!(v14 >= v2)) {
                            if (!(v2 > v17) && !(v16 > 1.0f)) goto L_b5;
                            v18 = 0.0f;
                        } else {
                            v18 = v2;
                        }
                        if (v18 > v17) goto continue_b7;
                        if (v16 > v14) goto continue_b7;
                    }
                }
            }
        L_b5:
            v19 = a1->f0x28_32;
            if (v19 != 0 && *(uint32_u *)(v7 + 64) != v19) goto continue_b7;
            v20 = a1->f0x2c_32;
            if (v20 == 0) {
                v6 = v13;
                goto L_b9;
            }
            v7 = sub_144d9e2f0(v7, v20);
            if (v7 != 0) {
                v6 = v13;
                goto L_b9;
            }
        continue_b7:
            v21 = (uint32_t)v4 + 1;
            v4 = v21;
        } while (v3 != v21);
        v4 = v3;
        v6 = 0;
    }
L_b9:
    a1->f0x8_32 = v4;
    a1->f0x18_32 = v5;
    a1->f0x1c_32 = v6;
    a1->f0x10_32 = v4;
    return v7;
}

int32_t sub_141d8d6d0(struct s_141d8d6d0_0 *a1, struct s_141d8d6d0_1 *a2, struct s_141d8d6d0_2 *a3, struct s_141d8d6d0_3 *a4)
{
    struct s_141d8d6d0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v41, v45, v53, v71, v75;
    v256_t v28, v64;
    uint32_t v29, v31, v37, v39, v42, v43, v46, v47, v48, v49, v50, v55, v58, v61, v65, v66, v67, v69,
        v72, v73, v76, v77, v78, v79, v84, v85;
    struct s_141d8d6d0_33 *v30, *v51, *v60;
    struct s_141d8d6d0_34 *v32, *v54, *v83;
    struct class_1463cbb20 *v33, *v52;
    void *v34, *v36, *v40, *v44, *v63, *v70, *v74, *v80;
    struct s_141d8d6d0_36 *v35;
    struct s_141d8d6d0_35 *v38;
    int8_t v56;
    uint8_t v57, v59;
    struct s_141d8d6d0_37 *v62;
    struct s_141d8d6d0_38 *v68;
    struct s_141d8d6d0_39 *v81;
    uint64_t v82, v86;
    uint8_t local_1d8[48];
    uint8_t local_1a8[224];
    uint8_t local_c8[57];

    if (a3 == NULL) {
        return 0;
    }
    if ((a3->f0x44_8 & 4) == 0) {
        return 0;
    }
    v1 = (struct s_141d8d6d0_32 *)sub_1413a8340(a1->f0x220_32, a1->f0x270_8);
    if (v1 == NULL) {
        return 0;
    }
    *(ptr_u *)local_1a8 = a2;
    *(ptr_u *)&local_1a8[8] = (void *)a1 + 448;
    *(uint128_t *)&local_1a8[16] = 0;
    *(uint128_u *)&local_1a8[28] = 0;
    *(uint64_u *)&local_1a8[48] = 0x3f800000;
    *(uint64_u *)&local_1a8[56] = 0;
    *(uint64_u *)&local_1a8[64] = 0x3f80000000000000;
    *(uint64_u *)&local_1a8[72] = 0;
    *(uint64_u *)&local_1a8[80] = 0;
    *(uint64_u *)&local_1a8[88] = 0x3f800000;
    *(uint128_t *)&local_1a8[96] = 0;
    *(uint64_u *)&local_1a8[112] = 0x3f800000;
    *(uint64_u *)&local_1a8[120] = 0;
    *(uint64_u *)&local_1a8[128] = 0x3f80000000000000;
    *(uint64_u *)&local_1a8[136] = 0;
    *(uint64_u *)&local_1a8[144] = 0;
    *(uint64_u *)&local_1a8[152] = 0x3f800000;
    *(uint128_t *)&local_1a8[160] = 0;
    *(uint64_u *)&local_1a8[176] = 0;
    *(uint64_u *)&local_1a8[184] = 0x3f80000000000000;
    *(uint128_t *)&local_1a8[192] = 0;
    *(uint64_u *)&local_1a8[208] = 0x3f8000003f800000;
    *(uint64_u *)&local_1a8[216] = 0x3f8000003f800000;
    *(uint128_t *)local_c8 = 0;
    *(uint32_u *)&local_c8[16] = 0x1ffff;
    *(uint64_u *)&local_c8[20] = 0;
    *(uint16_u *)&local_c8[28] = 255;
    *(uint8_t *)&local_c8[30] = 0;
    *(uint128_u *)&local_c8[41] = 0;
    *(uint128_t *)&local_c8[32] = 0;
    sub_144fde390((void *)a1 + 2096, local_1d8, 0);
    v2 = *(uint128_t *)local_1d8;
    v3 = *(uint32_u *)&local_1d8[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_1d8[16];
    v6 = v_fadd32x4(v2, v2);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_1d8[32]);
    *(uint128_t *)&local_1a8[48] = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1a8[64] = v_shuffle32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v14, 0, 1, 2, 4);
    *(uint128_t *)&local_1a8[80] = v_shuffle32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v14, 0, 1, 2, 6);
    *(uint128_t *)&local_1a8[96] = v5;
    sub_144fde390((void *)a1 + 2176, local_1d8, 0);
    v15 = *(uint128_t *)local_1d8;
    v16 = *(uint32_u *)&local_1d8[12];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint128_t *)&local_1d8[16];
    v19 = v_fadd32x4(v15, v15);
    v20 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v21, v19, v_fmul32x4(v22, v17));
    v25 = v_fmuladd32x4(v_fneg32x4(v17), v23, v_fmul32x4(v20, v19));
    v26 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v27 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_1d8[32]);
    *(uint128_t *)&local_1a8[112] = v_shuffle32x4(v25, v_shuffle32x4(v26, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1a8[128] = v_shuffle32x4(v_shuffle32x4(v24, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3), v27, 0, 1, 2, 4);
    *(uint128_t *)&local_1a8[144] = v_shuffle32x4(v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3), v27, 0, 1, 2, 6);
    *(uint128_t *)&local_1a8[160] = v18;
    v28 = *(v256_u *)((void *)a1 + 928);
    *(v256_u *)&local_1a8[176] = *(v256_u *)((void *)a1 + 912);
    *(v256_u *)&local_1a8[192] = v28;
    sub_144fdafd0(local_c8, (void *)a1 + 960);
    v29 = a1->f0x3d8_32;
    *(uint32_u *)&local_c8[27] = a1->f0x3db_32;
    *(uint32_u *)&local_c8[24] = v29;
    v30 = (struct s_141d8d6d0_33 *)a1->f0x5f0_64;
    if (v30 == NULL) {
        v31 = 0;
    } else {
        v31 = v30->f0x60_32;
    }
    *(uint32_u *)&local_1a8[32] = v31;
    *(uint32_u *)&local_1a8[40] = (uint32_t)sub_141d8d1b0(v30);
    *(uint64_u *)&local_c8[48] = a1->f0x310_64;
    v32 = (struct s_141d8d6d0_34 *)a1->f0x128_64;
    *(uint8_t *)&local_c8[56] = v32->f0x30_64 != 0;
    v33 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v34 = (void *)v33->f0x4e8_64;
    if (v34 == NULL) {
        v35 = (struct s_141d8d6d0_36 *)sub_144eda700(a2->f0x9c_32);
        if (v35 != NULL) {
            v36 = (void *)v35->f0xbe8_64;
            if (v36 != NULL) {
                *(uint128_t *)&local_c8[32] = *(uint128_t *)(v36 + 208);
            }
        }
    } else {
        *(uint128_t *)&local_c8[32] = *(uint128_t *)(v34 + 208);
    }
    v37 = a1->f0x500_32;
    if (v37 != 0) {
        v38 = *(ptr_u *)&g_14ab73ae8;
        v39 = v38->f0x20_32;
        if (v39 != 0) {
            v40 = (void *)v38->f0x28_64;
            v41 = (uint8_t)v37 & 0x7f;
            v42 = v37 >> 7;
            for (;;) {
                v43 = v42 & (v39 - 1);
                v44 = v40 + (uint64_t)v43 * 272;
                v45 = *(uint128_t *)v44;
                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v46 != 0) {
                    v47 = (uint16_t)v46;
                    do {
                        v48 = ctz32(v47);
                        if (*(uint32_u *)(v44 + 16 + (v48 << 4)) != v37) goto continue_141d8daaf;
                        v49 = (v43 << 4) | v48;
                        if (v49 == -1) goto break_b24;
                        if (v32 == NULL) {
                            *(uint32_u *)local_1d8 = 0;
                        } else {
                            sub_141b820e0(v32->f0x58_64, v32->f0x60_16, local_1d8, 0);
                        }
                        *(uint64_u *)&local_1a8[16] = sub_1403854c0((v49 != -1 ? ((v48 & 0xf) << 4) + ((uint64_t)v40 + (uint64_t)(v49 >> 4) * 272) + 16 : 0) + 4, local_1d8);
                        v33 = (struct class_1463cbb20 *)a1->f0x7d0_64;
                        goto break_b24;
                    continue_141d8daaf:
                        v50 = (v47 - 1) & v47;
                        v47 = v50;
                    } while (v47 != 0);
                }
                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                v42 = v43 + 1;
            }
        }
    }
break_b24:
    v51 = (struct s_141d8d6d0_33 *)a1->f0x5f0_64;
    *(float_u *)&local_1a8[36] = f32_max_x86(v51->f0x60_f32, v51->f0x50_f32);
    if ((uint8_t)v33->vt->vf3(v33)   != 0) {
        v52 = (struct class_1463cbb20 *)a1->f0x7d0_64;
        if (v52->f0x137_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_141148da0)(v52,   &v53);
            *(uint32_u *)&local_1a8[36] = v53;
        }
    }
    if (v1->f0x30_8 == 3) {
        v54 = (struct s_141d8d6d0_34 *)a1->f0x128_64;
        if (v54 == NULL) {
            v55 = a3->f0x44_32;
            v56 = v55;
            v57 = (v55 >> 13) & 1;
        } else if ((v54->f0x7b_8 & 1) != 0) {
            v56 = a3->f0x44_32;
            v57 = 1;
        } else {
            v58 = a3->f0x44_32;
            v56 = v58;
            v57 = (v58 >> 13) & 1;
        }
        v59 = (v56 > -1) & v57;
        if ((v56 & 0x40) != 0) {
            v60 = (struct s_141d8d6d0_33 *)a1->f0x5f0_64;
            if (v60 != NULL) {
                if ((((uint8_t)sub_141859a40(v60->f0x50_32, v60->f0x7c_32) ^ 1) & v59) != 0) goto L_b37;
                goto L_b42;
            }
        }
        if (v59 != 0) {
        L_b37:
            v61 = v1->f0x9c_32;
            if ((uint8_t)sub_141a71500(a2, v61, 0, 137) != 0) {
                v62 = (struct s_141d8d6d0_37 *)sub_144eda700(v61);
                if (v62 != NULL) {
                    v63 = (void *)v62 + 160;
                    if ((uint8_t)sub_141921c50(v63) != 0) {
                        v64 = *(v256_u *)v63;
                        *(v256_u *)((void *)a4 + 80) = *(v256_u *)((void *)v62 + 176);
                        *(v256_u *)((void *)a4 + 64) = v64;
                        sub_144fdafd0((void *)a4 + 112, (void *)v62 + 208);
                        v65 = v62->f0xe8_32;
                        v66 = v62->f0xeb_32;
                        a4->f0x88_32 = v65;
                        a4->f0x8b_32 = v66;
                        return ((uint64_t)v65 & 0xffffffffffffff00) | 1;
                    }
                }
            }
            if (0.0f >= a1->f0xd4_f32) {
                return 0;
            }
        }
    L_b42:
        v67 = a1->f0x500_32;
        if (v67 != 0) {
            v68 = *(ptr_u *)&g_14ab73ae8;
            v69 = v68->f0x20_32;
            if (v69 != 0) {
                v70 = (void *)v68->f0x28_64;
                v71 = (uint8_t)v67 & 0x7f;
                v72 = v67 >> 7;
                for (;;) {
                    v73 = v72 & (v69 - 1);
                    v74 = v70 + (uint64_t)v73 * 272;
                    v75 = *(uint128_t *)v74;
                    v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v76 != 0) {
                        v77 = (uint16_t)v76;
                        do {
                            v78 = ctz32(v77);
                            if (*(uint32_u *)(v74 + 16 + (v78 << 4)) != v67) goto continue_141d8dd3d;
                            v79 = (v73 << 4) | v78;
                            if (v79 == -1) goto break_b59;
                            v80 = (void *)((v79 != -1 ? ((v78 & 0xf) << 4) + ((uint64_t)v70 + (uint64_t)(v79 >> 4) * 272) + 16 : 0) + 4);
                            v81 = *(ptr_u *)(a1->f0x128_64 + 48);
                            if (v81 == NULL) {
                                v82 = *(uint64_u *)&local_1a8[24];
                            } else {
                                sub_141b820e0(v81->f0x58_64, v81->f0x60_16, local_1d8, 0);
                                v82 = sub_1403854c0(v80, local_1d8);
                                *(uint64_u *)&local_1a8[24] = v82;
                            }
                            if (v82 != 0) goto break_b59;
                            v83 = (struct s_141d8d6d0_34 *)a1->f0x128_64;
                            sub_141b820e0(v83->f0x58_64, v83->f0x60_16, local_1d8, 0);
                            *(uint64_u *)&local_1a8[24] = sub_1403854c0(v80, local_1d8);
                            goto break_b59;
                        continue_141d8dd3d:
                            v84 = (v77 - 1) & v77;
                            v77 = v84;
                        } while (v77 != 0);
                    }
                    if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) break;
                    v72 = v73 + 1;
                }
            }
        }
    }
break_b59:
    v85 = a1->f0x120_32;
    if (v85 != 0) {
        a4->f0x3c_32 = v85;
    }
    a4->f0x38_32 = a1->f0x5f8_32;
    v86 = sub_1437c2480(a3, local_1a8, a4);
    return v86;
}
