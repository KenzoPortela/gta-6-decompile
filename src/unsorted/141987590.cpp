#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141987590.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e840.h"
#include "unsorted/140076200.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/1400c8100.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010e990.h"
#include "unsorted/140140bc0.h"
#include "unsorted/14016a100.h"
#include "unsorted/14017df60.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403311d0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140441520.h"
#include "unsorted/1404c8310.h"
#include "unsorted/14085fee0.h"
#include "unsorted/140901c60.h"
#include "unsorted/14093eb90.h"
#include "unsorted/140b7d930.h"
#include "unsorted/140b7d940.h"
#include "unsorted/140b7d9d0.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1410eb010.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1411b5e10.h"
#include "unsorted/141223540.h"
#include "unsorted/141286820.h"
#include "unsorted/1412dd070.h"
#include "unsorted/1413653f0.h"
#include "unsorted/1419bb610.h"
#include "unsorted/141c71830.h"
#include "unsorted/141dc8440.h"
#include "unsorted/142106900.h"
#include "unsorted/1421069f0.h"
#include "unsorted/143401db0.h"
#include "unsorted/144621d10.h"
#include "unsorted/144922870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e52750.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f62380.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145049640.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/1452f7180.h"
#include "unsorted/1453d8230.h"
#include "unsorted/145450f20.h"
#include "unsorted/14546b690.h"
#include "unsorted/145510df0.h"
#include "unsorted/145647140.h"
#include "unsorted/145888650.h"
#include "unsorted/145cef030.h"

void sub_141987590(struct class_146651b80 *a1)
{
    struct s_141987590_32 *v1;
    uint64_t v2, v4, v5, v7, v12, v15, v20, v28;
    uint8_t v3, v6, v13, v18, v26;
    uint32_t v8, v10, v14, v21, v24, v27, v29, v32;
    struct class_14669ed98 *v9;
    struct s_140004b40_0 *v11;
    uint16_t v16;
    struct s_141987ba0_2 *v17, *v31;
    struct s_144622d10_1 *v19;
    struct s_141987590_42 *v22;
    struct s_141987590_33 *v23;
    struct s_141987590_34 *v25;
    struct s_141286820_0 *v30;
    uint8_t local_219;
    uint8_t local_218[8];
    uint8_t local_210[4];
    uint16_t local_20a;
    uint64_t local_208;
    uint32_t local_200;
    uint8_t local_1fc[44];
    uint32_t local_1cc;
    uint8_t local_1c8[276];
    uint8_t local_b0[8];
    uint8_t local_a8[49];
    uint8_t local_68[16];

    v1 = (struct s_141987590_32 *)a1->f0x10_64;
    a1->f0x734_8 = a1->f0x734_8 & 0xfb;
    a1->f0x730_32 = 0;
    v2 = ((uint64_t)(sub_141223540(v1->f0x9c_32, 1)));
    local_208 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x734_8;
    if ((v3 & 2) != 0) {
        v4 = sub_144db7b40(v1->f0x9c_32);
        *(uint32_u *)local_210 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) goto L_b4;
        v5 = sub_141365d70(v1);
        if ((uint8_t)v5 != 0) goto L_b4;
        v6 = a1->f0x734_8;
    } else {
        v6 = v3;
    }
    if ((v6 & 1) == 0) {
        if ((uint8_t)sub_144e52750(((struct s_1400016d0_33 *)(v1)), __noarg, __noarg, __noarg) == 0) {
            *(uint32_u *)local_210 = 0;
        } else {
            v7 = sub_144db7b40(v1->f0x9c_32);
            *(uint32_u *)local_210 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
        }
    } else {
        *(uint32_u *)local_210 = 0;
    }
L_b4:
    v8 = (uint32_t)sub_145450f20(((void *)(local_208)), 9);
    local_200 = v8;
    if (v8 == 0) {
        return;
    }
    v9 = (struct class_14669ed98 *)sub_144f97130(48);
    if (v9 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v9))->ctor();
        v9->vt = ((struct class_14669ed98_vtbl *)((void *)&g_14669ed98));
        v9->f0x18_64 = 0;
        v9->f0x20_32 = 0;
        v9->f0x28_8 = 0;
    }
    *(ptr_u *)&local_1fc[36] = ((char *)((void *)a1)) + 1792;
    *(ptr_u *)&local_1fc[4] = ((char *)((void *)a1)) + 1744;
    v10 = 0;
    do {
        *(uint8_t *)&local_1c8[32] = 0;
        *(ptr_u *)&local_1c8[40] = (void *)&g_146659790;
        *(uint16_u *)&local_1c8[48] = 0;
        *(uint32_u *)&local_1c8[68] = 0;
        *(uint128_u *)&local_1c8[52] = 0;
        *(uint32_u *)&local_1c8[72] = 0xffffffff;
        *(uint16_u *)&local_1c8[76] = 0;
        *(ptr_u *)&local_1c8[80] = (void *)&g_146659790;
        *(uint16_u *)&local_1c8[88] = 0;
        *(uint32_u *)&local_1c8[108] = 0;
        *(uint128_u *)&local_1c8[92] = 0;
        *(uint32_u *)&local_1c8[112] = 0xffffffff;
        *(uint16_u *)&local_1c8[116] = 0;
        *(ptr_u *)&local_1c8[120] = (void *)&g_146659790;
        *(uint16_u *)&local_1c8[128] = 0;
        *(uint32_u *)&local_1c8[148] = 0;
        *(uint128_u *)&local_1c8[132] = 0;
        *(uint32_u *)&local_1c8[152] = 0xffffffff;
        *(uint16_u *)&local_1c8[156] = 0;
        *(ptr_u *)&local_1c8[160] = (void *)&g_146659790;
        *(uint16_u *)&local_1c8[168] = 0;
        *(uint32_u *)&local_1c8[188] = 0;
        *(uint128_u *)&local_1c8[172] = 0;
        *(uint32_u *)&local_1c8[192] = 0xffffffff;
        *(uint16_u *)&local_1c8[196] = 0;
        *(ptr_u *)local_1c8 = (void *)&g_1466597d0;
        *(uint64_u *)&local_1c8[256] = 0;
        *(uint32_u *)&local_1c8[264] = 0xffffff;
        *(uint64_u *)local_b0 = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_a8)), 0);
        v11 = (struct s_140004b40_0 *)local_208;
        *(uint128_t *)&local_a8[16] = 0;
        *(uint64_u *)&local_a8[32] = 0x1ffff;
        *(ptr_u *)local_1c8 = (void *)&g_1466597a0;
        if ((uint8_t)sub_1412dd620(v11, v10, ((struct class_14665a2d0 *)(local_1c8))) == 0) goto continue_b24;
        if (*(uint32_u *)&local_1c8[28] == 1) {
            v12 = a1->f0x6c0_64;
            *(uint64_u *)local_218 = v12;
            if (v12 == 0) {
                v13 = 0;
            } else {
                v14 = *(uint32_u *)&local_a8[32];
                *(ptr_u *)&local_1fc[12] = ((char *)((void *)a1)) + 1728;
                v15 = sub_144dd0bd0(v14);
                v16 = *(uint16_u *)&local_1c8[264];
                v17 = ((struct class_1462e6510 *)(*(ptr_u *)&local_1c8[256]));
                v18 = *(uint8_t *)&local_1c8[266];
                *(uint64_u *)&local_1fc[28] = v15;
                *(ptr_u *)&local_1fc[20] = v17;
                local_219 = v18;
                local_20a = v16;
                do {
                    if (*(uint64_u *)*(uint64_u *)local_218 != *(uint64_u *)&local_1fc[28]) goto continue_b42;
                    if ((uint8_t)sub_140b7d9d0(((struct s_14003be70_32 *)(*(uint64_u *)local_218 + 8)), ((struct s_14003be70_32 *)(local_b0))) != 0 && *(uint64_u *)(*(uint64_u *)local_218 + 32) == *(uint64_u *)&local_1fc[20] && *(uint16_u *)(*(uint64_u *)local_218 + 40) == local_20a && *(uint8_t *)(*(uint64_u *)local_218 + 42) == local_219 && *(uint8_t *)(*(uint64_u *)local_218 + 43) == *(uint8_t *)&local_1c8[267]) {
                        v19 = ((struct s_144622d10_1 *)(*(ptr_u *)local_218));
                        sub_144622d10(((struct s_140095400_0 *)(*(uint64_u *)&local_1fc[12])), v19);
                        sub_144d9c130(((uint64_t)(v19)));
                        v13 = 1;
                        goto L_b11;
                    }
                continue_b42:
                    v20 = *(uint64_u *)(*(uint64_u *)local_218 + 48);
                    *(uint64_u *)local_218 = v20;
                } while (v20 != 0);
                v13 = 0;
            }
        } else {
            v13 = 0;
        }
    L_b11:
        if ((*(uint8_t *)&local_a8[48] & 2) != 0) {
            v21 = v1->f0x9c_32;
            *(uint32_u *)local_218 = v21;
            v22 = (struct s_141987590_42 *)sub_145049640(v21);
            if (v22 != NULL) {
                v22->f0x16_8 = v22->f0x16_8 | 8;
                *(uint32_u *)local_218 = v1->f0x9c_32;
            }
            sub_1411b3730(*(uint32_u *)local_218, 1200);
        }
        if (v13 != 0) goto continue_b24;
        if ((a1->f0x734_8 & 1) != 0) {
            v23 = (struct s_141987590_33 *)sub_144dd0bd0(*(uint32_u *)&local_a8[32]);
            if (v23 != NULL && (void *)v23 != v1 && v23->f0x30_8 == 3) {
                sub_14546b690(((void *)(*(uint64_u *)&local_1fc[4])), v23);
            }
            v24 = *(uint32_u *)&local_b0[4];
            sub_140019da0(v24, local_1fc);
            a1->f0x6d8_32 = *(uint32_u *)local_1fc;
            v25 = (struct s_141987590_34 *)sub_1452f7180(v24);
            if (v25 != NULL) {
                a1->f0x6dc_32 = *(uint32_u *)(v25->f0x10_64 + 44);
            }
            *(uint128_t *)(((char *)((void *)a1)) + 1760) = *(uint128_t *)&local_1c8[240];
            *(uint128_t *)(((char *)((void *)a1)) + 1776) = *(uint128_t *)&local_1c8[256];
        }
        v26 = *(uint8_t *)local_210;
        *(uint128_t *)*(uint64_u *)&local_1fc[36] = *(uint128_t *)&local_1c8[240];
        if (v26 == 0) {
            a1->f0x640_32 = *(uint32_u *)&g_14abbef40;
        }
        sub_141987ec0(a1, v1, v9, ((struct class_1466597a0 *)(local_1c8)), a1->f0x734_8 & 1);
        a1->f0x734_8 = (a1->f0x734_8 & 0xfa) | 4;
        a1->f0x730_32 = a1->f0x730_32 | *(uint32_u *)&local_1c8[272];
    continue_b24:
        v27 = v10 + 1;
        v10 = v27;
    } while (v10 != local_200);
    if ((a1->f0x734_8 & 4) != 0) {
        sub_1411b3710(((struct s_1400199d0_0 *)(a1->f0x378_64)), 0xa9ee3da8, ((struct class_14667eb80 *)(v9)));
        if (*(uint8_t *)local_210 == 0) {
            a1->f0x734_8 = a1->f0x734_8 & 0xfd;
        }
        if ((a1->f0x730_8 & 2) != 0) {
            v28 = sub_144fa1860(v1->f0x9c_32) + 3649;
            *(uint8_t *)v28 = *(uint8_t *)v28 | 0x80;
        }
        v29 = v1->f0x9c_32;
        v30 = (struct s_141286820_0 *)sub_1450bcca0(v29);
        if (v30 != NULL) {
            if ((uint8_t)sub_144da28f0(v29) != 0) {
                if ((uint8_t)sub_144e23920(v29) != 0) goto L_b32;
            }
            sub_1412dd690(&local_1cc, *(uint32_u *)(v1->f0x20_64 + 612));
            sub_141286820(v30, local_1cc, 11, 0);
        }
    L_b32:
        v31 = ((struct class_1462e6510 *)(*(ptr_u *)*(uint64_u *)&local_1fc[4]));
        if (v31 != NULL) {
            sub_141987ba0(((struct class_1462e6510 *)(a1->f0x10_64)), ((struct s_140025f40_2 *)(local_68)), v31);
            sub_14042f410(((struct s_1400199d0_0 *)(a1->f0x378_64)), 0x67ebf1b9, local_68);
        }
    }
    v32 = v9->f0x10_32;
    v9->f0x10_32 = v32 - 1;
    if (v32 == 1) {
        v9->vt->vf0_deleting_dtor(v9, 1);
    }
    sub_1412dd3d0(((struct s_140004b40_0 *)(local_208)), 9, 1);
    return;
}

void sub_141987ba0(struct s_141987ba0_0 *a1, struct s_141987ba0_1 *a2, struct s_141987ba0_2 *a3)
{
    uint32_t v1, v22;
    uint64_t v2, v10;
    uint128_t v3, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34;
    struct s_141987ba0_35 *v4;
    struct s_141987ba0_37 *v5;
    uint16_t v8, v9;
    struct s_141987ba0_32 *v20;
    int64_t v21;
    void *v23;
    uint8_t local_a8[60];
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)a2 = 0;
    if (a3->f0x30_8 != 3) {
        sub_1451986d0(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(sub_1450f21c0(a1->f0x9c_32))) + 40))), ((struct s_1402c5990_0 *)(local_a8)));
        v1 = *(uint32_u *)local_a8;
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
            v3 = u128(0x3f800000, 0x0);
        } else {
            v4 = ((struct s_141987ba0_35 *)(*(ptr_u *)v2));
            if (v4 == NULL) {
                v3 = u128(0x3f800000, 0x0);
            } else {
                v5 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
                if (v5 == NULL) {
                    v6 = 0x3f800000;
                    v7 = u128(0x3f800000, 0x0);
                } else if (v5->f0x10_8 != 6) {
                    v6 = 0x3f800000;
                    v7 = u128(0x3f800000, 0x0);
                } else {
                    v8 = *(uint16_u *)&local_a8[4];
                    if (v8 == 0xfffe) {
                        v6 = 0x3f800000;
                        v7 = u128(0x3f800000, 0x0);
                    } else {
                        v9 = (uint16_t)sub_1403dc2f0(v4, v8);
                        if (v9 == 0xffff || v9 >= v5->f0x9a_16) {
                            v6 = 0x3f800000;
                            v7 = u128(0x3f800000, 0x0);
                        } else {
                            v10 = v5->f0x78_64 + ((uint32_t)v9 << 6);
                            v6 = *(uint128_t *)v10;
                            v7 = *(uint128_t *)(v10 + 32);
                        }
                    }
                }
                v11 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
                v16 = rcpps(v15);
                v17 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16)), v7);
                v18 = (uint32_t)v17;
                v3 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 112), 4, 5, 6, 3), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 96), 4, 5, 6, 3), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80)))), 0, 0, 1, 2, 7);
            }
        }
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v19 = v_fmuladd32x4(v3, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), local_58);
        *(uint128_t *)a2 = v19;
        a2->f0x4_f32 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)) + 1.0f;
    } else {
        v20 = (struct s_141987ba0_32 *)class_1462e6510__vf21((struct class_1462e6510 *)a3);
        if (v20 == NULL) {
            return;
        }
        if ((uint8_t)VCALL(a3, 81)(a3)   == 0) {
            v21 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a3, 21)(a3))), ((struct s_14002cac0_1 *)(local_a8)), 0x34c53e77);
            if (*(uint8_t *)local_a8 == 0) {
                v21 = 0xffffffff;
            } else {
                v22 = *(uint32_u *)&local_a8[4];
                if (v22 == 1) {
                    return;
                }
                v21 = v22;
            }
        }
        sub_144ec0a70(v20, v21, local_a8);
        v23 = (void *)v20->f0x8_64;
        v24 = *(uint32_u *)&local_a8[48];
        v25 = *(uint32_u *)&local_a8[52];
        v26 = *(uint32_u *)&local_a8[56];
        v27 = *(uint128_t *)(((char *)(v23)) + 48);
        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v29 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)(v23)) + 32), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)(v23)) + 16), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)v23, v27)));
        v30 = v_shuffle32x4(v29, v27, 0, 1, 2, 7);
        v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v30));
        v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
        v33 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v27), 0, 1, 2, 7);
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
    }
    return;
}

__regs_t sub_141987ec0(void *a1, struct s_141987ec0_1 *a2, struct class_14669ed98 *a3, struct class_1466597a0 *a4, uint8_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v15, v77, v99, v125, v126, v174, v186, v197, v209, v218, v219, v241, v255, v287, v313,
        v333, v379, v391, v392, v416, v417, v451, v461, v472, v480, v481, v500, v512, v526, v530, v536,
        v551, v568, v649, v725, v749, v757;
    uint64_t v2, v3, v4, v5, v16, v24, v65, v70, v71, v72, v82, v83, v84, v85, v87, v89, v91, v93, v95,
        v97, v100, v102, v103, v105, v107, v109, v112, v114, v117, v127, v161, v162, v163, v167, v168,
        v169, v179, v180, v181, v190, v191, v192, v201, v202, v203, v207, v213, v227, v237, v238, v239,
        v249, v251, v252, v253, v257, v258, v259, v260, v262, v263, v280, v281, v282, v306, v307, v308,
        v317, v318, v319, v321, v323, v325, v327, v329, v331, v334, v336, v337, v339, v341, v343, v346,
        v354, v368, v372, v373, v374, v385, v399, v410, v425, v452, v454, v455, v456, v465, v466, v467,
        v477, v487, v488, v489, v491, v493, v494, v495, v505, v506, v507, v521, v522, v523, v525, v527,
        v533, v541, v542, v543, v544, v545, v546, v556, v569, v577, v611, v612, v615, v616, v617, v618,
        v619, v620, v626, v631, v632, v635, v636, v637, v650, v658, v695, v696, v699, v700, v701, v702,
        v703, v704, v705, v712, v713, v717, v726, v728, v739, v740, v741, v742, v743, v744, v745, v746,
        v753, v758;
    uint128_t v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v80, v118, v119, v122, v123,
        v124, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v159, v160, v215, v217, v220, v221,
        v222, v223, v224, v225, v226, v228, v229, v230, v231, v232, v233, v243, v244, v245, v246, v247,
        v248, v261, v277, v278, v293, v294, v298, v303, v347, v348, v349, v350, v351, v359, v360, v361,
        v362, v363, v364, v365, v366, v367, v369, v386, v390, v393, v394, v395, v396, v397, v398, v400,
        v401, v402, v403, v404, v405, v406, v407, v408, v411, v415, v418, v419, v420, v421, v422, v423,
        v424, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440,
        v441, v442, v447, v448, v504, v519, v520, v557, v558, v559, v560, v564, v565, v566, v567, v570,
        v571, v572, v573, v574, v575, v576, v578, v579, v580, v581, v582, v583, v584, v585, v586, v587,
        v588, v589, v590, v591, v592, v593, v594, v595, v596, v597, v598, v599, v600, v601, v604, v605,
        v606, v607, v608, v609, v610, v638, v639, v640, v641, v645, v646, v647, v648, v651, v652, v653,
        v654, v655, v656, v657, v659, v660, v661, v662, v663, v664, v665, v666, v667, v668, v669, v670,
        v671, v672, v673, v674, v675, v676, v677, v678, v679, v680, v681, v682, v684, v687, v688, v689,
        v690, v691, v692, v693, v694, v715, v737, v752;
    struct s_141987ec0_32 *v9;
    struct s_141987ec0_34 *v10;
    uint32_t v52, v64, v67, v68, v75, v76, v79, v96, v98, v110, v113, v115, v116, v155, v156, v158, v172,
        v173, v176, v184, v185, v188, v195, v196, v199, v205, v210, v212, v235, v236, v250, v264, v285,
        v286, v289, v311, v312, v315, v330, v332, v344, v370, v377, v378, v381, v384, v409, v459, v460,
        v463, v470, v471, v474, v476, v498, v499, v502, v510, v511, v514, v524, v549, v550, v553, v602,
        v603, v613, v614, v623, v624, v625, v685, v686, v697, v698, v708, v709, v710, v716, v719, v720,
        v721, v722, v723, v724, v733, v734, v735, v736, v738, v750, v754, v756, v764, v765, v766, v767;
    struct s_141987ec0_35 *v55;
    struct s_141987ec0_36 *v66;
    void *v69, *v269, *v270, *v271, *v272, *v356, *v629, *v714, *v718, *v727, *v732, *v759, *v763, *v768;
    struct s_141987ec0_37 *v73;
    struct s_141987ec0_39 *v74, *v78;
    struct class_14651c7e0 *v81;
    struct class_14651c7e0 *v86, *v90, *v94, *v101, *v104, *v108, *v111;
    struct s_141987ec0_40 *v88;
    struct s_141987ec0_42 *v92, *v106;
    struct s_141987ec0_44 *v120;
    struct s_141987ec0_46 *v121;
    uint8_t v153, v166, v234, v304, v305, v357, v358, v383, v485, v490, v627, v755;
    float v154, v265, v266, v267, v268, v273, v274, v275, v276, v279, v291, v292, v295, v296, v297, v299,
        v300, v301, v302, v352, v353, v371, v443, v444, v445, v446, v453, v482, v483, v532, v539, v540;
    bool v157, v683;
    struct s_141987ec0_47 *v164;
    int32_t v165;
    struct s_141987ec0_59 *v170;
    struct s_141987ec0_61 *v171, *v175;
    struct class_14651c7e0 *v177;
    struct class_1466228f0 *v178;
    struct s_141987ec0_62 *v182;
    struct s_141987ec0_64 *v183, *v187;
    struct class_14651c7e0 *v189;
    struct s_141987ec0_65 *v193;
    struct s_141987ec0_67 *v194, *v198;
    struct class_14651c7e0 *v200;
    struct class_14651c7e0 *v204, *v211;
    struct s_141987ec0_122 *v206;
    struct s_141987ec0_124 *v208;
    struct s_141987ec0_51 *v214;
    struct s_141987ec0_53 *v216;
    struct s_141987ec0_56 *v240;
    struct class_14651c7e0 *v242;
    struct s_141987ec0_125 *v254;
    struct class_14651c7e0 *v256;
    struct s_141987ec0_68 *v283;
    struct s_141987ec0_70 *v284, *v288;
    struct class_14651c7e0 *v290;
    struct s_141987ec0_72 *v309;
    struct s_141987ec0_74 *v310, *v314;
    struct class_14651c7e0 *v316;
    struct class_14651c7e0 *v320, *v324, *v328, *v335, *v338, *v342, *v345;
    struct s_141987ec0_92 *v322;
    struct s_141987ec0_94 *v326, *v340;
    struct s_141987ec0_76 *v355;
    struct s_141987ec0_77 *v375;
    struct s_141987ec0_79 *v376, *v380;
    struct class_14651c7e0 *v382;
    struct s_141987ec0_80 *v387;
    struct s_141987ec0_81 *v388;
    struct s_141987ec0_82 *v389;
    struct s_141987ec0_83 *v412;
    struct s_141987ec0_84 *v413;
    struct s_141987ec0_85 *v414;
    struct s_141987ec0_86 *v449;
    struct s_141987ec0_88 *v450;
    struct s_141987ec0_89 *v457;
    struct s_141987ec0_91 *v458, *v462;
    struct class_14651c7e0 *v464;
    struct s_141987ec0_95 *v468;
    struct s_141987ec0_97 *v469, *v473;
    struct class_14651c7e0 *v475;
    struct s_141987ec0_98 *v478;
    struct s_141987ec0_100 *v479;
    struct s_141987ec0_101 *v484;
    int8_t v486;
    struct s_141987ec0_103 *v492;
    struct s_141987ec0_110 *v496;
    struct s_141987ec0_112 *v497, *v501;
    struct class_14651c7e0 *v503;
    struct s_141987ec0_104 *v508;
    struct s_141987ec0_106 *v509, *v513;
    struct class_14651c7e0 *v515;
    struct s_144f65500_0 *v516;
    struct s_140140bc0_2 *v517;
    v256_t v518, v621, v622, v706, v707, v729, v730, v731, v760, v761, v762;
    struct s_141987ec0_116 *v528;
    struct s_141987ec0_118 *v529;
    struct class_14651c7e0 *v531;
    struct s_141987ec0_107 *v534;
    struct s_141987ec0_109 *v535, *v537;
    struct class_14651c7e0 *v538;
    struct s_141987ec0_113 *v547;
    struct s_141987ec0_115 *v548, *v552;
    struct class_14651c7e0 *v554;
    struct class_1466228f0 *v555;
    struct s_141987ec0_119 *v561;
    struct s_141987ec0_120 *v562;
    struct s_141987ec0_121 *v563;
    struct s_141987ec0_128 *v628;
    struct s_141987ec0_130 *v630;
    struct s_1400d0320_1 *v633;
    struct class_14669ed98 *v634;
    struct s_141987ec0_131 *v642;
    struct s_141987ec0_132 *v643;
    struct s_141987ec0_133 *v644;
    struct s_141987ec0_134 *v711;
    struct s_141987ec0_135 *v747;
    struct s_141987ec0_137 *v748;
    struct class_14651c7e0 *v751;
    uint8_t local_40f8[56];
    uint8_t local_40c0[88];
    uint8_t local_4068[64];
    uint8_t local_4028[272];
    uint8_t local_3f10[56];
    uint128_t local_3ed8;
    uint128_t local_3ec8;
    uint128_t local_3eb8;
    uint128_t local_3ea8;
    uint128_t local_3e98;
    uint128_t local_3e88;
    uint128_t local_3e78;
    uint128_t local_3e68;
    uint128_t local_3e58;
    uint128_t local_3e48;
    uint128_t local_3e38;
    uint128_t local_3e28;
    uint128_t local_3e18;
    uint128_t local_3e08;
    uint128_t local_3df8;
    uint128_t local_3de8;
    uint8_t local_3dd8[80];
    uint8_t local_3d88[304];
    uint8_t local_3c48[15192];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a4->f0x108_16;
    *(ptr_u *)&local_40c0[48] = a3;
    *(ptr_u *)&local_40c0[32] = a1;
    if (v1 == 0xffff) {
        *(uint64_u *)local_40c0 = 0xffffffff00000000;
        v2 = 0xffffffff00000000;
    } else {
        *(uint64_u *)local_3c48 = a4->f0x100_64;
        *(uint16_u *)&local_3c48[8] = v1;
        *(uint32_u *)&local_3c48[10] = a4->f0x10a_32;
        *(uint16_u *)&local_3c48[14] = a4->f0x10e_16;
        VCALL(a2, 33)(a2, local_40c0, local_3c48);
        v2 = *(uint64_u *)local_40c0;
        if (*(uint32_u *)local_40c0 != 0) {
            v3 = v2;
            goto L_b5;
        }
    }
    sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), 0x8133de19);
    v4 = *(uint64_u *)local_3c48;
    *(uint64_u *)local_40c0 = v4;
    v3 = v2;
    v2 = v4;
L_b5:
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)) {
        *(uint64_u *)&local_40c0[72] = 0x3f800000;
        *(uint64_u *)&local_40c0[80] = 0;
        v6 = 0;
        v7 = 0x3f80000000000000;
        v8 = u128(0x3f800000, 0x0);
    } else {
        *(uint64_u *)&local_40c0[72] = 0x3f800000;
        *(uint64_u *)&local_40c0[80] = 0;
        v9 = ((struct s_141987ec0_32 *)(*(ptr_u *)v5));
        if (v9 == NULL) {
            v6 = 0;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
        } else {
            v10 = ((struct s_141987ec0_34 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
            if (v10 == NULL) {
                v11 = 0x3f800000;
                v12 = 0x3f80000000000000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0;
            } else if (v10->f0x10_8 != 6) {
                v11 = 0x3f800000;
                v12 = 0x3f80000000000000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0;
            } else if ((uint16_t)(v2 >> 32) == 0xfffe) {
                v11 = 0x3f800000;
                v12 = 0x3f80000000000000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0;
            } else {
                v15 = (uint16_t)sub_1403dc2f0(v9, v2 >> 32);
                if (v15 == 0xffff) {
                    v11 = 0x3f800000;
                    v12 = 0x3f80000000000000;
                    v13 = u128(0x3f800000, 0x0);
                    v14 = 0;
                } else if (v15 >= v10->f0x9a_16) {
                    v11 = 0x3f800000;
                    v12 = 0x3f80000000000000;
                    v13 = u128(0x3f800000, 0x0);
                    v14 = 0;
                } else {
                    v16 = v10->f0x78_64 + ((uint32_t)v15 << 6);
                    v11 = *(uint128_t *)v16;
                    v12 = *(uint128_t *)(v16 + 16);
                    v13 = *(uint128_t *)(v16 + 32);
                    v14 = *(uint128_t *)(v16 + 48);
                }
            }
            v17 = *(uint128_t *)(((char *)((void *)v9)) + 128);
            v18 = *(uint128_t *)(((char *)((void *)v9)) + 80);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v17);
            v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
            v23 = v_fround_rtz32x4(v_fmul32x4(v20, v22));
            v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
            v25 = ((uint128_t)v24 << 64) | v24;
            v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v25, 0, 1, 2, 4);
            v27 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 96), 4, 5, 6, 3);
            v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
            v33 = rcpps(v32);
            v34 = v_select32x4(v_fcmp_oeq32x4(v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
            v35 = v_fmul32x4(v34, v11);
            v36 = v_fmul32x4(v34, v12);
            v37 = v_fmul32x4(v34, v13);
            v38 = (uint32_t)v35;
            v39 = (uint32_t)v36;
            v40 = (uint32_t)v37;
            v41 = (uint32_t)v14;
            v42 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 112), 4, 5, 6, 3);
            v43 = v_fmuladd32x4(v42, v_shuffle32x4(v14, v14, 2, 2, 2, 2), v_fmuladd32x4(v31, v_shuffle32x4(v14, v14, 1, 1, 1, 1), v_fmuladd32x4(v18, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v26)));
            v44 = v_shuffle32x4(v43, v25, 0, 1, 2, 4);
            *(uint128_t *)&local_40c0[72] = v_fmuladd32x4(v42, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v18)));
            v45 = v_fround_rtz32x4(v_fmul32x4(v44, v22));
            v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
            v6 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26), 0, 1, 2, 7);
            v7 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
            v8 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
        }
    }
    v47 = a4->f0xe0_32;
    v48 = a4->f0xe4_32;
    v49 = a4->f0xd0_32;
    v50 = a4->f0xd4_32;
    v51 = a4->f0xd8_32;
    v52 = a4->f0x11c_32;
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_3f10[24] = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v54 = a4->f0xe8_32;
    *(uint128_t *)&local_3f10[40] = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    *(uint128_t *)&local_4068[16] = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    sub_140019da0(v52, local_3c48);
    *(uint32_u *)&local_4068[12] = *(uint32_u *)local_3c48;
    v55 = (struct s_141987ec0_35 *)sub_140b7d930(v52);
    v56 = *(uint128_t *)(((char *)((void *)a4)) + 240);
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v59) > 1e-6f)) {
        v60 = 0;
        v61 = 0x3f800000;
    } else {
        v62 = rsqrtps(v59);
        v63 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62);
        v60 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v63)), 0, 32);
        v61 = v_fmul32x4(v63, v56);
    }
    v64 = a4->f0x140_32;
    v65 = (uint64_t)v64 & 0x1ffff;
    if (v65 == 0x1ffff) {
        *(uint64_u *)local_4068 = 0xffffffff00000000;
    } else {
        v66 = ((struct s_141987ec0_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v64 >> 17) & 0x1f) << 3))));
        if (v66 == NULL) {
            *(uint64_u *)local_4068 = 0xffffffff00000000;
        } else {
            v67 = *(uint32_u *)(v66->f0x28_64 + (v65 << 2));
            if (((v67 >> 17) & 0x3ff) != v64 >> 22) {
                *(uint64_u *)local_4068 = 0xffffffff00000000;
            } else {
                v68 = v66->f0x30_32;
                if ((v67 & v68) != v68) {
                    *(uint64_u *)local_4068 = 0xffffffff00000000;
                } else {
                    v69 = (void *)v66->f0x0_64;
                    if (v69 == NULL) {
                        *(uint64_u *)local_4068 = 0xffffffff00000000;
                    } else {
                        sub_144e43940(((struct s_14016a100_0 *)(local_4068)), ((struct s_14002cd70_0 *)(sub_144e258f0(((struct s_1400016d0_33 *)(((char *)(v69)) + (uint32_t)v65 * v66->f0x8_32))))));
                    }
                }
            }
        }
    }
    sub_141dc8440(((struct s_141987520_0 *)(*(uint64_u *)&local_40c0[32])), a2);
    v70 = *(uint64_u *)local_40c0;
    v71 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v70 << 4);
    if (*(uint16_u *)(v71 + 8) != (uint16_t)(v70 >> 16)) {
        v72 = 0;
    } else {
        v73 = ((struct s_141987ec0_37 *)(*(ptr_u *)v71));
        if (v73 == NULL) {
            v72 = 0;
        } else {
            v74 = ((struct s_141987ec0_39 *)(*(ptr_u *)(v73->f0x8_64 + 32)));
            if (v74 == NULL) {
                v72 = 0;
            } else if ((uint16_t)(v70 >> 32) == 0xfffe) {
                v75 = v70 >> 48;
                VCALL(v74, 9)(v74, v75 != 0xffff ? v75 : 0,   &v72);
            } else if (v74->f0x10_8 != 6) {
                v76 = v70 >> 48;
                VCALL(v74, 9)(v74, v76 != 0xffff ? v76 : 0,   &v72);
            } else {
                v77 = (uint16_t)sub_1403dc2f0(v73, v70 >> 32);
                if (v77 == 0xffff) {
                    v72 = 0;
                } else if (v77 >= v74->f0x9a_16) {
                    v72 = 0;
                } else {
                    v78 = ((struct s_141987ec0_39 *)(*(ptr_u *)(v74->f0x70_64 + ((uint64_t)v77 << 3))));
                    if (v78 == NULL) {
                        v72 = 0;
                    } else {
                        v79 = v70 >> 48;
                        VCALL(v78, 9)(v78, v79 != 0xffff ? v79 : 0,   &v72);
                    }
                }
            }
        }
    }
    v80 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)&local_40c0[72], v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v6));
    v81 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if ((uint8_t)v81->vt->vf13(v81, v72, 0xb8ee372b)   == 0) {
        v82 = 0;
    } else {
        v83 = *(uint64_u *)local_40c0;
        v84 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v83 << 4);
        if (*(uint16_u *)(v84 + 8) != (uint16_t)(v83 >> 16)) {
            v85 = 0;
            v86 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v87 = v86->vt->vf13(v86, v85, 0xf534a97e);
            v82 = ((uint64_t)(uint32_t)v87 & 0xffffffffffffff00) | ((uint8_t)v87 ^ 1);
        } else {
            v88 = ((struct s_141987ec0_40 *)(*(ptr_u *)v84));
            if (v88 == NULL) {
                v89 = 0;
                v90 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v91 = v90->vt->vf13(v90, v89, 0xf534a97e);
                v82 = ((uint64_t)(uint32_t)v91 & 0xffffffffffffff00) | ((uint8_t)v91 ^ 1);
            } else {
                v92 = ((struct s_140443a80_39 *)(*(ptr_u *)(v88->f0x8_64 + 32)));
                if (v92 == NULL) {
                    v93 = 0;
                    v94 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v95 = v94->vt->vf13(v94, v93, 0xf534a97e);
                    v82 = ((uint64_t)(uint32_t)v95 & 0xffffffffffffff00) | ((uint8_t)v95 ^ 1);
                } else {
                    if ((uint16_t)(v83 >> 32) == 0xfffe) {
                        v96 = v83 >> 48;
                        VCALL(v92, 9)(v92, v96 != 0xffff ? v96 : 0,   &v97);
                    } else if (v92->f0x10_8 != 6) {
                        v98 = v83 >> 48;
                        VCALL(v92, 9)(v92, v98 != 0xffff ? v98 : 0,   &v97);
                    } else {
                        v99 = (uint16_t)sub_1403dc2f0(v88, v83 >> 32);
                        if (v99 == 0xffff) {
                            v100 = 0;
                            v101 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v102 = v101->vt->vf13(v101, v100, 0xf534a97e);
                            v82 = ((uint64_t)(uint32_t)v102 & 0xffffffffffffff00) | ((uint8_t)v102 ^ 1);
                            goto L_b49;
                        }
                        if (v99 >= v92->f0x9a_16) {
                            v103 = 0;
                            v104 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v105 = v104->vt->vf13(v104, v103, 0xf534a97e);
                            v82 = ((uint64_t)(uint32_t)v105 & 0xffffffffffffff00) | ((uint8_t)v105 ^ 1);
                            goto L_b49;
                        }
                        v106 = ((struct s_140443a80_39 *)(*(ptr_u *)(v92->f0x70_64 + ((uint64_t)v99 << 3))));
                        if (v106 == NULL) {
                            v107 = 0;
                            v108 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v109 = v108->vt->vf13(v108, v107, 0xf534a97e);
                            v82 = ((uint64_t)(uint32_t)v109 & 0xffffffffffffff00) | ((uint8_t)v109 ^ 1);
                            goto L_b49;
                        }
                        v110 = v83 >> 48;
                        VCALL(v106, 9)(v106, v110 != 0xffff ? v110 : 0,   &v97);
                    }
                    v111 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v112 = v111->vt->vf13(v111, v97, 0xf534a97e);
                    v82 = ((uint64_t)(uint32_t)v112 & 0xffffffffffffff00) | ((uint8_t)v112 ^ 1);
                }
            }
        }
    }
L_b49:
    v113 = *(uint32_u *)(a2->f0x20_64 + 612);
    v114 = sub_144ead9e0(v113);
    *(uint128_t *)&local_40c0[56] = v61;
    if ((uint8_t)v114 == 0) {
        v115 = ((uint64_t)v113 & 0xffffffffffffff00) | 1;
    } else {
        sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), 0x8133de19);
        v116 = *(uint32_u *)local_3c48;
        v117 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v116 << 4);
        if (*(uint16_u *)(v117 + 8) != (uint16_t)(v116 >> 16)) {
            v118 = u128(0x3f800000, 0x0);
            v119 = 0x3f80000000000000;
        } else {
            v120 = ((struct class_146622850 *)(*(ptr_u *)v117));
            if (v120 == NULL) {
                v118 = u128(0x3f800000, 0x0);
                v119 = 0x3f80000000000000;
            } else {
                v121 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v120->f0x8_64 + 32)));
                if (v121 == NULL) {
                    v122 = 0x3f800000;
                    v123 = 0x3f80000000000000;
                    v124 = u128(0x3f800000, 0x0);
                } else if (v121->f0x10_8 != 6) {
                    v122 = 0x3f800000;
                    v123 = 0x3f80000000000000;
                    v124 = u128(0x3f800000, 0x0);
                } else {
                    v125 = *(uint16_u *)&local_3c48[4];
                    if (v125 == 0xfffe) {
                        v122 = 0x3f800000;
                        v123 = 0x3f80000000000000;
                        v124 = u128(0x3f800000, 0x0);
                    } else {
                        v126 = (uint16_t)sub_1403dc2f0(v120, v125);
                        if (v126 == 0xffff || v126 >= v121->f0x9a_16) {
                            v122 = 0x3f800000;
                            v123 = 0x3f80000000000000;
                            v124 = u128(0x3f800000, 0x0);
                        } else {
                            v127 = v121->f0x78_64 + ((uint32_t)v126 << 6);
                            v122 = *(uint128_t *)v127;
                            v123 = *(uint128_t *)(v127 + 16);
                            v124 = *(uint128_t *)(v127 + 32);
                        }
                    }
                }
                v128 = *(uint128_t *)(((char *)((void *)v120)) + 80);
                v129 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v120)) + 96), 4, 5, 6, 3);
                v130 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v120)) + 112), 4, 5, 6, 3);
                v131 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                v134 = rsqrtps(v133);
                v135 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v133) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v133);
                v136 = rcpps(v135);
                v137 = v_select32x4(v_fcmp_oeq32x4(v135 ^ u128(0x8000000080000000, 0x8000000080000000), v135), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v135, v136, u128(0xbf800000bf800000, 0xbf800000bf800000))), v136, v136));
                v138 = v_fmul32x4(v123, v137);
                v139 = v_fmul32x4(v124, v137);
                v140 = (uint32_t)v138;
                v141 = (uint32_t)v139;
                v118 = v_shuffle32x4(v_fmuladd32x4(v130, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v129, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v128))), 0, 0, 1, 2, 7);
                v61 = *(uint128_t *)&local_40c0[56];
                v119 = v_shuffle32x4(v_fmuladd32x4(v130, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v129, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v128))), 0, 0, 1, 2, 7);
            }
        }
        v142 = v_fmul32x4(v118, v118);
        v143 = (uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
        v145 = rsqrtps(v144);
        v146 = v_fmul32x4(v61, v61);
        v147 = (uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
        v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
        v149 = rsqrtps(v148);
        v150 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v148), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v61), 0x3f80000000000000);
        v151 = v_fmul32x4(v150, v119);
        v152 = v_fmul32x4(v150, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v144), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000))), v145, v_fneg32x4(v145)), v118), 0x3f80000000000000));
        v153 = (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7)))) << 1;
        v154 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7)));
        if (!(0.0f > v154)) {
            v155 = 3;
            v156 = v153;
            v157 = !(v154 > 0.707f);
        } else {
            v155 = 1;
            v156 = v153;
            v157 = !(as_f32(as_u32(v154) & 0x7fffffff) > 0.707f);
        }
        v115 = v157 ? v156 : v155;
    }
    v158 = a2->f0x9c_32;
    *(uint32_u *)&local_40c0[28] = v115;
    v159 = v_fmuladd32x4(v8, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v80));
    *(uint128_t *)&local_3f10[8] = *(uint128_t *)(sub_144e63d10(v158) + 2080);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v158))), &local_3df8);
    v160 = local_3df8;
    *(ptr_u *)&local_40c0[16] = a2;
    *(uint64_u *)&local_4068[40] = v3;
    if (v55 == NULL) {
        *(uint32_u *)&local_40c0[8] = 0;
        *(uint32_u *)&local_40c0[44] = 0;
        v161 = 0;
        v162 = 0;
        v163 = 0;
    } else {
        v164 = (struct s_141987ec0_47 *)v55->f0x28_64;
        *(ptr_u *)&local_40c0[8] = v55;
        v165 = *(uint32_u *)(v164->f0x10_64 + 44);
        *(uint32_u *)&local_40c0[44] = v165;
        if (v165 > 860033944) {
            if (v165 == 860033945) {
                v161 = (v3 & 0xffffffffffffff00) | 1;
                v163 = 0;
                v166 = 0;
                v162 = 0;
                goto L_b77;
            }
            if (v165 != 970310034) {
                v166 = (uint8_t)sub_1450e1330(v55, 23);
                v163 = 0;
                v161 = 0;
                goto L_b76;
            }
        } else {
            if (v165 == -1212426201) {
                v161 = 0;
                v162 = ((uint64_t)v55 & 0xffffffffffffff00) | 1;
                v163 = 0;
                v166 = 0;
                goto L_b77;
            }
            if (v165 != -957766203) {
                v166 = (uint8_t)sub_1450e1330(v55, 23);
                v163 = 0;
                v161 = 0;
                goto L_b76;
            }
        }
        v163 = ((uint64_t)local_3c48 & 0xffffffffffffff00) | 1;
        v166 = 0;
        v161 = 0;
        v162 = 0;
        goto L_b77;
    L_b76:
        v162 = 0;
    L_b77:
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_40c0[16] + 32) + 612)) == 0) {
            v167 = *(uint64_u *)local_40c0;
            v168 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v167 << 4);
            if (*(uint16_u *)(v168 + 8) != (uint16_t)(v167 >> 16)) {
                a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                v169 = 0;
            } else {
                a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                v170 = ((struct s_141987ec0_59 *)(*(ptr_u *)v168));
                if (v170 == NULL) {
                    v169 = 0;
                } else {
                    v171 = ((struct s_140443a80_39 *)(*(ptr_u *)(v170->f0x8_64 + 32)));
                    if (v171 == NULL) {
                        v169 = 0;
                    } else if ((uint16_t)(v167 >> 32) == 0xfffe) {
                        v172 = v167 >> 48;
                        VCALL(v171, 9)(v171, v172 != 0xffff ? v172 : 0,   &v169);
                    } else if (v171->f0x10_8 != 6) {
                        v173 = v167 >> 48;
                        VCALL(v171, 9)(v171, v173 != 0xffff ? v173 : 0,   &v169);
                    } else {
                        v174 = (uint16_t)sub_1403dc2f0(v170, v167 >> 32);
                        if (v174 == 0xffff) {
                            v169 = 0;
                        } else if (v174 >= v171->f0x9a_16) {
                            v169 = 0;
                        } else {
                            v175 = ((struct s_140443a80_39 *)(*(ptr_u *)(v171->f0x70_64 + ((uint64_t)v174 << 3))));
                            if (v175 == NULL) {
                                v169 = 0;
                            } else {
                                v176 = v167 >> 48;
                                VCALL(v175, 9)(v175, v176 != 0xffff ? v176 : 0,   &v169);
                            }
                        }
                    }
                }
            }
            v177 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if ((uint8_t)v177->vt->vf13(v177, v169, 0x22f5c74c)   == 0) {
                v178 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                v179 = *(uint64_u *)local_40c0;
                *(uint32_u *)&local_40c0[8] = 0xa070cbb3;
                v180 = v178->f0x28_64 + ((uint32_t)(uint16_t)v179 << 4);
                if (*(uint16_u *)(v180 + 8) != (uint16_t)(v179 >> 16)) {
                    v181 = 0;
                } else {
                    v182 = ((struct s_141987ec0_62 *)(*(ptr_u *)v180));
                    if (v182 == NULL) {
                        v181 = 0;
                    } else {
                        v183 = ((struct s_14010e990_37 *)(*(ptr_u *)(v182->f0x8_64 + 32)));
                        if (v183 == NULL) {
                            v181 = 0;
                        } else if ((uint16_t)(v179 >> 32) == 0xfffe) {
                            v184 = v179 >> 48;
                            VCALL(v183, 9)(v183, v184 != 0xffff ? v184 : 0,   &v181);
                        } else if (v183->f0x10_8 != 6) {
                            v185 = v179 >> 48;
                            VCALL(v183, 9)(v183, v185 != 0xffff ? v185 : 0,   &v181);
                        } else {
                            v186 = (uint16_t)sub_1403dc2f0(v182, v179 >> 32);
                            if (v186 == 0xffff) {
                                v181 = 0;
                            } else if (v186 >= v183->f0x9a_16) {
                                v181 = 0;
                            } else {
                                v187 = ((struct s_14010e990_37 *)(*(ptr_u *)(v183->f0x70_64 + ((uint64_t)v186 << 3))));
                                if (v187 == NULL) {
                                    v181 = 0;
                                } else {
                                    v188 = v179 >> 48;
                                    VCALL(v187, 9)(v187, v188 != 0xffff ? v188 : 0,   &v181);
                                }
                            }
                        }
                    }
                }
                v189 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if ((uint8_t)v189->vt->vf13(v189, v181, 0x8ba6d26d)   == 0) {
                    v190 = *(uint64_u *)local_40c0;
                    v191 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v190 << 4);
                    if (*(uint16_u *)(v191 + 8) != (uint16_t)(v190 >> 16)) {
                        v192 = 0;
                    } else {
                        v193 = ((struct s_141987ec0_65 *)(*(ptr_u *)v191));
                        if (v193 == NULL) {
                            v192 = 0;
                        } else {
                            v194 = ((struct s_141987ec0_67 *)(*(ptr_u *)(v193->f0x8_64 + 32)));
                            if (v194 == NULL) {
                                v192 = 0;
                            } else if ((uint16_t)(v190 >> 32) == 0xfffe) {
                                v195 = v190 >> 48;
                                VCALL(v194, 9)(v194, v195 != 0xffff ? v195 : 0,   &v192);
                            } else if (v194->f0x10_8 != 6) {
                                v196 = v190 >> 48;
                                VCALL(v194, 9)(v194, v196 != 0xffff ? v196 : 0,   &v192);
                            } else {
                                v197 = (uint16_t)sub_1403dc2f0(v193, v190 >> 32);
                                if (v197 == 0xffff) {
                                    v192 = 0;
                                } else if (v197 >= v194->f0x9a_16) {
                                    v192 = 0;
                                } else {
                                    v198 = ((struct s_141987ec0_67 *)(*(ptr_u *)(v194->f0x70_64 + ((uint64_t)v197 << 3))));
                                    if (v198 == NULL) {
                                        v192 = 0;
                                    } else {
                                        v199 = v190 >> 48;
                                        VCALL(v198, 9)(v198, v199 != 0xffff ? v199 : 0,   &v192);
                                    }
                                }
                            }
                        }
                    }
                    v200 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if ((uint8_t)v200->vt->vf13(v200, v192, 0xb8ee372b)   == 0) {
                        v201 = *(uint64_u *)local_40c0;
                        v202 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v201 << 4);
                        if (*(uint16_u *)(v202 + 8) != (uint16_t)(v201 >> 16)) {
                            v203 = 0;
                            v204 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v205 = (uint8_t)v204->vt->vf13(v204, v203, 0xbe2bd900)   != 0 ? (uint32_t)0x69dcd072 : 0xfc1dfc60;
                        } else {
                            v206 = ((struct s_141987ec0_122 *)(*(ptr_u *)v202));
                            if (v206 == NULL) {
                                v207 = 0;
                            } else {
                                v208 = ((struct s_141987ec0_124 *)(*(ptr_u *)(v206->f0x8_64 + 32)));
                                if (v208 == NULL) {
                                    v207 = 0;
                                } else {
                                    if ((uint16_t)(v201 >> 32) != 0xfffe && v208->f0x10_8 == 6) {
                                        v209 = (uint16_t)sub_1403dc2f0(v206, v201 >> 32);
                                        if (v209 == 0xffff) {
                                            v207 = 0;
                                            goto L_b376;
                                        }
                                        if (v209 >= v208->f0x9a_16) {
                                            v207 = 0;
                                            goto L_b376;
                                        }
                                        v208 = ((struct s_141987ec0_124 *)(*(ptr_u *)(v208->f0x70_64 + ((uint64_t)v209 << 3))));
                                        if (v208 == NULL) {
                                            v207 = 0;
                                            goto L_b376;
                                        }
                                    }
                                    v210 = v201 >> 48;
                                    VCALL(v208, 9)(v208, v210 != 0xffff ? v210 : 0,   &v207);
                                }
                            }
                        L_b376:
                            v211 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v205 = (uint8_t)v211->vt->vf13(v211, v207, 0xbe2bd900)   != 0 ? (uint32_t)0x69dcd072 : 0xfc1dfc60;
                        }
                        *(uint32_u *)&local_40c0[8] = v205;
                    } else {
                        *(uint32_u *)&local_40c0[8] = 0x60fe6def;
                    }
                }
            } else {
                *(uint32_u *)&local_40c0[8] = 0xa070cbb3;
            }
        } else {
            v212 = *(uint32_u *)local_4068;
            v213 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v212 << 4);
            if (*(uint16_u *)(v213 + 8) != (uint16_t)(v212 >> 16)) {
                v214 = (struct s_141987ec0_51 *)&local_3df8;
                v215 = 0;
            } else {
                v214 = ((struct s_141987ec0_51 *)(*(ptr_u *)v213));
                if (v214 == NULL) {
                    v215 = 0;
                } else {
                    v216 = ((struct s_141987ec0_53 *)(*(ptr_u *)(v214->f0x8_64 + 32)));
                    if (v216 == NULL) {
                        v217 = 0;
                    } else if (v216->f0x10_8 != 6) {
                        v217 = 0;
                    } else {
                        v218 = *(uint16_u *)&local_4068[4];
                        if (v218 == 0xfffe) {
                            v217 = 0;
                        } else {
                            v219 = (uint16_t)sub_1403dc2f0(v214, v218);
                            if (v219 == 0xffff || v219 >= v216->f0x9a_16) {
                                v217 = 0;
                            } else {
                                v217 = *(uint128_t *)(v216->f0x78_64 + ((uint32_t)v219 << 6) + 48);
                            }
                        }
                    }
                    v220 = *(uint128_t *)(((char *)((void *)v214)) + 128);
                    v221 = (uint32_t)v217;
                    v222 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v220, v220, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v223 = v_fmuladd32x4(v_shuffle64x2(v222, v222, 1, 3), 0x4200000042000000, v220);
                    v224 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v225 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v224), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v224, v224);
                    v226 = v_fround_rtz32x4(v_fmul32x4(v223, v225));
                    v227 = v_truncsats32to16x4(v_ftosi_rtz32x4(v226));
                    v228 = ((uint128_t)v227 << 64) | v227;
                    v229 = v_shuffle32x4(v_shuffle32x4(v223, v_fmuladd32x4(v_fneg32x4(v226), u128(0x4200000042000000, 0x4200000042000000), v223), 4, 5, 2, 3), v228, 0, 1, 2, 4);
                    v230 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v214)) + 112), 4, 5, 6, 3), v_shuffle32x4(v217, v217, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v214)) + 96), 4, 5, 6, 3), v_shuffle32x4(v217, v217, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v214)) + 80), v229)));
                    v231 = v_shuffle32x4(v230, v228, 0, 1, 2, 4);
                    v232 = v_fround_rtz32x4(v_fmul32x4(v231, v225));
                    v233 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v232));
                    v215 = v_shuffle32x4(v_shuffle32x4(v230, v_fmuladd32x4(v_fneg32x4(v232), u128(0x4200000042000000, 0x4200000042000000), v231), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v233, v233, 0, 0, 0, 0), v229), 0, 1, 2, 7);
                }
            }
            v234 = *(uint8_t *)(*(uint64_u *)&local_40c0[32] + 918);
            if ((v234 & 1) != 0) {
                v235 = *(uint32_u *)&g_149e38ffc;
                if ((int32_t)v235 < 0 || *(uint32_u *)(*(uint64_u *)&local_40c0[32] + 904) < v235) {
                    v236 = (v234 & 2) == 0 ? (uint32_t)0xb3d96362 : 0x6c4f6a7e;
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                    *(uint32_u *)&local_40c0[8] = v236;
                    goto L_b141;
                }
            }
            v237 = *(uint64_u *)local_40c0;
            v238 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v237 << 4);
            if (*(uint16_u *)(v238 + 8) != (uint16_t)(v237 >> 16)) {
                v239 = 0;
            } else {
                v240 = ((struct s_141987ec0_56 *)(*(ptr_u *)v238));
                if (v240 == NULL) {
                    v239 = 0;
                } else {
                    v214 = ((struct s_141987ec0_51 *)(*(ptr_u *)(v240->f0x8_64 + 32)));
                    if (v214 == NULL) {
                        v239 = 0;
                    } else if ((uint16_t)(v237 >> 32) == 0xfffe) {
                        v237 = v237 >> 48;
                        VCALL(v214, 9)(v214, (uint32_t)v237 != 0xffff ? (uint32_t)v237 : 0,   &v239);
                    } else if (*(uint8_t *)(((char *)((void *)v214)) + 16) != 6) {
                        v237 = v237 >> 48;
                        VCALL(v214, 9)(v214, (uint32_t)v237 != 0xffff ? (uint32_t)v237 : 0,   &v239);
                    } else {
                        v241 = (uint16_t)sub_1403dc2f0(v240, v237 >> 32);
                        if (v241 == 0xffff) {
                            v239 = 0;
                        } else if (v241 >= *(uint16_u *)(((char *)((void *)v214)) + 154)) {
                            v239 = 0;
                        } else {
                            v214 = ((struct s_141987ec0_51 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v214)) + 112) + ((uint64_t)v241 << 3))));
                            if (v214 == NULL) {
                                v239 = 0;
                            } else {
                                v237 = v237 >> 48;
                                VCALL(v214, 9)(v214, (uint32_t)v237 != 0xffff ? (uint32_t)v237 : 0,   &v239);
                            }
                        }
                    }
                }
            }
            v242 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if ((uint8_t)v242->vt->vf13(v242, v239, 0x22f5c74c)   == 0) {
                if ((uint8_t)v82 == 0) {
                    v243 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v215, v215, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v244 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v243, v243, 1, 3), 0x4200000042000000, v215), v159);
                    v245 = v_shuffle32x4(v_fmul32x4(v244, v244), 0, 0, 1, 2, 7);
                    v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                    v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
                    v248 = rsqrtps(v247);
                    v249 = sub_1450e1330(((void *)(*(uint64_u *)&local_40c0[8])), 1);
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                    v250 = (uint8_t)v249 == 0 ? (uint32_t)0 : 0x74d3ac3b;
                    if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v248, v248), v247), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v248, v248), v247), u128(0x4120000041200000, 0x4120000041200000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v247) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || *(uint32_u *)&local_40c0[44] != 0x39d5c192) {
                        if ((uint8_t)v161 == 0) {
                            if ((uint8_t)v162 == 0) {
                                *(uint32_u *)&local_40c0[8] = v250;
                            } else {
                                v251 = *(uint64_u *)local_40c0;
                                v252 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v251 << 4);
                                if (*(uint16_u *)(v252 + 8) != (uint16_t)(v251 >> 16)) {
                                    v253 = 0;
                                } else {
                                    v254 = ((struct s_141987ec0_125 *)(*(ptr_u *)v252));
                                    if (v254 == NULL) {
                                        v253 = 0;
                                    } else {
                                        v214 = ((struct s_141987ec0_51 *)(*(ptr_u *)(v254->f0x8_64 + 32)));
                                        if (v214 == NULL) {
                                            v253 = 0;
                                        } else {
                                            if ((uint16_t)(v251 >> 32) != 0xfffe && *(uint8_t *)(((char *)((void *)v214)) + 16) == 6) {
                                                v255 = (uint16_t)sub_1403dc2f0(v254, v251 >> 32);
                                                if (v255 == 0xffff) {
                                                    v253 = 0;
                                                    goto L_b470;
                                                }
                                                if (v255 >= *(uint16_u *)(((char *)((void *)v214)) + 154)) {
                                                    v253 = 0;
                                                    goto L_b470;
                                                }
                                                v214 = ((struct s_141987ec0_51 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v214)) + 112) + ((uint64_t)v255 << 3))));
                                                if (v214 == NULL) {
                                                    v253 = 0;
                                                    goto L_b470;
                                                }
                                            }
                                            v251 = v251 >> 48;
                                            VCALL(v214, 9)(v214, (uint32_t)v251 != 0xffff ? (uint32_t)v251 : 0,   &v253);
                                        }
                                    }
                                }
                            L_b470:
                                v256 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                if ((uint8_t)v256->vt->vf13(v256, v253, 0xf534a97e)   != 0) {
                                    if ((uint8_t)sub_1453d8230(a2->f0x9c_32) == 0) {
                                        *(uint32_u *)&local_40c0[8] = 0x15e8061a;
                                        v161 = 0;
                                        goto L_b482;
                                    }
                                }
                                v257 = *(uint8_t *)&local_40c0[28];
                                v258 = *(int32_u *)(g_14676b4f8 + (v257 << 2)) + (uint64_t)g_14676b4f8;
                                switch (v257) {
                                case 0:
                                    *(uint32_u *)&local_40c0[8] = 0xf1f646a9;
                                    v161 = 0;
                                    goto L_b482;
                                case 1:
                                    *(uint32_u *)&local_40c0[8] = 0x474ba613;
                                    v161 = 0;
                                    goto L_b482;
                                case 2:
                                    *(uint32_u *)&local_40c0[8] = 0xf1f646a9;
                                    break;
                                case 3:
                                    *(uint32_u *)&local_40c0[8] = 0xe42017eb;
                                    v161 = 0;
                                    goto L_b482;
                                default:
                                    __indirect_jump(__undef64(),   v258,   g_14676b4f8,   v162,   v82,   v214,   v251,   a2,   v161,   a4,   v163);
                                }
                            }
                            v161 = 0;
                        } else {
                            v259 = *(uint8_t *)&local_40c0[28];
                            v161 = (v161 & 0xffffffffffffff00) | 1;
                            v260 = *(int32_u *)(g_14676b508 + (v259 << 2)) + (uint64_t)g_14676b508;
                            switch (v259) {
                            case 0: case 2:
                                *(uint32_u *)&local_40c0[8] = 0x16d83eaf;
                                break;
                            case 1:
                                *(uint32_u *)&local_40c0[8] = 0x7da1913a;
                                break;
                            case 3:
                                *(uint32_u *)&local_40c0[8] = 0xa7ba90b9;
                                break;
                            default:
                                __indirect_jump(__undef64(),   v260,   g_14676b508,   1,   v162,   v82,   v214,   v237,   a2,   v161,   a4,   v163);
                            }
                        }
                    } else {
                        *(uint32_u *)&local_40c0[8] = 0x52605c14;
                    }
                L_b482:
                    v261 = sub_144621e50(((struct s_1400016d0_33 *)(a2)));
                    goto L_b147;
                }
                if ((uint8_t)v162 == 0) {
                    if ((uint8_t)v163 == 0) {
                        if ((uint8_t)v161 == 0) {
                            if (v166 == 0) {
                                v262 = *(uint8_t *)&local_40c0[28];
                                a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                                v263 = *(int32_u *)(g_14676b518 + (v262 << 2)) + (uint64_t)g_14676b518;
                                switch (v262) {
                                case 0: case 2:
                                    *(uint32_u *)&local_40c0[8] = 0x9a836369;
                                    break;
                                case 1:
                                    *(uint32_u *)&local_40c0[8] = 0x886df5ab;
                                    break;
                                case 3:
                                    *(uint32_u *)&local_40c0[8] = 0xb507306c;
                                    break;
                                default:
                                    __indirect_jump(__undef64(),   v263,   g_14676b518,   v162,   v82,   v214,   v237,   a2,   v161,   a4,   v163);
                                }
                            } else {
                                a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                                *(uint32_u *)&local_40c0[8] = 0xa9f2d530;
                            }
                        } else {
                            a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                            *(uint32_u *)&local_40c0[8] = 0x5872e5d7;
                        }
                    } else {
                        a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                        *(uint32_u *)&local_40c0[8] = 0x61185dbf;
                    }
                } else {
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                    *(uint32_u *)&local_40c0[8] = 0x4010eed5;
                }
            } else {
                v264 = (uint8_t)v161 != 0 ? (uint32_t)0xd8b60392 : 0xcd34be4d;
                a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                *(uint32_u *)&local_40c0[8] = v264;
            }
        }
    }
L_b141:
    v261 = sub_144621e50(((struct s_1400016d0_33 *)(a2)));
    if ((((uint8_t)v82 ^ 1) | (uint8_t)v161) == 0) {
        if (*(uint8_t *)&g_149e39010 != 1) {
            v265 = *(float_u *)&g_149e39004;
            v161 = 0;
            v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * v265), 0, 32);
        } else {
            v266 = *(float_u *)&g_149e3900c;
            if (!(as_f32((uint32_t)v261) > 0.0f)) {
                v267 = v266;
                v161 = 0;
                v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * v267), 0, 32);
            } else {
                v268 = f32_fma(*(float_u *)&g_149e39004 - v266, as_f32((uint32_t)v261), v266);
                v161 = 0;
                v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * v268), 0, 32);
            }
        }
    }
L_b147:
    if (((uint8_t)v82 | (uint8_t)v161) == 0) {
        if ((uint8_t)v162 == 0) {
            v269 = (void *)&g_149e38fbc;
            v270 = (void *)&g_149e38fb8;
            v271 = (void *)&g_149e38fb0;
            v272 = (void *)&g_149e38fb4;
        } else {
            v269 = (void *)&g_149e39030;
            v270 = (void *)&g_149e3902c;
            v271 = (void *)&g_149e39024;
            v272 = (void *)&g_149e39028;
        }
        v273 = *(float_u *)v269;
        v274 = *(float_u *)v270;
        if (v274 > v273) {
            *(uint32_u *)&local_40c0[40] = v261;
            v275 = *(float_u *)v271;
            v276 = *(float_u *)v272;
            v277 = sub_1404c8310(((struct s_1400016d0_33 *)(a2)));
            v278 = sub_145cef030(a2->f0x9c_32);
            v279 = as_f32((uint32_t)v278) + as_f32((uint32_t)v277);
            v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v279 - v274), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v273 - v279) & insert128(v278, as_u32((v279 - v273) / (v274 - v273)), 0, 32))), v275 - v276, v276)), 0, 32);
            v261 = *(uint32_u *)&local_40c0[40];
            v61 = *(uint128_t *)&local_40c0[56];
        }
        v280 = *(uint64_u *)local_40c0;
        v281 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v280 << 4);
        if (*(uint16_u *)(v281 + 8) != (uint16_t)(v280 >> 16)) {
            v282 = 0;
        } else {
            v283 = ((struct s_141987ec0_68 *)(*(ptr_u *)v281));
            if (v283 == NULL) {
                v282 = 0;
            } else {
                v284 = ((struct s_141987ec0_70 *)(*(ptr_u *)(v283->f0x8_64 + 32)));
                if (v284 == NULL) {
                    v282 = 0;
                } else if ((uint16_t)(v280 >> 32) == 0xfffe) {
                    v285 = v280 >> 48;
                    VCALL(v284, 9)(v284, v285 != 0xffff ? v285 : 0,   &v282);
                } else if (v284->f0x10_8 != 6) {
                    v286 = v280 >> 48;
                    VCALL(v284, 9)(v284, v286 != 0xffff ? v286 : 0,   &v282);
                } else {
                    v287 = (uint16_t)sub_1403dc2f0(v283, v280 >> 32);
                    if (v287 == 0xffff) {
                        v282 = 0;
                    } else if (v287 >= v284->f0x9a_16) {
                        v282 = 0;
                    } else {
                        v288 = ((struct s_141987ec0_70 *)(*(ptr_u *)(v284->f0x70_64 + ((uint64_t)v287 << 3))));
                        if (v288 == NULL) {
                            v282 = 0;
                        } else {
                            v289 = v280 >> 48;
                            VCALL(v288, 9)(v288, v289 != 0xffff ? v289 : 0,   &v282);
                        }
                    }
                }
            }
        }
        v290 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if ((uint8_t)v290->vt->vf13(v290, v282, 0xf534a97e)   == 0) {
            if ((uint8_t)v163 != 0) {
                v291 = *(float_u *)&g_149e38fe8;
                v292 = *(float_u *)&g_149e38fec;
                v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * f32_fma(as_f32((uint32_t)sub_145888650(((struct s_1400016d0_33 *)(a2)))), v292 - v291, v291)), 0, 32);
            } else if (a5 != 0) {
                v293 = (uint8_t)v162;
                v294 = v_select32x4(v_shl32x4(v_shuffle8x16(v293, v293, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_149e3901c, (uint128_t)*(uint64_u *)&g_149e38fa8);
                v295 = as_f32((uint32_t)sub_145888650(((struct s_1400016d0_33 *)(a2))));
                v296 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7)));
                v297 = as_f32((uint32_t)v_shuffle32x4(v294, v294, 1, 1, 3, 3));
                v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * f32_fma(v295, v296, v297)), 0, 32);
            }
        } else {
            v298 = sub_1446221c0(*(uint64_u *)local_40c0);
            v299 = *(float_u *)&g_149e38fa4;
            v300 = *(float_u *)&g_149e38fa0 - v299;
            v301 = as_f32((uint32_t)v298);
            v302 = v299;
            v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * f32_fma(v301, v300, v302)), 0, 32);
        }
    }
    v303 = v_fmul32x4(*(uint128_t *)&local_3f10[24], *(uint128_u *)&local_40c0[72]);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        v304 = 0;
    } else {
        v305 = *(uint8_t *)(*(uint64_u *)&local_40c0[32] + 918);
        if (((((v305 & 2) == 0) | ~v305) & 1) != 0) {
            v304 = 0;
        } else {
            v306 = *(uint64_u *)local_40c0;
            v307 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v306 << 4);
            if (*(uint16_u *)(v307 + 8) != (uint16_t)(v306 >> 16)) {
                v308 = 0;
            } else {
                v309 = ((struct s_141987ec0_72 *)(*(ptr_u *)v307));
                if (v309 == NULL) {
                    v308 = 0;
                } else {
                    v310 = ((struct s_141987ec0_74 *)(*(ptr_u *)(v309->f0x8_64 + 32)));
                    if (v310 == NULL) {
                        v308 = 0;
                    } else if ((uint16_t)(v306 >> 32) == 0xfffe) {
                        v311 = v306 >> 48;
                        VCALL(v310, 9)(v310, v311 != 0xffff ? v311 : 0,   &v308);
                    } else if (v310->f0x10_8 != 6) {
                        v312 = v306 >> 48;
                        VCALL(v310, 9)(v310, v312 != 0xffff ? v312 : 0,   &v308);
                    } else {
                        v313 = (uint16_t)sub_1403dc2f0(v309, v306 >> 32);
                        if (v313 == 0xffff) {
                            v308 = 0;
                        } else if (v313 >= v310->f0x9a_16) {
                            v308 = 0;
                        } else {
                            v314 = ((struct s_141987ec0_74 *)(*(ptr_u *)(v310->f0x70_64 + ((uint64_t)v313 << 3))));
                            if (v314 == NULL) {
                                v308 = 0;
                            } else {
                                v315 = v306 >> 48;
                                VCALL(v314, 9)(v314, v315 != 0xffff ? v315 : 0,   &v308);
                            }
                        }
                    }
                }
            }
            v316 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if ((uint8_t)v316->vt->vf13(v316, v308, 0x22f5c74c)   == 0) {
                v317 = *(uint64_u *)local_40c0;
                v318 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v317 << 4);
                if (*(uint16_u *)(v318 + 8) != (uint16_t)(v317 >> 16)) {
                    v319 = 0;
                    v320 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v321 = v320->vt->vf13(v320, v319, 0x9f385242);
                    v304 = (uint8_t)v321 ^ 1;
                } else {
                    v322 = ((struct s_141987ec0_92 *)(*(ptr_u *)v318));
                    if (v322 == NULL) {
                        v323 = 0;
                        v324 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        v325 = v324->vt->vf13(v324, v323, 0x9f385242);
                        v304 = (uint8_t)v325 ^ 1;
                    } else {
                        v326 = ((struct s_141987ec0_94 *)(*(ptr_u *)(v322->f0x8_64 + 32)));
                        if (v326 == NULL) {
                            v327 = 0;
                            v328 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v329 = v328->vt->vf13(v328, v327, 0x9f385242);
                            v304 = (uint8_t)v329 ^ 1;
                        } else {
                            if ((uint16_t)(v317 >> 32) == 0xfffe) {
                                v330 = v317 >> 48;
                                VCALL(v326, 9)(v326, v330 != 0xffff ? v330 : 0,   &v331);
                            } else if (v326->f0x10_8 != 6) {
                                v332 = v317 >> 48;
                                VCALL(v326, 9)(v326, v332 != 0xffff ? v332 : 0,   &v331);
                            } else {
                                v333 = (uint16_t)sub_1403dc2f0(v322, v317 >> 32);
                                if (v333 == 0xffff) {
                                    v334 = 0;
                                    v335 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                    v336 = v335->vt->vf13(v335, v334, 0x9f385242);
                                    v304 = (uint8_t)v336 ^ 1;
                                    goto L_b182;
                                }
                                if (v333 >= v326->f0x9a_16) {
                                    v337 = 0;
                                    v338 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                    v339 = v338->vt->vf13(v338, v337, 0x9f385242);
                                    v304 = (uint8_t)v339 ^ 1;
                                    goto L_b182;
                                }
                                v340 = ((struct s_141987ec0_94 *)(*(ptr_u *)(v326->f0x70_64 + ((uint64_t)v333 << 3))));
                                if (v340 == NULL) {
                                    v341 = 0;
                                    v342 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                    v343 = v342->vt->vf13(v342, v341, 0x9f385242);
                                    v304 = (uint8_t)v343 ^ 1;
                                    goto L_b182;
                                }
                                v344 = v317 >> 48;
                                VCALL(v340, 9)(v340, v344 != 0xffff ? v344 : 0,   &v331);
                            }
                            v345 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v346 = v345->vt->vf13(v345, v331, 0x9f385242);
                            v304 = (uint8_t)v346 ^ 1;
                        }
                    }
                }
            } else {
                v304 = 0;
            }
        }
    }
L_b182:
    v347 = v_fmuladd32x4(v7, *(uint128_u *)&local_3f10[40], v303);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        v348 = *(uint128_t *)&local_4068[16];
    } else {
        v349 = (uint64_t)v_fsub32x4(v160, *(uint128_u *)&local_3f10[8]);
        v350 = v_shuffle32x4(v_fmul32x4(v349, v349), 0, 0, 1, 2, 7);
        v351 = v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7));
        v352 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7)));
        v353 = as_f32(rsqrtss(as_u32(v352)));
        v354 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a2)));
        v355 = (struct s_141987ec0_76 *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(v354 + ((uint64_t)*(uint8_t *)(v354 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v356 = (void *)v355->f0x90_64;
        if (v356 != NULL) {
            v357 = *(uint8_t *)(((char *)(v356)) + 1772);
            if (v357 != 255) {
                if (*(uint8_t *)(((char *)(v356)) + 1773) <= 2) {
                    v358 = *(uint8_t *)(((char *)(v356)) + 1774);
                    if ((v358 & 6) == 0) {
                        if (v357 == 3) goto L_b190;
                        if (v357 == 5) {
                            if ((uint8_t)sub_144621d90(*(uint64_u *)local_40c0) == 0) goto L_b190;
                            v359 = *(uint128_t *)(((char *)(v356)) + 1712);
                            local_3e48 = *(uint128_t *)&local_40c0[56];
                            local_3e38 = v359;
                            v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * as_f32((uint32_t)sub_144621d30(&local_3e38, &local_3e48, 0.5f, 1.0f, 0))), 0, 32);
                            goto L_b190;
                        }
                    }
                    v360 = *(uint128_t *)(((char *)(v356)) + 1696);
                    v361 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v360, v360, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_3e58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_3e58, &local_3e08);
                    v362 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v361, v361, 1, 3), 0x4200000042000000, v360), local_3e08);
                    v363 = v_shuffle32x4(v_fmul32x4(v362, v362), 0, 0, 1, 2, 7);
                    v364 = v_fadd32x4(v_shuffle32x4(v363, v363, 0, 2, 4, 6), v_shuffle32x4(v363, v363, 1, 3, 5, 7));
                    v365 = v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7));
                    v366 = rsqrtps(v365);
                    v367 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v365) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v366, v366), v365), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v366, v366), v362);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v367, 0)) & 7) != 0) {
                        v368 = (uint32_t)((v358 & 4) == 0) << 2;
                        v369 = *(uint32_u *)(g_14617fb38 + v368);
                        v370 = *(uint32_u *)(g_1461687c0 + v368);
                        local_3e78 = *(uint128_t *)&local_40c0[56];
                        local_3e68 = v367;
                        v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * as_f32((uint32_t)sub_144621d30(&local_3e68, &local_3e78, v370, v369, 0))), 0, 32);
                    }
                }
            }
        }
    L_b190:
        if ((uint8_t)v161 == 0) {
            v371 = as_f32((uint32_t)v261);
            v61 = *(uint128_t *)&local_40c0[56];
        } else {
            v372 = *(uint64_u *)local_40c0;
            v373 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v372 << 4);
            if (*(uint16_u *)(v373 + 8) != (uint16_t)(v372 >> 16)) {
                v374 = 0;
            } else {
                v375 = ((struct s_141987ec0_77 *)(*(ptr_u *)v373));
                if (v375 == NULL) {
                    v374 = 0;
                } else {
                    v376 = ((struct s_141987ec0_79 *)(*(ptr_u *)(v375->f0x8_64 + 32)));
                    if (v376 == NULL) {
                        v374 = 0;
                    } else if ((uint16_t)(v372 >> 32) == 0xfffe) {
                        v377 = v372 >> 48;
                        VCALL(v376, 9)(v376, v377 != 0xffff ? v377 : 0,   &v374);
                    } else if (v376->f0x10_8 != 6) {
                        v378 = v372 >> 48;
                        VCALL(v376, 9)(v376, v378 != 0xffff ? v378 : 0,   &v374);
                    } else {
                        v379 = (uint16_t)sub_1403dc2f0(v375, v372 >> 32);
                        if (v379 == 0xffff) {
                            v374 = 0;
                        } else if (v379 >= v376->f0x9a_16) {
                            v374 = 0;
                        } else {
                            v380 = ((struct s_141987ec0_79 *)(*(ptr_u *)(v376->f0x70_64 + ((uint64_t)v379 << 3))));
                            if (v380 == NULL) {
                                v374 = 0;
                            } else {
                                v381 = v372 >> 48;
                                VCALL(v380, 9)(v380, v381 != 0xffff ? v381 : 0,   &v374);
                            }
                        }
                    }
                }
            }
            v382 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if ((uint8_t)v382->vt->vf13(v382, v374, 0x8ba6d26d)   == 0) {
                v371 = as_f32((uint32_t)v261);
                v383 = *(uint32_u *)&local_40c0[28];
                v61 = *(uint128_t *)&local_40c0[56];
            } else {
                sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), 0x8133de19);
                v384 = *(uint32_u *)local_3c48;
                v385 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v384 << 4);
                if (*(uint16_u *)(v385 + 8) != (uint16_t)(v384 >> 16)) {
                    v386 = 0;
                    v371 = as_f32((uint32_t)v261);
                } else {
                    v387 = ((struct s_141987ec0_80 *)(*(ptr_u *)v385));
                    if (v387 == NULL) {
                        v386 = 0;
                        v371 = as_f32((uint32_t)v261);
                    } else {
                        v388 = (struct s_141987ec0_81 *)v387->f0x8_64;
                        *(uint128_t *)&local_40c0[72] = v347;
                        *(uint32_u *)&local_40c0[40] = v261;
                        v389 = (struct s_141987ec0_82 *)v388->f0x20_64;
                        if (v389 == NULL) {
                            v390 = 0;
                        } else if (v389->f0x10_8 != 6) {
                            v390 = 0;
                        } else {
                            v391 = *(uint16_u *)&local_3c48[4];
                            if (v391 == 0xfffe) {
                                v390 = 0;
                            } else {
                                v392 = (uint16_t)sub_1403dc2f0(v387, v391);
                                if (v392 == 0xffff || v392 >= v389->f0x9a_16) {
                                    v390 = 0;
                                } else {
                                    v390 = *(uint128_t *)(v389->f0x78_64 + ((uint32_t)v392 << 6) + 48);
                                }
                            }
                        }
                        v393 = *(uint128_t *)(((char *)((void *)v387)) + 128);
                        v394 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v393, v393, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v395 = v_fmuladd32x4(v_shuffle64x2(v394, v394, 1, 3), 0x4200000042000000, v393);
                        v396 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v397 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v396), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v396, v396);
                        v398 = v_fround_rtz32x4(v_fmul32x4(v395, v397));
                        v399 = v_truncsats32to16x4(v_ftosi_rtz32x4(v398));
                        v400 = ((uint128_t)v399 << 64) | v399;
                        v401 = (uint32_t)v390;
                        v402 = v_shuffle32x4(v_shuffle32x4(v395, v_fmuladd32x4(v_fneg32x4(v398), u128(0x4200000042000000, 0x4200000042000000), v395), 4, 5, 2, 3), v400, 0, 1, 2, 4);
                        v403 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v387)) + 112), 4, 5, 6, 3), v_shuffle32x4(v390, v390, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v387)) + 96), 4, 5, 6, 3), v_shuffle32x4(v390, v390, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v401, v401, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v387)) + 80), v402)));
                        v404 = v_shuffle32x4(v403, v400, 0, 1, 2, 4);
                        v405 = v_fround_rtz32x4(v_fmul32x4(v404, v397));
                        v406 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v405));
                        v386 = v_shuffle32x4(v_shuffle32x4(v403, v_fmuladd32x4(v_fneg32x4(v405), u128(0x4200000042000000, 0x4200000042000000), v404), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v406, v406, 0, 0, 0, 0), v402), 0, 1, 2, 7);
                        v347 = *(uint128_t *)&local_40c0[72];
                        v371 = *(float_u *)&local_40c0[40];
                    }
                }
                v407 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v386, v386, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v408 = v_fmuladd32x4(v_shuffle64x2(v407, v407, 1, 3), 0x4200000042000000, v386);
                sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), 0x216b0232);
                v409 = *(uint32_u *)local_3c48;
                v410 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v409 << 4);
                if (*(uint16_u *)(v410 + 8) != (uint16_t)(v409 >> 16)) {
                    v411 = 0;
                } else {
                    v412 = ((struct s_141987ec0_83 *)(*(ptr_u *)v410));
                    if (v412 == NULL) {
                        v411 = 0;
                    } else {
                        v413 = (struct s_141987ec0_84 *)v412->f0x8_64;
                        *(uint128_t *)&local_40c0[72] = v347;
                        *(float_u *)&local_40c0[40] = v371;
                        v414 = (struct s_141987ec0_85 *)v413->f0x20_64;
                        if (v414 == NULL) {
                            v415 = 0;
                        } else if (v414->f0x10_8 != 6) {
                            v415 = 0;
                        } else {
                            v416 = *(uint16_u *)&local_3c48[4];
                            if (v416 == 0xfffe) {
                                v415 = 0;
                            } else {
                                v417 = (uint16_t)sub_1403dc2f0(v412, v416);
                                if (v417 == 0xffff || v417 >= v414->f0x9a_16) {
                                    v415 = 0;
                                } else {
                                    v415 = *(uint128_t *)(v414->f0x78_64 + ((uint32_t)v417 << 6) + 48);
                                }
                            }
                        }
                        v418 = *(uint128_t *)(((char *)((void *)v412)) + 128);
                        v419 = (uint32_t)v415;
                        v420 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v418, v418, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v421 = v_fmuladd32x4(v_shuffle64x2(v420, v420, 1, 3), 0x4200000042000000, v418);
                        v422 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v423 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v422), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v422, v422);
                        v424 = v_fround_rtz32x4(v_fmul32x4(v421, v423));
                        v425 = v_truncsats32to16x4(v_ftosi_rtz32x4(v424));
                        v426 = ((uint128_t)v425 << 64) | v425;
                        v427 = v_shuffle32x4(v_shuffle32x4(v421, v_fmuladd32x4(v_fneg32x4(v424), u128(0x4200000042000000, 0x4200000042000000), v421), 4, 5, 2, 3), v426, 0, 1, 2, 4);
                        v428 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v412)) + 112), 4, 5, 6, 3), v_shuffle32x4(v415, v415, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v412)) + 96), 4, 5, 6, 3), v_shuffle32x4(v415, v415, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v419, v419, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v412)) + 80), v427)));
                        v429 = v_shuffle32x4(v428, v426, 0, 1, 2, 4);
                        v430 = v_fround_rtz32x4(v_fmul32x4(v429, v423));
                        v431 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v430));
                        v411 = v_shuffle32x4(v_shuffle32x4(v428, v_fmuladd32x4(v_fneg32x4(v430), u128(0x4200000042000000, 0x4200000042000000), v429), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v431, v431, 0, 0, 0, 0), v427), 0, 1, 2, 7);
                        v371 = *(float_u *)&local_40c0[40];
                        v347 = *(uint128_t *)&local_40c0[72];
                    }
                }
                v432 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v411, v411, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v433 = v_fadd32x4(v408, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v432, v432, 1, 3)), 0x4200000042000000, v_fneg32x4(v411)));
                v434 = v_shuffle32x4(v_fmul32x4(v433, v433), 0, 0, 1, 2, 7);
                v435 = v_fadd32x4(v_shuffle32x4(v434, v434, 0, 2, 4, 6), v_shuffle32x4(v434, v434, 1, 3, 5, 7));
                v436 = v_fadd32x4(v_shuffle32x4(v435, v435, 0, 2, 4, 6), v_shuffle32x4(v435, v435, 1, 3, 5, 7));
                v437 = rsqrtps(v436);
                v438 = *(uint128_t *)&local_40c0[56];
                v439 = v_fcmp_olt32x4(0, v436) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v437, v437), v436), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v437, v437), v433);
                v440 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v439, v439, 2, 0, 5, 7)), v_shuffle32x4(v438, v438, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v439, v439, 1, 2, 4, 7), v_shuffle32x4(v438, v438, 2, 0, 5, 7)));
                v441 = v_shuffle32x4(v_fmul32x4(v440, v440), 0, 0, 1, 2, 7);
                v442 = v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7));
                v443 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7)));
                v444 = as_f32(rsqrtss(as_u32(v443)));
                v445 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v443), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v444 * v444 * v443, -0.5f, 0.5f), v444, v444) * v443), 0, 32)));
                if (!(v445 > 1e-6f)) {
                    v383 = *(uint32_u *)&local_40c0[28];
                    v61 = *(uint128_t *)&local_40c0[56];
                } else {
                    v446 = *(float_u *)&g_149e38fd8;
                    v447 = v_shuffle32x4(v_fmul32x4(v440, v_fsub32x4(v159, v408)), 0, 0, 1, 2, 7);
                    v448 = v_fadd32x4(v_shuffle32x4(v447, v447, 0, 2, 4, 6), v_shuffle32x4(v447, v447, 1, 3, 5, 7));
                    sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), 0xfa0cc6e4);
                    v449 = ((struct s_141987ec0_86 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_3c48 << 4))));
                    v450 = ((struct s_141987ec0_88 *)(*(ptr_u *)(v449->f0x8_64 + 32)));
                    if (v450->f0x10_8 == 6) {
                        v451 = *(uint16_u *)&local_3c48[4];
                        if (v451 != 0xfffe) {
                            v452 = ((uint64_t)(sub_1403dc2f0(v449, v451)));
                            v450 = ((struct s_141987ec0_88 *)(*(ptr_u *)(v450->f0x70_64 + ((uint64_t)(uint16_t)v452 << 3))));
                        }
                    }
                    v383 = *(uint32_u *)&local_40c0[28];
                    v453 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v448, v448, 0, 2, 4, 6), v_shuffle32x4(v448, v448, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) / (v445 * 0.5f * (v446 * (v450->f0x24_f32 - v450->f0x34_f32)));
                    if (!(v453 > 1.0f)) {
                        v61 = *(uint128_t *)&local_40c0[56];
                    } else {
                        v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * *(float_u *)&g_149e38fd4 / v453), 0, 32);
                        v61 = *(uint128_t *)&local_40c0[56];
                    }
                }
            }
            if (v383 == 3) {
                v454 = *(uint64_u *)local_40c0;
                v455 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v454 << 4);
                if (*(uint16_u *)(v455 + 8) != (uint16_t)(v454 >> 16)) {
                    v456 = 0;
                } else {
                    v457 = ((struct s_141987ec0_89 *)(*(ptr_u *)v455));
                    if (v457 == NULL) {
                        v456 = 0;
                    } else {
                        v458 = ((struct s_14010e990_37 *)(*(ptr_u *)(v457->f0x8_64 + 32)));
                        if (v458 == NULL) {
                            v456 = 0;
                        } else if ((uint16_t)(v454 >> 32) == 0xfffe) {
                            v459 = v454 >> 48;
                            VCALL(v458, 9)(v458, v459 != 0xffff ? v459 : 0,   &v456);
                        } else if (v458->f0x10_8 != 6) {
                            v460 = v454 >> 48;
                            VCALL(v458, 9)(v458, v460 != 0xffff ? v460 : 0,   &v456);
                        } else {
                            v461 = (uint16_t)sub_1403dc2f0(v457, v454 >> 32);
                            if (v461 == 0xffff) {
                                v456 = 0;
                            } else if (v461 >= v458->f0x9a_16) {
                                v456 = 0;
                            } else {
                                v462 = ((struct s_14010e990_37 *)(*(ptr_u *)(v458->f0x70_64 + ((uint64_t)v461 << 3))));
                                if (v462 == NULL) {
                                    v456 = 0;
                                } else {
                                    v463 = v454 >> 48;
                                    VCALL(v462, 9)(v462, v463 != 0xffff ? v463 : 0,   &v456);
                                }
                            }
                        }
                    }
                }
                v464 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if ((uint8_t)v464->vt->vf13(v464, v456, 0x5659d08e)   == 0) {
                    v465 = *(uint64_u *)local_40c0;
                    v466 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v465 << 4);
                    if (*(uint16_u *)(v466 + 8) != (uint16_t)(v465 >> 16)) {
                        v467 = 0;
                    } else {
                        v468 = ((struct s_141987ec0_95 *)(*(ptr_u *)v466));
                        if (v468 == NULL) {
                            v467 = 0;
                        } else {
                            v469 = ((struct s_141987ec0_97 *)(*(ptr_u *)(v468->f0x8_64 + 32)));
                            if (v469 == NULL) {
                                v467 = 0;
                            } else if ((uint16_t)(v465 >> 32) == 0xfffe) {
                                v470 = v465 >> 48;
                                VCALL(v469, 9)(v469, v470 != 0xffff ? v470 : 0,   &v467);
                            } else if (v469->f0x10_8 != 6) {
                                v471 = v465 >> 48;
                                VCALL(v469, 9)(v469, v471 != 0xffff ? v471 : 0,   &v467);
                            } else {
                                v472 = (uint16_t)sub_1403dc2f0(v468, v465 >> 32);
                                if (v472 == 0xffff) {
                                    v467 = 0;
                                } else if (v472 >= v469->f0x9a_16) {
                                    v467 = 0;
                                } else {
                                    v473 = ((struct s_141987ec0_97 *)(*(ptr_u *)(v469->f0x70_64 + ((uint64_t)v472 << 3))));
                                    if (v473 == NULL) {
                                        v467 = 0;
                                    } else {
                                        v474 = v465 >> 48;
                                        VCALL(v473, 9)(v473, v474 != 0xffff ? v474 : 0,   &v467);
                                    }
                                }
                            }
                        }
                    }
                    v475 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if ((uint8_t)v475->vt->vf13(v475, v467, 0x6839744d)   == 0) goto L_b280;
                }
                v476 = *(uint32_u *)local_40c0;
                v477 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v476 << 4);
                if (*(uint16_u *)(v477 + 8) == (uint16_t)(v476 >> 16)) {
                    v478 = ((struct s_141987ec0_98 *)(*(ptr_u *)v477));
                    if (v478 != NULL) {
                        v479 = ((struct s_141987ec0_100 *)(*(ptr_u *)(v478->f0x8_64 + 32)));
                        if (v479 != NULL) {
                            if (v479->f0x10_8 == 6) {
                                v480 = *(uint16_u *)&local_40c0[4];
                                if (v480 != 0xfffe) {
                                    v481 = (uint16_t)sub_1403dc2f0(v478, v480);
                                    if (v481 == 0xffff || v481 >= v479->f0x9a_16) goto L_b280;
                                    v479 = ((struct s_141987ec0_100 *)(*(ptr_u *)(v479->f0x70_64 + ((uint64_t)v481 << 3))));
                                    if (v479 == NULL) goto L_b280;
                                }
                            }
                            v482 = v479->f0x24_f32 - v479->f0x34_f32;
                            if (v482 > 1e-6f) {
                                v483 = a4->f0xd4_f32;
                                if (*(float_u *)&g_149e38fdc + 1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v483) ^ u128(0x8000000080000000, 0x8000000080000000))), v483) / v482) {
                                    sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), 0x41e5d6a1);
                                    *(uint64_u *)local_40c0 = *(uint64_u *)local_3c48;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b280:
        if (v304 != 0) {
            v484 = ((struct s_141987ec0_101 *)(*(ptr_u *)&local_40c0[32]));
            v485 = v484->f0x395_8;
            if (v485 != 0) {
                v486 = v485;
            } else {
                v487 = *(uint64_u *)&g_146df5b88;
                v488 = v487 >> 32;
                v489 = (uint64_t)(uint32_t)v487 * 0x5cdcfaa7 + v488;
                *(uint64_u *)&g_146df5b88 = v489;
                v490 = -(int32_t)!((float)(int32_t)((uint32_t)v489 & 0x7fff) * 3.051851e-5f > 0.5f) | 1;
                *(uint8_t *)(*(uint64_u *)&local_40c0[32] + 917) = v490;
                v486 = v490;
            }
            v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * *(float_u *)&g_149e38ff0), 0, 32);
            if (v486 < 1) {
                v491 = 0xb13045dc;
            } else {
                v491 = 0xfb61fbb5;
            }
            sub_14016a100(((struct s_14016a100_0 *)(local_3c48)), ((struct s_1400016d0_33 *)(a2)), v491);
            v492 = ((struct s_141987ec0_103 *)(*(ptr_u *)&local_40c0[32]));
            *(uint64_u *)local_40c0 = *(uint64_u *)local_3c48;
            v492->f0x395_8 = -v492->f0x395_8;
        }
        if ((!(4.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v352) & as_u32(f32_fma(f32_fma(-0.5f, v353 * v353 * v352, 0.5f), v353, v353) * v352))) | (uint8_t)v161) == 0) {
            v493 = *(uint64_u *)local_40c0;
            v494 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v493 << 4);
            if (*(uint16_u *)(v494 + 8) != (uint16_t)(v493 >> 16)) {
                v495 = 0;
            } else {
                v496 = ((struct s_141987ec0_110 *)(*(ptr_u *)v494));
                if (v496 == NULL) {
                    v495 = 0;
                } else {
                    v497 = ((struct s_140443a80_39 *)(*(ptr_u *)(v496->f0x8_64 + 32)));
                    if (v497 == NULL) {
                        v495 = 0;
                    } else if ((uint16_t)(v493 >> 32) == 0xfffe) {
                        v498 = v493 >> 48;
                        VCALL(v497, 9)(v497, v498 != 0xffff ? v498 : 0,   &v495);
                    } else if (v497->f0x10_8 != 6) {
                        v499 = v493 >> 48;
                        VCALL(v497, 9)(v497, v499 != 0xffff ? v499 : 0,   &v495);
                    } else {
                        v500 = (uint16_t)sub_1403dc2f0(v496, v493 >> 32);
                        if (v500 == 0xffff) {
                            v495 = 0;
                        } else if (v500 >= v497->f0x9a_16) {
                            v495 = 0;
                        } else {
                            v501 = ((struct s_140443a80_39 *)(*(ptr_u *)(v497->f0x70_64 + ((uint64_t)v500 << 3))));
                            if (v501 == NULL) {
                                v495 = 0;
                            } else {
                                v502 = v493 >> 48;
                                VCALL(v501, 9)(v501, v502 != 0xffff ? v502 : 0,   &v495);
                            }
                        }
                    }
                }
            }
            v503 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if ((uint8_t)v503->vt->vf13(v503, v495, 0x179fbe97)   == 0) {
                v348 = *(uint128_t *)&local_4068[16];
            } else {
                v348 = *(uint128_t *)&local_4068[16];
                if (v371 > *(float_u *)&g_149e39018) {
                    v60 = insert128(v60, as_u32(f32_max_x86(as_f32((uint32_t)v60), 150.0f)), 0, 32);
                }
            }
        } else {
            v348 = *(uint128_t *)&local_4068[16];
        }
    }
    v504 = v_fmuladd32x4(v348, v8, v347);
    *(uint32_u *)&local_4068[60] = 0;
    *(uint64_u *)&local_4068[52] = 0;
    *(uint32_u *)&local_4068[48] = 2;
    if (((uint8_t)v161 | v304) == 0) {
        v505 = *(uint64_u *)local_40c0;
        v506 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v505 << 4);
        if (*(uint16_u *)(v506 + 8) != (uint16_t)(v505 >> 16)) {
            v507 = 0;
        } else {
            v508 = ((struct s_141987ec0_104 *)(*(ptr_u *)v506));
            if (v508 == NULL) {
                v507 = 0;
            } else {
                v509 = ((struct s_141987ec0_106 *)(*(ptr_u *)(v508->f0x8_64 + 32)));
                if (v509 == NULL) {
                    v507 = 0;
                } else if ((uint16_t)(v505 >> 32) == 0xfffe) {
                    v510 = v505 >> 48;
                    VCALL(v509, 9)(v509, v510 != 0xffff ? v510 : 0,   &v507);
                } else if (v509->f0x10_8 != 6) {
                    v511 = v505 >> 48;
                    VCALL(v509, 9)(v509, v511 != 0xffff ? v511 : 0,   &v507);
                } else {
                    v512 = (uint16_t)sub_1403dc2f0(v508, v505 >> 32);
                    if (v512 == 0xffff) {
                        v507 = 0;
                    } else if (v512 >= v509->f0x9a_16) {
                        v507 = 0;
                    } else {
                        v513 = ((struct s_141987ec0_106 *)(*(ptr_u *)(v509->f0x70_64 + ((uint64_t)v512 << 3))));
                        if (v513 == NULL) {
                            v507 = 0;
                        } else {
                            v514 = v505 >> 48;
                            VCALL(v513, 9)(v513, v514 != 0xffff ? v514 : 0,   &v507);
                        }
                    }
                }
            }
        }
        v515 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if ((uint8_t)v515->vt->vf13(v515, v507, 0x8ba6d26d)   != 0) {
            *(v256_u *)&local_3d88[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_3d88 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_3d88[32] = 0xffffffff00000000;
            *(uint16_u *)&local_3d88[40] = 0xffff;
            *(v256_u *)&local_3d88[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3d88[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_3d88[96] = 0xffffffff00000000;
            *(uint16_u *)&local_3d88[104] = 0xffff;
            *(v256_u *)&local_3d88[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3d88[128] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_3d88[160] = 0xffffffff00000000;
            *(uint16_u *)&local_3d88[168] = 0xffff;
            *(v256_u *)&local_3d88[208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3d88[192] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_3d88[224] = 0xffffffff00000000;
            *(uint16_u *)&local_3d88[232] = 0xffff;
            *(v256_u *)&local_3d88[272] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3d88[256] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_3d88[288] = 0xffffffff00000000;
            *(uint16_u *)&local_3d88[296] = 0xffff;
            sub_1451ae520(((struct s_14010a590_0 *)(local_3c48)));
            v516 = (struct s_144f65500_0 *)sub_144febb80(local_3c48);
            local_3e98 = v_fadd32x4(v61, v159);
            local_3e88 = v_fmuladd32x4(v61, 0, v159);
            sub_1451ae4b0(v516, &local_3e88, &local_3e98);
            sub_144f65500(v516, local_3d88, 5, 0);
            v517 = ((struct s_140140bc0_2 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_40c0 << 4))));
            v518 = *(v256_u *)(((char *)((void *)v517)) + 80);
            *(v256_u *)&local_3dd8[16] = *(v256_u *)(((char *)((void *)v517)) + 96);
            *(v256_u *)local_3dd8 = v518;
            v519 = *(uint128_t *)(((char *)((void *)v517)) + 128);
            v520 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v519, v519, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_3dd8[48] = v_fmuladd32x4(v_shuffle64x2(v520, v520, 1, 3), 0x4200000042000000, v519);
            v521 = sub_140140bc0(((struct s_140140bc0_0 *)(local_3c48)), 0, v517, local_3dd8);
            v522 = *(uint64_u *)local_40c0;
            v523 = v522 >> 32;
            v524 = v522 >> 48;
            v525 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v522 << 4);
            v526 = *(uint16_u *)(v525 + 8);
            if ((uint32_t)v521 == 0) {
                if (v526 != (uint16_t)(v522 >> 16)) {
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                    v527 = 0;
                } else {
                    v528 = ((struct s_141987ec0_116 *)(*(ptr_u *)v525));
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                    if (v528 == NULL) {
                        v527 = 0;
                    } else {
                        v529 = ((struct s_141987ec0_118 *)(*(ptr_u *)(v528->f0x8_64 + 32)));
                        if (v529 == NULL) {
                            v527 = 0;
                        } else {
                            if ((uint16_t)(v522 >> 32) != 0xfffe && v529->f0x10_8 == 6) {
                                v530 = (uint16_t)sub_1403dc2f0(v528, v523);
                                if (v530 == 0xffff) {
                                    v527 = 0;
                                    goto L_b352;
                                }
                                if (v530 >= v529->f0x9a_16) {
                                    v527 = 0;
                                    goto L_b352;
                                }
                                v529 = ((struct s_141987ec0_118 *)(*(ptr_u *)(v529->f0x70_64 + ((uint64_t)v530 << 3))));
                                if (v529 == NULL) {
                                    v527 = 0;
                                    goto L_b352;
                                }
                            }
                            VCALL(v529, 9)(v529, v524 != 0xffff ? v524 : 0,   &v527);
                        }
                    }
                }
            L_b352:
                v531 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v532 = *(float_u *)(g_149e3903c + ((uint64_t)((uint8_t)v531->vt->vf13(v531, v527, 0x3595f931)   ^ 1) << 2));
                if (as_f32((uint32_t)v60) > v532) {
                    v60 = (uint128_t)as_u32(v532);
                }
            } else {
                if (v526 != (uint16_t)(v522 >> 16)) {
                    v533 = 0;
                } else {
                    v534 = ((struct s_141987ec0_107 *)(*(ptr_u *)v525));
                    if (v534 == NULL) {
                        v533 = 0;
                    } else {
                        v535 = ((struct s_141987ec0_109 *)(*(ptr_u *)(v534->f0x8_64 + 32)));
                        if (v535 == NULL) {
                            v533 = 0;
                        } else if ((uint16_t)(v522 >> 32) == 0xfffe) {
                            VCALL(v535, 9)(v535, v524 != 0xffff ? v524 : 0,   &v533);
                        } else if (v535->f0x10_8 != 6) {
                            VCALL(v535, 9)(v535, v524 != 0xffff ? v524 : 0,   &v533);
                        } else {
                            v536 = (uint16_t)sub_1403dc2f0(v534, v523);
                            if (v536 == 0xffff) {
                                v533 = 0;
                            } else if (v536 >= v535->f0x9a_16) {
                                v533 = 0;
                            } else {
                                v537 = ((struct s_141987ec0_109 *)(*(ptr_u *)(v535->f0x70_64 + ((uint64_t)v536 << 3))));
                                if (v537 == NULL) {
                                    v533 = 0;
                                } else {
                                    VCALL(v537, 9)(v537, v524 != 0xffff ? v524 : 0,   &v533);
                                }
                            }
                        }
                    }
                }
                v538 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v539 = *(float_u *)(g_149e39034 + ((uint64_t)((uint8_t)v538->vt->vf13(v538, v533, 0x3595f931)   ^ 1) << 2));
                if (!(as_f32((uint32_t)v60) > v539)) {
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                } else {
                    v540 = as_f32((uint32_t)v60) - v539;
                    v541 = (uint64_t)local_3d88;
                    v542 = (uint32_t)v521;
                    do {
                        v543 = *(uint64_u *)(v541 + 32);
                        v544 = (uint32_t)(uint16_t)v543 << 4;
                        v545 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v544;
                        if (*(uint16_u *)(v545 + 8) != (uint16_t)(v543 >> 16)) {
                            v546 = 0;
                        } else {
                            v547 = ((struct s_141987ec0_113 *)(*(ptr_u *)v545));
                            if (v547 == NULL) {
                                v546 = 0;
                            } else {
                                v548 = ((struct s_14010e990_37 *)(*(ptr_u *)(v547->f0x8_64 + 32)));
                                if (v548 == NULL) {
                                    v546 = 0;
                                } else if ((uint16_t)(v543 >> 32) == 0xfffe) {
                                    v549 = v543 >> 48;
                                    VCALL(v548, 9)(v548, v549 == 0xffff ? 0 : v549,   &v546);
                                } else if (v548->f0x10_8 != 6) {
                                    v550 = v543 >> 48;
                                    VCALL(v548, 9)(v548, v550 == 0xffff ? 0 : v550,   &v546);
                                } else {
                                    v551 = (uint16_t)sub_1403dc2f0(v547, (uint16_t)(uint32_t)(v543 >> 32));
                                    if (v551 == 0xffff) {
                                        v546 = 0;
                                    } else if (v551 >= v548->f0x9a_16) {
                                        v546 = 0;
                                    } else {
                                        v552 = ((struct s_14010e990_37 *)(*(ptr_u *)(v548->f0x70_64 + ((uint64_t)v551 << 3))));
                                        if (v552 == NULL) {
                                            v546 = 0;
                                        } else {
                                            v553 = v543 >> 48;
                                            VCALL(v552, 9)(v552, v553 == 0xffff ? 0 : v553,   &v546);
                                        }
                                    }
                                }
                            }
                        }
                        v554 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        if ((uint8_t)v554->vt->vf13(v554, v546, 0x8ba6d26d)   != 0) goto continue_14198a290;
                        v555 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                        *(uint128_t *)&local_4028[256] = v159;
                        v556 = v555->f0x28_64 + v544;
                        if (*(uint16_u *)(v556 + 8) != (uint16_t)(v543 >> 16)) {
                            v557 = 0;
                            v558 = 0x3f80000000000000;
                            v559 = 0x3f800000;
                            v560 = u128(0x3f800000, 0x0);
                        } else {
                            v561 = ((struct s_141987ec0_119 *)(*(ptr_u *)v556));
                            if (v561 == NULL) {
                                v557 = 0;
                                v558 = 0x3f80000000000000;
                                v559 = 0x3f800000;
                                v560 = u128(0x3f800000, 0x0);
                            } else {
                                v562 = (struct s_141987ec0_120 *)v561->f0x8_64;
                                *(uint128_t *)&local_40c0[72] = insert128(v60, as_u32(v540), 0, 32);
                                v563 = (struct s_141987ec0_121 *)v562->f0x20_64;
                                if (v563 == NULL) {
                                    v564 = 0x3f800000;
                                    v565 = 0x3f80000000000000;
                                    v566 = u128(0x3f800000, 0x0);
                                    v567 = 0;
                                } else if ((uint16_t)(v543 >> 32) == 0xfffe) {
                                    v564 = 0x3f800000;
                                    v565 = 0x3f80000000000000;
                                    v566 = u128(0x3f800000, 0x0);
                                    v567 = 0;
                                } else if (v563->f0x10_8 != 6) {
                                    v564 = 0x3f800000;
                                    v565 = 0x3f80000000000000;
                                    v566 = u128(0x3f800000, 0x0);
                                    v567 = 0;
                                } else {
                                    v568 = (uint16_t)sub_1403dc2f0(v561, (uint16_t)(uint32_t)(v543 >> 32));
                                    if (v568 == 0xffff) {
                                        v564 = 0x3f800000;
                                        v565 = 0x3f80000000000000;
                                        v566 = u128(0x3f800000, 0x0);
                                        v567 = 0;
                                    } else if (v568 >= v563->f0x9a_16) {
                                        v564 = 0x3f800000;
                                        v565 = 0x3f80000000000000;
                                        v566 = u128(0x3f800000, 0x0);
                                        v567 = 0;
                                    } else {
                                        v569 = v563->f0x78_64 + ((uint32_t)v568 << 6);
                                        v564 = *(uint128_t *)v569;
                                        v565 = *(uint128_t *)(v569 + 16);
                                        v566 = *(uint128_t *)(v569 + 32);
                                        v567 = *(uint128_t *)(v569 + 48);
                                    }
                                }
                                v570 = *(uint128_t *)(((char *)((void *)v561)) + 128);
                                v571 = *(uint128_t *)(((char *)((void *)v561)) + 80);
                                v572 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v570, v570, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v573 = v_fmuladd32x4(v_shuffle64x2(v572, v572, 1, 3), 0x4200000042000000, v570);
                                v574 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v575 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v574), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v574, v574);
                                v576 = v_fround_rtz32x4(v_fmul32x4(v573, v575));
                                v577 = v_truncsats32to16x4(v_ftosi_rtz32x4(v576));
                                v578 = ((uint128_t)v577 << 64) | v577;
                                v579 = v_shuffle32x4(v_fmul32x4(v564, v564), 0, 0, 1, 2, 7);
                                v580 = v_fadd32x4(v_shuffle32x4(v579, v579, 0, 2, 4, 6), v_shuffle32x4(v579, v579, 1, 3, 5, 7));
                                *(uint128_t *)&local_4068[16] = v_shuffle32x4(v_shuffle32x4(v573, v_fmuladd32x4(v_fneg32x4(v576), u128(0x4200000042000000, 0x4200000042000000), v573), 4, 5, 2, 3), v578, 0, 1, 2, 4);
                                v581 = v_fadd32x4(v_shuffle32x4(v580, v580, 0, 2, 4, 6), v_shuffle32x4(v580, v580, 1, 3, 5, 7));
                                v582 = rsqrtps(v581);
                                v583 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v561)) + 96), 4, 5, 6, 3);
                                v584 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v582, v582), v581), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v582, v582), v581) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v581);
                                v585 = rcpps(v584);
                                v586 = v_select32x4(v_fcmp_oeq32x4(v584 ^ u128(0x8000000080000000, 0x8000000080000000), v584), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v584, v585, u128(0xbf800000bf800000, 0xbf800000bf800000))), v585, v585));
                                v587 = v_fmul32x4(v586, v564);
                                v588 = v_fmul32x4(v565, v586);
                                v589 = v_fmul32x4(v566, v586);
                                v590 = *(uint128_t *)&local_4068[16];
                                v591 = (uint32_t)v587;
                                v592 = (uint32_t)v588;
                                v593 = (uint32_t)v589;
                                v594 = (uint32_t)v567;
                                v595 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v561)) + 112), 4, 5, 6, 3);
                                v596 = v_fmuladd32x4(v595, v_shuffle32x4(v567, v567, 2, 2, 2, 2), v_fmuladd32x4(v583, v_shuffle32x4(v567, v567, 1, 1, 1, 1), v_fmuladd32x4(v571, v_shuffle32x4(v594, v594, 0, 0, 0, 0), v590)));
                                v597 = v_shuffle32x4(v596, v578, 0, 1, 2, 4);
                                v598 = v_fround_rtz32x4(v_fmul32x4(v597, v575));
                                v599 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v598));
                                v557 = v_shuffle32x4(v_shuffle32x4(v596, v_fmuladd32x4(v_fneg32x4(v598), u128(0x4200000042000000, 0x4200000042000000), v597), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v599, v599, 0, 0, 0, 0), v590), 0, 1, 2, 7);
                                v558 = v_shuffle32x4(v_fmuladd32x4(v595, v_shuffle32x4(v588, v588, 2, 2, 6, 6), v_fmuladd32x4(v583, v_shuffle32x4(v588, v588, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v592, v592, 0, 0, 0, 0), v571))), 0, 0, 1, 2, 7);
                                v559 = v_fmuladd32x4(v595, v_shuffle32x4(v587, v587, 2, 2, 6, 6), v_fmuladd32x4(v583, v_shuffle32x4(v587, v587, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v591, v591, 0, 0, 0, 0), v571)));
                                v560 = v_shuffle32x4(v_fmuladd32x4(v595, v_shuffle32x4(v589, v589, 2, 2, 6, 6), v_fmuladd32x4(v583, v_shuffle32x4(v589, v589, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v593, v593, 0, 0, 0, 0), v571))), 0, 0, 1, 2, 7);
                                v540 = as_f32((uint32_t)*(uint128_t *)&local_40c0[72]);
                                v61 = *(uint128_t *)&local_40c0[56];
                            }
                        }
                        v600 = v_shuffle32x4(v558, 0, 0, 4, 1, 5);
                        v601 = (uint32_t)v504;
                        v602 = *(uint32_u *)&local_4068[48];
                        v603 = *(uint32_u *)&local_4068[52];
                        v604 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v557, v557, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v605 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v604, v604, 1, 3)), 0x4200000042000000, v_fneg32x4(v557)), *(uint128_u *)v541);
                        v606 = v_shuffle32x4(v559, v560, 0, 4, 1, 5);
                        v607 = v_shuffle32x4(v_shuffle32x4(v559, v560, 2, 6, 3, 7), v_shuffle32x4(v558, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v608 = v_shuffle32x4(v606, v600, 0, 4, 1, 5);
                        v609 = v_shuffle32x4(v606, v600, 2, 6, 3, 7);
                        v610 = (uint32_t)v605;
                        if (v603 == v602) {
                            __trap("bp");
                        }
                        v611 = *(uint32_u *)&local_4068[56];
                        v612 = *(uint64_u *)local_4068;
                        local_3eb8 = v_fmuladd32x4(v607, v_shuffle32x4(v504, v504, 2, 2, 6, 6), v_fmuladd32x4(v609, v_shuffle32x4(v504, v504, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v601, v601, 0, 0, 0, 0), v608)));
                        v613 = v602 + v611 - 1;
                        v614 = v613 - (v613 < v602 ? 0 : v602);
                        *(uint32_u *)&local_4068[56] = v614;
                        v615 = (uint64_t)local_40f8 + ((uint64_t)v614 << 7);
                        v616 = v615 + 224;
                        *(uint128_t *)v616 = 0;
                        *(uint64_u *)(v615 + 240) = 0x3f800000;
                        *(uint64_u *)(((char *)((void *)(v615 + 240))) + 8) = 0;
                        *(uint64_u *)(v615 + 280) = 0xffffffff00000000;
                        v617 = v615 + 256;
                        *(uint128_t *)v617 = 0;
                        v618 = v615 + 272;
                        *(uint32_u *)v618 = 0;
                        *(uint8_t *)(v615 + 288) = 0;
                        v619 = v615 + 308;
                        *(uint64_u *)v619 = 0;
                        v620 = v615 + 316;
                        *(uint32_u *)v620 = 0;
                        *(uint32_u *)&local_4068[52] = v603 + 1;
                        *(uint64_u *)(v615 + 208) = v612;
                        local_3de8 = v_fmuladd32x4(v607, v_shuffle32x4(v605, v605, 2, 2, 6, 6), v_fmuladd32x4(v609, v_shuffle32x4(v605, v605, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v610, v610, 0, 0, 0, 0), v608)));
                        local_3ea8 = v_fmul32x4(v61, v_shuffle32x4((uint128_t)as_u32(v540), (uint128_t)as_u32(v540), 0, 0, 0, 0));
                        sub_1419bb610(((struct s_1418f8420_36 *)(local_3dd8)), v543, &local_3de8, &local_3eb8, ((uint64_t)(&local_3ea8)), 0);
                        v621 = *(v256_u *)local_3dd8;
                        v622 = *(v256_u *)&local_3dd8[48];
                        v159 = *(uint128_t *)&local_4028[256];
                        v623 = *(uint32_u *)&local_4068[12];
                        v624 = *(uint32_u *)&local_40c0[44];
                        v625 = *(uint32_u *)&local_40c0[8];
                        a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                        *(v256_u *)v617 = *(v256_u *)&local_3dd8[32];
                        *(v256_u *)v616 = v621;
                        *(v256_u *)v618 = v622;
                        *(uint32_u *)v619 = v623;
                        *(uint32_u *)(v615 + 312) = v624;
                        *(uint32_u *)v620 = v625;
                        *(uint32_u *)(v615 + 304) = 0x3f800000;
                        *(uint8_t *)(v615 + 320) = 1;
                        v60 = (uint128_t)as_u32(v539);
                        goto L_b403;
                    continue_14198a290:
                        v541 = v541 + 64;
                        v542 = v542 - 1;
                    } while (v542 != 0);
                    v60 = (uint128_t)as_u32(v539);
                    a2 = ((struct class_1462e6510 *)(*(ptr_u *)&local_40c0[16]));
                }
            }
        }
    }
L_b403:
    *(uint64_u *)&local_3c48[15184] = 0;
    v626 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a2)));
    v627 = *(uint8_t *)(v626 + *(uint8_t *)&g_14a952378 + 192);
    if (v627 == 255) {
        v628 = NULL;
    } else {
        v628 = ((struct s_1400c7c00_0 *)(*(ptr_u *)(v626 + ((uint64_t)v627 << 3) + 16)));
    }
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3c48)), ((struct class_146696f80 *)(((char *)((void *)v628)) + 32)), ((struct s_140034e90_1 *)(sub_1400c8100(v628))), 0);
    v629 = *(ptr_u *)&local_3c48[15184];
    v630 = ((struct s_141987ec0_130 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(v628->f0x28_64))) + 144)));
    v631 = sub_140b7d940(((struct s_14003be70_32 *)(((char *)((void *)a4)) + 280)));
    *(ptr_u *)&local_40c0[72] = v630;
    if ((uint8_t)v631 == 0) {
        v632 = *(uint64_u *)&local_4068[40];
        v633 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_40c0[16]));
        v634 = ((struct class_14669ed98 *)(*(ptr_u *)&local_40c0[48]));
    } else {
        v635 = sub_1452f70d0(a4->f0x118_32, a4->f0x11c_32, 0, 0);
        v633 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_40c0[16]));
        v632 = *(uint64_u *)&local_4068[40];
        if ((uint32_t)v635 != 5) {
            v634 = ((struct class_14669ed98 *)(*(ptr_u *)&local_40c0[48]));
        } else {
            v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * 0.5f), 0, 32);
            v634 = ((struct class_14669ed98 *)(*(ptr_u *)&local_40c0[48]));
            if (v630 != NULL) {
                v630->f0x308_8 = 1;
            }
        }
    }
    v636 = *(uint64_u *)local_40c0;
    v637 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v636 << 4);
    if (*(uint16_u *)(v637 + 8) != (uint16_t)(v636 >> 16)) {
        v638 = 0;
        v639 = 0x3f800000;
        v640 = u128(0x3f800000, 0x0);
        v641 = 0x3f80000000000000;
    } else {
        v642 = ((struct s_141987ec0_131 *)(*(ptr_u *)v637));
        if (v642 == NULL) {
            v638 = 0;
            v639 = 0x3f800000;
            v640 = u128(0x3f800000, 0x0);
            v641 = 0x3f80000000000000;
        } else {
            v643 = (struct s_141987ec0_132 *)v642->f0x8_64;
            *(uint128_t *)&local_4028[256] = v159;
            *(uint128_t *)&local_4068[16] = v60;
            v644 = (struct s_141987ec0_133 *)v643->f0x20_64;
            if (v644 == NULL) {
                v645 = 0x3f800000;
                v646 = 0x3f80000000000000;
                v647 = u128(0x3f800000, 0x0);
                v648 = 0;
            } else if ((((uint16_t)(v636 >> 32) == 0xfffe) | (v644->f0x10_8 != 6)) != 0) {
                v645 = 0x3f800000;
                v646 = 0x3f80000000000000;
                v647 = u128(0x3f800000, 0x0);
                v648 = 0;
            } else {
                v649 = (uint16_t)sub_1403dc2f0(v642, v636 >> 32);
                if (v649 == 0xffff) {
                    v645 = 0x3f800000;
                    v646 = 0x3f80000000000000;
                    v647 = u128(0x3f800000, 0x0);
                    v648 = 0;
                } else if (v649 >= v644->f0x9a_16) {
                    v645 = 0x3f800000;
                    v646 = 0x3f80000000000000;
                    v647 = u128(0x3f800000, 0x0);
                    v648 = 0;
                } else {
                    v650 = v644->f0x78_64 + ((uint32_t)v649 << 6);
                    v645 = *(uint128_t *)v650;
                    v646 = *(uint128_t *)(v650 + 16);
                    v647 = *(uint128_t *)(v650 + 32);
                    v648 = *(uint128_t *)(v650 + 48);
                }
            }
            v651 = *(uint128_t *)(((char *)((void *)v642)) + 128);
            v652 = *(uint128_t *)(((char *)((void *)v642)) + 80);
            v653 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v651, v651, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v654 = v_fmuladd32x4(v_shuffle64x2(v653, v653, 1, 3), 0x4200000042000000, v651);
            v655 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v656 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v655), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v655, v655);
            v657 = v_fround_rtz32x4(v_fmul32x4(v654, v656));
            v658 = v_truncsats32to16x4(v_ftosi_rtz32x4(v657));
            v659 = ((uint128_t)v658 << 64) | v658;
            v660 = v_shuffle32x4(v_shuffle32x4(v654, v_fmuladd32x4(v_fneg32x4(v657), u128(0x4200000042000000, 0x4200000042000000), v654), 4, 5, 2, 3), v659, 0, 1, 2, 4);
            v661 = v_shuffle32x4(v_fmul32x4(v645, v645), 0, 0, 1, 2, 7);
            v662 = v_fadd32x4(v_shuffle32x4(v661, v661, 0, 2, 4, 6), v_shuffle32x4(v661, v661, 1, 3, 5, 7));
            v663 = v_fadd32x4(v_shuffle32x4(v662, v662, 0, 2, 4, 6), v_shuffle32x4(v662, v662, 1, 3, 5, 7));
            v664 = rsqrtps(v663);
            v665 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v642)) + 96), 4, 5, 6, 3);
            v666 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v663) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v664, v664), v663), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v664, v664), v663);
            v667 = rcpps(v666);
            v668 = v_select32x4(v_fcmp_oeq32x4(v666, v666 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v666, v667, u128(0xbf800000bf800000, 0xbf800000bf800000))), v667, v667));
            v669 = v_fmul32x4(v645, v668);
            v670 = v_fmul32x4(v646, v668);
            v671 = v_fmul32x4(v668, v647);
            v672 = (uint32_t)v669;
            v673 = (uint32_t)v670;
            v674 = (uint32_t)v671;
            v675 = (uint32_t)v648;
            v676 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v642)) + 112), 4, 5, 6, 3);
            v677 = v_fmuladd32x4(v676, v_shuffle32x4(v648, v648, 2, 2, 2, 2), v_fmuladd32x4(v665, v_shuffle32x4(v648, v648, 1, 1, 1, 1), v_fmuladd32x4(v652, v_shuffle32x4(v675, v675, 0, 0, 0, 0), v660)));
            v678 = v_shuffle32x4(v677, v659, 0, 1, 2, 4);
            v679 = v_fround_rtz32x4(v_fmul32x4(v678, v656));
            v680 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v679));
            v638 = v_shuffle32x4(v_shuffle32x4(v677, v_fmuladd32x4(v_fneg32x4(v679), u128(0x4200000042000000, 0x4200000042000000), v678), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v680, v680, 0, 0, 0, 0), v660), 0, 1, 2, 7);
            v159 = *(uint128_t *)&local_4028[256];
            v60 = *(uint128_t *)&local_4068[16];
            v639 = v_fmuladd32x4(v676, v_shuffle32x4(v669, v669, 2, 2, 6, 6), v_fmuladd32x4(v665, v_shuffle32x4(v669, v669, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v672, v672, 0, 0, 0, 0), v652)));
            v640 = v_shuffle32x4(v_fmuladd32x4(v676, v_shuffle32x4(v671, v671, 2, 2, 6, 6), v_fmuladd32x4(v665, v_shuffle32x4(v671, v671, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v674, v674, 0, 0, 0, 0), v652))), 0, 0, 1, 2, 7);
            v641 = v_shuffle32x4(v_fmuladd32x4(v676, v_shuffle32x4(v670, v670, 2, 2, 6, 6), v_fmuladd32x4(v665, v_shuffle32x4(v670, v670, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v673, v673, 0, 0, 0, 0), v652))), 0, 0, 1, 2, 7);
            v61 = *(uint128_t *)&local_40c0[56];
        }
    }
    v681 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v638, v638, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v682 = v_fmuladd32x4(v_shuffle64x2(v681, v681, 1, 3), 0x4200000042000000, v638);
    v683 = (v636 & 0xffffffffffff) != (v632 & 0xffffffffffff);
    if (v683) {
        v159 = v682;
    }
    if (as_f32((uint32_t)v60) > 0.0f) {
        v684 = v_shuffle32x4(v639, v640, 0, 4, 1, 5);
        v685 = *(uint32_u *)&local_4068[48];
        v686 = *(uint32_u *)&local_4068[52];
        v687 = v_shuffle32x4(v641, 0, 0, 4, 1, 5);
        v688 = v_shuffle32x4(v_shuffle32x4(v639, v640, 2, 6, 3, 7), v_shuffle32x4(v641, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v689 = v_shuffle32x4(v684, v687, 2, 6, 3, 7);
        v690 = v_shuffle32x4(v684, v687, 0, 4, 1, 5);
        v691 = (uint32_t)v504;
        v692 = v_fsub32x4(v159, v682);
        v693 = (uint32_t)v692;
        v694 = (uint32_t)v60;
        if (v686 == v685) {
            __trap("bp");
        }
        v695 = *(uint32_u *)&local_4068[56];
        v696 = *(uint64_u *)local_4068;
        *(uint128_t *)local_3dd8 = v_fmul32x4(v61, v_shuffle32x4(v694, v694, 0, 0, 0, 0));
        local_3ea8 = v_fmuladd32x4(v688, v_shuffle32x4(v504, v504, 2, 2, 6, 6), v_fmuladd32x4(v689, v_shuffle32x4(v504, v504, 1, 1, 5, 5), v_fmul32x4(v690, v_shuffle32x4(v691, v691, 0, 0, 0, 0))));
        v697 = v685 + v695 - 1;
        v698 = v697 - (v697 < v685 ? 0 : v685);
        *(uint32_u *)&local_4068[56] = v698;
        v699 = (uint64_t)local_40f8 + ((uint64_t)v698 << 7);
        v700 = v699 + 224;
        *(uint128_t *)v700 = 0;
        *(uint64_u *)(v699 + 240) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)(v699 + 240))) + 8) = 0;
        *(uint64_u *)(v699 + 280) = 0xffffffff00000000;
        v701 = *(uint64_u *)local_40c0;
        v702 = v699 + 256;
        *(uint128_t *)v702 = 0;
        v703 = v699 + 272;
        *(uint32_u *)v703 = 0;
        *(uint8_t *)(v699 + 288) = 0;
        v704 = v699 + 308;
        *(uint64_u *)v704 = 0;
        v705 = v699 + 316;
        *(uint32_u *)v705 = 0;
        *(uint32_u *)&local_4068[52] = v686 + 1;
        *(uint64_u *)(v699 + 208) = v696;
        local_3eb8 = v_fmuladd32x4(v688, v_shuffle32x4(v692, v692, 2, 2, 6, 6), v_fmuladd32x4(v689, v_shuffle32x4(v692, v692, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v693, v693, 0, 0, 0, 0), v690)));
        sub_1419bb610(((struct s_1418f8420_36 *)(local_3d88)), v701, &local_3eb8, &local_3ea8, ((uint64_t)(local_3dd8)), v683);
        v706 = *(v256_u *)local_3d88;
        v707 = *(v256_u *)&local_3d88[48];
        v708 = *(uint32_u *)&local_4068[12];
        v709 = *(uint32_u *)&local_40c0[44];
        v710 = *(uint32_u *)&local_40c0[8];
        *(v256_u *)v702 = *(v256_u *)&local_3d88[32];
        *(v256_u *)v700 = v706;
        *(v256_u *)v703 = v707;
        *(uint32_u *)v704 = v708;
        v711 = ((struct s_141987ec0_134 *)(*(ptr_u *)&local_40c0[32]));
        *(uint32_u *)(v699 + 312) = v709;
        *(uint32_u *)v705 = v710;
        *(uint32_u *)(v699 + 304) = 0;
        *(uint8_t *)(v699 + 320) = 0;
        v712 = sub_144622230((__clobbered_rcx & 0xffffffffffffff00) | v711->f0x396_8);
        v633 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_40c0[16]));
        if ((uint8_t)v712 != 0) {
            v713 = *(uint64_u *)local_40c0;
            local_3e18 = v61;
            local_3e28 = v159;
            sub_143401db0(((struct s_143401db0_0 *)(local_3d88)), &local_3e28, &local_3e18, v713);
            v714 = (void *)(*(uint64_u *)&local_40c0[32] + 1312);
            *(uint32_u *)&local_3d88[56] = *(uint32_u *)&local_40c0[44];
            *(uint8_t *)&local_3d88[61] = 1;
            *(uint32_u *)&local_3d88[64] = 3;
            sub_141c71830(((struct s_141c71830_0 *)(v714)), v633, local_3d88);
        }
    }
    v715 = sub_142106900(v633);
    v716 = *(uint32_u *)&local_4068[52];
    if (v716 == 0) {
        v717 = v716;
    } else {
        *(ptr_u *)&local_40c0[32] = ((char *)((void *)v634)) + 24;
        v718 = *(ptr_u *)&local_40c0[72];
        if (v718 == NULL) {
            if (v634 == NULL) {
                v719 = *(uint32_u *)&local_4068[48];
                v720 = *(uint32_u *)&local_4068[56];
                v721 = v716;
                for (;;) {
                    v722 = v720 + 1;
                    v723 = v722 - (v722 < v719 ? 0 : v719);
                    v717 = v721 - 1;
                    if (v721 != 1) {
                        v720 = v723;
                        v721 = v717;
                    } else {
                        break;
                    }
                }
                *(uint32_u *)&local_4068[56] = v723;
                *(uint32_u *)&local_4068[52] = 0;
            } else {
                v724 = *(uint32_u *)&local_4068[56];
                do {
                    v725 = v634->f0x20_16;
                    if (v725 != v634->f0x22_16) {
                        v726 = v725;
                    } else {
                        sub_1421069f0(((struct s_140145b90_0 *)(*(uint64_u *)&local_40c0[32])), (uint64_t)v725 + 16, v725);
                        v726 = v634->f0x20_16;
                    }
                    v727 = (void *)v634->f0x18_64;
                    v634->f0x20_16 = v726 + 1;
                    v728 = ((uint64_t)v724 << 7) + (uint64_t)local_4028;
                    v729 = *(v256_u *)v728;
                    v730 = *(v256_u *)(v728 + 32);
                    v731 = *(v256_u *)(v728 + 64);
                    v732 = ((char *)(v727)) + ((uint32_t)(uint16_t)v726 << 7);
                    *(v256_u *)(((char *)(v732)) + 96) = *(v256_u *)(v728 + 96);
                    *(v256_u *)(((char *)(v732)) + 64) = v731;
                    *(v256_u *)(((char *)(v732)) + 32) = v730;
                    *(v256_u *)v732 = v729;
                    v733 = *(uint32_u *)&local_4068[56];
                    v734 = *(uint32_u *)&local_4068[48];
                    v717 = -(v733 + 1 < v734 ? 0 : v734);
                    v735 = v733 + v717 + 1;
                    *(uint32_u *)&local_4068[56] = v735;
                    v736 = *(uint32_u *)&local_4068[52];
                    *(uint32_u *)&local_4068[52] = v736 - 1;
                    v724 = v735;
                } while (v736 != 1);
                v715 = trunc128_256(v729);
            }
        } else {
            v737 = (uint32_t)v715;
            v738 = *(uint32_u *)&local_4068[56];
            do {
                v739 = (uint64_t)local_4028 + ((uint64_t)v738 << 7);
                v740 = v739 + 64;
                v741 = VCALL(v629, 4)(v629, *(uint32_u *)v740);
                if ((uint32_t)v741 != -1) {
                    v742 = v739 + 72;
                    if (*(uint32_u *)v742 != 0) {
                        sub_1451e9550(local_3dd8, *(uint64_u *)v742);
                        sub_145510df0(((struct s_14031f560_33 *)(local_3d88)), v629, (uint32_t)v741, *(uint64_u *)local_3dd8);
                        v743 = *(uint64_u *)&local_3d88[8];
                        goto L_b433;
                    }
                }
                *(uint128_t *)local_3d88 = 0;
                *(uint32_u *)&local_3d88[16] = 0xffffffff;
                v743 = 0;
            L_b433:
                sub_1451e9320(v743, local_3f10);
                v744 = *(uint64_u *)local_3f10;
                v745 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v744 << 4);
                if (*(uint16_u *)(v745 + 8) != (uint16_t)(v744 >> 16)) {
                    v746 = 0;
                } else {
                    v747 = ((struct s_141987ec0_135 *)(*(ptr_u *)v745));
                    if (v747 == NULL) {
                        v746 = 0;
                    } else {
                        v748 = ((struct s_141987ec0_137 *)(*(ptr_u *)(v747->f0x8_64 + 32)));
                        if (v748 == NULL) {
                            v746 = 0;
                            v634 = ((struct class_14669ed98 *)(*(ptr_u *)&local_40c0[48]));
                        } else {
                            if ((uint16_t)(v744 >> 32) != 0xfffe && v748->f0x10_8 == 6) {
                                v749 = (uint16_t)sub_1403dc2f0(v747, v744 >> 32);
                                if (v749 == 0xffff) {
                                    v746 = 0;
                                    goto L_b444;
                                }
                                if (v749 >= v748->f0x9a_16) {
                                    v746 = 0;
                                    goto L_b444;
                                }
                                v748 = ((struct s_141987ec0_137 *)(*(ptr_u *)(v748->f0x70_64 + ((uint64_t)v749 << 3))));
                                if (v748 == NULL) {
                                    v746 = 0;
                                    goto L_b444;
                                }
                            }
                            v750 = v744 >> 48;
                            VCALL(v748, 9)(v748, v750 == 0xffff ? 0 : v750,   &v746);
                        L_b444:
                            v634 = ((struct class_14669ed98 *)(*(ptr_u *)&local_40c0[48]));
                        }
                    }
                }
                v751 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if ((uint8_t)v751->vt->vf13(v751, v746, 0x22f5c74c)   != 0) {
                    *(uint32_u *)(*(uint64_u *)&local_40c0[72] + 764) = 0xbf800000;
                }
                v752 = v_fmul32x4(v_shuffle32x4(v737, v737, 0, 0, 0, 0), *(uint128_u *)(v739 + 48));
                v753 = v739 + 96;
                v754 = *(uint32_u *)v753;
                v755 = *(uint8_t *)(v739 + 112);
                v756 = *(uint32_u *)(v739 + 108);
                local_3ec8 = *(uint128_t *)(v739 + 16);
                local_3ed8 = v752;
                ((void (*)(FD_ANYARGS))sub_144922870)(((char *)(v718)) + 560, local_3d88, &local_3ed8, &local_3ec8, v756, v754, v755,   &v715);
                if (v634 == NULL) goto continue_b451;
                v757 = v634->f0x20_16;
                if (v757 != v634->f0x22_16) {
                    v758 = v757;
                } else {
                    sub_1421069f0(((struct s_140145b90_0 *)(*(uint64_u *)&local_40c0[32])), (uint64_t)v757 + 16, v757);
                    v758 = v634->f0x20_16;
                }
                v759 = (void *)v634->f0x18_64;
                v634->f0x20_16 = v758 + 1;
                v760 = *(v256_u *)v739;
                v761 = *(v256_u *)(v739 + 32);
                v762 = *(v256_u *)v740;
                v763 = ((char *)(v759)) + ((uint32_t)(uint16_t)v758 << 7);
                *(v256_u *)(((char *)(v763)) + 96) = *(v256_u *)v753;
                *(v256_u *)(((char *)(v763)) + 64) = v762;
                *(v256_u *)(((char *)(v763)) + 32) = v761;
                *(v256_u *)v763 = v760;
                v715 = trunc128_256(v760);
            continue_b451:
                v764 = *(uint32_u *)&local_4068[56];
                v765 = *(uint32_u *)&local_4068[48];
                v766 = v764 + (uint64_t)-(v764 + 1 < v765 ? 0 : v765) + 1;
                *(uint32_u *)&local_4068[56] = v766;
                v767 = *(uint32_u *)&local_4068[52];
                *(uint32_u *)&local_4068[52] = v767 - 1;
                v738 = v766;
            } while (v767 != 1);
            v717 = v766;
        }
    }
    v768 = *(ptr_u *)&local_3c48[15184];
    if (v768 != NULL) {
        VCALL(v768, 0)(v768, 0,   &v715,   &v717);
    }
    return __regs(  v717,   v715);
}
