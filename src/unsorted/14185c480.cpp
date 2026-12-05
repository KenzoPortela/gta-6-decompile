#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14185c480.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140005030.h"
#include "unsorted/140005970.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038190.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140057720.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140394ee0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1407833d0.h"
#include "unsorted/14082a730.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1409b16a0.h"
#include "unsorted/140c65020.h"
#include "unsorted/140c65040.h"
#include "unsorted/140c8f730.h"
#include "unsorted/140dbd340.h"
#include "unsorted/140f03270.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/141206940.h"
#include "unsorted/141417770.h"
#include "unsorted/141d96ee0.h"
#include "unsorted/141fa48a0.h"
#include "unsorted/14253df80.h"
#include "unsorted/142680800.h"
#include "unsorted/14476d780.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145025b00.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452f56b0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145362690.h"
#include "unsorted/1453b1570.h"
#include "unsorted/1453b1680.h"
#include "unsorted/145647140.h"
#include "unsorted/145caff10.h"

void sub_14185c480(uint32_t a1, uint128_t a2)
{
    uint64_t local_30;

    sub_140347fd0(&local_30, ((struct s_1400716e0_0 *)(&g_1476454b8)));
    sub_14185c4e0(((struct s_140f03270_0 *)(*(uint64_u *)(g_147645500 + ((uint64_t)a1 << 3)))), a2);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
    return;
}

void sub_14185c4e0(struct s_14185c4e0_0 *a1, uint128_t a2)
{
    struct s_14185c4e0_33 *v1;

    if ((uint8_t)sub_14185c5a0(a1) != 0) {
        v1 = ((struct s_140f03270_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x124c_8 = 1;
        v1->f0x10a8_8 = *(uint8_t *)(((char *)(sub_140c65040(a1->f0x0_32))) + 158);
        v1->f0x10a0_64 = a1->f0x8_64;
        sub_14185cb50(a1);
        sub_14185c640(((struct s_14185c640_0 *)(a1)));
        sub_14185cdb0(a1, a2);
        sub_14185c5f0(a1);
        sub_14185c7a0(a1);
        if (a1->f0x1133_8 == 0) {
            sub_14185c920(a1);
        }
        v1->f0x10a0_64 = 0;
        v1->f0x10a8_8 = 0;
        v1->f0x124c_8 = 0;
    }
    return;
}

int8_t sub_14185c5a0(struct s_14185c5a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4, v5;

    v1 = a1->f0x0_32;
    v2 = sub_140c65020(v1);
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x1131_8;
    if ((uint32_t)v2 != 0) {
        v4 = a1->f0x10d8_f32 >= 0.0f;
    } else {
        v4 = a1->f0x1132_8 ^ 1;
    }
    v5 = (uint8_t)sub_140005970(v3) & v4;
    return v5;
}

void sub_14185c5f0(struct s_14185c5f0_0 *a1)
{
    struct s_14185c5f0_32 *v1;
    uint128_t local_28;

    v1 = (struct s_14185c5f0_32 *)sub_1452f57a0(a1->f0x1118_32);
    if (v1 != NULL) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        sub_140f709f0(((struct s_140088f00_0 *)(v1)), &local_28);
        v1->f0x18_32 = a1->f0x10c8_32;
    }
    return;
}

float sub_14185c640(struct s_14185c640_0 *a1)
{
    uint128_t v1, v4, v6, v7, v8, v9;
    struct s_14185c640_32 *v2;
    struct s_14185c640_33 *v3;
    struct s_14185c640_35 *v5;
    uint8_t v10;
    float v11, v12, v13, v14;
    uint32_t v15;
    uint64_t v16;
    struct s_14185c640_38 *v17;
    struct s_14185c640_39 *v18;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v2 = (struct s_14185c640_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = (struct s_14185c640_33 *)v2->f0x38_64;
        if (v3 != NULL) {
            v4 = *(uint128_t *)(((char *)((void *)v3)) + 128);
            v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
            v6 = v5->f0x40_32;
            v7 = v5->f0x48_32;
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v5->f0x44_32;
            v1 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 112), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 80), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4))));
        }
    }
    local_38 = v1;
    v10 = (uint8_t)sub_145362690(&local_38, &local_3c);
    a1->f0x1110_8 = v10;
    v11 = as_f32(local_3c) - as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    if (v10 != 0) {
        v12 = v11;
    } else {
        v12 = 0.0f;
    }
    a1->f0x1108_f32 = v12;
    if (a1->f0x1a60_16 != *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 696) || v10 == 0) {
        v13 = 0.0f;
        v14 = f32_max_x86(v13, v12);
        a1->f0x1108_f32 = v14;
        return v14;
    }
    if (!(0.0f > v11) || !(v11 > -0.3f)) {
        v13 = 0.0f;
        v14 = f32_max_x86(v13, v12);
        a1->f0x1108_f32 = v14;
        return v14;
    }
    v15 = a1->f0x1a58_32;
    if (v15 == 0) {
        v13 = 0.0f;
        v14 = f32_max_x86(v13, v12);
        a1->f0x1108_f32 = v14;
        return v14;
    }
    v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
    if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
        v13 = 0.0f;
        v14 = f32_max_x86(v13, v12);
        a1->f0x1108_f32 = v14;
        return v14;
    }
    v17 = ((struct s_14185c640_38 *)(*(ptr_u *)v16));
    if (v17 == NULL || v17->f0x10_32 == 0) {
        v13 = 0.0f;
    } else {
        v18 = (struct s_14185c640_39 *)v17->f0x48_64;
        if (v18 == NULL || v18->f0x30_8 != 1) {
            v13 = 0.0f;
        } else {
            v13 = 0.001f;
        }
    }
    v14 = f32_max_x86(v13, v12);
    a1->f0x1108_f32 = v14;
    return v14;
}

void sub_14185c7a0(struct s_14185c7a0_0 *a1)
{
    struct s_144e258f0_0 *v1;
    uint32_t v2, v6, v8;
    uint64_t v3, v7, v9;
    struct s_14002cb00_0 *v4;
    void *v5;
    float v10, v11;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if (a1->f0x1194_8 != 1) {
        return;
    }
    if (!(a1->f0x1188_f32 * a1->f0x110c_f32 > 0.0f)) {
        return;
    }
    if (a1->f0x30_32 == -1) {
        return;
    }
    if (!(a1->f0x10d8_f32 >= 0.0f)) {
        return;
    }
    v1 = (struct s_144e258f0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = a1->f0x28_32;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            v4 = (struct s_14002cb00_0 *)sub_144e258f0(v1);
        } else {
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) {
                v4 = (struct s_14002cb00_0 *)sub_144e258f0(v1);
            } else if ((uint8_t)VCALL(v5, 22)(v5, v2 >> 16)   == 0) {
                v4 = (struct s_14002cb00_0 *)sub_144e258f0(v1);
            } else {
                v6 = a1->f0x28_32;
                v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
                if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) goto L_b15;
                v4 = ((struct class_146208640 *)(*(ptr_u *)v7));
            }
        }
        if (v4 != NULL) {
            sub_14002cb00(v4, &local_34, a1->f0x30_32);
            v8 = local_34;
            v9 = sub_140038190(v4, v8);
            sub_140057720(v4, v8, &local_38, &local_3c);
            v10 = as_f32(local_3c) * a1->f0x10f4_f32;
            if (as_f32(local_38) > v10) {
                sub_142690870(v4, (uint32_t)v9, v10, 0xffffffff00000000, 0, 0);
            }
        }
    }
L_b15:
    v11 = a1->f0x10f4_f32;
    if (v11 == 0.0f) {
        a1->f0x10d8_32 = 0xbf800000;
    }
    return;
}

void sub_14185c920(struct s_14185c920_0 *a1)
{
    void *v1, *v20;
    uint128_t v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15;
    struct s_14185c920_32 *v4;
    uint32_t v8, v18;
    struct s_140740520_0 *v16;
    uint64_t v17, v19, v21;
    uint8_t local_2150[16];
    uint128_t local_2138;
    uint8_t local_2128[208];
    uint8_t local_2058[8192];

    __chkstk();
    if ((uint32_t)sub_140c65020(a1->f0x0_32) == 0) {
        v1 = ((char *)((void *)a1)) + 96;
        v2 = a1->f0x10c8_32;
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149e44ec8));
        v5 = *(uint128_t *)v1;
        local_2138 = *(uint128_t *)v1;
        ((void (*)(FD_ANYARGS))sub_14476d780)(v4->f0x4_32, v4->f0x8_64, &local_2138, v3,   &v6);
        v7 = __clobbered_xmm1;
        v8 = 0;
    } else {
        v9 = a1->f0x10c8_32;
        v6 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v10 = a1->f0x10d4_32;
        v11 = v_fmul32x4(v6, *(uint128_u *)(((char *)((void *)a1)) + 112));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v3 = v_fcmp_une32x4(v6, 0) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        v7 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v8 = 3;
    }
    *(uint128_t *)local_2128 = v5;
    *(uint128_t *)&local_2128[16] = v3;
    *(uint128_t *)&local_2128[32] = v6;
    *(uint128_t *)&local_2128[48] = v7;
    *(uint32_u *)&local_2128[128] = v8;
    *(uint64_u *)&local_2128[144] = 0x420061d35c6;
    *(uint64_u *)&local_2128[160] = 0x220000;
    *(uint8_t *)&local_2128[168] = 14;
    *(uint32_u *)&local_2128[172] = 0;
    *(uint8_t *)&local_2128[176] = 1;
    *(uint8_t *)&local_2128[177] = 0;
    *(ptr_u *)&local_2128[200] = local_2058;
    *(uint64_u *)&local_2128[192] = 1024;
    *(uint64_u *)&local_2128[152] = 0x80000000;
    a1->f0x1624_32 = 0;
    sub_1453b1680(((struct s_1453b1680_0 *)(local_2150)), ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348)), ((uint64_t)(local_2128)));
    v16 = ((struct s_140740520_0 *)(*(ptr_u *)&local_2150[8]));
    v17 = sub_1453b1570(((struct s_1400ce820_33 *)(*(uint64_u *)(*(uint64_u *)local_2150 + 0x141a8))), v16);
    while (v17 != 0) {
        v18 = a1->f0x1624_32;
        if (v18 == a1->f0x1620_32) {
            sub_145caff10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 5664)), (v18 < 2 ? 1 : v18 >> 1) + v18);
            v19 = a1->f0x1624_32;
        } else {
            v19 = v18;
        }
        v20 = (void *)a1->f0x1628_64;
        a1->f0x1624_32 = v19 + 1;
        *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v17;
        v17 = ((uint64_t)(sub_140740520(v16)));
    }
    sub_140740bc0(((struct s_140740bc0_0 *)(local_2150)));
    *(uint32_u *)&local_2128[196] = 0;
    v21 = *(uint64_u *)&local_2128[200];
    if ((uint64_t)local_2058 != v21 && v21 != 0) {
        sub_144d9c130(v21);
    }
    return;
}

void sub_14185cb50(struct s_14185cb50_0 *a1)
{
    struct s_14185cb50_32 *v1;
    int32_t v2;
    uint8_t v3;
    uint32_t v4, v6, v10, v11, v12, v15, v16, v19;
    struct s_14185cb50_34 *v5;
    uint64_t v7, v9, v13;
    struct s_14185cb50_35 *v8;
    struct s_14185cb50_36 *v14;
    void *v17, *v18;
    struct s_14185cb50_33 *v20;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint8_t local_98[64];

    v1 = (struct s_14185cb50_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    sub_145025b00(local_98, v1, a1->f0x2c_32, 0, 0, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_98)) & 7) == 0) {
        sub_140c900f0(0xe38ea481, 2);
        v2 = (uint32_t)sub_140c8fd10();
        if (v2 < 1) {
            v3 = 0;
        } else {
            v4 = 0;
            v3 = 0;
            do {
                v5 = (struct s_14185cb50_34 *)sub_141d96ee0(v4);
                v6 = v5->f0x0_32;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 != 0x1ffff) {
                    v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                    if (v8 == NULL) {
                        v9 = 0;
                    } else {
                        v10 = v8->f0x30_32;
                        v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                        if ((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) != 0) {
                            v9 = 0;
                        } else {
                            v9 = (uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64;
                        }
                    }
                } else {
                    v9 = 0;
                }
                if (v9 != a1->f0x20_64) goto continue_b11;
                v12 = v5->f0x4_32;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 == 0x1ffff) goto continue_b11;
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) goto continue_b11;
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) != v12 >> 22 || (v16 = v14->f0x30_32, (v15 & v16) != v16)) goto continue_b11;
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) goto continue_b11;
                v18 = ((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32;
                sub_145025b00(local_98, ((struct s_1400016d0_33 *)(v18)), a1->f0x2c_32, 0, 0, 1);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_98)) & 7) != 0) {
                    sub_145302dc0(((char *)((void *)a1)) + 32, ((struct s_1400016d0_33 *)(v18)));
                    v3 = 1;
                }
            continue_b11:
                v19 = v4 + 1;
                v4 = v19;
            } while ((uint32_t)v2 != v4);
        }
        sub_140c8fea0(0xe38ea481, 2);
    } else {
        v3 = 1;
    }
    v20 = ((struct class_14646f650 *)(*(ptr_u *)(a1->f0x20_64 + 40)));
    if (v20 != NULL) {
        if (((v20->f0x8_64 != 0) & v3) == 1) {
            v21 = *(uint128_t *)local_98;
            v22 = a1->f0x40_32;
            v23 = *(uint128_t *)&local_98[16];
            v24 = a1->f0x44_32;
            v25 = *(uint128_t *)&local_98[32];
            v26 = a1->f0x48_32;
            *(uint128_t *)(((char *)((void *)a1)) + 96) = v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&local_98[48])));
            v27 = a1->f0x50_32;
            v28 = a1->f0x54_32;
            v29 = a1->f0x58_32;
            *(uint128_t *)(((char *)((void *)a1)) + 112) = v_fmuladd32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21)));
        }
    }
    return;
}

void sub_14185cdb0(struct s_14185cdb0_0 *a1, float a2)
{
    uint128_t v1, v11, v13, v14;
    float v2, v3, v6, v7, v8, v9, v10, v12, v15, v16, v26, v27, v29, v30, v31, v32, v37, v38, v39;
    uint32_t v4, v18, v22, v25, v34;
    struct s_14185cdb0_32 *v5;
    struct s_14185cdb0_33 *v17, *v33;
    uint64_t v19, v23, v28;
    struct s_140057720_0 *v20;
    void *v21;
    int32_t v24;
    struct class_1462095a0 *v35;
    struct s_1450cb0e0_0 *v36;
    uint32_t local_2e8;
    uint8_t local_1f8[8];
    uint64_t local_f8;
    uint8_t local_b0[56];

    v1 = sub_141206940(a1, 0);
    v2 = a1->f0x10c8_f32;
    if (v2 >= as_f32((uint32_t)v1)) {
        a1->f0x1132_8 = 1;
    }
    v3 = a1->f0x10cc_f32;
    v4 = a1->f0x0_32;
    v5 = (struct s_14185cdb0_32 *)sub_140c65040(v4);
    v6 = f32_fma(v3 * a2, v5->f0x34_f32, v3);
    a1->f0x10cc_f32 = v6;
    v7 = f32_fma(a2, v6, v2);
    a1->f0x10c8_f32 = v7;
    a1->f0x10e4_32 = 0;
    v8 = a1->f0x10d8_f32;
    if (v8 > 0.0f) {
        v9 = v8 - a2;
        a1->f0x10d8_f32 = v9;
        if ((uint32_t)sub_140c65020(v4) != 0) {
            v10 = a1->f0x10e0_f32;
            if (v10 != 0.0f && v10 >= v9) {
                v11 = (uint128_t)as_u32(v9);
            } else {
                v10 = a1->f0x10dc_f32;
                v12 = f32_fma(a1->f0x1188_f32, a1->f0x110c_f32, -v9);
                if (!(v10 >= v12)) {
                    v13 = v_shuffle32x4((uint128_t)as_u32(v7), 0x3f80000000000000, 0, 5, 6, 7);
                    goto L_b23;
                }
                v11 = (uint128_t)as_u32(v12);
            }
            v14 = (uint128_t)as_u32(1.0f / v10);
            v13 = v_fmul32x4(v_shuffle32x4(insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v1)), 0, 32), v11, 0, 4, 2, 3), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
            a1->f0x10c8_32 = v13;
        L_b23:
            a1->f0x10e4_32 = (uint32_t)(v13 >> 32);
            v15 = a1->f0x11c0_f32;
            if (1.0f > v15 && a1->f0x11c4_8 == 1) {
                v16 = v15 * as_f32((uint32_t)v1);
                if (as_f32((uint32_t)v13) > v16) {
                    a1->f0x10c8_f32 = v16;
                }
            }
            if (a1->f0x1194_8 == 1) {
                v17 = (struct s_14185cdb0_33 *)a1->f0x20_64;
                if (v17 != NULL) {
                    v18 = a1->f0x28_32;
                    v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
                    if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) {
                        v20 = (struct s_140057720_0 *)sub_144e258f0(v17);
                    } else {
                        v21 = *(ptr_u *)v19;
                        if (v21 == NULL) {
                            v20 = (struct s_140057720_0 *)sub_144e258f0(v17);
                        } else if ((uint8_t)VCALL(v21, 22)(v21, v18 >> 16, 1.0f)   == 0) {
                            v20 = (struct s_140057720_0 *)sub_144e258f0(v17);
                        } else {
                            v22 = a1->f0x28_32;
                            v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4);
                            if (*(uint16_u *)(v23 + 8) != (uint16_t)(v22 >> 16)) {
                                v20 = NULL;
                            } else {
                                v20 = ((struct class_146208640 *)(*(ptr_u *)v23));
                            }
                        }
                    }
                    v24 = a1->f0x30_32;
                    if (v24 >= 0) {
                        v25 = *(uint32_u *)(*(uint64_u *)(VCALL(v17, 22)(v17)   + 40) + (int64_t)v24 * 80 + 28);
                        sub_140057720(v20, v25, local_1f8, &local_2e8);
                        v26 = a1->f0x10d8_f32;
                        if (!(0.5f > f32_fma(a1->f0x1188_f32, a1->f0x110c_f32, -v26))) {
                            v27 = *(float_u *)local_1f8 / as_f32(local_2e8);
                            v28 = sub_14253df80(a1->f0x20_64);
                            v29 = a1->f0x10f4_f32;
                            v30 = (float)(int32_t)(uint32_t)(uint8_t)v28;
                            if (!(v29 > v27)) {
                                v31 = v29 * a2 * v30 / v26;
                            } else {
                                v31 = a2 * (v30 + v30);
                            }
                            v32 = f32_max_x86(0.0f, v29 - v31);
                        } else {
                            v32 = a1->f0x10f8_f32 / as_f32(local_2e8);
                        }
                        a1->f0x10f4_f32 = v32;
                    }
                }
            }
        } else if (v7 >= as_f32((uint32_t)v1)) {
            a1->f0x10c8_f32 = as_f32((uint32_t)v1) + -0.001f;
            a1->f0x10cc_f32 = v3;
        }
        v33 = (struct s_14185cdb0_33 *)a1->f0x20_64;
        if (v33 != NULL && v5->f0x95_8 == 1) {
            v34 = (uint32_t)f32_to_i64_trunc(a1->f0x10d8_f32 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_1f8)), v33);
            ((struct class_14620c9c0 *)((struct class_14620c9c0 *)&local_2e8))->ctor(((struct s_1404e9720_34 *)(local_1f8)), v1, v34);
            v35 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
            v35->vt->vf1(v35, &local_2e8, 0, v34);
            ((struct class_14628a4a0 *)((struct class_14628a4a0 *)local_1f8))->ctor_2(v33, 0, 0.0);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_b0)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_1f8)), ((struct s_140057960_0 *)(local_b0)));
            *(ptr_u *)local_1f8 = (void *)&g_1467149b0;
            v36 = (struct s_1450cb0e0_0 *)local_f8;
            if (v36 != NULL) {
                sub_1450cb0e0(v36, &local_f8);
            }
            local_f8 = 0;
            class_146209880__dtor((struct class_146209880 *)local_1f8);
            class_146209880__dtor((struct class_146209880 *)&local_2e8);
        }
    }
    v37 = a1->f0x10c8_f32;
    if (v37 > as_f32((uint32_t)v1)) {
        a1->f0x10c8_32 = v1;
    } else {
        v1 = (uint128_t)as_u32(v37);
    }
    if ((uint32_t)sub_140c65020(a1->f0x0_32) != 0) {
        v38 = a1->f0x10d4_f32;
        v39 = v38 * v38;
    } else {
        v39 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1);
    }
    a1->f0x10d0_f32 = v39 * 3.1415927f;
    return;
}
