#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/140057960.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400aea70.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140114b70.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14013ff80.h"
#include "unsorted/14015c7a0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140164480.h"
#include "unsorted/1401648f0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401da720.h"
#include "unsorted/1402252c0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14031f4e0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404331b0.h"
#include "unsorted/140468500.h"
#include "unsorted/14066e510.h"
#include "unsorted/140696470.h"
#include "unsorted/1406965c0.h"
#include "unsorted/140779280.h"
#include "unsorted/1407fff00.h"
#include "unsorted/140802d80.h"
#include "unsorted/14080e220.h"
#include "unsorted/14093eb90.h"
#include "unsorted/140989c90.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a83ca0.h"
#include "unsorted/140b6ec80.h"
#include "unsorted/140ba28a0.h"
#include "unsorted/140c14420.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140f5ec40.h"
#include "unsorted/141091410.h"
#include "unsorted/14128a290.h"
#include "unsorted/14134ad30.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/1413ee8b0.h"
#include "unsorted/1414c0980.h"
#include "unsorted/1414c10d0.h"
#include "unsorted/141589d40.h"
#include "unsorted/1416e7ca0.h"
#include "unsorted/14190f810.h"
#include "unsorted/14199ede0.h"
#include "unsorted/1419f8570.h"
#include "unsorted/141adc890.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141cc1600.h"
#include "unsorted/141d28760.h"
#include "unsorted/141e70bd0.h"
#include "unsorted/141fe3fd0.h"
#include "unsorted/14210f750.h"
#include "unsorted/14210f780.h"
#include "unsorted/1421bac40.h"
#include "unsorted/142680800.h"
#include "unsorted/142b6e870.h"
#include "unsorted/142e63320.h"
#include "unsorted/14476cb40.h"
#include "unsorted/14476cc10.h"
#include "unsorted/14476d8f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e89be0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f373c0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/14507cd50.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14517eba0.h"
#include "unsorted/1451d0920.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453c0060.h"
#include "unsorted/1454a6ee0.h"
#include "unsorted/145520130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1457d8360.h"
#include "unsorted/145d15e10.h"

void sub_142e7bef0(void)
{
    struct class_14638d738 *v1;

    v1 = ((struct class_14638d738 *)(*(ptr_u *)&g_1492d7da8));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_1492d7da8 = 0;
    return;
}

void sub_142e7bf20(void)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = 0x3fffff;
    sub_1400bf810(0xc686280b006f6b0, &local_c, 0);
    v1 = local_c;
    if ((~v1 & 0x3fffff) != 0) {
        sub_144e89be0(v1);
    }
    return;
}

void sub_142e7bf60(struct s_142e7bf60_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_142e647f0_0 *v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_142e647f0_0 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            if (v4 != NULL) {
                sub_142e647f0(v4);
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_142e7bfe0(uint32_t a1, uint32_t a2, void *a3)
{
    if (a2 != 2) {
        *(uint32_u *)a3 = 0;
        return;
    }
    sub_141091660(((struct class_146306520 *)(&g_14abcc4b8)), a3, a1); return;
}

void sub_142e7c010(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_142e7c010_32 *v1;
    struct s_142e7c010_33 *v2;
    uint64_t v3;

    if (a2 == 1) {
        v1 = (struct s_142e7c010_32 *)sub_1450fb340(a1);
        if (v1 != NULL) {
            v2 = (struct s_142e7c010_33 *)v1->f0x20_64;
            if (v2 != NULL) {
                v3 = v2->f0x60_64;
                *(uint64_u *)a3 = v3;
                return;
            }
        }
    }
    v3 = 0;
    *(uint64_u *)a3 = v3;
    return;
}

int8_t sub_142e7c050(struct s_142e7c050_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = a1->f0x2c_8 & 0xfc;
    a1->f0x2c_8 = (a3 << 1) | a2 | v1;
    return v1;
}

void sub_142e7c070(struct s_142e7c070_0 *a1)
{
    struct s_142e7c070_32 *v1;
    struct s_142e7c070_33 *v2, *v4;
    struct s_142e7c070_34 *v3;
    uint64_t v5, v6, v7;
    bool v8;

    v1 = (struct s_142e7c070_32 *)a1->f0x0_64;
    v2 = (struct s_142e7c070_33 *)a1->f0x8_64;
    v3 = (struct s_142e7c070_34 *)v2->f0x220_64;
    if (v3 != NULL) {
        v3->f0x28_32 = 0xffffffff;
    }
    sub_145d15e10(v2);
    v4 = (struct s_142e7c070_33 *)a1->f0x8_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 0);
        v5 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v4 - v1->f0x58_32) / v1->f0x64_32) << 32;
        v6 = v1->f0x50_64;
        for (;;) {
            v4->f0x0_16 = (uint16_t)(v6 >> 32);
            v7 = v1->f0x50_64;
            v8 = v6 == v7;
            v1->f0x50_64 = v8 ? (uint32_t)(v6 + 1) | (((v6 & 0xffff000000000000) | v5) + 0x1000000000000) : v7;
            if (v6 != v7) {
                v6 = v8 ? v6 : v7;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_142e7c110(struct s_142e7c110_0 *a1, uint64_t a2, struct s_142e7c210_1 *a3)
{
    void *v1, *v3, *v5;
    struct s_142e7c110_33 *v2;
    struct s_142e7c110_34 *v4;
    struct s_142e7c110_35 *v6;
    uint32_t v7;
    uint64_t v8, v9;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    v2 = ((struct s_14066e510_44 *)(*(ptr_u *)(a1->f0x8_64 + 176)));
    v3 = ((char *)(v1)) + 16;
    v2->f0x48_64 = (uint64_t)a3;
    v2->f0x154_8 = (v2->f0x154_8 & 0xfe) | (a3 != NULL);
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    sub_14190f810(((struct s_1400095e0_32 *)(*(uint64_u *)&g_149e44ec8)), ((struct s_14190f810_1 *)(a1->f0x8_64)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    sub_142e7c210(v1, a3, ((struct s_142e7c110_32 *)(a1->f0x8_64)));
    v4 = ((struct s_142e7c110_34 *)(*(ptr_u *)(a1->f0x8_64 + 544)));
    if (v4 != NULL) {
        v4->f0x28_32 = 0xffffffff;
    }
    v5 = (void *)a1->f0x10_64;
    if (v5 != NULL) {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        *(uint32_u *)v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    v8 = a1->f0x40_64;
    v9 = a1->f0x20_64;
    if (((v9 == 0) | (v8 == 0)) == 0) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        ((fn_t)v8)(v1, a3, v9, a1->f0x28_64, &local_38);
    }
    return;
}

void sub_142e7c210(void *a1, struct s_142e7c210_1 *a2, struct s_142e7c210_2 *a3)
{
    struct s_142e7c210_32 *v1;
    struct s_142e7c210_33 *v2;
    void *v3, *v6, *v7, *v10;
    uint32_t v4, v5, v9;
    struct s_142e7c210_35 *v8;
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (struct s_142e7c210_32 *)a3->f0x220_64;
    if (v1 != NULL && v1->f0x18_32 == 1) {
        v2 = (struct s_142e7c210_33 *)sub_1450fb340(v1->f0x10_32);
        if (v2 != NULL) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf60_off1(7, (__clobbered_r8 & 0xffffffffffffff00) | (v2->f0x34_8 & 1), 0);
        }
    }
    sub_1416e7ca0(((struct class_146528e70 *)(sub_1453c0100(a2->f0x9c_32))), ((struct s_14099c8c0_1 *)(a3)));
    a2->f0x34_32 = a2->f0x34_32 | 0x10000004;
    v3 = (void *)a3->f0x250_64;
    if ((uint32_t)VCALL(v3, 1)(v3)   != 1) {
        v4 = 256;
    } else {
        v5 = *(uint32_u *)(a2->f0x20_64 + 92);
        v6 = (void *)(((char *)(sub_1453c0100(a2->f0x9c_32))) + 16);
        sub_1451d0a60(local_68, v5, *(uint32_u *)&g_14ab5d128);
        sub_144fefc40(v6, *(uint32_u *)local_68, (__clobbered_r8 & 0xffffffffffff0000) | 31);
        v4 = 1024;
    }
    a2->f0x34_32 = (a2->f0x34_32 & 0xfffffaff) | v4;
    a2->f0x32_8 = a2->f0x32_8 | 1;
    v7 = (void *)sub_144e3bfa0(a2);
    v8 = (struct s_142e7c210_35 *)sub_144e8f430(v7, *(uint32_u *)&g_14aae388c);
    if (v8 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf63_off1(3);
    } else {
        v9 = v8->f0x8_32;
        if (v9 != 0) {
            v8->f0x8_32 = 0;
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf63_off1(3);
        v8->f0x8_32 = v9;
    }
    if ((a2->f0xa4_32 & 0xfffe) == 0x7ffe) {
        v10 = ((char *)(a1)) + 48;
        sub_140004b40(((struct s_140004b40_0 *)(v10)));
        sub_14128ac60(((struct s_1400016d0_33 *)(a2)), 0, 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
    }
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_142e7c3b0;
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)&local_48[8] = a2;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_48[16] = a3;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_142e7c3b0(struct s_142e7c3b0_0 *a1)
{
    struct s_142e7c3b0_33 *v1, *v49;
    struct s_142e7c3b0_34 *v2;
    int32_t v3;
    uint8_t v4, v27;
    void *v5, *v22, *v28, *v45;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v20, v21, v23, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v42, v43, v44, v46, v51;
    uint64_t v15, v16, v17, v18, v24, v25, v38, v39, v40, v41, v47, v48;
    uint32_t v26;
    struct s_14031f4e0_0 *v50;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_14210f750(((struct s_1402b2330_0 *)(a1->f0x10_64)));
    v1 = (struct s_142e7c3b0_33 *)a1->f0x10_64;
    v2 = (struct s_142e7c3b0_34 *)v1->f0x220_64;
    if (v2 != NULL) {
        if (v2->f0x18_32 == 1) {
            v3 = *(uint32_u *)v2->f0x20_64;
            if (v3 > 2068830077) {
                if (v3 != 2140299271 && v3 != 2068830078) goto L_b13;
            } else if (v3 != 1680648508 && v3 != 1910752426) goto L_b13;
            if (*(int32_u *)&g_147ed0800 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147ed0800);
                if (*(uint32_u *)&g_147ed0800 == -1) {
                    *(uint128_u *)&g_147ed07f0 = 0;
                    sub_1457d8360(((struct s_140058f30_0 *)(&g_147ed07f0)), 84);
                    memcpy(((void *)(*(uint64_u *)&g_147ed07f8)), ((void *)(&g_14638dd00)), 336);
                    *(uint32_u *)&g_147ed07f4 = 84;
                    atexit(sub_142e7c8b0);
                    sub_1455db934(&g_147ed0800);
                }
            }
            v4 = v1->f0x14_32;
            if (v4 == (uint8_t)(*(uint32_u *)&g_147ed07f4 / 3) && v4 >= 2) {
                v5 = (void *)v1->f0x18_64;
                v6 = *(uint128_t *)v5;
                v7 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)((uint64_t)(uint8_t)(v4 - 1) * 5) << 4));
                v8 = v_fsub32x4(v6, v7);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), v8);
                v12 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), 0x3f800000));
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = 20;
                v16 = 80;
                v17 = (uint64_t)v4 - 1;
                do {
                    v18 = *(uint64_u *)&g_147ed07f8 + v15;
                    v19 = *(uint32_u *)(v18 - 8);
                    v20 = *(uint32_u *)(v18 - 4);
                    v21 = *(uint32_u *)v18;
                    v22 = (void *)(v1->f0x18_64 + v16);
                    v23 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_fmul32x4(v12, rsqrtps(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000)))));
                    local_b8 = v23;
                    sub_14507d5e0(v22, 0, &local_b8);
                    v24 = v1->f0x18_64;
                    local_b8 = v23;
                    sub_14507d5e0(((void *)(v24 + v16)), 1, &local_b8);
                    v25 = v1->f0x18_64;
                    local_b8 = v23;
                    sub_14507d5e0(((void *)(v25 + v16)), 2, &local_b8);
                    v15 = v15 + 12;
                    v16 = v16 + 80;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
        L_b13:
            v26 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 544) + 32);
            if (v26 == 0xaf5c72d8 || v26 == 0x4bec2bf5 || v26 == 0x3a4888ae) {
                if (*(int32_u *)&g_147ed0818 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_147ed0818);
                    if (*(uint32_u *)&g_147ed0818 == -1) {
                        *(uint128_u *)&g_147ed0808 = 0;
                        sub_1457d8360(((struct s_140058f30_0 *)(&g_147ed0808)), 33);
                        memcpy(((void *)(*(uint64_u *)&g_147ed0810)), ((void *)(&g_14638de50)), 132);
                        *(uint32_u *)&g_147ed080c = 33;
                        atexit(sub_142e7c8f0);
                        sub_1455db934(&g_147ed0818);
                    }
                }
                v27 = v1->f0x14_32;
                if (v27 == (uint8_t)(*(uint32_u *)&g_147ed080c / 3) && v27 >= 2) {
                    v28 = (void *)v1->f0x18_64;
                    v29 = *(uint128_t *)v28;
                    v30 = *(uint128_t *)(((char *)(v28)) + ((uint32_t)((uint64_t)(uint8_t)(v27 - 1) * 5) << 4));
                    v31 = v_fsub32x4(v29, v30);
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), v31);
                    v35 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), 0x3f800000));
                    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = 20;
                    v39 = 80;
                    v40 = (uint64_t)v27 - 1;
                    do {
                        v41 = *(uint64_u *)&g_147ed0810 + v38;
                        v42 = *(uint32_u *)(v41 - 8);
                        v43 = *(uint32_u *)(v41 - 4);
                        v44 = *(uint32_u *)v41;
                        v45 = (void *)(v1->f0x18_64 + v39);
                        v46 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_fmul32x4(v35, rsqrtps(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v30, v29), u128(0x3f0000003f000000, 0x3f0000003f000000)))));
                        local_b8 = v46;
                        sub_14507d5e0(v45, 0, &local_b8);
                        v47 = v1->f0x18_64;
                        local_b8 = v46;
                        sub_14507d5e0(((void *)(v47 + v39)), 1, &local_b8);
                        v48 = v1->f0x18_64;
                        local_b8 = v46;
                        sub_14507d5e0(((void *)(v48 + v39)), 2, &local_b8);
                        v38 = v38 + 12;
                        v39 = v39 + 80;
                        v40 = v40 - 1;
                    } while (v40 != 0);
                }
            }
        }
    }
    v49 = (struct s_142e7c3b0_33 *)a1->f0x10_64;
    v50 = (struct s_14031f4e0_0 *)a1->f0x8_64;
    v51 = *(uint128_t *)(((char *)((void *)v49)) + 240);
    local_a8 = *(uint128_t *)(((char *)((void *)v49)) + 256);
    local_98 = v51;
    sub_14031f4e0(v50, &local_98, &local_a8);
    return;
}

void sub_142e7c8b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147ed07f4 = 0;
    v1 = *(uint64_u *)&g_147ed07f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147ed07f0 = 0;
    *(uint64_u *)&g_147ed07f8 = 0;
    return;
}

void sub_142e7c8f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147ed080c = 0;
    v1 = *(uint64_u *)&g_147ed0810;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147ed0808 = 0;
    *(uint64_u *)&g_147ed0810 = 0;
    return;
}

void sub_142e7c930(struct s_142e7c930_0 *a1, struct s_142e7c930_1 *a2)
{
    void *v1, *v3, *v8;
    uint64_t v2, v4, v5;
    uint32_t v6, v7;
    v256_t v9;

    if (a1->f0x74_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 128;
    v2 = *(uint64_u *)(a2->f0xb0_64 + 72);
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = ((uint64_t)(sub_1421be4e0(*(uint32_u *)(((char *)(v3)) + 48))));
        v6 = a1->f0x74_32;
        if (v5 == v2) break;
        v4 = v4 + 1;
        if (v4 >= v6) {
            return;
        }
        v3 = ((char *)(v3)) + 64;
    }
    v7 = v6 - 1;
    if (v7 != (uint32_t)v4) {
        v8 = ((char *)(v1)) + ((uint64_t)v7 << 6);
        v9 = *(v256_u *)v8;
        *(v256_u *)(((char *)(v3)) + 32) = *(v256_u *)(((char *)(v8)) + 32);
        *(v256_u *)v3 = v9;
    }
    a1->f0x74_32 = a1->f0x74_32 - 1;
    return;
}

uint64_t sub_142e7c9c0(uint64_t a1, void *a2, struct s_142e7c9c0_2 *a3)
{
    uint32_t v1, v4, v8, v9, v10, v13, v16, v17, v18, v20, v21, v22, v23, v26, v27, v28, v30, v31, v32,
        v33;
    uint64_t v2, v5, v6, v7, v19, v29;
    int32_t v3;
    uint128_t v11, v12, v15, v25;
    void *v14, *v24;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
        v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
        return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
    }
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v5 = a3->f0x8_64;
    v6 = (((uint64_t)v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ ((v3 == 1 ? v5 : (uint64_t)v4) ^ v7);
    v9 = a1 - 1;
    v10 = v8 >> 7;
    v11 = (uint8_t)v8 & 0x7f;
    v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    if (v3 != 1) {
        for (;;) {
            v13 = v10 & v9;
            v14 = ((char *)(a2)) + (uint64_t)v13 * 528;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v12));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    v19 = (uint64_t)v14 + 16 + (v18 << 5);
                    if (*(uint32_u *)v19 == (uint32_t)v3 && *(uint32_u *)(v19 + 4) == v4) {
                        v20 = v13;
                        v21 = v18;
                        goto break_b16;
                    }
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
                return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
            }
            v10 = v13 + 1;
        }
    } else {
        for (;;) {
            v23 = v10 & v9;
            v24 = ((char *)(a2)) + (uint64_t)v23 * 528;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v12));
            if (v26 != 0) {
                v27 = (uint16_t)v26;
                do {
                    v28 = ctz32(v27);
                    v29 = (uint64_t)v24 + 16 + (v28 << 5);
                    if (*(uint32_u *)v29 == 1 && *(uint64_u *)(v29 + 8) == v5) {
                        v20 = v23;
                        v21 = v28;
                        goto break_b16;
                    }
                    v30 = (v27 - 1) & v27;
                    v27 = v30;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
                return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
            }
            v10 = v23 + 1;
        }
    }
break_b16:
    v31 = (v20 << 4) | v21;
    if (v31 == -1) {
        v1 = (uint32_t)a1 << 4;
        v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
        return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
    }
    v32 = (uint32_t)a1 << 4;
    if (v31 == v32) {
        v1 = v31;
        v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
        return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
    }
    v1 = v31;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 528 + (v1 & 0xf)))) {
            v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
            return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
        }
        v33 = v1 + 1;
        v1 = v33;
    } while (v32 != v1);
    v1 = v32;
    v2 = ((v1 & 0xf) << 5) + (uint64_t)(v1 >> 4) * 528;
    return v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 528 ? (uint64_t)a2 + v2 + 32 : 0;
}

void sub_142e7cb80(struct s_142e7cb80_0 *a1)
{
    uint32_t v1;
    uint8_t local_48[12];
    uint8_t local_38[8];
    uint8_t local_28[32];

    if (a1->f0x20_8 == 0) {
        *(uint64_u *)local_38 = 2;
        sub_141fe3fd0(((struct s_140001550_33 *)(local_38)));
        v1 = *(uint32_u *)&local_38[4];
        *(ptr_u *)local_48 = local_28;
        *(uint32_u *)&local_48[8] = v1;
        sub_144f373c0(a1, ((struct s_14001b020_1 *)(local_48)));
    }
    return;
}

void *sub_142e7cbd0(uint32_t a1)
{
    if (a1 > 2) {
        return NULL;
    }
    return *(ptr_u *)(g_14638dff8 + ((uint64_t)a1 << 3));
}

uint64_t sub_142e7cbf0(struct s_1414c0ba0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142e7cbf0_32 *v1;

    v1 = (struct s_142e7cbf0_32 *)sub_1414c0ba0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142e7cc30(v1->f0x0_32, ((void *)(v1->f0x8_64)), a2, a3);
}

uint64_t sub_142e7cc30(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_142e7cc30_32 *v1;

    v1 = (struct s_142e7cc30_32 *)sub_142e7cc60(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142b77b40(v1->f0x0_32, ((void *)(v1->f0x8_64)), a4);
}

void *sub_142e7cc60(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v2;
    uint128_t v3, v7;
    void *v6;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
        v2 = (v1 & 0xf) * 24 + (uint64_t)(v1 >> 4) * 400;
        return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400 ? (uint64_t)a2 + v2 + 24 : 0);
    }
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & (uint32_t)(a1 - 1);
        v6 = ((char *)(a2)) + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 24) != a3) goto continue_142e7ccb7;
                v11 = v10 | (v5 << 4);
                if (v11 == -1) {
                    v1 = (uint32_t)a1 << 4;
                    v2 = (v1 & 0xf) * 24 + (uint64_t)(v1 >> 4) * 400;
                    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400 ? (uint64_t)a2 + v2 + 24 : 0);
                }
                v12 = (uint32_t)a1 << 4;
                if (v11 == v12) {
                    v1 = v11;
                    v2 = (v1 & 0xf) * 24 + (uint64_t)(v1 >> 4) * 400;
                    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400 ? (uint64_t)a2 + v2 + 24 : 0);
                }
                v1 = v11;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) {
                        v2 = (v1 & 0xf) * 24 + (uint64_t)(v1 >> 4) * 400;
                        return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400 ? (uint64_t)a2 + v2 + 24 : 0);
                    }
                    v13 = v1 + 1;
                    v1 = v13;
                } while (v12 != v1);
                v1 = v12;
                v2 = (v1 & 0xf) * 24 + (uint64_t)(v1 >> 4) * 400;
                return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400 ? (uint64_t)a2 + v2 + 24 : 0);
            continue_142e7ccb7:
                v14 = (v9 - 1) & v9;
                v9 = v14;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    v1 = (uint32_t)a1 << 4;
    v2 = (v1 & 0xf) * 24 + (uint64_t)(v1 >> 4) * 400;
    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400 ? (uint64_t)a2 + v2 + 24 : 0);
}

uint64_t sub_142e7cd60(struct s_142e7cd60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_142e7cbf0(((struct s_14015fef0_0 *)(a1)), a2, a3);
    if (v1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_1414c10d0(a1->f0x0_32, ((void *)(a1->f0x8_64)), v1)));
}

void sub_142e7cd90(struct s_1414c0ba0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142e7cd90_32 *v1;
    struct s_142e7cd90_33 *v2;
    uint32_t v3, v5, v6, v7, v12;
    void *v4;
    uint64_t v8, v9, v10;
    struct s_142e7c050_0 *v11;

    v1 = (struct s_142e7cd90_32 *)sub_1414c0ba0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142e7cd90_33 *)sub_142e7cc60(v1->f0x0_32, ((void *)(v1->f0x8_64)), a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x0_32;
    v4 = (void *)v2->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        return;
    }
    v10 = v9 + 16;
    do {
        v11 = (struct s_142e7c050_0 *)sub_1414c0c60(((struct s_140003fc0_0 *)(a1)), *(uint64_u *)(((char *)(v4)) + v10 + 8));
        sub_142e7c050(v11, a3, a4);
        if (v6 == v5) {
            v12 = v5;
            goto continue_b18;
        }
        v12 = v6 + 1;
        for (;;) {
            if (v12 >= v5) {
                if (v12 == v5) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b18;
            v12 = v12 + 1;
        }
        v12 = v5;
    continue_b18:
        v10 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
        v6 = v12;
    } while (v10 != v8 + 16);
    return;
}

void sub_142e7ced0(struct s_142e7ced0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_142e7ced0_32 *v4;
    struct s_142e7ced0_33 *v5;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    do {
        v4 = ((struct s_14098c0e0_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4->f0x10_32 != 1) goto continue_b5;
        v5 = (struct s_142e7ced0_33 *)sub_1400bf810(v4->f0x18_64, 0, 0);
        if (v5 != NULL) {
            v5->f0x9b_8 = v5->f0x9b_8 & 0xfb;
        }
    continue_b5:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    if (a1->f0xc_32 != 0) {
        sub_142e7bf60(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8))); return;
    }
    return;
}

void sub_142e7cf50(void)
{
    sub_142e7ced0(((struct s_141adc890_0 *)(&g_148fe0d90)));
    sub_142e7ced0(((struct s_141adc890_0 *)(&g_148fe0dd0)));
    sub_142e7ced0(((struct s_141adc890_0 *)(&g_148fe0e10))); return;
}

void sub_142e7cf80(void)
{
    struct s_142e643b0_0 *v1;

    v1 = ((struct s_14080e220_1 *)(*(ptr_u *)&g_147ed0660));
    if (v1 != NULL) {
        sub_142e643b0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_147ed0660 = 0;
    return;
}

void sub_142e7cfc0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147ed0668;
    if (v1 != NULL) {
        sub_144fefc30(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_147ed0668 = 0;
    return;
}

void *sub_142e7d000(void)
{
    return *(ptr_u *)&g_147ed0668;
}

struct s_142e7d010_0 *sub_142e7d010(struct s_142e7d010_0 *a1, struct s_142e7d010_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_142e7d010_33 *v3;

    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_64 = a3;
    v1 = *(uint64_u *)(a2->f0xb0_64 + 72);
    a1->f0x30_32 = 0x1ffff;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x30_32 = v2;
    return a1;
}

struct s_142e7d080_0 *sub_142e7d080(struct s_142e7d080_0 *a1, struct s_142e7d080_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_142e7d080_33 *v4;

    v1 = a6;
    *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a5, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)v1, 0, 1, 2, 4);
    a1->f0x20_32 = 0x41400000;
    a1->f0x28_64 = 0;
    v2 = *(uint64_u *)(a2->f0xb0_64 + 72);
    a1->f0x30_32 = 0x1ffff;
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0x30_32 = v3;
    return a1;
}

void sub_142e7d100(struct s_142e7d100_0 *a1, uint64_t a2)
{
    struct s_142e7d100_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x30_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return;
}

void sub_142e7d140(struct s_142e7d1c0_0 *a1, struct s_140696c40_0 *a2, uint64_t a3)
{
    sub_142e7d150(a1, a2, a3); return;
}

void sub_142e7d150(struct s_142e7d1c0_0 *a1, struct s_140696c40_0 *a2, uint64_t a3)
{
    uint64_t local_58;

    if ((a3 & 0xff000000000000) == 0x1000000000000) {
        sub_140696c40(a2, ((struct s_140696c40_1 *)(&local_58)), a3, a3 >> 32);
        a3 = local_58;
    }
    sub_142e7d010(((struct s_141d28760_0 *)(&local_58)), a2, a3);
    sub_142e7d1c0(a1, ((struct s_140052c00_37 *)(&local_58)));
    return;
}

void sub_142e7d1c0(struct s_142e7d1c0_0 *a1, struct s_142e7d1c0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;
    v256_t v6;
    void *v7;

    v1 = a1->f0x70_32;
    v2 = a1->f0x74_32;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = a1->f0x74_32;
        v4 = (uint32_t)v2 == v3;
        a1->f0x74_32 = v4 ? (uint32_t)(v2 + 1) : v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            v6 = *(v256_u *)a2;
            v7 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v5 << 6);
            *(v256_u *)(((char *)(v7)) + 144) = *(v256_u *)(((char *)((void *)a2)) + 16);
            *(v256_u *)(((char *)(v7)) + 128) = v6;
            *(uint32_u *)(((char *)(v7)) + 176) = a2->f0x30_32;
            break;
        }
        v2 = v5;
    }
    return;
}

void sub_142e7d210(struct s_142e7d210_0 *a1)
{
    struct s_14015fef0_0 *v1;
    uint32_t v2, v9;
    void *v3, *v4, *v7, *v8, *v10, *v11, *v13, *v14;
    uint64_t v5, v6, v12, v16, v17;
    struct s_142e7d210_32 *v15;
    uint64_t local_48;

    sub_142e7cf50();
    v1 = (struct s_14015fef0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14015fef0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_142e7bef0();
    sub_142e7cf80();
    sub_142e7cfc0();
    v2 = *(uint32_u *)&g_149df79b4;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149df79b8;
        v4 = v3;
        v5 = (uint64_t)v2 << 3;
        while (*(uint64_u *)v4 != (uint64_t)sub_1413d51e0) {
            if (v5 == 8) goto L_b10;
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
        v6 = v2 - 1;
        v7 = ((char *)(v3)) + (v6 << 3);
        if (v7 != v4) {
            *(uint64_u *)v4 = *(uint64_u *)v7;
            v6 = *(uint32_u *)&g_149df79b4 - 1;
        }
        *(uint32_u *)&g_149df79b4 = v6;
    }
L_b10:
    v8 = (void *)a1->f0x588_64;
    v9 = a1->f0x580_32;
    if (v9 != 0) {
        local_48 = (uint64_t)a1;
        v10 = ((char *)(v8)) + 24;
        v11 = v8;
        do {
            v12 = 0;
            v13 = v10;
            do {
                v14 = ((char *)(v11)) + v12;
                if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b20;
                *(uint8_t *)v14 = 128;
                v15 = ((struct s_141cc1600_0 *)(*(ptr_u *)v13));
                if (v15 == NULL) goto continue_b20;
                v16 = v15->f0x2c8_64;
                if (v16 != 0) {
                    ((fn_t)v16)(((uint64_t)v15 + 375) & 0xfffffffffffffff0);
                }
                v17 = v15->f0x160_64;
                if (v17 != 0) {
                    ((fn_t)v17)(((uint64_t)v15 + 15) & 0xfffffffffffffff0);
                }
                sub_144d9c130(((uint64_t)(v15)));
            continue_b20:
                v12 = v12 + 1;
                v13 = ((char *)(v13)) + 16;
            } while (v12 != 16);
            v11 = ((char *)(v11)) + 272;
            v10 = ((char *)(v10)) + 272;
        } while ((uint64_t)v11 != (uint64_t)v9 * 272 + (uint64_t)v8);
        v8 = (void *)a1->f0x588_64;
    }
    a1->f0x584_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x580_32 = 0;
    a1->f0x588_64 = 0;
    a1->f0x74_32 = 0;
    a1->f0x70_32 = 20;
    sub_1426991a0(((struct s_1402ac110_0 *)(((char *)((void *)a1)) + 80))); return;
}

void sub_142e7d3b0(void)
{
    struct s_142e7d210_0 *v1;

    v1 = ((struct s_142e7d210_0 *)(*(ptr_u *)&g_14ab6c900));
    if (v1 != NULL) {
        sub_142e7d210(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14ab6c900 = 0;
    sub_14476cb40(); return;
}

void sub_142e7d3f0(struct s_142e7d3f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    a1->f0xc_32 = v1;
    a1->f0x8_32 = ~v1 & 1;
    return;
}

uint64_t sub_142e7d400(uint128_t a1)
{
    void *v1, *v2;
    struct s_142e7d400_36 *v3;
    uint64_t v4;
    uint8_t v5, v6;
    struct s_142e7d400_37 *v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        local_38 = 0;
    } else {
        local_28 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_28, &local_38);
    }
    *(uint128_t *)&g_149e44ed0 = local_38;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = *(uint64_u *)v2 + 4824;
        v5 = v3->f0x8_8;
        if (((*(uint8_t *)v4 & 6) | v5) != 0) {
            v6 = v5;
        } else {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v6 = v7->f0x8_8;
        }
        if (v6 == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    }
    if ((*(uint8_t *)v4 & 6) == 0 && *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14476cc10)(((struct s_14025e1e0_0 *)(*(uint64_u *)&g_149e44ec8)), a1)));
}

void sub_142e7d530(struct s_142e7d550_0 *a1)
{
    sub_142e7d550(a1);
    sub_140c14420(); return;
}

void sub_142e7d550(struct s_142e7d550_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4;
    uint32_t v5, v7, v8, v9, v17;
    uint64_t v6, v14, v15;
    struct s_142e7d550_32 *v10;
    struct s_142e7d550_33 *v11;
    struct s_142e7d550_35 *v12;
    struct s_142e7d550_36 *v13;
    struct s_142e7d550_37 *v16;
    struct class_1462b03e0 *v18;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[176];

    if (a1->f0x74_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 128;
    do {
        v2 = ((char *)(v1)) + ((uint64_t)a1->f0x74_32 << 6);
        v3 = *(uint128_t *)(((char *)(v2)) - 64);
        v4 = *(uint128_t *)(((char *)(v2)) - 48);
        v5 = *(uint32_u *)(((char *)(v2)) - 32);
        v6 = *(uint64_u *)(((char *)(v2)) - 24);
        v7 = *(uint32_u *)(((char *)(v2)) - 16);
        v8 = a1->f0x74_32 - 1;
        if (a1->f0x74_32 < v8) {
            v9 = a1->f0x74_32;
            if (v9 != v8) {
                v10 = ((struct s_141d28760_0 *)(((char *)(v1)) + ((uint64_t)v9 << 6)));
                do {
                    *(v256_u *)v10 = v256(0, 0, 0, 0);
                    v10->f0x20_32 = 0;
                    v10->f0x28_64 = 0;
                    v10->f0x30_32 = 0x1ffff;
                    v10 = ((struct s_141d28760_0 *)(((char *)((void *)v10)) + 64));
                } while ((uint64_t)v10 != ((uint64_t)v8 << 6) + (uint64_t)v1);
            }
        }
        a1->f0x74_32 = v8;
        v11 = (struct s_142e7d550_33 *)sub_1421be4e0(v7);
        if (v11 == NULL) continue;
        v12 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(v11->f0x9c_32))) + 24)));
        v13 = (struct s_142e7d550_36 *)v12->f0x220_64;
        if (v13 == NULL) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v14);
            v15 = (uint32_t)v14;
        } else {
            v16 = (struct s_142e7d550_37 *)v13->f0x20_64;
            v17 = v16->f0x4_32;
            if (v17 != 0) {
                v15 = v17;
            } else {
                v15 = v16->f0x0_32;
            }
        }
        v18 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146245740 *)((struct class_146245740 *)local_138))->ctor(v12->f0x1ba_16, v15);
        v18->vt->vf1(v18, local_138, 0);
        class_146209880__dtor((struct class_146209880 *)local_138);
        if ((uint8_t)(v6 >> 48) == 0) {
            local_148 = v4;
            local_158 = v3;
            sub_1407fff00(((struct s_1400aec80_0 *)(a1)), v12, &local_158, &local_148, (uint32_t)(v3 >> 96), (uint32_t)(v4 >> 96), v5, 1);
        } else {
            local_168 = 0;
            sub_140802d80(((struct s_1400aec80_0 *)(a1)), v12, v6, &local_168, 1);
        }
    } while (a1->f0x74_32 != 0);
    return;
}

void sub_142e7d760(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1;
    struct s_142e7d760_32 *v2;
    uint8_t local_d8[201];

    if (a1 == 1) {
        v1 = *(uint128_t *)a3;
        v2 = ((struct s_1404331c0_32 *)(*(ptr_u *)&g_14a9b33c0));
        *(uint128_t *)&local_d8[96] = 0;
        *(uint32_u *)&local_d8[148] = 0xffffffff;
        *(uint64_u *)&local_d8[192] = 0;
        *(uint8_t *)&local_d8[200] = 1;
        *(v256_u *)&local_d8[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
        *(uint128_t *)local_d8 = *(uint128_t *)a2;
        *(uint64_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[40] = 0x3f800000;
        *(uint128_t *)&local_d8[64] = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_d8[80] = 0;
        *(uint64_u *)&local_d8[112] = 0x1ffff0001ffff;
        *(uint32_u *)&local_d8[120] = 0x1ffff;
        *(uint64_u *)&local_d8[128] = 0xffffffff00000000;
        *(uint64_u *)&local_d8[136] = v2->f0x2b0_64;
        *(uint32_u *)&local_d8[144] = 0;
        *(uint64_u *)&local_d8[152] = 0x3f80000000000000;
        *(uint32_u *)&local_d8[160] = 4;
        *(uint64_u *)&local_d8[164] = 0;
        *(uint32_u *)&local_d8[172] = 0x59ec2e25;
        *(uint128_t *)&local_d8[176] = 0;
        *(uint32_u *)&local_d8[191] = 0;
        sub_140b6ec80(((struct s_140b6b6e0_32 *)(local_d8)));
    }
    return;
}

uint64_t sub_142e7d870(void *a1, struct s_142e7d870_1 *a2, struct s_142e7d870_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_142e7d870_34 *v1;
    uint8_t v2;
    float v3, v4, v41, v42, v49;
    uint32_t v5, v8, v14, v15, v16;
    uint64_t v6, v7, v9, v11, v12, v22, v23, v24, v29, v31, v33, v34, v43;
    struct s_142e7d870_32 *v10;
    uint16_t v13;
    v256_t v17, v18, v19, v20, v21, v25, v26, v27;
    struct s_142e7d870_2 *v28, *v30;
    bool v32;
    struct s_142e7d870_37 *v35;
    uint128_t v36, v38, v39, v44, v46, v47, v50;
    void *v37, *v48;
    struct s_142e7d870_38 *v40;
    struct s_142e7d870_39 *v45;
    uint8_t local_1e8[220];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_c8[56];
    uint8_t local_90[8];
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    if ((a3->f0x14_8 & 0xfe) == 0) {
        v1 = NULL;
    } else {
        sub_14210f780(a3, local_c8, a4);
        v2 = a3->f0x70_8;
        *(uint32_u *)&local_c8[48] = 0;
        *(ptr_u *)&local_e8[24] = a1;
        if (v2 == 3 && a3->f0x90_8 == 3) {
            *(uint32_u *)&local_c8[48] = as_f32(a3->f0x88_32 ^ 0x80000000) == a3->f0x68_f32;
        }
        v3 = a3->f0xa0_f32;
        sub_140696c40(a3, ((struct s_140696c40_1 *)(local_1e8)), a4, 0);
        v4 = *(float_u *)local_1e8;
        local_108 = *(uint128_t *)local_c8;
        sub_1419f8570(a3, &local_108);
        v5 = a3->f0x44_32;
        *(ptr_u *)&local_c8[40] = a3;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 == 0) {
            if (v5 == 0) {
                v7 = (uint64_t)local_1e8;
                v8 = 0;
                v9 = 0;
                goto L_b23;
            }
            *(ptr_u *)&local_c8[32] = a2;
            v7 = (uint64_t)local_1e8;
            v9 = 0;
        } else {
            *(ptr_u *)&local_c8[32] = a2;
            __chkstk();
            v7 = (uint64_t)local_1e8 - (uint32_t)v6 * 304;
            v9 = v7;
        }
        v10 = (struct s_142e7d870_32 *)a3->f0x48_64;
        *(ptr_u *)&local_c8[24] = ((char *)((void *)v10)) + (uint64_t)v5 * 288;
        *(uint64_u *)&local_e8[16] = (((uint64_t)!((a4 >> 56) & 1) << 32) | (uint32_t)a4) + 0x100000000;
        *(uint32_u *)&local_c8[52] = 1 - (uint32_t)(uint8_t)(a4 >> 32);
        v8 = 0;
        do {
            v11 = v10->f0xe0_64;
            *(uint64_u *)local_90 = v11;
            if ((a4 & 0xff000000000000) != 0x3000000000000 || v10->f0xf0_64 != *(uint64_u *)&local_e8[16]) {
                ((float (*)(FD_ANYARGS))sub_14476d8f0)(local_90, v4, v3,   &v12);
                v13 = v12;
            } else {
                v14 = *(uint32_u *)&local_c8[52];
                if ((uint16_t)v14 == (uint16_t)(v11 >> 32)) {
                    v13 = v14;
                } else {
                    v15 = *(uint32_u *)&local_c8[52];
                    *(uint32_u *)local_90 = 0;
                    *(uint16_u *)&local_90[6] = 2;
                    v13 = v15;
                }
            }
            if (*(uint8_t *)&local_c8[48] != 0) {
                sub_140696c40(((struct s_1402b2330_0 *)(*(uint64_u *)&local_c8[40])), ((struct s_140696c40_1 *)(local_90)), v11, v13);
            }
            v16 = v10->f0xdc_32;
            if ((v16 >> 8) & 1) goto continue_b21;
            v17 = *(v256_u *)(((char *)((void *)v10)) + 96);
            v18 = *(v256_u *)(((char *)((void *)v10)) + 128);
            v19 = *(v256_u *)(((char *)((void *)v10)) + 160);
            *(v256_u *)&local_1e8[188] = *(v256_u *)(((char *)((void *)v10)) + 188);
            *(v256_u *)&local_1e8[160] = v19;
            *(v256_u *)&local_1e8[128] = v18;
            *(v256_u *)&local_1e8[96] = v17;
            if (v9 != 0) {
                v20 = *(v256_u *)v10;
                v21 = *(v256_u *)(((char *)((void *)v10)) + 32);
                v22 = v10->f0xf0_64;
                v23 = *(uint64_u *)local_90;
                v24 = v9 + (uint64_t)v8 * 304;
                *(v256_u *)(v24 + 64) = *(v256_u *)(((char *)((void *)v10)) + 64);
                *(v256_u *)(v24 + 32) = v21;
                *(v256_u *)v24 = v20;
                v25 = *(v256_u *)&local_1e8[96];
                v26 = *(v256_u *)&local_1e8[128];
                v27 = *(v256_u *)&local_1e8[188];
                *(v256_u *)(v24 + 160) = *(v256_u *)&local_1e8[160];
                *(v256_u *)(v24 + 96) = v25;
                *(v256_u *)(v24 + 128) = v26;
                *(v256_u *)(v24 + 188) = v27;
                *(uint32_u *)(v24 + 220) = v16;
                *(uint64_u *)(v24 + 224) = v23;
                *(uint64_u *)(v24 + 232) = 0;
                *(uint64_u *)(v24 + 240) = v22;
                *(uint32_u *)(v24 + 248) = 0xbf800000;
                *(uint16_u *)(v24 + 252) = 0xffff;
                *(uint64_u *)(v24 + 256) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v24 + 256))) + 8) = 0x7f7fffff7f7fffff;
                *(uint32_u *)(v24 + 272) = 0;
                *(uint8_t *)(v24 + 276) = 0;
                *(uint16_u *)(v24 + 288) = v13;
            }
            v8 = v8 + 1;
        continue_b21:
            v10 = ((struct s_1400aff80_0 *)(((char *)((void *)v10)) + 288));
        } while ((uint64_t)v10 != *(uint64_u *)&local_c8[24]);
        a3 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
        a2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_c8[32]));
    L_b23:
        a3->f0x44_32 = 0;
        sub_1402b3480(a3->f0x54_32, ((void *)(a3->f0x58_64)));
        a3->f0x54_32 = 0;
        v1 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(a2->f0x9c_32))) + 24)));
        sub_141e70bd0(v1, a3);
        v28 = (struct s_142e7d870_2 *)a3->f0x238_64;
        v29 = v8;
        v30 = v28 == NULL ? a3 : v28;
        v1->f0x238_64 = (uint64_t)v30;
        a3->f0x240_64 = (uint64_t)v1;
        v30->f0x2a0_16 = v30->f0x2a0_16 + 1;
        v31 = *(uint64_u *)(v1->f0xb0_64 + 72) + 148;
        *(uint8_t *)v31 = *(uint8_t *)v31 | 0x80;
        a3->f0x2a2_8 = a3->f0x2a2_8 | 0x20;
        *(uint128_t *)local_1e8 = 0;
        *(uint16_u *)&local_1e8[16] = 0;
        sub_140a83ca0(a3, (__clobbered_rdx & 0xffffffffffff0000) | 1, ((struct s_140a83ca0_2 *)(local_1e8)), 0.0);
        v32 = v8 == 0;
        if (!v32) {
            v33 = v9;
            v34 = v29 * 304;
            do {
                if (*(uint16_u *)(v33 + 288) == 0 && (*(uint8_t *)(v33 + 221) & 1) == 0) {
                    sub_1413ee8b0(((struct s_1402b2330_0 *)(*(uint64_u *)&local_c8[40])), local_1e8, ((struct s_1413ee8b0_2 *)(v33)));
                }
                v33 = v33 + 304;
                v34 = v34 - 304;
            } while (v34 != 0);
        }
        v35 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
        v36 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.05f) & (uint128_t)as_u32(v4);
        sub_140696470(v35, 1, v36, v35->f0xe4_32);
        v35->f0xa8_f32 = f32_max_x86(v35->f0xa8_f32 - f32_max_x86(v3 - as_f32((uint32_t)v36), 0.0f), 0.0f);
        v37 = (void *)(v35->f0x18_64 + ((uint32_t)((uint64_t)(uint8_t)(v35->f0x14_32 - 1) * 5) << 4));
        if (*(uint8_t *)(((char *)(v37)) + 64) == 0) {
            v38 = *(uint128_t *)local_c8;
            v39 = v_fsub32x4(v38, *(uint128_u *)v37);
            *(uint128_t *)local_1e8 = v38;
            sub_14507d5e0(v37, 0, local_1e8);
            *(uint128_t *)local_1e8 = v_fadd32x4(v39, *(uint128_u *)(((char *)(v37)) + 16));
            sub_14507d5e0(v37, 1, local_1e8);
        }
        sub_14517f390(v35);
        sub_1402b3f60(v35, 1);
        v40 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[24]));
        sub_1402b24e0(v35, v40->f0x8_32);
        v41 = v35->f0xa0_f32;
        if (!f32_lessgreater(v41, 0.0f) && !f32_unordered(v41, 0.0f) && v35->f0x238_64 != 0) {
            v35->f0x2a2_8 = v35->f0x2a2_8 | 8;
        }
        v1->f0x2a2_8 = v1->f0x2a2_8 | 0x20;
        v42 = v3 - v4;
        *(uint128_t *)local_1e8 = 0;
        *(uint16_u *)&local_1e8[16] = 0;
        sub_140a83ca0(v1, 0, ((struct s_140a83ca0_2 *)(local_1e8)), 0.0);
        if (!v32) {
            v43 = v29 * 304;
            do {
                if (*(uint16_u *)(v9 + 288) == 1 && (*(uint8_t *)(v9 + 221) & 1) == 0) {
                    sub_1413ee8b0(v1, local_1e8, ((struct s_1413ee8b0_2 *)(v9)));
                }
                v9 = v9 + 304;
                v43 = v43 - 304;
            } while (v43 != 0);
        }
        v44 = ~(uint128_t)(uint32_t)-(int32_t)(v42 < 0.05f) & (uint128_t)as_u32(v42);
        sub_140696470(v1, 0, v44, v35->f0xe4_32);
        v1->f0xa8_f32 = f32_max_x86(v1->f0xa8_f32 - f32_max_x86(v3 - as_f32((uint32_t)v44), 0.0f), 0.0f);
        v45 = (struct s_142e7d870_39 *)v1->f0x18_64;
        if (v45->f0x40_8 == 0) {
            v46 = *(uint128_t *)local_c8;
            v47 = v_fsub32x4(v46, *(uint128_u *)v45);
            *(uint128_t *)local_1e8 = v46;
            sub_14507d5e0(v45, 0, local_1e8);
            *(uint128_t *)local_1e8 = v_fadd32x4(v47, *(uint128_u *)(((char *)((void *)v45)) + 16));
            sub_14507d5e0(v45, 1, local_1e8);
        }
        v48 = (void *)a5;
        sub_14517f390(v1);
        sub_1402b3f60(v1, 1);
        sub_1402b24e0(v1, v40->f0x8_32);
        v49 = v1->f0xa0_f32;
        if (!f32_lessgreater(v49, 0.0f) && !f32_unordered(v49, 0.0f) && v1->f0x238_64 != 0) {
            v1->f0x2a2_8 = v1->f0x2a2_8 | 8;
        }
        *(float_u *)(v7 - 16) = v3;
        sub_142e7e0a0(((struct s_14013ffb0_0 *)(v40)), v35, v1, v4, __unset(stack_28));
        v50 = *(uint128_t *)v48;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, 0)) & 7) != 0) {
            local_f8 = v50;
            sub_1408002a0(v35, &local_f8, 0x100003f800000);
            *(uint128_t *)local_e8 = *(uint128_t *)v48;
            sub_1408002a0(v1, local_e8, 0x1000000000000);
        }
    }
    return (uint64_t)v1;
}

void sub_142e7e0a0(struct s_142e7e0a0_0 *a1, struct s_142e7e0a0_1 *a2, struct s_142e7e0a0_2 *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    struct s_142e7e0a0_32 *v3;
    uint64_t v4, v5, v6, v7;
    uint64_t local_70;

    v1 = a1->f0x74_32;
    if (v1 == 0) {
        return;
    }
    v2 = a5;
    v3 = ((struct s_140eac580_39 *)(((char *)((void *)a1)) + 128));
    v4 = (uint64_t)v1 << 6;
    for (;;) {
        v5 = v3->f0x28_64;
        local_70 = v5;
        v6 = ((uint64_t)(sub_1421be4e0(v3->f0x30_32)));
        if (v6 == *(uint64_u *)(a2->f0xb0_64 + 72)) {
            if ((uint8_t)(v5 >> 48) == 2) {
                ((float (*)(FD_ANYARGS))sub_14476d8f0)(&local_70, a4, v2,   &v7);
                if ((uint16_t)v7 == 1) {
                    sub_142e7d100(v3, *(uint64_u *)(a3->f0xb0_64 + 72));
                }
                v3->f0x28_64 = local_70;
            } else if ((uint8_t)(v5 >> 48) == 3) {
                if (sub_14158bcf0(a3->f0x44_32, ((void *)(a3->f0x48_64)), ((uint32_t)v5 | ((uint64_t)!((v5 >> 56) & 1) << 32)) + 0x100000000) != 0) {
                    sub_142e7d100(v3, *(uint64_u *)(a3->f0xb0_64 + 72));
                }
            }
        }
        if (v4 == 64) break;
        v3 = ((struct s_140eac580_39 *)(((char *)((void *)v3)) + 64));
        v4 = v4 - 64;
    }
    return;
}

void sub_142e7e1e0(void)
{
    struct s_142e7e1e0_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v11, v13, v18, v23, v26, v29, v30, v31, v33, v34, v35, v36, v37,
        v38, v41, v46, v48, v51, v53;
    uint64_t v3, v8, v15, v20, v22, v27, v43, v47, v52;
    void *v4, *v14, *v16, *v17, *v19, *v28, *v32, *v42, *v44;
    struct s_142e7e1e0_33 *v12;
    struct s_142e7e1e0_36 *v21;
    struct s_142e7e1e0_34 *v24;
    struct s_142e7e1e0_35 *v25;
    struct s_144f373c0_0 *v39;
    struct s_142e7e1e0_37 *v40;
    struct s_142e7e1e0_38 *v45;
    struct s_142e7e1e0_39 *v49;
    struct s_144f373c0_0 *v50;
    struct s_142e7e1e0_40 *v54;
    uint8_t local_88[12];
    uint8_t local_78[8];
    uint8_t local_68[40];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed05a8)));
    v1 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_1499ab030));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) goto L_b14;
            v3 = v6;
        }
    }
    v7 = v1->f0x8_32;
    v8 = v1->f0x0_64 + 16;
    while ((uint32_t)v3 != v2) {
        prefetch_nta(v8 + v7 * (uint32_t)v3);
        v9 = v3 + 1;
        v10 = v2 > v9 ? v2 : v9;
        for (;;) {
            if (v10 - 1 == (uint32_t)v3) {
                v3 = v10;
                break;
            }
            v11 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v11;
                break;
            }
            v3 = v11;
        }
    }
L_b14:
    prefetch_nta(*(uint64_u *)*(uint64_u *)&g_14ab6c900);
    v12 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
    v13 = v12->f0x0_32;
    v14 = (void *)v12->f0x8_64;
    if (v13 == 0) {
        v15 = 0;
    } else {
        v16 = v14;
        v15 = 0;
        for (;;) {
            if ((~*(uint32_u *)v16 & 0x3fffff) != 0) break;
            v15 = v15 + 1;
            if (v13 == v15) goto L_b20;
            v16 = ((char *)(v16)) + 24;
        }
    }
    if ((uint32_t)v15 != v13) {
        for (;;) {
            v17 = ((char *)(v14)) + (uint64_t)(uint32_t)v15 * 24;
            v18 = *(uint32_u *)(((char *)(v17)) + 12);
            if (v18 != 0) {
                v19 = *(ptr_u *)(((char *)(v17)) + 16);
                v20 = 0;
                do {
                    v21 = ((struct s_1401648f0_32 *)(*(ptr_u *)(((char *)(v19)) + (v20 << 3))));
                    if (v21 == NULL) goto continue_142e7e35e;
                    v22 = v21->f0x110_64;
                    if (v22 != 0) {
                        prefetch_nta(v22);
                    }
                continue_142e7e35e:
                    v20 = v20 + 1;
                } while (v18 != v20);
            }
            for (;;) {
                v23 = (uint32_t)v15 + 1;
                if (v23 >= v13) {
                    if (v23 == v13) goto L_b20;
                    v15 = v23;
                } else {
                    if ((~*(uint32_u *)(((char *)(v14)) + (uint64_t)v23 * 24) & 0x3fffff) != 0) break;
                    v15 = v23;
                }
            }
            v15 = v23;
        }
    }
L_b20:
    v24 = ((struct s_140384c90_32 *)(*(ptr_u *)&g_1492d7da8));
    sub_145520130(v24->f0x1c_32, ((void *)(v24->f0x20_64)));
    *(uint64_u *)local_78 = 2;
    sub_141fe3fd0(((struct s_140001550_33 *)(local_78)));
    v25 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab030));
    v26 = v25->f0xc_32;
    if (v26 == 0) {
        v27 = 0;
    } else {
        v28 = (void *)v25->f0x28_64;
        v29 = v25->f0x30_32;
        v27 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v28)) + ((uint64_t)((uint32_t)v27 & 0x1ffff) << 2)) & v29) == 0) break;
            v30 = (uint32_t)v27 + 1;
            if (v26 == v30) goto L_b45;
            v27 = v30;
        }
    }
    while ((uint32_t)v27 != v26) {
        v31 = v25->f0x8_32;
        v32 = (void *)v25->f0x0_64;
        v33 = *(uint32_u *)&local_78[4];
        *(ptr_u *)local_88 = local_68;
        *(uint32_u *)&local_88[8] = v33;
        sub_144f373c0(((struct s_142e7cb80_0 *)(((char *)(v32)) + v31 * (uint32_t)v27 + 16)), ((struct s_14001b020_1 *)(local_88)));
        v34 = v25->f0xc_32;
        v35 = v27 + 1;
        v36 = v34 > v35 ? v34 : v35;
        for (;;) {
            if (v36 - 1 == (uint32_t)v27) {
                v27 = v36;
                break;
            }
            v37 = (uint32_t)v27 + 1;
            if ((~*(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v37 & 0x1ffff) << 2)) & v25->f0x30_32) == 0) {
                v27 = v37;
                break;
            }
            v27 = v37;
        }
    }
L_b45:
    v38 = *(uint32_u *)&local_78[4];
    v39 = ((struct s_142e7cb80_0 *)(*(ptr_u *)*(uint64_u *)&g_14ab6c900));
    *(ptr_u *)local_88 = local_68;
    *(uint32_u *)&local_88[8] = v38;
    sub_144f373c0(v39, ((struct s_14001b020_1 *)(local_88)));
    v40 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
    v41 = v40->f0x0_32;
    v42 = (void *)v40->f0x8_64;
    if (v41 == 0) {
        v43 = 0;
    } else {
        v44 = v42;
        v43 = 0;
        while ((~*(uint32_u *)v44 & 0x3fffff) == 0) {
            v43 = v43 + 1;
            if (v41 == v43) goto L_b67;
            v44 = ((char *)(v44)) + 24;
        }
    }
    if ((uint32_t)v43 != v41) {
        v45 = ((struct s_14004cb50_0 *)(((char *)(v42)) + (uint64_t)(uint32_t)v43 * 24));
        do {
            v46 = v45->f0xc_32;
            if (v46 != 0) {
                v47 = 0;
                v48 = v46;
                do {
                    v49 = ((struct s_142e7e1e0_39 *)(*(ptr_u *)(v45->f0x10_64 + (v47 << 3))));
                    if (v49 == NULL) goto continue_b57;
                    v50 = (struct s_144f373c0_0 *)v49->f0x110_64;
                    if (v50 != NULL) {
                        v51 = *(uint32_u *)&local_78[4];
                        *(ptr_u *)local_88 = local_68;
                        *(uint32_u *)&local_88[8] = v51;
                        sub_144f373c0(v50, ((struct s_14001b020_1 *)(local_88)));
                        v48 = v45->f0xc_32;
                    }
                continue_b57:
                    v47 = v47 + 1;
                } while (v47 < v48);
            }
            if ((uint32_t)v43 == v41) {
                v52 = v41;
                v53 = v41;
                goto continue_b66;
            }
            v53 = (uint32_t)v43 + 1;
            for (;;) {
                if (v53 >= v41) {
                    if (v53 == v41) break;
                } else {
                    v52 = v53;
                    if ((~*(uint32_u *)(((char *)(v42)) + v52 * 24) & 0x3fffff) != 0) goto continue_b66;
                }
                v53 = v53 + 1;
            }
            v52 = v41;
            v53 = v41;
        continue_b66:
            v45 = ((struct s_14004cb50_0 *)(((char *)(v42)) + v52 * 24));
            v43 = v53;
        } while ((uint64_t)v45 != (uint64_t)v40->f0x0_32 * 24 + v40->f0x8_64);
    }
L_b67:
    v54 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149e44ec8));
    sub_1454a6ee0(v54->f0x4_32, ((void *)(v54->f0x8_64)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed05a8)));
    return;
}

void sub_142e7e550(struct s_142e7d3f0_0 *a1)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_142e7d3f0(a1); return;
        }
    }
    return;
}
