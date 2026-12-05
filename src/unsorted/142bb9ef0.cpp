#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb9ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007d30.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140013790.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140030e90.h"
#include "unsorted/140034cb0.h"
#include "unsorted/140068c00.h"
#include "unsorted/140072420.h"
#include "unsorted/140095400.h"
#include "unsorted/140096210.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1400ff250.h"
#include "unsorted/1401139d0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140117740.h"
#include "unsorted/140117760.h"
#include "unsorted/14012d480.h"
#include "unsorted/14013f690.h"
#include "unsorted/14014b530.h"
#include "unsorted/14014bac0.h"
#include "unsorted/14019a000.h"
#include "unsorted/14020a340.h"
#include "unsorted/140260530.h"
#include "unsorted/14030c090.h"
#include "unsorted/140343d20.h"
#include "unsorted/1403e0520.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140643e70.h"
#include "unsorted/140672310.h"
#include "unsorted/140692440.h"
#include "unsorted/140695b10.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1407d8de0.h"
#include "unsorted/1407dad90.h"
#include "unsorted/140867100.h"
#include "unsorted/140976e40.h"
#include "unsorted/140a2c3a0.h"
#include "unsorted/140a77870.h"
#include "unsorted/140a79920.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140b58c40.h"
#include "unsorted/140c02730.h"
#include "unsorted/140cea900.h"
#include "unsorted/140d5c350.h"
#include "unsorted/140d5c590.h"
#include "unsorted/14139bd80.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/14172d510.h"
#include "unsorted/141c02f00.h"
#include "unsorted/141fcb1c0.h"
#include "unsorted/141fcb220.h"
#include "unsorted/142a5f4f0.h"
#include "unsorted/142b98300.h"
#include "unsorted/142ba5f20.h"
#include "unsorted/143ef7c10.h"
#include "unsorted/144289c40.h"
#include "unsorted/14428a200.h"
#include "unsorted/14428a770.h"
#include "unsorted/14428ba90.h"
#include "unsorted/1447b6140.h"
#include "unsorted/144802420.h"
#include "unsorted/144804040.h"
#include "unsorted/144804610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc3c00.h"
#include "unsorted/144fc3ce0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"
#include "unsorted/1451fb610.h"
#include "unsorted/1453fb510.h"
#include "unsorted/14556cf70.h"

void sub_142bb9ef0(struct s_142bb9ef0_0 *a1, uint64_t a2, struct s_142bbdf00_0 *a3)
{
    void *v1, *v31, *v33;
    uint64_t v2, v3, v4, v5, v9, v10, v12, v14, v19, v20, v24, v26, v27, v28, v29, v30;
    bool v6, v22, v35;
    uint32_t v7, v8, v18, v21, v23, v32;
    struct s_142bb9ef0_32 *v11, *v17, *v25;
    uint8_t v13, v15, v16;
    struct class_14633b810 *v34;
    struct s_1403e0bc0_0 *v36;
    uint8_t local_b5[5];
    uint64_t local_b0;
    uint8_t local_a8[17];
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_60;
    uint8_t local_58[16];

    local_b0 = a2;
    *(uint8_t *)local_b5 = 0;
    *(uint128_t *)local_a8 = 0;
    *(uint128_t *)local_78 = 0;
    *(uint128_t *)local_88 = 0;
    *(uint128_t *)local_58 = 0;
    v1 = (void *)sub_142bbdf00(a3, ((struct s_140003fc0_0 *)(local_a8)), ((struct s_140003fc0_0 *)(local_78)), ((uint64_t)(local_88)), ((uint64_t)(local_58)), a1->f0x10_64, ((uint64_t)(local_b5)));
    v2 = *(uint64_u *)&local_58[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(uint64_u *)&local_88[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(uint64_u *)&local_78[8];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&local_a8[8];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = v1 == NULL;
    if (!v6 && *(uint8_t *)local_b5 == 0) {
        VCALL(v1, 0)(v1, 1); return;
    }
    if (v6) {
        return;
    }
    v7 = a1->f0x18_32;
    if (((a2 == 0) | (v7 == 0)) == 0) {
        v8 = v7 - 1;
        v9 = a1->f0x20_64;
        *(uint32_u *)&local_b5[1] = v8;
        v10 = v8 & (uint32_t)a2;
        v11 = (struct s_142bb9ef0_32 *)(v9 + (v10 << 4));
        v12 = v11->f0x0_64;
        v13 = v12 != 0;
        v14 = (__clobbered_r10 & 0xffffffffffffff00) | v13;
        v15 = v14;
        v16 = (v12 != a2) & v13;
        if (v16 != 1) {
            v17 = v11;
        } else {
            v18 = *(uint32_u *)&local_b5[1];
            v19 = v10;
            do {
                v19 = (uint32_t)(((v19 << 4) + (v9 + 16) - v9) >> 4) & v18;
                v17 = (struct s_142bb9ef0_32 *)(v9 + (v19 << 4));
                v20 = v17->f0x0_64;
                v15 = v20 != 0;
            } while (v20 != 0 && v20 != a2);
        }
        if (v15 != 0) {
            v21 = ((uint64_t)v17 - v9) >> 4;
            for (;;) {
                v22 = v7 == v21;
                if (v22) break;
                if (*(uint64_u *)(v9 + ((uint64_t)v21 << 4)) == 0) goto continue_142bba099;
                if (v22) break;
                if (v16 != 0) {
                    v23 = *(uint32_u *)&local_b5[1];
                    do {
                        v10 = (uint32_t)(((v10 << 4) + (v9 + 16) - v9) >> 4) & v23;
                        v11 = (struct s_142bb9ef0_32 *)(v9 + (v10 << 4));
                        v24 = v11->f0x0_64;
                        v14 = (v14 & 0xffffffffffffff00) | (uint8_t)(v24 != 0);
                    } while (v24 != 0 && v24 != a2);
                }
                if ((uint8_t)v14 != 0) {
                    v25 = (struct s_142bb9ef0_32 *)(v9 + ((uint64_t)((uint32_t)(((uint64_t)v11 - v9 + 16) >> 4) & *(uint32_u *)&local_b5[1]) << 4));
                    v26 = v25->f0x0_64;
                    v27 = v7;
                    while (v26 != 0) {
                        v28 = (uint32_t)v27;
                        v29 = ((uint64_t)((uint32_t)(v27 - 1) & (uint32_t)v26) << 4) + v9;
                        if ((uint32_t)(((((uint64_t)v11 < v29 ? v28 : 0) << 4) + (uint64_t)v11 - v29) >> 4) >= (uint32_t)(((((uint64_t)v25 >= v29 ? 0 : v28) << 4) + (uint64_t)v25 - v29) >> 4)) goto continue_b33;
                        v11->f0x0_64 = v26;
                        v30 = v25->f0x8_64;
                        v31 = (void *)v11->f0x8_64;
                        v11->f0x8_64 = v30;
                        v25->f0x8_64 = 0;
                        if (v31 == NULL) {
                            v11 = v25;
                        } else {
                            VCALL(v31, 2)(v31, v30, v26, v29);
                            v11 = v25;
                        }
                    continue_b33:
                        v9 = a1->f0x20_64;
                        v32 = a1->f0x18_32;
                        v25 = (struct s_142bb9ef0_32 *)(v9 + ((uint64_t)((uint32_t)(((uint64_t)v25 - v9 + 16) >> 4) & (v32 - 1)) << 4));
                        v26 = v25->f0x0_64;
                        v27 = v32;
                    }
                    v11->f0x0_64 = 0;
                    v33 = (void *)v11->f0x8_64;
                    if (v33 != NULL) {
                        VCALL(v33, 2)(v33, v9, v26);
                    }
                    a1->f0x1c_32 = a1->f0x1c_32 - 1;
                    a2 = local_b0;
                }
                sub_1403e0bc0(((struct class_14633bd40 *)(a1->f0x8_64)), a2, 0);
                break;
            continue_142bba099:
                v21 = v21 + 1;
            }
        }
    }
    v34 = (struct class_14633b810 *)sub_144f97130(32);
    v35 = v34 == NULL;
    if (!v35) {
        local_60 = (uint64_t)v1;
        ((struct class_14633b810 *)(v34))->ctor(&local_60, 2);
        v34->vt->vf1(v34);
        v1 = NULL;
    }
    sub_1407d92c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400155c0_1 *)(local_a8)), &local_b0);
    if (*(uint8_t *)&local_a8[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_a8 + ((uint64_t)*(uint32_u *)&local_a8[12] << 4) + 8) = v34;
        if (!v35) {
            v34->vt->vf1(v34);
        }
    }
    *(uint8_t *)&local_a8[9] = *(uint8_t *)&local_a8[9] & 0xfc;
    *(uint64_u *)local_a8 = 0xffffffff;
    *(uint8_t *)&local_a8[8] = 255;
    v36 = (struct s_1403e0bc0_0 *)a1->f0x8_64;
    local_90 = (uint64_t)v34;
    if (v35) {
        sub_1407dad90(v36, ((struct s_140692f90_38 *)(*(uint64_u *)16)), &local_b0, ((struct s_1407a03d0_1 *)(local_a8)), 1, 0, ((uint64_t)(&local_90)), 0, 0x3fffff, 0);
    } else {
        v34->vt->vf1(v34);
        sub_1407dad90(v36, ((struct s_140692f90_38 *)(v34->f0x10_64)), &local_b0, ((struct s_1407a03d0_1 *)(local_a8)), 1, 0, ((uint64_t)(&local_90)), 0, 0x3fffff, 0);
        v34->vt->vf2(v34);
    }
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    return;
}

void sub_142bba340(void *a1)
{
    struct s_142bba340_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_142bba340_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bba340_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    sub_142bb9ef0(((struct s_142bb9ef0_0 *)(v3 + 8)), v1->f0x8_64, ((struct s_142bbdf00_0 *)(v1->f0x10_64)));
    return;
}

void sub_142bba3d0(struct s_142bbde30_0 *a1, uint64_t a2, uint16_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_142bba3d0_32 *v1;
    uint32_t v2, v3, v5;
    struct s_142bba3d0_33 *v4;
    struct s_142bba3d0_34 *v6;
    struct s_144802db0_0 *v7;
    uint8_t local_6c[4];
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];

    sub_142bbde30(a1, ((struct s_142bbde30_1 *)(local_50)), a2);
    sub_142bbde30(a1, ((struct s_142bbde30_1 *)(local_60)), a4);
    v1 = ((struct s_142ba5f20_32 *)(*(ptr_u *)local_50));
    if (v1 != NULL && (uint64_t)v1 == *(uint64_u *)local_60) {
        v2 = a7;
        v3 = a6;
        v4 = ((struct s_1400ff250_0 *)(*(ptr_u *)&local_60[8]));
        v5 = a5;
        v6 = ((struct s_1400ff250_0 *)(*(ptr_u *)&local_50[8]));
        *(uint64_u *)&local_40[8] = 0x7cf0bdc27e967699;
        *(uint32_u *)local_40 = v3;
        *(uint32_u *)&local_40[4] = v2;
        v7 = (struct s_144802db0_0 *)v1->f0x128_64;
        sub_140019da0(v4->f0xb8_32, &local_64);
        sub_140019da0(v6->f0xb8_32, &local_68);
        sub_1448039a0(v7, local_6c, local_68, a3, local_64, v5, ((uint64_t)(local_40)));
    }
    return;
}

void sub_142bba4c0(void *a1)
{
    struct s_142bba4c0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bba4c0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bba4c0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bba4c0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bba4c0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bba4c0_33 *)local_8;
        }
    }
    sub_142bba3d0(((struct s_142bbc5e0_0 *)(v3->f0x10_64)), v1->f0x8_64, (uint16_t)v1->f0x10_32, v1->f0x18_64, v1->f0x20_32, v1->f0x28_32, v1->f0x30_32);
    return;
}

void sub_142bba570(struct s_142bbdd60_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_142bba570_32 *v1;
    uint32_t v2, v3;
    struct s_142bba570_33 *v4;
    void *v5;
    struct s_142bba570_34 *v6;
    struct s_144804610_0 *v7;
    struct s_142bba570_35 *v8;
    uint8_t local_84[4];
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_40[16];

    sub_142bbde30(a1, ((struct s_142bbde30_1 *)(local_68)), a2);
    sub_142bbdd60(a1, ((struct s_140007b80_0 *)(local_78)), a4);
    v1 = ((struct s_142bba570_32 *)(*(ptr_u *)local_68));
    if (v1 != NULL && (uint64_t)v1 == *(uint64_u *)local_78) {
        v2 = a7;
        v3 = a6;
        v4 = ((struct s_1400ff250_0 *)(*(ptr_u *)&local_68[8]));
        v5 = (void *)a5;
        v6 = ((struct s_142bba570_34 *)(*(ptr_u *)&local_78[8]));
        *(uint64_u *)&local_40[8] = 0x7cf0bdc27e967699;
        *(uint32_u *)local_40 = v3;
        *(uint32_u *)&local_40[4] = v2;
        v7 = (struct s_144804610_0 *)v1->f0x128_64;
        sub_140019da0(v4->f0xb8_32, &local_7c);
        local_58 = *(uint128_t *)v5;
        v8 = (struct s_142bba570_35 *)v6->f0x8_64;
        sub_14428adb0(((void *)(v8->f0x118_64)), ((void *)(*(uint64_u *)(v8->f0x2f8_64 + 8))), v6->f0x10_32, &local_80);
        sub_144804610(v7, ((uint64_t)(local_84)), local_80, &local_58, local_7c, a3, ((uint64_t)(local_40)));
    }
    return;
}

void sub_142bba690(void *a1)
{
    struct s_142bba690_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bba690_33 *v3;
    uint32_t v6, v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_142bba690_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bba690_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bba690_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bba690_33 *)local_20;
        }
    }
    v6 = v1->f0x38_32;
    v7 = v1->f0x30_32;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 32);
    sub_142bba570(((struct s_142bbc5e0_0 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32, v1->f0x18_64, ((uint64_t)(&local_18)), v7, v6);
    return;
}

void sub_142bba750(struct s_142bbdd60_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_142bba750_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_142bba750_33 *v5;
    struct s_142bba750_34 *v6;
    struct s_144804040_0 *v7;
    struct s_142bba750_35 *v8;
    struct s_142bba750_37 *v9;
    uint8_t local_94[4];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[16];

    sub_142bbdd60(a1, ((struct s_140007b80_0 *)(local_78)), a2);
    sub_142bbdd60(a1, ((struct s_140007b80_0 *)(local_88)), a4);
    v1 = ((struct s_142bba750_32 *)(*(ptr_u *)local_78));
    if (v1 != NULL && (uint64_t)v1 == *(uint64_u *)local_88) {
        v2 = a7;
        v3 = a6;
        v4 = (void *)a5;
        v5 = ((struct s_142bba750_33 *)(*(ptr_u *)&local_88[8]));
        v6 = ((struct s_142bba750_34 *)(*(ptr_u *)&local_78[8]));
        *(uint64_u *)&local_40[8] = 0x7cf0bdc27e967699;
        *(uint32_u *)local_40 = v3;
        *(uint32_u *)&local_40[4] = v2;
        v7 = (struct s_144804040_0 *)v1->f0x128_64;
        local_58 = *(uint128_t *)v4;
        v8 = (struct s_142bba750_35 *)v5->f0x8_64;
        sub_14428adb0(((void *)(v8->f0x118_64)), ((void *)(*(uint64_u *)(v8->f0x2f8_64 + 8))), v5->f0x10_32, &local_8c);
        local_68 = *(uint128_t *)a3;
        v9 = (struct s_142bba750_37 *)v6->f0x8_64;
        sub_14428adb0(((void *)(v9->f0x118_64)), ((void *)(*(uint64_u *)(v9->f0x2f8_64 + 8))), v6->f0x10_32, &local_90);
        sub_144804040(v7, ((uint64_t)(local_94)), local_90, &local_68, local_8c, ((uint64_t)(&local_58)), ((uint64_t)(local_40)));
    }
    return;
}

void sub_142bba890(void *a1)
{
    struct s_142bba890_32 *v1;
    uint64_t v2, v4, v5, v8;
    struct s_142bba890_33 *v3;
    uint32_t v6, v7;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((struct s_142bba890_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bba890_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bba890_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bba890_33 *)local_30;
        }
    }
    v6 = v1->f0x40_32;
    v7 = v1->f0x38_32;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 40);
    v8 = v1->f0x20_64;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_142bba750(((struct s_142bbc5e0_0 *)(v3->f0x10_64)), v1->f0x8_64, &local_28, v8, ((uint64_t)(&local_18)), v7, v6);
    return;
}

void sub_142bba950(struct s_142bbdd10_0 *a1)
{
    sub_142bbdd10(a1); return;
}

void sub_142bba960(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_142bba960_32 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140a77870_33 *)(*(ptr_u *)*(uint64_u *)a1));
    local_8 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_142bba960_32 *)local_8;
        }
    }
    sub_142bba950(((struct class_14633bd40 *)(v2->f0x10_64)));
    return;
}

int8_t sub_142bba9e0(uint32_t a1, void *a2, uint64_t a3)
{
    return sub_142bbdce0(a1, a2, a3);
}

void sub_142bba9f0(struct s_142bba9f0_0 *a1)
{
    struct s_142bba9f0_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_142bba9f0_33 *v3;
    struct s_142bba9f0_34 *v6;
    uint64_t local_10;

    v1 = (struct s_142bba9f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bba9f0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142bba9f0_33 *)local_10;
            v1 = (struct s_142bba9f0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_142bba9f0_34 *)v3->f0x10_64;
    v7 = sub_142bba9e0(v6->f0x64_32, ((void *)(v6->f0x68_64)), v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return;
}

void sub_142bbaa90(struct s_142bbaa90_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1;
    struct s_142bbaa90_32 *v2;
    uint8_t local_60[28];
    uint64_t local_40;

    v1 = *(uint128_t *)a3;
    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_60)), 16);
    *(uint64_u *)&local_60[8] = a2;
    *(uint64_u *)&local_60[16] = v1;
    *(uint32_u *)&local_60[24] = (uint32_t)(v1 >> 64);
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_60)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 32, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v2 = (struct s_142bbaa90_32 *)local_40;
    if (v2 != NULL) {
        *(uint128_u *)&v2->f0x14_64 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
        v2->f0x4_32 = *(uint32_u *)local_60;
        v2->f0xc_64 = *(uint64_u *)&local_60[8];
        v2->f0x14_64 = *(uint64_u *)&local_60[16];
        v2->f0x1c_32 = *(uint32_u *)&local_60[24];
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbab50(void *a1)
{
    struct s_142bbab50_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142bbab50_33 *v3;
    struct s_142bbaa90_0 *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_142bbab50_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbab50_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbab50_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbab50_33 *)local_20;
        }
    }
    v6 = v1->f0x8_64;
    v7 = (struct s_142bbaa90_0 *)v3->f0x10_64;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_142bbaa90(v7, v6, &local_18);
    return;
}

void sub_142bbabe0(struct s_142bbabe0_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1;
    struct s_142bbabe0_32 *v2;
    uint8_t local_60[28];
    uint64_t local_40;

    v1 = *(uint128_t *)a3;
    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_60)), 17);
    *(uint64_u *)&local_60[8] = a2;
    *(uint64_u *)&local_60[16] = v1;
    *(uint32_u *)&local_60[24] = (uint32_t)(v1 >> 64);
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_60)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 32, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v2 = (struct s_142bbabe0_32 *)local_40;
    if (v2 != NULL) {
        *(uint128_u *)&v2->f0x14_64 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
        v2->f0x4_32 = *(uint32_u *)local_60;
        v2->f0xc_64 = *(uint64_u *)&local_60[8];
        v2->f0x14_64 = *(uint64_u *)&local_60[16];
        v2->f0x1c_32 = *(uint32_u *)&local_60[24];
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbaca0(void *a1)
{
    struct s_142bbaca0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142bbaca0_33 *v3;
    struct s_142bbabe0_0 *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_142bbaca0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbaca0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbaca0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbaca0_33 *)local_20;
        }
    }
    v6 = v1->f0x8_64;
    v7 = (struct s_142bbabe0_0 *)v3->f0x10_64;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_142bbabe0(v7, v6, &local_18);
    return;
}

void sub_142bbad30(struct s_142bbad30_0 *a1, uint64_t a2, float a3, float a4)
{
    struct s_142bbad30_32 *v1;
    void *v2;
    uint8_t local_68[24];
    uint64_t local_50;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_68)), 6);
    *(uint64_u *)&local_68[8] = a2;
    *(float_u *)&local_68[16] = a3;
    *(float_u *)&local_68[20] = a4;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_68)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_50)), a1->f0xd4_32, 24, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbad30_32 *)local_50;
    if (v1 != NULL) {
        v1->f0x14_64 = 0;
        v2 = ((char *)((void *)v1)) + 4;
        *(uint128_u *)v2 = 0;
        *(uint128_u *)v2 = *(uint128_u *)local_68;
        v1->f0x14_64 = *(uint64_u *)&local_68[16];
    }
    sub_140117740(((struct s_140117740_0 *)(&local_50)));
    return;
}

void sub_142bbae00(void *a1)
{
    struct s_142bbae00_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbae00_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbae00_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbae00_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbae00_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbae00_33 *)local_8;
        }
    }
    sub_142bbad30(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32, v1->f0x18_32);
    return;
}

uint64_t sub_142bbae90(void *a1)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(uint64_u *)*(uint64_u *)a1;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    return local_8;
}

void sub_142bbaef0(struct s_142bbaef0_0 *a1, float a2)
{
    struct s_142bbaef0_32 *v1;
    uint8_t local_48[8];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_48)), 7);
    *(float_u *)&local_48[4] = a2;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_48)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 8, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbaef0_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_64 = 0;
        v1->f0x4_64 = *(uint64_u *)local_48;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbaf80(void *a1)
{
    struct s_142bbaf80_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbaf80_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbaf80_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbaf80_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbaf80_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbaf80_33 *)local_8;
        }
    }
    sub_142bbaef0(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32);
    return;
}

void sub_142bbb000(struct s_142bbb000_0 *a1, uint128_t a2)
{
    struct s_142bbb000_32 *v1;
    uint8_t local_44[4];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_44)), 8);
    *(uint8_t *)&local_44[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_44)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 4, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbb000_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_32 = *(uint32_u *)local_44;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbb0c0(void *a1)
{
    struct s_142bbb0c0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbb0c0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbb0c0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbb0c0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbb0c0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbb0c0_33 *)local_8;
        }
    }
    sub_142bbb000(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32);
    return;
}

void sub_142bbb140(struct s_142bbb140_0 *a1, uint128_t a2)
{
    struct s_142bbb140_32 *v1;
    uint8_t local_44[4];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_44)), 9);
    *(uint8_t *)&local_44[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_44)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 4, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbb140_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_32 = *(uint32_u *)local_44;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbb200(void *a1)
{
    struct s_142bbb200_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbb200_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbb200_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbb200_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbb200_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbb200_33 *)local_8;
        }
    }
    sub_142bbb140(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32);
    return;
}

void sub_142bbb280(struct s_142bbb280_0 *a1, uint128_t a2)
{
    struct s_142bbb280_32 *v1;
    uint8_t local_44[4];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_44)), 10);
    *(uint8_t *)&local_44[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_44)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 4, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbb280_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_32 = *(uint32_u *)local_44;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbb340(void *a1)
{
    struct s_142bbb340_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbb340_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbb340_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbb340_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbb340_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbb340_33 *)local_8;
        }
    }
    sub_142bbb280(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32);
    return;
}

void sub_142bbb3c0(struct s_142bbb3c0_0 *a1, uint128_t a2)
{
    struct s_142bbb3c0_32 *v1;
    uint8_t local_44[4];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_44)), 11);
    *(uint8_t *)&local_44[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_44)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 4, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbb3c0_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_32 = *(uint32_u *)local_44;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbb480(void *a1)
{
    struct s_142bbb480_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbb480_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbb480_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbb480_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbb480_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbb480_33 *)local_8;
        }
    }
    sub_142bbb3c0(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32);
    return;
}

void sub_142bbb500(struct s_142bbb500_0 *a1, uint64_t a2, uint128_t a3)
{
    void *v1, *v2;
    uint8_t local_50[16];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_50)), 1);
    *(uint8_t *)&local_50[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a3)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_50)));
    *(uint64_u *)&local_50[8] = a2;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_50)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 16, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (void *)local_40;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) + 4;
        *(uint128_u *)v2 = 0;
        *(uint128_u *)v2 = *(uint128_u *)local_50;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbb5e0(void *a1)
{
    struct s_142bbb5e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbb5e0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbb5e0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbb5e0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbb5e0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbb5e0_33 *)local_8;
        }
    }
    sub_142bbb500(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32);
    return;
}

void sub_142bbb670(struct s_142bbb670_0 *a1, uint64_t a2, struct s_142bbb670_2 *a3, struct s_142bbb670_3 *a4, uint64_t a5)
{
    void *v1, *v8, *v11, *v12, *v16, *v24, *v26, *v29, *v30, *v32, *v33, *v37, *v45, *v49, *v51, *v54,
        *v56, *v58, *v61, *v104, *v106;
    struct s_14014b540_0 *v2;
    struct class_1465c3740 *v3;
    uint128_t v4, v47, v68, v69, v70, v72, v73, v76, v77, v78;
    float v5, v65, v66, v67, v74, v75;
    uint32_t v6, v10, v14, v17, v18, v20, v27, v31, v35, v38, v39, v41, v52, v59, v63, v79, v81, v88,
        v94, v105;
    uint64_t v7, v9, v15, v19, v28, v36, v40, v50, v57, v60, v62, v80, v82, v83, v84, v86, v92, v93, v96,
        v97, v99, v100, v101, v102, v103;
    struct s_142bbb670_32 *v13;
    v256_t v21, v22, v23, v42, v43, v44;
    struct s_142bbb670_33 *v25;
    struct s_142bbb670_34 *v34;
    struct s_142bbb670_35 *v46;
    uint16_t v48, v55;
    struct s_142bbb670_36 *v53;
    struct s_142bbb670_38 *v64;
    struct s_142bbb670_37 *v71;
    struct s_142bbb670_39 *v85, *v91, *v98;
    uint8_t v87, v89, v90;
    bool v95, v108;
    struct class_14633b810 *v107;
    struct s_1403e0bc0_0 *v109;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[16];
    uint64_t local_110;
    uint8_t local_108[152];
    uint64_t local_70;

    *(uint64_u *)local_120 = a2;
    local_130 = a2;
    v1 = (void *)a1->f0x10_64;
    v2 = (struct s_14014b540_0 *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        return;
    }
    local_128 = (uint64_t)a1;
    v3 = (struct class_1465c3740 *)sub_144d9c160(192);
    if (v3 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v3))->ctor_14();
        v3->f0x10_64 = 0;
        v3->f0x18_16 = 0;
        v3->f0x1a_8 = 4;
        v3->f0x1b_64 = 0;
        v3->f0x20_64 = 0;
        v3->vt = ((struct class_1465c3740_vtbl *)((void *)&g_1465c3740));
        sub_14172d510(((struct s_140238170_38 *)(((char *)((void *)v3)) + 40)));
        *(v256_u *)&v3->f0x70_32 = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)v3)) + 144) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)v3)) + 152) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)v3)) + 160) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)v3)) + 168) = 0xff7fffffff7fffff;
    }
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 8);
    *(ptr_u *)&local_120[8] = a3;
    *(uint128_t *)(((char *)((void *)v3)) + 80) = v4;
    *(uint128_t *)(((char *)((void *)v3)) + 96) = *(uint128_t *)(((char *)((void *)a3)) + 24);
    v5 = a3->f0x50_f32;
    v3->f0x19_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v5), 255.0f, 0.5f)), 0, 32))));
    v3->f0x24_32 = v3->f0x24_32 | a3->f0x54_8;
    v3->f0x1c_64 = a3->f0x48_64;
    if (a4->f0x8_32 != 0) {
        *(ptr_u *)&local_108[144] = v2;
        v6 = 0;
        do {
            v7 = a4->f0x10_32 * v6;
            sub_144289c40(((struct s_140082b10_33 *)(local_108)));
            v8 = ((char *)((void *)a4)) + v7;
            *(uint64_u *)&local_108[32] = v_fmul32x4((uint128_t)*(uint64_u *)(((char *)(v8)) + 72), u128(0x459c4000459c4000, 0x459c4000459c4000));
            v9 = (uint64_t)a4 + 40 + v7;
            *(uint128_t *)local_108 = *(uint128_t *)v9;
            *(uint128_t *)&local_108[16] = *(uint128_t *)(v9 + 16);
            v10 = *(uint32_u *)(((char *)(v8)) + 80);
            *(uint32_u *)&local_108[40] = v10;
            if ((uint8_t)sub_14014b540(v2, v10) == 0) {
                v3->vt->vf0_deleting_dtor(v3, 1);
                return;
            }
            v11 = *(ptr_u *)(v9 + 56);
            *(uint8_t *)&local_108[116] = v11 != NULL;
            if (v11 != NULL) {
                *(uint128_t *)&local_108[48] = *(uint128_t *)(((char *)(v11)) + 8);
                *(uint128_t *)&local_108[64] = *(uint128_t *)(((char *)(v11)) + 24);
            }
            v12 = *(ptr_u *)(v9 + 48);
            *(uint8_t *)&local_108[117] = v12 != NULL;
            if (v12 != NULL) {
                *(uint128_t *)&local_108[80] = *(uint128_t *)(((char *)(v12)) + 8);
                *(uint128_t *)&local_108[96] = *(uint128_t *)(((char *)(v12)) + 24);
            }
            v13 = ((struct s_140014c20_0 *)(*(ptr_u *)(v9 + 64)));
            *(uint8_t *)&local_108[118] = v13 != NULL;
            if (v13 != NULL) {
                *(uint32_u *)&local_108[112] = v13->f0x8_32;
            }
            v14 = v3->f0x84_32;
            if (v14 != v3->f0x80_32) {
                v15 = v14;
                v16 = (void *)v3->f0x88_64;
            } else {
                v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                v16 = (void *)sub_144d9c140(16, (uint64_t)v17 << 7);
                v18 = v3->f0x84_32;
                if (v18 != 0) {
                    memcpy(v16, ((void *)(v3->f0x88_64)), (uint64_t)v18 << 7);
                }
                v19 = v3->f0x88_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                v3->f0x88_64 = (uint64_t)v16;
                v3->f0x80_32 = v17;
                v15 = v3->f0x84_32;
                v2 = ((struct class_146699e40 *)(*(ptr_u *)&local_108[144]));
            }
            v20 = v6 + 1;
            v3->f0x84_32 = v15 + 1;
            v21 = *(v256_u *)local_108;
            v22 = *(v256_u *)&local_108[32];
            v23 = *(v256_u *)&local_108[64];
            v24 = ((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 7);
            *(v256_u *)(((char *)(v24)) + 96) = *(v256_u *)&local_108[96];
            *(v256_u *)(((char *)(v24)) + 64) = v23;
            *(v256_u *)(((char *)(v24)) + 32) = v22;
            *(v256_u *)v24 = v21;
            v6 = v20;
        } while (v6 < a4->f0x8_32);
    }
    v25 = (struct s_142bbb670_33 *)a5;
    if (v25->f0x8_32 != 0) {
        v26 = ((char *)((void *)v25)) + 40;
        *(ptr_u *)&local_108[136] = v26;
        v27 = 0;
        do {
            v28 = v25->f0x10_32 * v27;
            sub_140096210(((struct s_140001830_35 *)(local_108)));
            v29 = ((char *)((void *)v25)) + v28;
            *(float_u *)&local_108[16] = 5000.0f * *(float_u *)(((char *)(v29)) + 56);
            v30 = ((char *)(v26)) + v28;
            *(uint128_t *)local_108 = *(uint128_t *)v30;
            v31 = *(uint32_u *)(((char *)(v29)) + 60);
            *(uint32_u *)&local_108[20] = v31;
            if ((uint8_t)sub_14014b540(v2, v31) == 0) {
                v3->vt->vf0_deleting_dtor(v3, 1);
                return;
            }
            v32 = *(ptr_u *)(((char *)(v30)) + 32);
            *(uint8_t *)&local_108[100] = v32 != NULL;
            if (v32 != NULL) {
                *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v32)) + 8);
                *(uint128_t *)&local_108[48] = *(uint128_t *)(((char *)(v32)) + 24);
            }
            v33 = *(ptr_u *)(((char *)(v30)) + 24);
            *(uint8_t *)&local_108[101] = v33 != NULL;
            if (v33 != NULL) {
                *(uint128_t *)&local_108[64] = *(uint128_t *)(((char *)(v33)) + 8);
                *(uint128_t *)&local_108[80] = *(uint128_t *)(((char *)(v33)) + 24);
            }
            v34 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v30)) + 40)));
            *(uint8_t *)&local_108[102] = v34 != NULL;
            if (v34 != NULL) {
                *(uint32_u *)&local_108[96] = v34->f0x8_32;
            }
            v35 = v3->f0x74_32;
            if (v35 != v3->f0x70_32) {
                v36 = v35;
                v37 = (void *)v3->f0x78_64;
            } else {
                v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                v37 = (void *)sub_144d9c140(16, (uint64_t)v38 * 112);
                v39 = v3->f0x74_32;
                if (v39 != 0) {
                    memcpy(v37, ((void *)(v3->f0x78_64)), (uint64_t)v39 * 112);
                }
                v40 = v3->f0x78_64;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                v3->f0x78_64 = (uint64_t)v37;
                v3->f0x70_32 = v38;
                v36 = v3->f0x74_32;
                v25 = (struct s_142bbb670_33 *)a5;
                v26 = *(ptr_u *)&local_108[136];
            }
            v41 = v27 + 1;
            v3->f0x74_32 = v36 + 1;
            v42 = *(v256_u *)local_108;
            v43 = *(v256_u *)&local_108[32];
            v44 = *(v256_u *)&local_108[64];
            v45 = ((char *)(v37)) + (uint64_t)(uint32_t)v36 * 112;
            *(v256_u *)(((char *)(v45)) + 80) = *(v256_u *)&local_108[80];
            *(v256_u *)(((char *)(v45)) + 64) = v44;
            *(v256_u *)(((char *)(v45)) + 32) = v43;
            *(v256_u *)v45 = v42;
            v27 = v41;
        } while (v27 < v25->f0x8_32);
    }
    v46 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_120[8]));
    v3->f0xb0_32 = v46->f0x28_32;
    v47 = *(uint128_t *)(((char *)((void *)v46)) + 56);
    *(uint128_t *)(((char *)((void *)v3)) + 144) = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)v3)) + 160) = v47;
    v48 = v3->f0x30_16;
    v49 = (void *)v3->f0x28_64;
    if (v48 != v3->f0x32_16) {
        v50 = v48;
        v51 = v49;
    } else {
        v52 = (uint32_t)v48 + 16;
        v51 = (void *)sub_144d9c140(16, v52 << 6);
        memcpy(v51, v49, (uint32_t)v48 << 6);
        if (v49 != NULL) {
            sub_144d9c130(((uint64_t)(v49)));
        }
        v3->f0x32_16 = v52;
        v3->f0x28_64 = (uint64_t)v51;
        v50 = v3->f0x30_16;
    }
    v53 = (struct s_142bbb670_36 *)local_128;
    v3->f0x30_16 = v50 + 1;
    v54 = ((char *)(v51)) + ((uint32_t)(uint16_t)v50 << 6);
    *(uint128_t *)v54 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v46)) + 8), *(uint128_u *)v54, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(v54)) + 16) = *(uint128_t *)(((char *)((void *)v46)) + 24);
    v55 = v3->f0x40_16;
    v56 = (void *)v3->f0x38_64;
    if (v55 != v3->f0x42_16) {
        v57 = v55;
        v58 = v56;
    } else {
        v59 = (uint64_t)v55 + 16;
        v58 = (void *)sub_144d9c140(16, v59 << 4);
        if (v55 != 0) {
            v53 = (struct s_142bbb670_36 *)local_128;
            v60 = 0;
            for (;;) {
                v61 = ((char *)(v58)) + v60;
                if (v61 != NULL) {
                    *(uint128_t *)v61 = *(uint128_t *)(((char *)(v56)) + v60);
                }
                v60 = v60 + 16;
                if ((uint32_t)v55 << 4 == v60) break;
            }
        }
        if (v56 != NULL) {
            sub_144d9c130(((uint64_t)(v56)));
        }
        v3->f0x42_16 = v59;
        v3->f0x38_64 = (uint64_t)v58;
        v57 = v3->f0x40_16;
    }
    v3->f0x40_16 = v57 + 1;
    v62 = ((uint32_t)(uint16_t)v57 << 4) + (uint64_t)v58;
    v63 = v3->f0xb0_32;
    if (v63 == 2) {
        v64 = ((struct s_1405ed3e0_43 *)(*(ptr_u *)&local_120[8]));
        *(uint32_u *)v62 = v64->f0x38_32;
        *(uint32_u *)(v62 + 12) = 0;
        *(uint32_u *)(((char *)(v54)) + 12) = v64->f0x38_32;
        v65 = v64->f0x38_f32;
        v66 = v64->f0x2c_f32;
        v67 = 2.5f / (v65 * v65 * v66);
        v68 = insert128(0x40200000, as_u32(v67), 0, 32);
        v69 = v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0);
    } else {
        if (v63 != 1) goto L_b51;
        v70 = v_fmul32x4(v47, v47);
        v71 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_120[8]));
        *(uint128_t *)v62 = v_shuffle32x4(v47, 6, 0, 1, 2, 4);
        v72 = v_shuffle32x4(v70, 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
        v75 = as_f32(rsqrtss(as_u32(v74)));
        v76 = (uint32_t)v70;
        *(uint32_u *)(((char *)(v54)) + 12) = (uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(v75 * v75 * v74, -0.5f, 0.5f), v75, v75) * v74);
        v77 = v71->f0x2c_32;
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v66 = as_f32((uint32_t)v78);
        v68 = insert128(0x40400000, as_u32(3.0f / (as_f32((uint32_t)v78) * (as_f32((uint32_t)v_shuffle32x4(v70, v70, 1, 1, 3, 3)) + as_f32((uint32_t)v_shuffle64x2(v70, v70, 1, 2))))), 0, 32);
        v69 = v_fdiv32x4(u128(0x4040000040400000, 0x4040000040400000), v_fmul32x4(v78, v_fadd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 1, 2, 6, 7))));
    }
    *(uint128_t *)(((char *)(v54)) + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v68, v69, 0, 0, 5, 4), v69, 0, 2, 4, 7), insert128(0x3f800000, as_u32(1.0f / v66), 0, 32), 0, 1, 2, 4);
L_b51:
    v79 = v53->f0x18_32;
    if (((local_130 == 0) | (v79 == 0)) == 0) {
        v80 = local_130;
        v81 = v79 - 1;
        v82 = v53->f0x20_64;
        v83 = v81 & (uint32_t)v80;
        v84 = v83 << 4;
        v85 = (struct s_142bbb670_39 *)(v82 + v84);
        v86 = v85->f0x0_64;
        v87 = v86 != 0;
        v88 = (v84 & 0xffffffffffffff00) | v87;
        v89 = v88;
        v90 = (v86 != v80) & v87;
        if (v90 != 1) {
            v91 = v85;
        } else {
            v92 = v83;
            do {
                v92 = (uint32_t)(((v92 << 4) + (v82 + 16) - v82) >> 4) & v81;
                v91 = (struct s_142bbb670_39 *)(v82 + (v92 << 4));
                v93 = v91->f0x0_64;
                v89 = v93 != 0;
            } while (v93 != 0 && v93 != local_130);
        }
        v53 = (struct s_142bbb670_36 *)local_128;
        if (v89 != 0) {
            v94 = ((uint64_t)v91 - v82) >> 4;
            for (;;) {
                v95 = v79 == v94;
                if (v95) break;
                if (*(uint64_u *)(v82 + ((uint64_t)v94 << 4)) == 0) goto continue_142bbbe7d;
                if (v95) break;
                if (v90 != 0) {
                    do {
                        v83 = (uint32_t)(((v83 << 4) + (v82 + 16) - v82) >> 4) & v81;
                        v96 = v83 << 4;
                        v85 = (struct s_142bbb670_39 *)(v82 + v96);
                        v97 = v85->f0x0_64;
                        v88 = (v96 & 0xffffffffffffff00) | (uint8_t)(v97 != 0);
                    } while (v97 != 0 && v97 != local_130);
                }
                if ((uint8_t)v88 != 0) {
                    v98 = (struct s_142bbb670_39 *)(v82 + ((uint64_t)((uint32_t)(((uint64_t)v85 - v82 + 16) >> 4) & v81) << 4));
                    v99 = v98->f0x0_64;
                    v100 = v79;
                    while (v99 != 0) {
                        v101 = (uint32_t)v100;
                        v102 = ((uint64_t)((uint32_t)(v100 - 1) & (uint32_t)v99) << 4) + v82;
                        if ((uint32_t)(((((uint64_t)v85 < v102 ? v101 : 0) << 4) + (uint64_t)v85 - v102) >> 4) >= (uint32_t)(((((uint64_t)v98 >= v102 ? 0 : v101) << 4) + (uint64_t)v98 - v102) >> 4)) goto continue_b72;
                        v85->f0x0_64 = v99;
                        v103 = v98->f0x8_64;
                        v104 = (void *)v85->f0x8_64;
                        v85->f0x8_64 = v103;
                        v98->f0x8_64 = 0;
                        if (v104 == NULL) {
                            v85 = v98;
                        } else {
                            VCALL(v104, 2)(v104, v103, v99, v102);
                            v85 = v98;
                        }
                    continue_b72:
                        v82 = v53->f0x20_64;
                        v105 = v53->f0x18_32;
                        v98 = (struct s_142bbb670_39 *)(v82 + ((uint64_t)((uint32_t)(((uint64_t)v98 - v82 + 16) >> 4) & (v105 - 1)) << 4));
                        v99 = v98->f0x0_64;
                        v100 = v105;
                    }
                    v85->f0x0_64 = 0;
                    v106 = (void *)v85->f0x8_64;
                    if (v106 != NULL) {
                        VCALL(v106, 2)(v106, v82, v99);
                    }
                    v53->f0x1c_32 = v53->f0x1c_32 - 1;
                    local_130 = *(uint64_u *)local_120;
                }
                sub_1403e0bc0(((struct class_14633bd40 *)(v53->f0x8_64)), local_130, 0);
                break;
            continue_142bbbe7d:
                v94 = v94 + 1;
            }
        }
    }
    v107 = (struct class_14633b810 *)sub_144f97130(32);
    v108 = v107 == NULL;
    if (!v108) {
        local_70 = (uint64_t)v3;
        ((struct class_14633b810 *)(v107))->ctor(&local_70, 2);
        v107->vt->vf1(v107);
        v3 = NULL;
    }
    sub_1407d92c0(((struct s_140003fc0_0 *)(((char *)((void *)v53)) + 24)), ((struct s_1400155c0_1 *)(local_108)), local_120);
    if (*(uint8_t *)&local_108[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_108 + ((uint64_t)*(uint32_u *)&local_108[12] << 4) + 8) = v107;
        if (!v108) {
            v107->vt->vf1(v107);
        }
    }
    *(uint8_t *)&local_108[9] = *(uint8_t *)&local_108[9] & 0xfc;
    *(uint64_u *)local_108 = 0xffffffff;
    *(uint8_t *)&local_108[8] = 255;
    v109 = (struct s_1403e0bc0_0 *)v53->f0x8_64;
    local_110 = (uint64_t)v107;
    if (v108) {
        sub_1407dad90(v109, ((struct s_140692f90_38 *)(*(uint64_u *)16)), local_120, ((struct s_1407a03d0_1 *)(local_108)), 1, 0, ((uint64_t)(&local_110)), 0, 0x3fffff, 0);
    } else {
        v107->vt->vf1(v107);
        sub_1407dad90(v109, ((struct s_140692f90_38 *)(v107->f0x10_64)), local_120, ((struct s_1407a03d0_1 *)(local_108)), 1, 0, ((uint64_t)(&local_110)), 0, 0x3fffff, 0);
        v107->vt->vf2(v107);
    }
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
    }
    return;
}

void sub_142bbc1b0(void *a1)
{
    struct s_142bbc1b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_142bbc1b0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbc1b0_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    sub_142bbb670(((struct s_1400065c0_32 *)(v3 + 8)), v1->f0x8_64, ((struct s_142bbb670_2 *)(v1->f0x10_64)), ((struct s_14020a340_34 *)(v1->f0x18_64)), v1->f0x20_64);
    return;
}

void sub_142bbc250(struct s_142bbc250_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2;
    struct s_142bbc250_32 *v3;
    uint64_t local_98;
    uint8_t local_80[49];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a5;
    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_80)), 13);
    *(uint64_u *)&local_80[8] = a2;
    *(uint32_u *)&local_80[16] = a3;
    *(uint8_t *)&local_80[48] = 0;
    *(uint64_u *)&local_80[36] = v2;
    *(uint32_u *)&local_80[44] = (uint32_t)(v2 >> 64);
    *(uint128_u *)&local_80[20] = v1;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_80)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_98)), a1->f0xd4_32, 56, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v3 = (struct s_142bbc250_32 *)local_98;
    if (v3 != NULL) {
        *(v256_u *)(((char *)((void *)v3)) + 28) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 8) = v256(0, 0, 0, 0);
        v3->f0x4_32 = *(uint32_u *)local_80;
        v3->f0xc_64 = *(uint64_u *)&local_80[8];
        v3->f0x14_32 = *(uint32_u *)&local_80[16];
        *(uint128_u *)(((char *)((void *)v3)) + 24) = *(uint128_u *)&local_80[20];
        v3->f0x28_64 = *(uint64_u *)&local_80[36];
        v3->f0x30_32 = *(uint32_u *)&local_80[44];
        v3->f0x34_8 = *(uint8_t *)&local_80[48];
    }
    sub_140117740(((struct s_140117740_0 *)(&local_98)));
    return;
}

void sub_142bbc370(void *a1)
{
    struct s_142bbc370_32 *v1;
    uint64_t v2, v4, v5, v9;
    struct s_142bbc370_33 *v3;
    uint128_t v6;
    uint32_t v7;
    struct s_142bbc250_0 *v8;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((struct s_142bbc370_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbc370_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbc370_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbc370_33 *)local_30;
        }
    }
    v6 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    v7 = v1->f0x10_32;
    v8 = (struct s_142bbc250_0 *)v3->f0x10_64;
    v9 = v1->f0x8_64;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 40);
    local_18 = v6;
    sub_142bbc250(v8, v9, v7, &local_18, ((uint64_t)(&local_28)));
    return;
}

void sub_142bbc420(struct s_142bbc420_0 *a1, uint64_t a2, uint32_t a3, struct s_142bbc420_3 *a4)
{
    uint32_t v1, v4;
    uint128_t v2;
    uint8_t v3;
    struct s_142bbc420_32 *v5;
    uint64_t local_a8;
    uint8_t local_90[52];

    v1 = a4->f0x2c_32;
    v2 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v3 = a4->f0x20_8;
    v4 = a4->f0x0_32;
    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_90)), 14);
    *(uint64_u *)&local_90[8] = a2;
    *(uint32_u *)&local_90[16] = a3;
    *(uint32_u *)&local_90[20] = v4;
    *(uint8_t *)&local_90[36] = v3;
    *(uint64_u *)&local_90[40] = a4->f0x24_64;
    *(uint32_u *)&local_90[48] = v1;
    *(uint64_u *)&local_90[24] = v2;
    *(uint32_u *)&local_90[32] = (uint32_t)(v2 >> 64);
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_90)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_a8)), a1->f0xd4_32, 56, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v5 = (struct s_142bbc420_32 *)local_a8;
    if (v5 != NULL) {
        *(v256_u *)&v5->f0x1c_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 8) = v256(0, 0, 0, 0);
        v5->f0x4_32 = *(uint32_u *)local_90;
        *(uint128_u *)(((char *)((void *)v5)) + 12) = *(uint128_u *)&local_90[8];
        v5->f0x1c_64 = *(uint64_u *)&local_90[24];
        v5->f0x24_32 = *(uint32_u *)&local_90[32];
        *(uint128_u *)(((char *)((void *)v5)) + 40) = *(uint128_u *)&local_90[36];
    }
    sub_140117740(((struct s_140117740_0 *)(&local_a8)));
    return;
}

void sub_142bbc550(void *a1)
{
    struct s_142bbc550_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbc550_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbc550_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbc550_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbc550_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbc550_33 *)local_8;
        }
    }
    sub_142bbc420(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32, ((struct s_142bbc420_3 *)(v1->f0x18_64)));
    return;
}

void sub_142bbc5e0(struct s_142bbc5e0_0 *a1, uint64_t a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4;
    struct s_142bbc5e0_33 *v6;
    struct s_14139bd80_0 *v7;
    uint32_t local_2c;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = v2;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v3)) + 24) != a2 || *(uint8_t *)(*(uint64_u *)v3 + 26) != 2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return;
        }
        v3 = ((char *)(v3)) + 56;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = (struct s_142bbc5e0_33 *)sub_140695b10(v5, 255, *(uint32_u *)(((char *)(v2)) + v4 * 56 + 20));
    if (v6 == NULL) {
        v6 = (struct s_142bbc5e0_33 *)sub_140695b10(v5, 255, 0x7d8f3db3);
        if (v6 == NULL) {
            return;
        }
    }
    v7 = (struct s_14139bd80_0 *)v6->f0x40_64;
    local_2c = a3;
    sub_14139bd80(v7, &local_2c, a4);
    return;
}

void sub_142bbc680(void *a1)
{
    struct s_142bbc680_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbc680_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbc680_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbc680_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbc680_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbc680_33 *)local_8;
        }
    }
    sub_142bbc5e0(((struct s_142bbc5e0_0 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32, v1->f0x18_32);
    return;
}

void sub_142bbc710(struct s_142bbc710_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4;
    struct s_142bbc710_33 *v6;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = v2;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v3)) + 24) != a2 || *(uint8_t *)(*(uint64_u *)v3 + 26) != 2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return;
        }
        v3 = ((char *)(v3)) + 56;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = (struct s_142bbc710_33 *)sub_140695b10(v5, 255, *(uint32_u *)(((char *)(v2)) + v4 * 56 + 20));
    if (v6 == NULL) {
        v6 = (struct s_142bbc710_33 *)sub_140695b10(v5, 255, 0x7d8f3db3);
        if (v6 == NULL) {
            return;
        }
    }
    sub_1442a7a60(((struct s_1400277e0_0 *)(v6->f0x40_64)), a3); return;
}

void sub_142bbc790(void *a1)
{
    struct s_142bbc790_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbc790_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbc790_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbc790_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbc790_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbc790_33 *)local_8;
        }
    }
    sub_142bbc710(((struct s_142bbc5e0_0 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32);
    return;
}

void sub_142bbc820(struct s_142bbc820_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_142bbc820_32 *v1;
    uint8_t local_48[8];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_48)), 3);
    *(uint8_t *)&local_48[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a3)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_48)));
    *(uint32_u *)&local_48[4] = a2;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_48)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 8, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbc820_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_64 = 0;
        v1->f0x4_64 = *(uint64_u *)local_48;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbc900(void *a1)
{
    struct s_142bbc900_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbc900_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbc900_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbc900_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbc900_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbc900_33 *)local_8;
        }
    }
    sub_142bbc820(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32, v1->f0x10_32);
    return;
}

void sub_142bbc990(struct s_142bbc990_0 *a1, uint32_t a2)
{
    struct s_142bbc990_32 *v1;
    uint8_t local_38[8];
    uint64_t local_30;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_38)), 3);
    *(uint8_t *)&local_38[3] = 0;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_38)));
    *(uint32_u *)&local_38[4] = a2;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_38)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_30)), a1->f0xd4_32, 8, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbc990_32 *)local_30;
    if (v1 != NULL) {
        v1->f0x4_64 = 0;
        v1->f0x4_64 = *(uint64_u *)local_38;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_30)));
    return;
}

void sub_142bbca20(void *a1)
{
    struct s_142bbca20_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbca20_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbca20_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbca20_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbca20_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbca20_33 *)local_8;
        }
    }
    sub_142bbc990(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32);
    return;
}

void sub_142bbcaa0(struct s_142bbcaa0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    float v1;
    struct s_142bbcaa0_32 *v2;
    void *v3;
    uint8_t local_68[24];
    uint64_t local_50;

    v1 = as_f32(a5);
    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_68)), 15);
    *(uint64_u *)&local_68[8] = a2;
    *(uint16_u *)&local_68[16] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x477fff00, as_u32(f32_fma(f32_min_x86(1.0f, v1), 65535.0f, 0.5f)), 0, 32))));
    *(uint8_t *)&local_68[18] = a3;
    *(uint8_t *)&local_68[19] = a4;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_68)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_50)), a1->f0xd4_32, 24, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v2 = (struct s_142bbcaa0_32 *)local_50;
    if (v2 != NULL) {
        v2->f0x14_64 = 0;
        v3 = ((char *)((void *)v2)) + 4;
        *(uint128_u *)v3 = 0;
        *(uint128_u *)v3 = *(uint128_u *)local_68;
        v2->f0x14_64 = *(uint64_u *)&local_68[16];
    }
    sub_140117740(((struct s_140117740_0 *)(&local_50)));
    return;
}

void sub_142bbcba0(void *a1)
{
    struct s_142bbcba0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbcba0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbcba0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbcba0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbcba0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbcba0_33 *)local_8;
        }
    }
    sub_142bbcaa0(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_64, (uint8_t)v1->f0x10_32, (uint8_t)v1->f0x18_32, v1->f0x20_32);
    return;
}

void sub_142bbcc40(struct s_142b9fb00_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_142bbcc40_32 *v1;
    struct s_142bbcc40_33 *v2;
    uint32_t v3, v5, v6, v9, v10, v13, v14, v15, v16, v17, v20, v23, v24, v25, v27, v29, v30;
    void *v4, *v11, *v21, *v26;
    uint128_t v7, v8, v12, v22;
    bool v18;
    uint64_t v19;
    struct s_142bbcc40_34 *v28, *v31;

    v1 = (struct s_142bbcc40_32 *)sub_142b9fb00(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142bbcc40_33 *)((struct class_14650f240 *)((struct class_14650f240 *)v1->f0x80_64))->class_146543760__vf16_off1();
    v3 = v2->f0x0_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = v3 - 1;
        v6 = a3 >> 7;
        v7 = (uint8_t)a3 & 0x7f;
        v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & v5;
            v11 = ((char *)(v4)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v8));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 24) == a3) {
                        v16 = v15 | (v10 << 4);
                        goto break_b10;
                    }
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v16 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    break_b10:
        v18 = v16 == -1;
        v19 = v18 ? 0 : (v18 ? 0 : (uint64_t)(v16 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v16 & 0xf) * 24 + 16) + 8;
        for (;;) {
            v20 = v6 & v5;
            v21 = ((char *)(v4)) + (uint64_t)v20 * 400;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v8));
            if (v23 != 0) {
                v24 = (uint16_t)v23;
                do {
                    v25 = ctz32(v24);
                    if (*(uint32_u *)(((char *)(v21)) + 16 + (uint64_t)v25 * 24) != a3) goto continue_142bbcd5c;
                    if ((v25 | (v20 << 4)) == -1) goto break_b21;
                    v26 = (void *)(v19 + 4);
                    v27 = *(uint32_u *)v26;
                    v28 = ((struct s_14014bac0_33 *)(*(ptr_u *)a4));
                    if (v28 == NULL || v28->f0xc_32 < v27) {
                        sub_1414a2360(a4, ((uint64_t)(sub_140aeb590(v27, v27, ((struct s_1408f6da0_32 *)(&g_14abc4200))))));
                        v29 = *(uint32_u *)v26;
                    } else {
                        v28->f0x8_32 = v27;
                        v29 = v27;
                    }
                    if (v29 == 0) {
                        return;
                    }
                    sub_141c03350(((struct s_14014bac0_33 *)(*(uint64_u *)a4)), ((void *)(*(uint64_u *)(v19 + 8)))); return;
                continue_142bbcd5c:
                    v30 = (v24 - 1) & v24;
                    v24 = v30;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
            v6 = v20 + 1;
        }
    }
break_b21:
    v31 = ((struct s_14014bac0_33 *)(*(ptr_u *)a4));
    if (v31 == NULL) {
        sub_1414a2360(a4, ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(&g_14abc4200)))))); return;
    }
    v31->f0x8_32 = 0;
    return;
}

void sub_142bbce10(void *a1)
{
    struct s_142bbce10_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbce10_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbce10_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbce10_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbce10_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbce10_33 *)local_8;
        }
    }
    sub_142bbcc40(((struct class_14633bd40 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32, ((void *)(v1->f0x18_64)));
    return;
}

void sub_142bbcea0(struct s_142b9d4f0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint64_t local_20;

    if (sub_142b9d4f0(a1, a2) == 0) {
        local_20 = 0;
        v1 = (uint64_t)&local_20;
    } else {
        sub_140976e40(0, &local_20, a3);
        v1 = (uint64_t)&local_20;
    }
    sub_143ef7c10(a4, ((void *)(v1)));
    return;
}

void sub_142bbcef0(void *a1)
{
    struct s_142bbcef0_32 *v1;
    uint64_t v2, v4, v5, v6, v8, v9;
    struct s_142bbcef0_33 *v3;
    void *v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = ((struct s_142bbcef0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbcef0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbcef0_32 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_142bbcef0_33 *)local_10;
        }
    }
    v6 = v1->f0x20_64;
    v7 = (void *)v1->f0x28_64;
    local_18 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_18 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_18 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v1 = ((struct s_142bbcef0_32 *)(*(ptr_u *)a1));
            v6 = local_18;
        }
    }
    sub_142bbcea0(((struct class_14633bd40 *)(v3->f0x10_64)), v1->f0x8_64, v6, v7);
    return;
}

uint64_t sub_142bbcfe0(struct s_142bbcfe0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(uint64_u *)a1->f0x0_64;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    *(uint64_u *)a1->f0x8_64 = 0;
    return local_8;
}

void sub_142bbd040(uint32_t a1, struct s_142bbdaf0_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_142bbdaf0(a1, a2, a3, ((struct s_140003fc0_0 *)(local_28)));
    v1 = *(uint32_u *)&local_28[4];
    v2 = ((uint64_t)(sub_140aeb590(v1, v1, ((struct s_1408f6da0_32 *)(&g_14abc4310)))));
    *(uint64_u *)a4 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a4 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)a4 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    if (v1 == 0) {
        v6 = *(ptr_u *)&local_28[8];
    } else {
        v6 = *(ptr_u *)&local_28[8];
        sub_141c03350(((struct s_14014bac0_33 *)(*(uint64_u *)a4)), v6);
    }
    if (v6 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v6))); return;
}

void sub_142bbd100(void *a1)
{
    struct s_142bbd100_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbd100_33 *v3;
    struct s_142bbd100_34 *v6;
    uint64_t local_8;

    v1 = ((struct s_142bbd100_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbd100_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142bbd100_33 *)local_8;
            v1 = ((struct s_142bbd100_32 *)(*(ptr_u *)a1));
        }
    }
    v6 = (struct s_142bbd100_34 *)v3->f0x10_64;
    sub_142bbd040(v6->f0x64_32, ((struct s_142bbdaf0_1 *)(v6->f0x68_64)), v1->f0x8_32, ((void *)(v1->f0x10_64)));
    return;
}

void sub_142bbd190(struct s_142b9d4f0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_142bbd190_32 *v1;
    struct s_142bbd190_33 *v2;
    uint32_t v3, v5, v6, v9, v10, v13, v14, v15, v16, v17, v20, v23, v24, v25, v27, v29, v30;
    void *v4, *v11, *v21, *v26;
    uint128_t v7, v8, v12, v22;
    bool v18;
    uint64_t v19;
    struct s_142bbd190_34 *v28, *v31;

    v1 = (struct s_142bbd190_32 *)sub_142b9d4f0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142bbd190_33 *)((struct class_14632faf0 *)((struct class_14632faf0 *)v1->f0x8_64))->sub_140d5c590();
    v3 = v2->f0x0_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = v3 - 1;
        v6 = a3 >> 7;
        v7 = (uint8_t)a3 & 0x7f;
        v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & v5;
            v11 = ((char *)(v4)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v8));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 24) == a3) {
                        v16 = v15 | (v10 << 4);
                        goto break_b10;
                    }
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v16 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    break_b10:
        v18 = v16 == -1;
        v19 = v18 ? 0 : (v18 ? 0 : (uint64_t)(v16 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v16 & 0xf) * 24 + 16) + 8;
        for (;;) {
            v20 = v6 & v5;
            v21 = ((char *)(v4)) + (uint64_t)v20 * 400;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v8));
            if (v23 != 0) {
                v24 = (uint16_t)v23;
                do {
                    v25 = ctz32(v24);
                    if (*(uint32_u *)(((char *)(v21)) + 16 + (uint64_t)v25 * 24) != a3) goto continue_142bbd2a9;
                    if ((v25 | (v20 << 4)) == -1) goto break_b21;
                    v26 = (void *)(v19 + 4);
                    v27 = *(uint32_u *)v26;
                    v28 = ((struct s_14014bac0_33 *)(*(ptr_u *)a4));
                    if (v28 == NULL || v28->f0xc_32 < v27) {
                        sub_1414a2360(a4, ((uint64_t)(sub_140aeb590(v27, v27, ((struct s_1408f6da0_32 *)(&g_14abc4200))))));
                        v29 = *(uint32_u *)v26;
                    } else {
                        v28->f0x8_32 = v27;
                        v29 = v27;
                    }
                    if (v29 == 0) {
                        return;
                    }
                    sub_141c03350(((struct s_14014bac0_33 *)(*(uint64_u *)a4)), ((void *)(*(uint64_u *)(v19 + 8)))); return;
                continue_142bbd2a9:
                    v30 = (v24 - 1) & v24;
                    v24 = v30;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
            v6 = v20 + 1;
        }
    }
break_b21:
    v31 = ((struct s_14014bac0_33 *)(*(ptr_u *)a4));
    if (v31 == NULL) {
        sub_1414a2360(a4, ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(&g_14abc4200)))))); return;
    }
    v31->f0x8_32 = 0;
    return;
}

void sub_142bbd350(void *a1)
{
    struct s_142bbd350_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbd350_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbd350_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbd350_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbd350_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbd350_33 *)local_8;
        }
    }
    sub_142bbd190(((struct class_14633bd40 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32, ((void *)(v1->f0x18_64)));
    return;
}

int8_t sub_142bbd3e0(uint32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_20[12];

    sub_142bbdab0(a1, a2, ((struct s_14001b020_1 *)(local_20)), a3);
    v1 = *(ptr_u *)local_20;
    v2 = *(uint32_u *)&local_20[8];
    v3 = (uint64_t)v2 << 2;
    v4 = ((char *)(v1)) + v3;
    if (v2 == 0) {
        return v1 != v4;
    }
    do {
        if (*(uint32_u *)v1 == a4) {
            return v1 != v4;
        }
        v1 = ((char *)(v1)) + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    return v4 != v4;
}

void sub_142bbd430(struct s_142bbd430_0 *a1)
{
    struct s_142bbd430_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_142bbd430_33 *v3;
    struct s_142bbd430_34 *v6;
    uint64_t local_10;

    v1 = (struct s_142bbd430_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbd430_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142bbd430_33 *)local_10;
            v1 = (struct s_142bbd430_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_142bbd430_34 *)v3->f0x10_64;
    v7 = sub_142bbd3e0(v6->f0x64_32, ((void *)(v6->f0x68_64)), v1->f0x8_64, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return;
}

int8_t sub_142bbd4d0(uint32_t a1, void *a2, uint64_t a3, uint16_t a4, uint32_t a5)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v16, v19;
    struct s_142bbd4d0_32 *v2;
    void *v4, *v8, *v15, *v18;
    uint128_t v5, v9;
    uint64_t v14, v17;

    v1 = a5;
    v2 = (struct s_142bbd4d0_32 *)sub_142bbda80(a1, a2, a3);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & (v3 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) != v1) goto continue_142bbd549;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (uint64_t)v4 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(ptr_u *)(v14 + 32);
                v16 = *(uint32_u *)(v14 + 28);
                v17 = (uint64_t)v16 << 1;
                v18 = ((char *)(v15)) + v17;
                if (v16 == 0) {
                    return v15 != v18;
                }
                do {
                    if (*(uint16_u *)v15 == a4) {
                        return v15 != v18;
                    }
                    v15 = ((char *)(v15)) + 2;
                    v17 = v17 - 2;
                } while (v17 != 0);
                v15 = v18;
                return v15 != v18;
            continue_142bbd549:
                v19 = (v11 - 1) & v11;
                v11 = v19;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_142bbd5c0(struct s_142bbd5c0_0 *a1)
{
    struct s_142bbd5c0_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_142bbd5c0_33 *v3;
    struct s_142bbd5c0_34 *v6;
    uint64_t local_10;

    v1 = (struct s_142bbd5c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbd5c0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142bbd5c0_33 *)local_10;
            v1 = (struct s_142bbd5c0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_142bbd5c0_34 *)v3->f0x10_64;
    v7 = sub_142bbd4d0(v6->f0x64_32, ((void *)(v6->f0x68_64)), v1->f0x8_64, (uint16_t)v1->f0x10_32, v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return;
}

int32_t sub_142bbd660(uint32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_142bbd660_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14, v15;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t v13;

    v1 = (struct s_142bbd660_32 *)sub_142bbda80(a1, a2, a3);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint8_t)a4 & 0x7f;
    v5 = a4 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) != a4) goto continue_142bbd6df;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0xffffffff;
                }
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                if (*(uint32_u *)(v13 + 28) == 0) {
                    return 0xffffffff;
                }
                return (uint32_t)*(uint16_u *)*(uint64_u *)(v13 + 32);
            continue_142bbd6df:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v15;
}

void sub_142bbd740(struct s_142bbd740_0 *a1)
{
    struct s_142bbd740_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_142bbd740_33 *v3;
    struct s_142bbd740_34 *v6;
    uint64_t local_10;

    v1 = (struct s_142bbd740_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbd740_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142bbd740_33 *)local_10;
            v1 = (struct s_142bbd740_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_142bbd740_34 *)v3->f0x10_64;
    v7 = sub_142bbd660(v6->f0x64_32, ((void *)(v6->f0x68_64)), v1->f0x8_64, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v7;
    return;
}

int32_t sub_142bbd7e0(struct s_142bbd880_0 *a1, uint64_t a2)
{
    return sub_140343d20(a1, a2);
}

void sub_142bbd7f0(struct s_142bbd7f0_0 *a1)
{
    struct s_142bbd7f0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142bbd7f0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142bbd7f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbd7f0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142bbd7f0_32 *)a1->f0x0_64;
            v3 = (struct s_142bbd7f0_33 *)local_10;
        }
    }
    v6 = sub_142bbd7e0(((struct class_14633bd40 *)(v3->f0x10_64)), v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return;
}

int32_t sub_142bbd880(struct s_142bbd880_0 *a1, void *a2)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v4, v5;
    struct s_142bbd880_32 *v7;
    void *v8;
    struct s_1407dad90_1 *v9;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[4];
    uint8_t local_64[14];
    uint8_t local_50[10];
    uint64_t local_38;

    v1 = *(uint64_u *)a2;
    if (v1 == 0) {
        return 0;
    }
    sub_142b9ff20(&local_6c, v1);
    v2 = local_6c;
    if ((~v2 & 0x3fffff) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141fcb1c0(v2) == 0) {
        v3 = sub_141fcb220(&local_6c);
        v4 = ((uint64_t)&local_6c & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 == 0) {
            return v4;
        }
        v5 = *(uint32_u *)&g_149251184;
        local_70 = 0xfffffff;
        sub_1451d0a60(local_50, v2, v5);
        sub_144fefc40(&local_70, *(uint32_u *)local_50, (__clobbered_r8 & 0xffffffffffff0000) | 16);
        sub_144f16940(&local_70, local_50);
        if ((~*(uint32_u *)local_50 & 0xfffffff) != 0) {
            v6 = *(uint64_u *)a2;
            sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_68)), 26);
            sub_1451fb610(local_64, &local_70);
            *(uint64_u *)&local_64[4] = v6;
            *(uint16_u *)&local_64[12] = 256;
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_68)));
            sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(local_50)), a1->f0xd4_32, 24, ((uint64_t)(((char *)((void *)a1)) + 208)));
            v7 = ((struct s_140a79920_44 *)(*(ptr_u *)local_50));
            if (v7 != NULL) {
                v8 = ((char *)((void *)v7)) + 4;
                v7->f0x14_64 = 0;
                *(uint128_u *)v8 = 0;
                sub_144fc3ce0(((struct s_140d1b0b0_1 *)(v8)), 26);
                sub_1451fb610(((char *)((void *)v7)) + 8, local_64);
                v7->f0xc_64 = *(uint64_u *)&local_64[4];
                v7->f0x14_8 = *(uint8_t *)&local_64[12];
                v7->f0x15_8 = *(uint8_t *)&local_64[13];
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(v8)));
            }
            sub_140117740(((struct s_140117740_0 *)(local_50)));
            sub_144fefc30(local_64);
        }
        sub_144fefc30(&local_70);
        return v4;
    }
    v9 = (struct s_1407dad90_1 *)sub_14556cf70(v2);
    if (v9 != NULL) {
        *(uint64_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[8] = 255;
        local_38 = 0;
        sub_1407dad90(a1, v9, a2, ((struct s_1407a03d0_1 *)(local_50)), 0, 0, ((uint64_t)(&local_38)), 0, 0x3fffff, 1);
        return ((uint64_t)&local_6c & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void *sub_142bbda80(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;
    struct s_142bbda80_32 *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = ((char *)(a2)) + v1;
        v3 = ((struct s_14000bb40_32 *)(*(ptr_u *)v2));
        if (v3->f0x1a_8 == 5 && *(uint64_u *)(((char *)(v2)) + 24) == a3) break;
        v1 = v1 + 56;
        if ((uint64_t)a1 * 56 == v1) {
            return NULL;
        }
    }
    return ((char *)((void *)v3)) + 56;
}

void sub_142bbdab0(uint32_t a1, void *a2, struct s_142bbdab0_2 *a3, uint64_t a4)
{
    uint64_t v1;
    struct s_142bbdab0_32 *v2;
    uint32_t v3;

    if (a1 == 0) {
        *(uint128_u *)a3 = 0;
        return;
    }
    v1 = a1;
    for (;;) {
        if (*(uint64_u *)(((char *)(a2)) + 24) == a4) break;
        if (v1 == 1) {
            *(uint128_u *)a3 = 0;
            return;
        }
        a2 = ((char *)(a2)) + 56;
        v1 = v1 - 1;
    }
    v2 = ((struct s_140030e90_1 *)(*(ptr_u *)a2));
    v3 = v2->f0x18_8;
    a3->f0x0_64 = v2->f0x10_64;
    a3->f0x8_32 = v3;
    return;
}

void sub_142bbdaf0(uint32_t a1, struct s_142bbdaf0_1 *a2, uint64_t a3, struct s_142bbdaf0_3 *a4)
{
    struct s_142bbdaf0_1 *v1;
    uint64_t v2, v5, v10, v12, v16;
    struct s_142bbdaf0_32 *v3;
    uint8_t v4, v6, v7, v8;
    void *v9, *v13;
    uint32_t v11, v14, v15;

    if (a1 == 0) {
        return;
    }
    v1 = a2;
    v2 = a3;
    do {
        v3 = (struct s_142bbdaf0_32 *)v1->f0x0_64;
        if (v3->f0x1a_8 != 2) goto continue_b18;
        v4 = v1->f0x29_8;
        v5 = (v2 & 0xffffffffffffff00) | v4;
        v6 = v1->f0x30_64 != 0;
        if (v4 == 5) {
            v2 = v5;
            goto continue_b18;
        }
        v7 = (v1->f0x28_8 >> 4) & v6;
        v2 = (v2 & 0xffffffffffffff00) | v7;
        if ((((uint8_t)(v5 - 5) < 254) | v7) == 0) goto continue_b18;
        v8 = v3->f0x18_8;
        if (v8 == 0) goto continue_b18;
        v9 = (void *)v3->f0x10_64;
        v10 = 0;
        while (*(uint32_u *)(((char *)(v9)) + v10) != (uint32_t)a3) {
            v10 = v10 + 4;
            if ((uint32_t)v8 << 2 == v10) goto continue_b18;
        }
        v11 = a4->f0x4_32;
        if (v11 != a4->f0x0_32) {
            v12 = v11;
            v13 = (void *)a4->f0x8_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
            v15 = a4->f0x4_32;
            if (v15 == 0) {
                v2 = v15;
            } else {
                memcpy(v13, ((void *)(a4->f0x8_64)), (uint64_t)v15 << 3);
                v2 = __clobbered_r8;
            }
            v16 = a4->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
                v2 = __clobbered_r8;
            }
            a4->f0x8_64 = (uint64_t)v13;
            a4->f0x0_32 = v14;
            v12 = a4->f0x4_32;
        }
        a4->f0x4_32 = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v1->f0x18_64;
    continue_b18:
        v1 = ((struct s_142bbdaf0_1 *)(((char *)((void *)v1)) + 56));
    } while ((uint64_t)v1 != (uint64_t)a1 * 56 + (uint64_t)a2);
    return;
}

struct class_1465c3740 *class_1465c3740::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1465c3740_vtbl *)((void *)&g_1465c3740));
    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x74_32 = 0;
    v2 = this->f0x78_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    if (this->f0x42_16 != 0) {
        v3 = this->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x32_16 != 0) {
        v4 = this->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    this->vt = ((struct class_1465c3740_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t sub_142bbdce0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = ((char *)(a2)) + v1;
        if (*(uint64_u *)(((char *)(v2)) + 24) == a3 && (uint8_t)(*(uint8_t *)(((char *)(v2)) + 41) - 1) < 2) break;
        v1 = v1 + 56;
        if ((uint64_t)a1 * 56 == v1) {
            return 0;
        }
    }
    return 1;
}

void sub_142bbdd10(struct s_142bbdd10_0 *a1)
{
    uint32_t v1;
    struct s_140867100_1 *v2;
    uint64_t v3;

    a1->f0x1f1_8 = a1->f0x1f1_8 | 8;
    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (struct s_140867100_1 *)a1->f0x68_64;
        v3 = (uint64_t)v1 * 56;
        do {
            sub_140867100(a1, v2, 0);
            v2 = ((struct s_1403e0bc0_32 *)(((char *)((void *)v2)) + 56));
            v3 = v3 - 56;
        } while (v3 != 0);
    }
    sub_1453fb510(a1); return;
}

void sub_142bbdd60(struct s_142bbdd60_0 *a1, struct s_142bbdd60_1 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4, v8, v11, v12;
    struct s_142bbdd60_32 *v6;
    struct s_142bbdd60_33 *v7;
    struct s_142bbdd60_34 *v9;
    int32_t v10;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a1->f0x68_64;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v3)) + v4;
        if (*(uint64_u *)(((char *)(v5)) + 24) != a3) goto continue_b6;
        v6 = ((struct s_14000bb40_32 *)(*(ptr_u *)v5));
        if (v6->f0x1a_8 != 4) goto continue_b6;
        v7 = (struct s_142bbdd60_33 *)sub_140695b10(v2, 255, *(uint32_u *)(((char *)(v5)) + 20));
        if (v7 != NULL) break;
        v7 = (struct s_142bbdd60_33 *)sub_140695b10(v2, 255, 0x7d8f3db3);
        if (v7 != NULL) break;
    continue_b6:
        v4 = v4 + 56;
        if ((uint64_t)v1 * 56 == v4) {
            *(uint128_u *)a2 = 0;
            return;
        }
    }
    v8 = v7->f0x40_64;
    v9 = (struct s_142bbdd60_34 *)sub_142a60f90(((void *)(v8)));
    v10 = v9->f0x4_32;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = v9->f0x8_64;
        v12 = (int64_t)v10 * 176;
        while (*(uint64_u *)v11 != (uint64_t)v6) {
            if (v12 == 176) {
                v11 = 0;
                break;
            }
            v11 = v11 + 176;
            v12 = v12 - 176;
        }
    }
    a2->f0x0_64 = v8;
    a2->f0x8_64 = v11;
    return;
}

void sub_142bbde30(struct s_142bbde30_0 *a1, struct s_142bbde30_1 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4, v11, v12;
    struct s_142bbde30_32 *v6;
    struct s_142bbde30_33 *v7;
    struct class_14640b1a0 *v8;
    struct s_142bbde30_34 *v9;
    int32_t v10;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a1->f0x68_64;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v3)) + v4;
        if (*(uint64_u *)(((char *)(v5)) + 24) != a3) goto continue_b6;
        v6 = ((struct s_14000bb40_32 *)(*(ptr_u *)v5));
        if (v6->f0x1a_8 != 1) goto continue_b6;
        v7 = (struct s_142bbde30_33 *)sub_140695b10(v2, 255, *(uint32_u *)(((char *)(v5)) + 20));
        if (v7 != NULL) break;
        v7 = (struct s_142bbde30_33 *)sub_140695b10(v2, 255, 0x7d8f3db3);
        if (v7 != NULL) break;
    continue_b6:
        v4 = v4 + 56;
        if ((uint64_t)v1 * 56 == v4) {
            *(uint128_u *)a2 = 0;
            return;
        }
    }
    v8 = (struct class_14640b1a0 *)v7->f0x40_64;
    v9 = (struct s_142bbde30_34 *)((struct class_14640b1a0 *)(v8))->vf0();
    v10 = v9->f0x4_32;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = v9->f0x8_64;
        v12 = ((int64_t)v10 << 6) + ((int64_t)v10 << 8);
        while (*(uint64_u *)(v11 + 128) != (uint64_t)v6) {
            if (v12 == 320) {
                v11 = 0;
                break;
            }
            v11 = v11 + 320;
            v12 = v12 - 320;
        }
    }
    a2->f0x0_64 = (uint64_t)v8;
    a2->f0x8_64 = v11;
    return;
}

void *sub_142bbdf00(struct s_142bbdf00_0 *a1, struct s_142bbdf00_1 *a2, struct s_142bbdf00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v7, *v9, *v12, *v16, *v25, *v37, *v46, *v49, *v55, *v59, *v68, *v78, *v80, *v81, *v82,
        *v83, *v84, *v85, *v86, *v99, *v104, *v106, *v107, *v110, *v111, *v158, *v166, *v196, *v204, *v205,
        *v214, *v220, *v259, *v264, *v270, *v275, *v284, *v286, *v287, *v291, *v304, *v306, *v307, *v311,
        *v329, *v331, *v332, *v336, *v352, *v354, *v355, *v359, *v374, *v377, *v378, *v379, *v382, *v383,
        *v386, *v387, *v389, *v390, *v393, *v398, *v402, *v405, *v407, *v408, *v411, *v420, *v423, *v425,
        *v426, *v428, *v430, *v431, *v433, *v434, *v436, *v437, *v440, *v443, *v444, *v447, *v448, *v453,
        *v456, *v458, *v461, *v463, *v464, *v465, *v467, *v469, *v481, *v484, *v488, *v489, *v491, *v493,
        *v494, *v497, *v498, *v500, *v501, *v505, *v508, *v514, *v517, *v519, *v522, *v524, *v525, *v527,
        *v529, *v539, *v542, *v543, *v544, *v547, *v548, *v551, *v552, *v554, *v555, *v557, *v558, *v563,
        *v567, *v570, *v572, *v573, *v575, *v577, *v587, *v590, *v593, *v594, *v596, *v598, *v599, *v601,
        *v602, *v604, *v605, *v608, *v610, *v611, *v616, *v619, *v621, *v624, *v626, *v627, *v629, *v631;
    struct s_14014b540_0 *v3;
    bool v4, v192;
    struct s_142bbdf00_32 *v5, *v45;
    uint64_t v6, v11, v14, v26, v28, v30, v31, v32, v34, v36, v39, v41, v42, v43, v52, v54, v58, v71,
        v75, v76, v79, v101, v102, v103, v160, v163, v164, v167, v168, v177, v178, v185, v194, v195, v199,
        v201, v202, v210, v212, v216, v232, v257, v258, v262, v263, v268, v269, v273, v274, v279, v280,
        v281, v285, v290, v296, v299, v300, v301, v305, v310, v313, v324, v325, v326, v330, v335, v347,
        v348, v349, v353, v358, v365, v369, v370, v371, v375, v376, v384, v385, v388, v391, v392, v400,
        v406, v410, v416, v417, v418, v421, v422, v424, v432, v435, v438, v439, v455, v457, v462, v473,
        v477, v478, v479, v482, v483, v485, v495, v496, v499, v502, v503, v516, v518, v523, v534, v535,
        v536, v540, v541, v549, v550, v553, v556, v565, v566, v571, v582, v583, v584, v585, v588, v589,
        v591, v600, v603, v606, v607, v618, v620, v625;
    uint32_t v8, v10, v13, v23, v24, v27, v38, v53, v56, v57, v60, v64, v65, v66, v67, v70, v96, v97,
        v98, v100, v109, v112, v114, v115, v117, v118, v120, v121, v123, v124, v126, v127, v129, v130,
        v132, v133, v135, v136, v138, v139, v141, v142, v144, v146, v148, v150, v152, v154, v155, v156,
        v157, v159, v180, v181, v182, v183, v184, v187, v189, v190, v200, v203, v207, v209, v217, v226,
        v231, v237, v238, v241, v256, v260, v261, v267, v271, v272, v278, v282, v283, v293, v294, v298,
        v302, v303, v314, v315, v317, v318, v319, v321, v323, v327, v328, v341, v344, v346, v350, v351,
        v361, v364, v367, v368, v372, v373, v380, v381, v395, v397, v399, v401, v403, v404, v409, v412,
        v413, v415, v419, v427, v429, v450, v452, v454, v459, v460, v466, v470, v471, v472, v474, v476,
        v480, v490, v492, v504, v511, v513, v515, v520, v521, v526, v530, v532, v533, v537, v538, v545,
        v546, v560, v562, v564, v568, v569, v574, v578, v580, v581, v586, v595, v597, v613, v615, v617,
        v622, v623, v628, v632;
    struct class_1465c3410 *v15;
    uint128_t v17, v18, v19, v20, v21, v22, v44, v61, v92, v93, v174, v197, v198, v224, v225, v229, v233,
        v234, v235, v236, v240, v243, v244, v247, v248, v249, v250, v251, v252, v253, v254, v312, v316,
        v337, v338, v339, v340, v342, v362, v445, v449, v509, v612;
    struct class_1465c3410 *v29;
    struct s_142bbdf00_33 *v33;
    struct class_1465c3410 *v35;
    struct class_1465c3410 *v40;
    struct class_1465c3410 *v47;
    struct class_1465c3410 *v48;
    float v50, v51, v230, v242, v245, v246, v265, v276, v292, v360, v394, v441, v506, v559, v609;
    struct s_142bbdf00_36 *v62;
    struct s_142bbdf00_37 *v63, *v95;
    struct s_142bbdf00_38 *v69;
    struct s_142bbdf00_39 *v72;
    v256_t v73, v74, v77, v87, v88, v89, v90, v91, v161, v162, v165, v169, v170, v171, v172, v173, v175,
        v288, v289, v308, v309, v333, v334, v356, v357, v486, v487, v592;
    struct s_142bbdf00_41 *v94;
    uint16_t v105, v218, v223, v295, v320, v343, v363;
    struct s_142bbdf00_43 *v108;
    struct s_142bbdf00_44 *v113;
    struct s_142bbdf00_47 *v116;
    struct s_142bbdf00_50 *v119;
    struct s_142bbdf00_55 *v122;
    struct s_142bbdf00_60 *v125;
    struct s_142bbdf00_62 *v128;
    struct s_142bbdf00_63 *v131;
    struct s_142bbdf00_64 *v134;
    struct s_142bbdf00_65 *v137;
    struct s_142bbdf00_66 *v140;
    struct s_142bbdf00_67 *v143;
    struct s_142bbdf00_68 *v145;
    struct s_142bbdf00_69 *v147;
    struct s_142bbdf00_70 *v149;
    struct s_142bbdf00_71 *v151;
    struct s_142bbdf00_72 *v153;
    struct s_142bbdf00_74 *v176;
    struct s_142bbdf00_75 *v179;
    struct s_142bbdf00_76 *v186;
    struct s_142bbdf00_77 *v188;
    struct s_142bbdf00_78 *v191, *v193;
    struct s_142bbdf00_79 *v206;
    int32_t v208, v213;
    struct s_142bbdf00_80 *v211;
    uint8_t v215, v219, v221, v222, v239;
    struct s_142bbdf00_82 *v227;
    struct class_1465c3410 *v228;
    struct class_1465c3410 *v255;
    struct class_1465c3410 *v266;
    struct class_1465c3410 *v277;
    struct class_1465c3410 *v297;
    struct class_1465c3410 *v322;
    struct class_1465c3410 *v345;
    struct class_1465c3410 *v366;
    struct s_142bbdf00_61 *v396;
    struct class_1465c3410 *v414;
    struct s_142bbdf00_56 *v442;
    struct s_142bbdf00_57 *v446;
    struct s_142bbdf00_58 *v451;
    struct s_142bbdf00_59 *v468;
    struct class_1465c3410 *v475;
    struct s_142bbdf00_51 *v507;
    struct s_142bbdf00_52 *v510;
    struct s_142bbdf00_53 *v512;
    struct s_142bbdf00_54 *v528;
    struct class_1465c3410 *v531;
    struct s_142bbdf00_48 *v561;
    struct s_142bbdf00_49 *v576;
    struct class_1465c3410 *v579;
    struct s_142bbdf00_45 *v614;
    struct s_142bbdf00_46 *v630;
    uint64_t local_160;
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[60];

    v1 = (void *)a7;
    v2 = (void *)a6;
    local_140 = a4;
    *(uint8_t *)v1 = 1;
    v3 = (struct s_14014b540_0 *)VCALL(v2, 21)(v2);
    v4 = v3 == NULL;
    if (v4) {
        *(uint8_t *)a7 = 0;
    }
    v5 = (struct s_142bbdf00_32 *)a1->f0x8_64;
    local_128 = (uint64_t)a3;
    if (v5 == NULL) {
        a2->f0x4_32 = 0;
        v6 = 0;
        v7 = ((char *)((void *)a3)) + 4;
    } else {
        v8 = v5->f0x8_32;
        if (a2->f0x4_32 < v8 && a2->f0x0_32 < v8) {
            v9 = (void *)sub_144d9c140(16, (uint64_t)v8 << 4);
            v10 = a2->f0x4_32;
            if (v10 != 0) {
                memcpy(v9, ((void *)(a2->f0x8_64)), (uint64_t)v10 << 4);
            }
            v11 = a2->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a2->f0x8_64 = (uint64_t)v9;
            a2->f0x0_32 = v8;
        }
        a2->f0x4_32 = v8;
        if (a3->f0x4_32 >= v8 || a3->f0x0_32 >= v8) {
            v6 = v8;
            v7 = ((char *)((void *)a3)) + 4;
        } else {
            v12 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
            v13 = a3->f0x4_32;
            if (v13 != 0) {
                memcpy(v12, ((void *)(a3->f0x8_64)), (uint64_t)v13 << 2);
            }
            v14 = a3->f0x8_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a3->f0x8_64 = (uint64_t)v12;
            a3->f0x0_32 = v8;
            v6 = v8;
            v7 = ((char *)((void *)a3)) + 4;
        }
    }
    *(uint32_u *)v7 = v6;
    *(uint64_u *)local_150 = (uint32_t)v6;
    v15 = (struct class_1465c3410 *)sub_144f97130(576);
    local_160 = (uint64_t)v15;
    if (v15 == NULL) {
        v16 = (void *)332;
    } else {
        ((struct class_146209118 *)((struct class_146209118 *)v15))->ctor_14();
        v15->f0x10_64 = 0;
        v15->f0x18_16 = 0;
        v15->f0x1a_8 = 1;
        v15->f0x1b_64 = 0;
        v15->f0x20_64 = 0;
        v15->vt = ((struct class_1465c3410_vtbl *)((void *)&g_1465c3410));
        sub_1447b6140(((struct s_1401d4770_34 *)(((char *)((void *)v15)) + 40)));
        *(v256_u *)(((char *)((void *)v15)) + 488) = v256(0, 0, 0, 0);
        *(v256_u *)&v15->f0x148_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v15)) + 360) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v15)) + 392) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v15)) + 424) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v15)) + 456) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v15)) + 504) = v256(0, 0, 0, 0);
        sub_140b598e0(((char *)((void *)v15)) + 536);
        v15->f0x220_64 = 0;
        __unknown("unlifted vcvtps2ph",   0.2f,   &v17);
        v15->f0x228_16 = v17;
        __unknown("unlifted vcvtps2ph",   0.05f,   &v18);
        v15->f0x22a_16 = v18;
        __unknown("unlifted vcvtps2ph",   1.0f,   &v19);
        v15->f0x22c_16 = v19;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v20);
        v15->f0x232_16 = v20;
        __unknown("unlifted vcvtps2ph",   0.0,   &v21);
        v22 = (uint16_t)v21;
        v15->f0x234_32 = v_shuffle16x8(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0);
        v15->f0x238_16 = 0xffff;
        v15->f0x23a_8 = 255;
        v23 = v15->f0x14c_32;
        if (v23 >= (uint32_t)v6) {
            v16 = ((char *)((void *)v15)) + 332;
        } else {
            if (v15->f0x148_32 >= (uint32_t)v6) {
                v24 = v23;
                v25 = (void *)v15->f0x150_64;
            } else {
                v26 = *(uint64_u *)local_150;
                v25 = (void *)sub_144d9c140(4, (v26 << 2) + (v26 << 3));
                v27 = v15->f0x14c_32;
                if (v27 != 0) {
                    memcpy(v25, ((void *)(v15->f0x150_64)), ((uint64_t)v27 << 2) + ((uint64_t)v27 << 3));
                }
                v28 = v15->f0x150_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                v29 = (struct class_1465c3410 *)local_160;
                v29->f0x150_64 = (uint64_t)v25;
                v29->f0x148_32 = v6;
                v24 = v29->f0x14c_32;
            }
            if (v24 == (uint32_t)v6) {
                v16 = ((char *)((void *)v15)) + 332;
            } else {
                v30 = v24;
                v31 = (v30 << 2) + (v30 << 3);
                v32 = *(uint64_u *)local_150;
                v33 = ((struct s_142bbdf00_33 *)(((char *)(v25)) + v31));
                v34 = (v32 << 2) + (v32 << 3) - v31;
                do {
                    if (v33 != NULL) {
                        v33->f0x0_64 = 0;
                        v33->f0x8_32 = 0;
                    }
                    v33 = ((struct s_142bbdf00_33 *)(((char *)((void *)v33)) + 12));
                    v34 = v34 - 12;
                } while (v34 != 0);
                v16 = ((char *)((void *)v15)) + 332;
            }
        }
    }
    v35 = (struct class_1465c3410 *)local_160;
    *(uint32_u *)v16 = v6;
    local_148 = (uint64_t)a1;
    local_120 = (uint64_t)a2;
    local_138 = v6;
    if (v35->f0x158_32 >= (uint32_t)v6) {
        if ((uint32_t)v6 == 0) {
            v36 = 0;
            goto L_b51;
        }
    } else {
        v37 = (void *)sub_144d9c140(16, *(uint64_u *)local_150 << 6);
        v38 = v35->f0x15c_32;
        if (v38 != 0) {
            memcpy(v37, ((void *)(v35->f0x160_64)), (uint64_t)v38 << 6);
        }
        v39 = v35->f0x160_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        v40 = (struct class_1465c3410 *)local_160;
        v40->f0x160_64 = (uint64_t)v37;
        v40->f0x158_32 = v6;
    }
    v41 = 0;
    v42 = 0;
    v43 = 2;
    v44 = 0;
    do {
        v45 = (struct s_142bbdf00_32 *)a1->f0x8_64;
        v46 = ((char *)((void *)v45)) + v45->f0x10_32 * (uint32_t)v41;
        if (*(uint8_t *)(((char *)(v46)) + 109) != 1) {
            v47 = (struct class_1465c3410 *)local_160;
            v47->vt->vf0_deleting_dtor(v47, 1);
            return NULL;
        }
        v48 = (struct class_1465c3410 *)local_160;
        v49 = ((char *)(v46)) + 56;
        *(uint128_t *)(*(uint64_u *)(local_120 + 8) + v42) = *(uint128_t *)v49;
        v50 = *(float_u *)(((char *)(v46)) + 44);
        *(uint32_u *)(*(uint64_u *)(local_128 + 8) + (v41 << 2)) = (uint32_t)~(int32_t)-(int32_t)(v50 == 0.0f) & as_u32(1.0f / v50);
        v51 = *(float_u *)(((char *)(v46)) + 40);
        v52 = v48->f0x150_64 + (v43 << 2);
        *(float_u *)(v52 - 8) = v51;
        *(uint32_u *)(v52 - 4) = *(uint32_u *)(((char *)(v46)) + 104);
        *(uint32_u *)v52 = *(uint32_u *)v52 | *(uint8_t *)(((char *)(v46)) + 110);
        v53 = v48->f0x15c_32;
        *(uint32_u *)local_158 = *(uint32_u *)(((char *)(v46)) + 92);
        if (v53 != v48->f0x158_32) {
            v54 = v53;
            v55 = (void *)v48->f0x160_64;
        } else {
            v56 = (v53 < 2 ? 1 : v53 >> 1) + v53;
            v55 = (void *)sub_144d9c140(16, (uint64_t)v56 << 6);
            v57 = v48->f0x15c_32;
            if (v57 != 0) {
                memcpy(v55, ((void *)(v48->f0x160_64)), (uint64_t)v57 << 6);
            }
            v58 = v48->f0x160_64;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
            v48 = (struct class_1465c3410 *)local_160;
            v48->f0x160_64 = (uint64_t)v55;
            v48->f0x158_32 = v56;
            v54 = v48->f0x15c_32;
        }
        v48->f0x15c_32 = v54 + 1;
        v59 = ((char *)(v55)) + ((uint64_t)(uint32_t)v54 << 6);
        if (v55 != NULL) {
            sub_14428a200(v59);
        }
        v60 = *(uint32_u *)local_158;
        v44 = insert128(v44, as_u32(f32_max_x86(as_f32((uint32_t)v44), 1.5f * v51)), 0, 32);
        *(uint32_u *)(((char *)(v59)) + 32) = *(uint32_u *)(((char *)(v46)) + 88);
        *(uint32_u *)(((char *)(v59)) + 36) = v60;
        *(uint128_t *)v59 = *(uint128_t *)v49;
        *(uint128_t *)(((char *)(v59)) + 16) = *(uint128_t *)(((char *)(v46)) + 72);
        *(uint16_u *)(((char *)(v59)) + 40) = v41;
        *(uint8_t *)(((char *)(v59)) + 42) = (*(uint8_t *)(((char *)(v46)) + 108) ^ 1) << 1;
        *(uint8_t *)(((char *)(v59)) + 43) = v60 == 0;
        v61 = expf(0.1f * *(float_u *)(((char *)(v46)) + 96));
        v41 = v41 + 1;
        *(float_u *)(((char *)(v59)) + 44) = f32_fma(0.5819767f, as_f32((uint32_t)v61), -0.5819767f);
        *(uint32_u *)(((char *)(v59)) + 48) = *(uint32_u *)(((char *)(v46)) + 100);
        a1 = (struct s_142bbdf00_0 *)local_148;
        v42 = v42 + 16;
        v43 = v43 + 3;
    } while (*(uint64_u *)local_150 != v41);
    v36 = v44;
L_b51:
    v62 = (struct s_142bbdf00_36 *)a5;
    v63 = (struct s_142bbdf00_37 *)a1->f0x10_64;
    if (v63 == NULL) {
        *(uint64_u *)local_130 = 0;
    } else {
        v64 = v63->f0x8_32;
        v65 = v62->f0x4_32;
        v66 = local_138;
        if (v65 < v64) {
            if (v62->f0x0_32 >= v64) {
                v67 = v65;
                v68 = (void *)v62->f0x8_64;
            } else {
                v68 = (void *)sub_144d9c140(4, (uint64_t)v64 << 4);
                v69 = (struct s_142bbdf00_38 *)a5;
                v70 = v69->f0x4_32;
                if (v70 != 0) {
                    memcpy(v68, ((void *)(v69->f0x8_64)), (uint64_t)v70 << 4);
                    v69 = (struct s_142bbdf00_38 *)a5;
                }
                v71 = v69->f0x8_64;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                v72 = (struct s_142bbdf00_39 *)a5;
                v72->f0x8_64 = (uint64_t)v68;
                v72->f0x0_32 = v64;
                v67 = v72->f0x4_32;
            }
            if (v67 != v64) {
                v73 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v74 = v_eq32x8(v73, v73);
                v75 = (uint64_t)v67 << 4;
                v76 = ((uint64_t)v64 << 4) - v75 - 16;
                v77 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v76), zext256_64(v76), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v78 = ((char *)(v68)) + v75;
                v79 = 0;
                do {
                    v80 = ((char *)(v78)) + 32;
                    v81 = ((char *)(v78)) + 48;
                    v82 = ((char *)(v78)) + 16;
                    v83 = ((char *)(v78)) + 96;
                    v84 = ((char *)(v78)) + 112;
                    v85 = ((char *)(v78)) + 64;
                    v86 = ((char *)(v78)) + 80;
                    v87 = v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0);
                    v88 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v83, (uint128_t)(uint64_t)v84, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)(uint64_t)v86, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v80, (uint128_t)(uint64_t)v81, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v78, (uint128_t)(uint64_t)v82, 0, 2)), v256(0, 0, 0, 0))));
                    v89 = xor256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), v74);
                    v90 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v87, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v77)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v87, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v77)));
                    v91 = xor256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), v74);
                    v92 = (((uint128_t)v_truncsats32to16x4(extract128_256(v91, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v91))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v89, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v89)));
                    if (((uint8_t)v92 & 1) != 0) {
                        *(uint32_u *)v78 = 0;
                    }
                    v93 = v_shuffle32x4(v92, v92, 0, 2, 1, 3);
                    if (((uint8_t)(v93 >> 16) & 1) != 0) {
                        *(uint32_u *)v82 = 0;
                    }
                    a1 = (struct s_142bbdf00_0 *)local_148;
                    if (((uint8_t)(v93 >> 32) & 1) != 0) {
                        *(uint32_u *)v80 = 0;
                    }
                    if (((uint8_t)(v93 >> 48) & 1) != 0) {
                        *(uint32_u *)v81 = 0;
                    }
                    if (((uint8_t)(v93 >> 64) & 1) != 0) {
                        *(uint32_u *)v85 = 0;
                    }
                    if (((uint8_t)(v93 >> 80) & 1) != 0) {
                        *(uint32_u *)v86 = 0;
                    }
                    if (((uint8_t)(v93 >> 96) & 1) != 0) {
                        *(uint32_u *)v83 = 0;
                    }
                    if (((uint8_t)(v93 >> 112) & 1) != 0) {
                        *(uint32_u *)v84 = 0;
                    }
                    v79 = v79 + 8;
                    v78 = ((char *)(v78)) + 128;
                } while ((((v76 >> 4) + 8) & 0xfffffffffffffff8) != v79);
            }
        }
        v94 = (struct s_142bbdf00_41 *)local_140;
        *(uint32_u *)(a5 + 4) = v64;
        v95 = (struct s_142bbdf00_37 *)a1->f0x10_64;
        v96 = v95->f0x8_32;
        v97 = v96 << 1;
        if (v94->f0x4_32 >= v97 || v94->f0x0_32 >= v97) {
            v98 = v96;
        } else {
            v99 = (void *)sub_144d9c140(2, (uint64_t)v97 << 1);
            v94 = (struct s_142bbdf00_41 *)local_140;
            v100 = v94->f0x4_32;
            if (v100 != 0) {
                memcpy(v99, ((void *)(*(uint64_u *)(local_140 + 8))), (uint64_t)v100 << 1);
                v94 = (struct s_142bbdf00_41 *)local_140;
            }
            v101 = v94->f0x8_64;
            if (v101 != 0) {
                sub_144d9c130(v101);
                v94 = (struct s_142bbdf00_41 *)local_140;
            }
            v94->f0x8_64 = (uint64_t)v99;
            v94->f0x0_32 = v97;
            v95 = (struct s_142bbdf00_37 *)a1->f0x10_64;
            v98 = v95->f0x8_32;
        }
        v94->f0x4_32 = v97;
        if (v98 != 0) {
            *(uint64_u *)local_130 = 0;
            v102 = 0;
            v103 = 0;
            for (;;) {
                v104 = ((char *)((void *)v95)) + v95->f0x10_32 * (uint32_t)v102;
                if (*(uint8_t *)(((char *)(v104)) + 60) == 0) break;
                v105 = *(uint16_u *)(((char *)(v104)) + 44);
                if (v66 <= v105) break;
                v106 = ((char *)(v104)) + 46;
                if (v66 <= *(uint16_u *)v106) break;
                v107 = *(ptr_u *)(local_140 + 8);
                *(uint16_u *)(((char *)(v107)) + ((uint64_t)(uint32_t)v103 << 1)) = v105;
                *(uint16_u *)(((char *)(v107)) + ((uint64_t)(uint32_t)(v103 + 1) << 1)) = *(uint16_u *)v106;
                v108 = (struct s_142bbdf00_43 *)a5;
                v109 = *(uint32_u *)(((char *)(v104)) + 40);
                v110 = (void *)v108->f0x8_64;
                if (v109 != 0) {
                    *(uint32_u *)(((char *)(v110)) + (v103 << 3)) = v109;
                    v110 = (void *)v108->f0x8_64;
                    v95 = (struct s_142bbdf00_37 *)a1->f0x10_64;
                    *(uint64_u *)local_130 = ((uint64_t)v108 & 0xffffffffffffff00) | 1;
                }
                v102 = v102 + 1;
                v111 = ((char *)(v110)) + (v103 << 3);
                *(uint64_u *)(((char *)(v111)) + 4) = *(uint64_u *)(((char *)(v104)) + 48);
                *(uint32_u *)(((char *)(v111)) + 12) = *(uint32_u *)(((char *)(v104)) + 56);
                if (v102 >= v95->f0x8_32) goto L_b96;
                v103 = v103 + 2;
            }
            v47 = (struct class_1465c3410 *)local_160;
            *(uint8_t *)a7 = 0;
            if (v47 != NULL) {
                v47->vt->vf0_deleting_dtor(v47, 1);
                return NULL;
            }
            return NULL;
        }
        *(uint64_u *)local_130 = 0;
    }
L_b96:
    v112 = 0;
    for (;;) {
        v113 = (struct s_142bbdf00_44 *)a1->f0x38_64;
        if (v113 == NULL) {
            v114 = 0;
        } else {
            v114 = v113->f0x8_32;
        }
        if (v112 >= v114) {
            v115 = 0;
            for (;;) {
                v116 = (struct s_142bbdf00_47 *)a1->f0x40_64;
                if (v116 == NULL) {
                    v117 = 0;
                } else {
                    v117 = v116->f0x8_32;
                }
                if (v115 >= v117) {
                    v118 = 0;
                    for (;;) {
                        v119 = (struct s_142bbdf00_50 *)a1->f0x28_64;
                        if (v119 == NULL) {
                            v120 = 0;
                        } else {
                            v120 = v119->f0x8_32;
                        }
                        if (v118 >= v120) {
                            v121 = 0;
                            for (;;) {
                                v122 = (struct s_142bbdf00_55 *)a1->f0x30_64;
                                if (v122 == NULL) {
                                    v123 = 0;
                                } else {
                                    v123 = v122->f0x8_32;
                                }
                                if (v121 >= v123) {
                                    v124 = 0;
                                    for (;;) {
                                        v125 = (struct s_142bbdf00_60 *)a1->f0x48_64;
                                        if (v125 == NULL) {
                                            v126 = 0;
                                        } else {
                                            v126 = v125->f0x8_32;
                                        }
                                        if (v124 >= v126) {
                                            v127 = 0;
                                            for (;;) {
                                                v128 = (struct s_142bbdf00_62 *)a1->f0x50_64;
                                                if (v128 == NULL) {
                                                    v129 = 0;
                                                } else {
                                                    v129 = v128->f0x8_32;
                                                }
                                                if (v127 >= v129) {
                                                    v130 = 0;
                                                    for (;;) {
                                                        v131 = (struct s_142bbdf00_63 *)a1->f0x58_64;
                                                        if (v131 == NULL) {
                                                            v132 = 0;
                                                        } else {
                                                            v132 = v131->f0x8_32;
                                                        }
                                                        if (v130 >= v132) {
                                                            v133 = 0;
                                                            for (;;) {
                                                                v134 = (struct s_142bbdf00_64 *)a1->f0x60_64;
                                                                if (v134 == NULL) {
                                                                    v135 = 0;
                                                                } else {
                                                                    v135 = v134->f0x8_32;
                                                                }
                                                                if (v133 >= v135) {
                                                                    v136 = 0;
                                                                    for (;;) {
                                                                        v137 = (struct s_142bbdf00_65 *)a1->f0x68_64;
                                                                        if (v137 == NULL) {
                                                                            v138 = 0;
                                                                        } else {
                                                                            v138 = v137->f0x8_32;
                                                                        }
                                                                        if (v136 >= v138) {
                                                                            v139 = 0;
                                                                            for (;;) {
                                                                                v140 = (struct s_142bbdf00_66 *)a1->f0x18_64;
                                                                                if (v140 == NULL) {
                                                                                    v141 = 0;
                                                                                } else {
                                                                                    v141 = v140->f0x8_32;
                                                                                }
                                                                                if (v139 >= v141) {
                                                                                    v142 = 0;
                                                                                    for (;;) {
                                                                                        v143 = (struct s_142bbdf00_67 *)a1->f0x20_64;
                                                                                        if (v143 == NULL) {
                                                                                            v144 = 0;
                                                                                        } else {
                                                                                            v144 = v143->f0x8_32;
                                                                                        }
                                                                                        if (v142 >= v144) {
                                                                                            v145 = (struct s_142bbdf00_68 *)local_120;
                                                                                            v47 = (struct class_1465c3410 *)local_160;
                                                                                            v146 = v145->f0x4_32;
                                                                                            *(uint64_u *)local_118 = v145->f0x8_64;
                                                                                            *(uint32_u *)&local_118[8] = v146;
                                                                                            v147 = (struct s_142bbdf00_69 *)local_128;
                                                                                            v148 = v147->f0x4_32;
                                                                                            *(uint64_u *)&local_118[16] = v147->f0x8_64;
                                                                                            *(uint32_u *)&local_118[24] = v148;
                                                                                            v149 = (struct s_142bbdf00_70 *)local_140;
                                                                                            v150 = v149->f0x4_32;
                                                                                            *(uint64_u *)&local_118[32] = v149->f0x8_64;
                                                                                            *(uint32_u *)&local_118[40] = v150;
                                                                                            v151 = (struct s_142bbdf00_71 *)a5;
                                                                                            v152 = v151->f0x4_32;
                                                                                            *(uint64_u *)&local_118[48] = v151->f0x8_64;
                                                                                            *(uint32_u *)&local_118[56] = v152;
                                                                                            if ((uint8_t)sub_14428bb00(((struct s_14428bb00_0 *)(local_118)), ((struct s_1447e26d0_0 *)(((char *)((void *)v47)) + 40))) == 0) {
                                                                                                *(uint8_t *)a7 = 0;
                                                                                                if (v47 == NULL) {
                                                                                                    return NULL;
                                                                                                }
                                                                                                v47->vt->vf0_deleting_dtor(v47, 1);
                                                                                                return NULL;
                                                                                            }
                                                                                            v153 = (struct s_142bbdf00_72 *)a5;
                                                                                            if ((*(uint8_t *)local_130 & 1) != 0) {
                                                                                                v154 = v153->f0x4_32;
                                                                                                v155 = v47->f0x20c_32;
                                                                                                if (v155 >= v154) {
                                                                                                    v156 = v154;
                                                                                                } else {
                                                                                                    if (v47->f0x208_32 >= v154) {
                                                                                                        v157 = v155;
                                                                                                        v158 = (void *)v47->f0x210_64;
                                                                                                    } else {
                                                                                                        v158 = (void *)sub_144d9c140(4, (uint64_t)v154 << 2);
                                                                                                        v159 = v47->f0x20c_32;
                                                                                                        if (v159 != 0) {
                                                                                                            memcpy(v158, ((void *)(v47->f0x210_64)), (uint64_t)v159 << 2);
                                                                                                        }
                                                                                                        v160 = v47->f0x210_64;
                                                                                                        if (v160 != 0) {
                                                                                                            sub_144d9c130(v160);
                                                                                                        }
                                                                                                        v47->f0x210_64 = (uint64_t)v158;
                                                                                                        v47->f0x208_32 = v154;
                                                                                                        v157 = v47->f0x20c_32;
                                                                                                    }
                                                                                                    if (v157 != v154) {
                                                                                                        v161 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                                                                                        v162 = v_eq32x8(v161, v161);
                                                                                                        v163 = (uint64_t)v157 << 2;
                                                                                                        v164 = ((uint64_t)v154 << 2) - v163 - 4;
                                                                                                        v165 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v164), zext256_64(v164), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                                                                                        v166 = ((char *)(v158)) + v163;
                                                                                                        v167 = 0;
                                                                                                        do {
                                                                                                            v168 = v167 + 8;
                                                                                                            v169 = v_shuffle64x4(zext256_64(v167), zext256_64(v167), 0, 0, 0, 0);
                                                                                                            v170 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v166 + 24), (uint128_t)((uint64_t)v166 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v166 + 16), (uint128_t)((uint64_t)v166 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v166 + 8), (uint128_t)((uint64_t)v166 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v166, (uint128_t)((uint64_t)v166 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                                                                                            v171 = xor256(v_shuffle64x4(v170, v170, 0, 2, 1, 3), v162);
                                                                                                            v172 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v169, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v169, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165)));
                                                                                                            v173 = xor256(v_shuffle64x4(v172, v172, 0, 2, 1, 3), v162);
                                                                                                            v174 = (((uint128_t)v_truncsats32to16x4(extract128_256(v173, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v173))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v171, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v171)));
                                                                                                            v175 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v174, v174, 0, 2, 1, 3)), 31);
                                                                                                            __unknown("unlifted vpmaskmovd mem=rw",   v166,   0,   trunc128_256(v175),   0,   extract128_256(v175, 128));
                                                                                                            v166 = ((char *)(v166)) + 32;
                                                                                                            v167 = v168;
                                                                                                        } while ((((v164 >> 2) + 8) & 0xfffffffffffffff8) != v167);
                                                                                                    }
                                                                                                    v47 = (struct class_1465c3410 *)local_160;
                                                                                                    v156 = *(uint32_u *)(a5 + 4);
                                                                                                }
                                                                                                v176 = (struct s_142bbdf00_74 *)a5;
                                                                                                v47->f0x20c_32 = v154;
                                                                                                if (v156 != 0) {
                                                                                                    v177 = 0;
                                                                                                    v178 = 0;
                                                                                                    do {
                                                                                                        *(uint32_u *)(v47->f0x210_64 + (v178 << 2)) = *(uint32_u *)(v176->f0x8_64 + v177);
                                                                                                        v178 = v178 + 1;
                                                                                                        v177 = v177 + 16;
                                                                                                    } while (v178 < v176->f0x4_32);
                                                                                                }
                                                                                            }
                                                                                            v179 = (struct s_142bbdf00_75 *)a1->f0x70_64;
                                                                                            if (v179 != NULL) {
                                                                                                v180 = v179->f0x8_32;
                                                                                                if (v180 != 0) {
                                                                                                    v181 = v179->f0x10_32;
                                                                                                    v182 = 0;
                                                                                                    v183 = 0;
                                                                                                    v184 = 0;
                                                                                                    v185 = v180;
                                                                                                    do {
                                                                                                        v186 = ((struct s_14020a340_34 *)(*(ptr_u *)(((char *)((void *)v179)) + v182 + 40)));
                                                                                                        if (v186 == NULL) goto continue_b496;
                                                                                                        v187 = v186->f0x8_32;
                                                                                                        if (v187 != 0) {
                                                                                                            v183 = v183 + 1;
                                                                                                            v184 = v184 + v187;
                                                                                                        }
                                                                                                    continue_b496:
                                                                                                        v182 = v182 + v181;
                                                                                                        v185 = v185 - 1;
                                                                                                    } while (v185 != 0);
                                                                                                    if (v184 != 0) {
                                                                                                        v188 = (struct s_142bbdf00_77 *)sub_144f97130(12);
                                                                                                        if (v188 != NULL) {
                                                                                                            v188->f0x0_64 = 0x100000001;
                                                                                                            v188->f0x8_16 = 0;
                                                                                                        }
                                                                                                        v189 = v183 < 255 ? v183 : 255;
                                                                                                        v190 = v184 < 255 ? v184 : 255;
                                                                                                        *(ptr_u *)(local_160 + 536) = v188;
                                                                                                        v191 = (struct s_142bbdf00_78 *)sub_144f97130(v189 << 4);
                                                                                                        v192 = v183 == 0;
                                                                                                        if ((v192 | (v191 == NULL)) == 0) {
                                                                                                            v193 = v191;
                                                                                                            do {
                                                                                                                v193->f0x6_64 = 0;
                                                                                                                v193->f0x0_64 = 0;
                                                                                                                v193->f0xe_8 = 255;
                                                                                                                v193 = ((struct s_142bbdf00_78 *)(((char *)((void *)v193)) + 16));
                                                                                                            } while ((uint64_t)v193 != (uint64_t)v191 + ((uint64_t)v189 << 4));
                                                                                                        }
                                                                                                        sub_142bc10c0(v188, v191);
                                                                                                        v194 = (uint64_t)v190 << 3;
                                                                                                        v195 = sub_144f97130(v194);
                                                                                                        if (v195 == 0) {
                                                                                                            v196 = ((char *)((void *)v188)) + 4;
                                                                                                            v195 = 0;
                                                                                                        } else {
                                                                                                            __unknown("unlifted vcvtps2ph",   0.0,   &v197);
                                                                                                            __unknown("unlifted vcvtps2ph",   1.0f,   &v198);
                                                                                                            v199 = v195;
                                                                                                            do {
                                                                                                                *(uint32_u *)v199 = 0xffff;
                                                                                                                *(uint16_u *)(v199 + 4) = v197;
                                                                                                                *(uint16_u *)(v199 + 6) = v198;
                                                                                                                v199 = v199 + 8;
                                                                                                            } while (v199 != v195 + v194);
                                                                                                            v196 = ((char *)((void *)v188)) + 4;
                                                                                                        }
                                                                                                        sub_142bc10c0(v196, ((void *)(v195)));
                                                                                                        v188->f0x8_8 = v189;
                                                                                                        v188->f0x9_8 = v190;
                                                                                                        if (!v192) {
                                                                                                            *(ptr_u *)local_150 = v188;
                                                                                                            local_128 = v189;
                                                                                                            v200 = 0;
                                                                                                            v201 = 0;
                                                                                                            v202 = 0;
                                                                                                            v203 = v189;
                                                                                                            do {
                                                                                                                v204 = ((char *)((void *)v179)) + v179->f0x10_32 * v200;
                                                                                                                v205 = ((char *)(v204)) + 40;
                                                                                                                v206 = ((struct s_14020a340_34 *)(*(ptr_u *)v205));
                                                                                                                if (v206 == NULL || v206->f0x8_32 == 0) {
                                                                                                                    v207 = v201;
                                                                                                                } else {
                                                                                                                    v208 = v188->f0x0_32;
                                                                                                                    v209 = *(uint32_u *)(((char *)(v204)) + 48);
                                                                                                                    *(uint32_u *)local_158 = v201 + 1;
                                                                                                                    v210 = (v208 != 1 ? v208 + (uint64_t)v188 : 0) + ((int64_t)(int32_t)v201 << 4);
                                                                                                                    *(uint32_u *)v210 = v209;
                                                                                                                    *(uint32_u *)(v210 + 4) = *(uint32_u *)(((char *)(v204)) + 52);
                                                                                                                    *(uint32_u *)(v210 + 8) = *(uint32_u *)(((char *)(v204)) + 56);
                                                                                                                    *(uint16_u *)(v210 + 12) = *(uint8_t *)(((char *)(v204)) + 61);
                                                                                                                    *(uint8_t *)(v210 + 14) = *(uint8_t *)(((char *)(v204)) + 60);
                                                                                                                    v211 = ((struct s_142bbdf00_80 *)(*(ptr_u *)v205));
                                                                                                                    if (v211->f0x8_32 != 0) {
                                                                                                                        if ((uint32_t)v202 < v190) {
                                                                                                                            v212 = 1;
                                                                                                                            v202 = (uint32_t)v202;
                                                                                                                            do {
                                                                                                                                v213 = *(uint32_u *)v196;
                                                                                                                                v214 = ((char *)((void *)v211)) + (uint32_t)(v212 - 1) * v211->f0x10_32;
                                                                                                                                v215 = *(uint8_t *)(((char *)(v214)) + 52);
                                                                                                                                v216 = (v213 != 1 ? v213 + (uint64_t)v196 : 0) + (v202 << 3);
                                                                                                                                *(uint8_t *)v216 = v215;
                                                                                                                                *(uint8_t *)(v216 + 1) = v201;
                                                                                                                                if (v215 > 66) {
                                                                                                                                    *(uint16_u *)(v216 + 2) = 0xffff;
                                                                                                                                } else {
                                                                                                                                    v217 = *(uint32_u *)(g_14633ded8 + ((uint64_t)v215 << 2));
                                                                                                                                    if (v217 == 3) {
                                                                                                                                        v218 = *(uint16_u *)(((char *)(v214)) + 48);
                                                                                                                                        *(uint8_t *)(v216 + 2) = v218 > 254 ? 255 : (uint32_t)v218;
                                                                                                                                        v219 = *(uint8_t *)(((char *)(v214)) + 50);
                                                                                                                                        v220 = (void *)(v216 + 3);
                                                                                                                                        v221 = v219 > 14 ? 15 : (uint32_t)v219;
                                                                                                                                        *(uint8_t *)v220 = (*(uint8_t *)v220 & 0xf0) | v221;
                                                                                                                                        v222 = *(uint8_t *)(((char *)(v214)) + 51);
                                                                                                                                        *(uint8_t *)v220 = ((uint8_t)(v222 > 14 ? 15 : (uint32_t)v222) << 4) | v221;
                                                                                                                                    } else if (v217 == 2) {
                                                                                                                                        v223 = *(uint16_u *)(((char *)(v214)) + 48);
                                                                                                                                        *(uint8_t *)(v216 + 2) = v223 > 254 ? 255 : (uint32_t)v223;
                                                                                                                                        *(uint8_t *)(v216 + 3) = *(uint8_t *)(((char *)(v214)) + 50);
                                                                                                                                    } else if (v217 != 1) {
                                                                                                                                        *(uint16_u *)(v216 + 2) = 0xffff;
                                                                                                                                    } else {
                                                                                                                                        *(uint16_u *)(v216 + 2) = *(uint16_u *)(((char *)(v214)) + 48);
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                __unknown("unlifted vcvtps2ph",   *(uint32_u *)(((char *)(v214)) + 40),   &v224);
                                                                                                                                *(uint16_u *)(v216 + 4) = v224;
                                                                                                                                __unknown("unlifted vcvtps2ph",   *(uint32_u *)(((char *)(v214)) + 44),   &v225);
                                                                                                                                *(uint16_u *)(v216 + 6) = v225;
                                                                                                                                v202 = v202 + 1;
                                                                                                                                v211 = ((struct s_142bbdf00_80 *)(*(ptr_u *)v205));
                                                                                                                                if ((uint32_t)v212 >= v211->f0x8_32) break;
                                                                                                                                v212 = (uint32_t)v212 + 1;
                                                                                                                            } while (v190 > (uint32_t)v202);
                                                                                                                            v203 = local_128;
                                                                                                                            v188 = ((struct s_142bbdf00_77 *)(*(ptr_u *)local_150));
                                                                                                                        }
                                                                                                                    }
                                                                                                                    v207 = *(uint32_u *)local_158;
                                                                                                                }
                                                                                                                v226 = v200 + 1;
                                                                                                                v179 = ((struct s_14020a340_34 *)(*(ptr_u *)(local_148 + 112)));
                                                                                                                if (v226 >= v179->f0x8_32) break;
                                                                                                                v200 = v226;
                                                                                                                v201 = v207;
                                                                                                            } while (v207 < v203);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            v227 = (struct s_142bbdf00_82 *)local_148;
                                                                                            v228 = (struct class_1465c3410 *)local_160;
                                                                                            __unknown("unlifted vcvtps2ph",   v36,   &v229);
                                                                                            v230 = v227->f0x80_f32;
                                                                                            v231 = v228->f0x24_32 & 0xfffffffd;
                                                                                            v228->f0x19_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v230 < 0.0f), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v230), 0.5f)), 0, 32))));
                                                                                            v232 = v227->f0x78_64;
                                                                                            v233 = v227->f0x8c_32;
                                                                                            __unknown("unlifted vcvtps2ph",   v227->f0x84_32,   &v234);
                                                                                            v235 = v227->f0x88_32;
                                                                                            v228->f0x1c_64 = v232;
                                                                                            __unknown("unlifted vcvtps2ph",   v233,   &v236);
                                                                                            v237 = (uint32_t)v227->f0xab_8 << 3;
                                                                                            v238 = ((uint32_t)v227->f0xa8_8 << 2) | v231;
                                                                                            v239 = v227->f0xa9_8;
                                                                                            __unknown("unlifted vcvtps2ph",   v235,   &v240);
                                                                                            v241 = ((uint32_t)v227->f0xad_8 << 6) | (v237 | ((uint32_t)v239 << 4) | v238) | (v227->f0xaa_8 != 0 ? ((uint32_t)(v232 >> 32) << 2) & 0x20 : 0);
                                                                                            v242 = v227->f0x90_f32;
                                                                                            v243 = (uint16_t)v236;
                                                                                            v244 = (uint16_t)v240;
                                                                                            v228->f0x238_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v242 < 0.0f), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v242), 0.5f)), 0, 32))));
                                                                                            v245 = v227->f0x94_f32;
                                                                                            v228->f0x239_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v245 < 0.0f), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v245), 0.5f)), 0, 32))));
                                                                                            v246 = v227->f0x98_f32;
                                                                                            v228->f0x23a_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v246 < 0.0f), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v246), 0.5f)), 0, 32))));
                                                                                            v247 = v227->f0xa0_32;
                                                                                            v248 = v227->f0xa4_32;
                                                                                            __unknown("unlifted vcvtps2ph",   v227->f0x9c_32,   &v249);
                                                                                            __unknown("unlifted vcvtps2ph",   v247,   &v250);
                                                                                            __unknown("unlifted vcvtps2ph",   v248,   &v251);
                                                                                            v252 = (uint16_t)v249;
                                                                                            v253 = (uint32_t)v250;
                                                                                            v254 = (uint16_t)v251;
                                                                                            *(uint128_u *)(((char *)((void *)v228)) + 552) = v_shuffle16x8(v_shuffle32x4(v_shuffle16x8(v_shuffle16x8(v_shuffle16x8(pshufb(v_shuffle16x8(v229, v234, 0, 8, 1, 9, 2, 10, 3, 11), u128(0xf0e0d0c07060100, 0x100030200000302)), v_shuffle16x8(v244, v244, 0, 0, 0, 0, 0, 0, 0, 0), 0, 9, 2, 3, 4, 5, 6, 7), v_shuffle16x8(v243, v243, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 10, 3, 4, 5, 6, 7), v_shuffle16x8(v252, v252, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x4(v253, v253, 0, 0, 0, 0), 0, 1, 2, 7), v_shuffle16x8(v254, v254, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
                                                                                            v228->f0x24_32 = v227->f0xac_8 | v241;
                                                                                            return (void *)v228;
                                                                                        }
                                                                                        v255 = (struct class_1465c3410 *)local_160;
                                                                                        v256 = v255->f0x1cc_32;
                                                                                        v257 = v143->f0x10_32 * v142;
                                                                                        if (v256 != v255->f0x1c8_32) {
                                                                                            v258 = v256;
                                                                                            v259 = (void *)v255->f0x1d0_64;
                                                                                        } else {
                                                                                            v260 = (v256 < 2 ? 1 : v256 >> 1) + v256;
                                                                                            v259 = (void *)sub_144d9c140(4, (uint64_t)v260 * 56);
                                                                                            v261 = v255->f0x1cc_32;
                                                                                            if (v261 != 0) {
                                                                                                memcpy(v259, ((void *)(v255->f0x1d0_64)), (uint64_t)v261 * 56);
                                                                                            }
                                                                                            v262 = v255->f0x1d0_64;
                                                                                            if (v262 != 0) {
                                                                                                sub_144d9c130(v262);
                                                                                            }
                                                                                            v255 = (struct class_1465c3410 *)local_160;
                                                                                            v255->f0x1d0_64 = (uint64_t)v259;
                                                                                            v255->f0x1c8_32 = v260;
                                                                                            v258 = v255->f0x1cc_32;
                                                                                        }
                                                                                        v255->f0x1cc_32 = v258 + 1;
                                                                                        v263 = (uint64_t)(uint32_t)v258 * 56 + (uint64_t)v259;
                                                                                        if (v259 != NULL) {
                                                                                            *(uint32_u *)(v263 + 8) = 0;
                                                                                            *(uint64_u *)(v263 + 12) = 0xffffffffffffffff;
                                                                                            *(uint64_u *)(((char *)((void *)(v263 + 12))) + 8) = 0xffffffffffffffff;
                                                                                            *(uint64_u *)(v263 + 40) = 0;
                                                                                            *(uint64_u *)(v263 + 46) = 0;
                                                                                        }
                                                                                        v264 = ((char *)((void *)v143)) + v257;
                                                                                        *(uint32_u *)v263 = *(uint32_u *)(((char *)(v264)) + 40);
                                                                                        *(uint32_u *)(v263 + 4) = *(uint32_u *)(((char *)(v264)) + 44);
                                                                                        *(uint32_u *)(v263 + 8) = *(uint32_u *)(((char *)(v264)) + 48);
                                                                                        *(uint128_u *)(v263 + 12) = *(uint128_u *)(((char *)(v264)) + 52);
                                                                                        *(uint64_u *)(v263 + 28) = *(uint64_u *)(((char *)(v264)) + 68);
                                                                                        *(uint64_u *)(v263 + 40) = *(uint64_u *)(((char *)(v264)) + 80);
                                                                                        *(uint8_t *)(v263 + 53) = *(uint8_t *)(((char *)(v264)) + 88);
                                                                                        v265 = *(float_u *)(((char *)(v264)) + 76);
                                                                                        *(uint32_u *)(v263 + 36) = ~(uint128_t)(uint32_t)-(int32_t)(v265 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v265)), 0, 32);
                                                                                        v142 = v142 + 1;
                                                                                    }
                                                                                }
                                                                                v266 = (struct class_1465c3410 *)local_160;
                                                                                v267 = v266->f0x1bc_32;
                                                                                v268 = v140->f0x10_32 * v139;
                                                                                if (v267 != v266->f0x1b8_32) {
                                                                                    v269 = v267;
                                                                                    v270 = (void *)v266->f0x1c0_64;
                                                                                } else {
                                                                                    v271 = (v267 < 2 ? 1 : v267 >> 1) + v267;
                                                                                    v270 = (void *)sub_144d9c140(4, (uint64_t)v271 * 56);
                                                                                    v272 = v266->f0x1bc_32;
                                                                                    if (v272 != 0) {
                                                                                        memcpy(v270, ((void *)(v266->f0x1c0_64)), (uint64_t)v272 * 56);
                                                                                    }
                                                                                    v273 = v266->f0x1c0_64;
                                                                                    if (v273 != 0) {
                                                                                        sub_144d9c130(v273);
                                                                                    }
                                                                                    v266 = (struct class_1465c3410 *)local_160;
                                                                                    v266->f0x1c0_64 = (uint64_t)v270;
                                                                                    v266->f0x1b8_32 = v271;
                                                                                    v269 = v266->f0x1bc_32;
                                                                                }
                                                                                v266->f0x1bc_32 = v269 + 1;
                                                                                v274 = (uint64_t)(uint32_t)v269 * 56 + (uint64_t)v270;
                                                                                if (v270 != NULL) {
                                                                                    *(uint32_u *)(v274 + 8) = 0;
                                                                                    *(uint64_u *)(v274 + 12) = 0xffffffffffffffff;
                                                                                    *(uint64_u *)(((char *)((void *)(v274 + 12))) + 8) = 0xffffffffffffffff;
                                                                                    *(uint64_u *)(v274 + 40) = 0;
                                                                                    *(uint64_u *)(v274 + 46) = 0;
                                                                                }
                                                                                v275 = ((char *)((void *)v140)) + v268;
                                                                                *(uint32_u *)v274 = *(uint32_u *)(((char *)(v275)) + 40);
                                                                                *(uint32_u *)(v274 + 4) = *(uint32_u *)(((char *)(v275)) + 44);
                                                                                *(uint32_u *)(v274 + 8) = *(uint32_u *)(((char *)(v275)) + 48);
                                                                                *(uint128_u *)(v274 + 12) = *(uint128_u *)(((char *)(v275)) + 52);
                                                                                *(uint64_u *)(v274 + 28) = *(uint64_u *)(((char *)(v275)) + 68);
                                                                                *(uint64_u *)(v274 + 40) = *(uint64_u *)(((char *)(v275)) + 80);
                                                                                *(uint8_t *)(v274 + 53) = *(uint8_t *)(((char *)(v275)) + 88);
                                                                                v276 = *(float_u *)(((char *)(v275)) + 76);
                                                                                *(uint32_u *)(v274 + 36) = ~(uint128_t)(uint32_t)-(int32_t)(v276 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v276)), 0, 32);
                                                                                v139 = v139 + 1;
                                                                            }
                                                                        }
                                                                        v277 = (struct class_1465c3410 *)local_160;
                                                                        v278 = v277->f0x1dc_32;
                                                                        v279 = v137->f0x10_32 * v136;
                                                                        if (v278 != v277->f0x1d8_32) {
                                                                            v280 = v278;
                                                                            v281 = v277->f0x1e0_64;
                                                                        } else {
                                                                            v282 = (v278 < 2 ? 1 : v278 >> 1) + v278;
                                                                            v281 = sub_144d9c140(4, ((uint64_t)v282 << 4) + ((uint64_t)v282 << 6));
                                                                            v283 = v277->f0x1dc_32;
                                                                            v284 = (void *)v277->f0x1e0_64;
                                                                            if (v283 != 0) {
                                                                                v285 = 0;
                                                                                do {
                                                                                    v286 = (void *)(v281 + v285);
                                                                                    if (v286 != NULL) {
                                                                                        v287 = ((char *)(v284)) + v285;
                                                                                        v288 = *(v256_u *)v287;
                                                                                        v289 = *(v256_u *)(((char *)(v287)) + 32);
                                                                                        *(v256_u *)(((char *)(v286)) + 48) = *(v256_u *)(((char *)(v287)) + 48);
                                                                                        *(v256_u *)(((char *)(v286)) + 32) = v289;
                                                                                        *(v256_u *)v286 = v288;
                                                                                    }
                                                                                    v285 = v285 + 80;
                                                                                } while (((uint64_t)v283 << 4) + ((uint64_t)v283 << 6) != v285);
                                                                                v284 = *(ptr_u *)(local_160 + 480);
                                                                            }
                                                                            if (v284 != NULL) {
                                                                                sub_144d9c130(((uint64_t)(v284)));
                                                                            }
                                                                            v277 = (struct class_1465c3410 *)local_160;
                                                                            v277->f0x1e0_64 = v281;
                                                                            v277->f0x1d8_32 = v282;
                                                                            v280 = v277->f0x1dc_32;
                                                                        }
                                                                        v277->f0x1dc_32 = v280 + 1;
                                                                        v290 = (uint64_t)(uint32_t)v280 * 80 + v281;
                                                                        if (v281 != 0) {
                                                                            *(uint8_t *)v290 = 0;
                                                                            *(v256_u *)(v290 + 34) = v256(0, 0, 0, 0);
                                                                            *(v256_u *)(v290 + 2) = v256(0, 0, 0, 0);
                                                                            *(v256_u *)(v290 + 48) = v256(0, 0, 0, 0);
                                                                        }
                                                                        v291 = ((char *)((void *)v137)) + v279;
                                                                        v292 = *(float_u *)(((char *)(v291)) + 56);
                                                                        v293 = *(uint32_u *)(((char *)(v291)) + 52);
                                                                        v294 = *(uint32_u *)(((char *)(v291)) + 60);
                                                                        v295 = *(uint16_u *)(((char *)(v291)) + 48);
                                                                        v296 = *(uint64_u *)(((char *)(v291)) + 40);
                                                                        *(uint8_t *)v290 = 4;
                                                                        *(uint64_u *)(v290 + 4) = v296;
                                                                        *(uint16_u *)(v290 + 12) = v295;
                                                                        *(uint32_u *)(v290 + 16) = v293;
                                                                        *(float_u *)(v290 + 20) = f32_fma(0.5819767f, as_f32((uint32_t)as_u128(expf(v292 * 0.1f))), -0.5819767f);
                                                                        *(uint32_u *)(v290 + 24) = v294;
                                                                        v136 = v136 + 1;
                                                                    }
                                                                }
                                                                v297 = (struct class_1465c3410 *)local_160;
                                                                v298 = v297->f0x1dc_32;
                                                                v299 = v134->f0x10_32 * v133;
                                                                if (v298 != v297->f0x1d8_32) {
                                                                    v300 = v298;
                                                                    v301 = v297->f0x1e0_64;
                                                                } else {
                                                                    v302 = (v298 < 2 ? 1 : v298 >> 1) + v298;
                                                                    v301 = sub_144d9c140(4, ((uint64_t)v302 << 4) + ((uint64_t)v302 << 6));
                                                                    v303 = v297->f0x1dc_32;
                                                                    v304 = (void *)v297->f0x1e0_64;
                                                                    if (v303 != 0) {
                                                                        v305 = 0;
                                                                        do {
                                                                            v306 = (void *)(v301 + v305);
                                                                            if (v306 != NULL) {
                                                                                v307 = ((char *)(v304)) + v305;
                                                                                v308 = *(v256_u *)v307;
                                                                                v309 = *(v256_u *)(((char *)(v307)) + 32);
                                                                                *(v256_u *)(((char *)(v306)) + 48) = *(v256_u *)(((char *)(v307)) + 48);
                                                                                *(v256_u *)(((char *)(v306)) + 32) = v309;
                                                                                *(v256_u *)v306 = v308;
                                                                            }
                                                                            v305 = v305 + 80;
                                                                        } while (((uint64_t)v303 << 4) + ((uint64_t)v303 << 6) != v305);
                                                                        v304 = *(ptr_u *)(local_160 + 480);
                                                                    }
                                                                    if (v304 != NULL) {
                                                                        sub_144d9c130(((uint64_t)(v304)));
                                                                    }
                                                                    v297 = (struct class_1465c3410 *)local_160;
                                                                    v297->f0x1e0_64 = v301;
                                                                    v297->f0x1d8_32 = v302;
                                                                    v300 = v297->f0x1dc_32;
                                                                }
                                                                v297->f0x1dc_32 = v300 + 1;
                                                                v310 = (uint64_t)(uint32_t)v300 * 80 + v301;
                                                                if (v301 != 0) {
                                                                    *(uint8_t *)v310 = 0;
                                                                    *(v256_u *)(v310 + 34) = v256(0, 0, 0, 0);
                                                                    *(v256_u *)(v310 + 2) = v256(0, 0, 0, 0);
                                                                    *(v256_u *)(v310 + 48) = v256(0, 0, 0, 0);
                                                                }
                                                                v311 = ((char *)((void *)v134)) + v299;
                                                                v312 = *(uint128_t *)(((char *)(v311)) + 56);
                                                                v313 = *(uint64_u *)(((char *)(v311)) + 96);
                                                                v314 = *(uint32_u *)(((char *)(v311)) + 40);
                                                                v315 = *(uint32_u *)(((char *)(v311)) + 104);
                                                                v316 = *(uint128_t *)(((char *)(v311)) + 72);
                                                                v317 = *(uint32_u *)(((char *)(v311)) + 48);
                                                                v318 = *(uint32_u *)(((char *)(v311)) + 52);
                                                                v319 = *(uint32_u *)(((char *)(v311)) + 44);
                                                                v320 = *(uint16_u *)(((char *)(v311)) + 88);
                                                                v321 = *(uint32_u *)(((char *)(v311)) + 92);
                                                                *(uint8_t *)v310 = 2;
                                                                *(uint32_u *)(v310 + 4) = v321;
                                                                *(uint16_u *)(v310 + 2) = v320;
                                                                *(uint64_u *)(v310 + 12) = v313;
                                                                *(uint64_u *)(((char *)((void *)(v310 + 12))) + 8) = v312;
                                                                *(uint32_u *)(v310 + 48) = (uint32_t)as_u128(cosf(v314));
                                                                *(uint32_u *)(v310 + 52) = (uint32_t)as_u128(sinf(v314));
                                                                *(uint32_u *)(v310 + 56) = (uint32_t)as_u128(cosf(v319));
                                                                *(uint32_u *)(v310 + 60) = (uint32_t)as_u128(sinf(v319));
                                                                *(uint32_u *)(v310 + 64) = (uint32_t)as_u128(cosf(v317));
                                                                *(uint32_u *)(v310 + 68) = (uint32_t)as_u128(sinf(v317));
                                                                *(uint32_u *)(v310 + 72) = (uint32_t)as_u128(cosf(v318));
                                                                *(uint32_u *)(v310 + 76) = (uint32_t)as_u128(sinf(v318));
                                                                *(uint32_u *)(v310 + 8) = v315;
                                                                *(uint32_u *)(v310 + 28) = (uint32_t)(v312 >> 64);
                                                                *(uint128_u *)(v310 + 32) = v316;
                                                                v133 = v133 + 1;
                                                            }
                                                        }
                                                        v322 = (struct class_1465c3410 *)local_160;
                                                        v323 = v322->f0x1dc_32;
                                                        v324 = v131->f0x10_32 * v130;
                                                        if (v323 != v322->f0x1d8_32) {
                                                            v325 = v323;
                                                            v326 = v322->f0x1e0_64;
                                                        } else {
                                                            v327 = (v323 < 2 ? 1 : v323 >> 1) + v323;
                                                            v326 = sub_144d9c140(4, ((uint64_t)v327 << 4) + ((uint64_t)v327 << 6));
                                                            v328 = v322->f0x1dc_32;
                                                            v329 = (void *)v322->f0x1e0_64;
                                                            if (v328 != 0) {
                                                                v330 = 0;
                                                                do {
                                                                    v331 = (void *)(v326 + v330);
                                                                    if (v331 != NULL) {
                                                                        v332 = ((char *)(v329)) + v330;
                                                                        v333 = *(v256_u *)v332;
                                                                        v334 = *(v256_u *)(((char *)(v332)) + 32);
                                                                        *(v256_u *)(((char *)(v331)) + 48) = *(v256_u *)(((char *)(v332)) + 48);
                                                                        *(v256_u *)(((char *)(v331)) + 32) = v334;
                                                                        *(v256_u *)v331 = v333;
                                                                    }
                                                                    v330 = v330 + 80;
                                                                } while (((uint64_t)v328 << 4) + ((uint64_t)v328 << 6) != v330);
                                                                v329 = *(ptr_u *)(local_160 + 480);
                                                            }
                                                            if (v329 != NULL) {
                                                                sub_144d9c130(((uint64_t)(v329)));
                                                            }
                                                            v322 = (struct class_1465c3410 *)local_160;
                                                            v322->f0x1e0_64 = v326;
                                                            v322->f0x1d8_32 = v327;
                                                            v325 = v322->f0x1dc_32;
                                                        }
                                                        v322->f0x1dc_32 = v325 + 1;
                                                        v335 = (uint64_t)(uint32_t)v325 * 80 + v326;
                                                        if (v326 != 0) {
                                                            *(uint8_t *)v335 = 0;
                                                            *(v256_u *)(v335 + 34) = v256(0, 0, 0, 0);
                                                            *(v256_u *)(v335 + 2) = v256(0, 0, 0, 0);
                                                            *(v256_u *)(v335 + 48) = v256(0, 0, 0, 0);
                                                        }
                                                        v336 = ((char *)((void *)v131)) + v324;
                                                        v337 = *(uint128_t *)(((char *)(v336)) + 40);
                                                        v338 = *(uint128_t *)(((char *)(v336)) + 56);
                                                        v339 = *(uint128_t *)(((char *)(v336)) + 72);
                                                        v340 = *(uint64_u *)(((char *)(v336)) + 112);
                                                        v341 = *(uint32_u *)(((char *)(v336)) + 120);
                                                        v342 = *(uint128_t *)(((char *)(v336)) + 88);
                                                        v343 = *(uint16_u *)(((char *)(v336)) + 104);
                                                        v344 = *(uint32_u *)(((char *)(v336)) + 108);
                                                        *(uint8_t *)v335 = 1;
                                                        *(uint32_u *)(v335 + 4) = v344;
                                                        *(uint16_u *)(v335 + 2) = v343;
                                                        *(uint128_u *)(v335 + 12) = v_shuffle64x2(v340, v339, 0, 2);
                                                        *(uint128_u *)(v335 + 48) = v_shuffle32x4(v337, v338, 0, 1, 2, 4);
                                                        *(uint64_u *)(v335 + 64) = v_shuffle32x4(v338, v338, 1, 2, 6, 7);
                                                        *(uint32_u *)(v335 + 8) = v341;
                                                        *(uint32_u *)(v335 + 28) = (uint32_t)(v339 >> 64);
                                                        *(uint128_u *)(v335 + 32) = v342;
                                                        v130 = v130 + 1;
                                                    }
                                                }
                                                v345 = (struct class_1465c3410 *)local_160;
                                                v346 = v345->f0x1dc_32;
                                                v347 = v128->f0x10_32 * v127;
                                                if (v346 != v345->f0x1d8_32) {
                                                    v348 = v346;
                                                    v349 = v345->f0x1e0_64;
                                                } else {
                                                    v350 = (v346 < 2 ? 1 : v346 >> 1) + v346;
                                                    v349 = sub_144d9c140(4, ((uint64_t)v350 << 4) + ((uint64_t)v350 << 6));
                                                    v351 = v345->f0x1dc_32;
                                                    v352 = (void *)v345->f0x1e0_64;
                                                    if (v351 != 0) {
                                                        v353 = 0;
                                                        do {
                                                            v354 = (void *)(v349 + v353);
                                                            if (v354 != NULL) {
                                                                v355 = ((char *)(v352)) + v353;
                                                                v356 = *(v256_u *)v355;
                                                                v357 = *(v256_u *)(((char *)(v355)) + 32);
                                                                *(v256_u *)(((char *)(v354)) + 48) = *(v256_u *)(((char *)(v355)) + 48);
                                                                *(v256_u *)(((char *)(v354)) + 32) = v357;
                                                                *(v256_u *)v354 = v356;
                                                            }
                                                            v353 = v353 + 80;
                                                        } while (((uint64_t)v351 << 4) + ((uint64_t)v351 << 6) != v353);
                                                        v352 = *(ptr_u *)(local_160 + 480);
                                                    }
                                                    if (v352 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v352)));
                                                    }
                                                    v345 = (struct class_1465c3410 *)local_160;
                                                    v345->f0x1e0_64 = v349;
                                                    v345->f0x1d8_32 = v350;
                                                    v348 = v345->f0x1dc_32;
                                                }
                                                v345->f0x1dc_32 = v348 + 1;
                                                v358 = (uint64_t)(uint32_t)v348 * 80 + v349;
                                                if (v349 != 0) {
                                                    *(uint8_t *)v358 = 0;
                                                    *(v256_u *)(v358 + 34) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v358 + 2) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v358 + 48) = v256(0, 0, 0, 0);
                                                }
                                                v359 = ((char *)((void *)v128)) + v347;
                                                v360 = *(float_u *)(((char *)(v359)) + 60);
                                                v361 = *(uint32_u *)(((char *)(v359)) + 76);
                                                v362 = *(uint128_t *)(((char *)(v359)) + 40);
                                                v363 = *(uint16_u *)(((char *)(v359)) + 56);
                                                v364 = *(uint32_u *)(((char *)(v359)) + 64);
                                                v365 = *(uint64_u *)(((char *)(v359)) + 68);
                                                *(uint8_t *)v358 = 3;
                                                *(uint32_u *)(v358 + 4) = v364;
                                                *(uint16_u *)(v358 + 2) = v363;
                                                *(uint64_u *)(v358 + 12) = v365;
                                                *(float_u *)(v358 + 20) = v360;
                                                *(float_u *)(v358 + 24) = v360 * v360;
                                                *(uint32_u *)(v358 + 8) = v361;
                                                *(uint64_u *)(v358 + 28) = v362;
                                                *(uint32_u *)(v358 + 36) = (uint32_t)(v362 >> 64);
                                                v127 = v127 + 1;
                                            }
                                        }
                                        v366 = (struct class_1465c3410 *)local_160;
                                        v367 = v125->f0x10_32;
                                        *(uint32_u *)local_150 = v124;
                                        *(ptr_u *)local_158 = v125;
                                        v368 = v366->f0x16c_32;
                                        v369 = v367 * v124;
                                        if (v368 != v366->f0x168_32) {
                                            v370 = v368;
                                            v371 = v366->f0x170_64;
                                        } else {
                                            v372 = (v368 < 2 ? 1 : v368 >> 1) + v368;
                                            v371 = sub_144d9c140(8, (uint64_t)v372 << 5);
                                            v373 = v366->f0x16c_32;
                                            v374 = (void *)v366->f0x170_64;
                                            if (v373 != 0) {
                                                v375 = (uint64_t)v373 << 5;
                                                v376 = 0;
                                                do {
                                                    v377 = (void *)(v371 + v376);
                                                    if (v377 == NULL) goto continue_b341;
                                                    *(uint128_u *)v377 = 0;
                                                    v378 = ((char *)(v374)) + v376;
                                                    v379 = ((char *)(v378)) + 4;
                                                    v380 = *(uint32_u *)v379;
                                                    v381 = *(uint32_u *)v378;
                                                    if (((v381 != 0) | (v380 == 0)) != 1) {
                                                        v382 = (void *)sub_144d9c140(16, ((uint64_t)v380 << 4) + ((uint64_t)v380 << 6));
                                                        v383 = ((char *)(v377)) + 8;
                                                        *(ptr_u *)v383 = v382;
                                                        if (v382 == NULL) {
                                                            __trap("bp");
                                                        }
                                                        *(uint32_u *)v377 = v380;
                                                        v384 = *(uint32_u *)v379;
                                                        memcpy(v382, ((void *)(*(uint64_u *)(((char *)(v378)) + 8))), (v384 << 4) + (v384 << 6));
                                                        v385 = *(uint64_u *)v383;
                                                        *(uint64_u *)v377 = *(uint64_u *)v378;
                                                        *(uint64_u *)v378 = 0;
                                                        if (v385 != 0) {
                                                            sub_144d9c130(v385);
                                                        }
                                                    } else {
                                                        *(uint32_u *)v377 = v381;
                                                        *(uint32_u *)(((char *)(v377)) + 4) = v380;
                                                        *(uint32_u *)v379 = 0;
                                                    }
                                                    v125 = ((struct s_142bbdf00_60 *)(*(ptr_u *)local_158));
                                                    v386 = ((char *)(v377)) + 8;
                                                    *(uint64_u *)v386 = 0;
                                                    v387 = ((char *)(v378)) + 8;
                                                    *(uint64_u *)v386 = *(uint64_u *)v387;
                                                    *(uint64_u *)v387 = 0;
                                                    *(uint32_u *)v378 = 0;
                                                    *(uint128_u *)(((char *)(v377)) + 16) = *(uint128_u *)(((char *)(v378)) + 16);
                                                continue_b341:
                                                    v376 = v376 + 32;
                                                } while (v375 != v376);
                                                v388 = 0;
                                                do {
                                                    v389 = ((char *)(v374)) + v388;
                                                    *(uint32_u *)(((char *)(v389)) + 4) = 0;
                                                    v390 = ((char *)(v389)) + 8;
                                                    v391 = *(uint64_u *)v390;
                                                    if (v391 != 0) {
                                                        sub_144d9c130(v391);
                                                    }
                                                    *(uint32_u *)v389 = 0;
                                                    *(uint64_u *)v390 = 0;
                                                    v388 = v388 + 32;
                                                } while (v375 != v388);
                                                v374 = *(ptr_u *)(local_160 + 368);
                                            }
                                            if (v374 != NULL) {
                                                sub_144d9c130(((uint64_t)(v374)));
                                            }
                                            v366 = (struct class_1465c3410 *)local_160;
                                            v366->f0x170_64 = v371;
                                            v366->f0x168_32 = v372;
                                            v370 = v366->f0x16c_32;
                                        }
                                        v366->f0x16c_32 = v370 + 1;
                                        v392 = ((uint64_t)(uint32_t)v370 << 5) + v371;
                                        if (v371 != 0) {
                                            *(uint128_u *)v392 = 0;
                                            *(uint32_u *)(v392 + 16) = 0;
                                            *(uint32_u *)(v392 + 28) = 0;
                                        }
                                        v393 = ((char *)((void *)v125)) + v369;
                                        *(uint32_u *)(v392 + 16) = *(uint32_u *)(((char *)(v393)) + 40);
                                        *(uint16_u *)(v392 + 20) = *(uint16_u *)(((char *)(v393)) + 44);
                                        *(uint16_u *)(v392 + 22) = *(uint16_u *)(((char *)(v393)) + 46);
                                        v394 = *(float_u *)(((char *)(v393)) + 48);
                                        *(uint32_u *)(v392 + 24) = ~(uint128_t)(uint32_t)-(int32_t)(v394 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v394)), 0, 32);
                                        v395 = 0;
                                        for (;;) {
                                            v396 = ((struct s_142bbdf00_51 *)(*(ptr_u *)(((char *)((void *)v125)) + v369 + 56)));
                                            if (v396 == NULL) {
                                                v397 = 0;
                                            } else {
                                                v397 = v396->f0x8_32;
                                            }
                                            if (v395 >= v397) break;
                                            v398 = (void *)(v392 + 4);
                                            v399 = *(uint32_u *)v398;
                                            v400 = v396->f0x10_32 * v395;
                                            if (v399 != *(uint32_u *)v392) {
                                                v401 = v399;
                                                v402 = *(ptr_u *)(v392 + 8);
                                            } else {
                                                v403 = (v399 < 2 ? 1 : v399 >> 1) + v399;
                                                v402 = (void *)sub_144d9c140(16, ((uint64_t)v403 << 4) + ((uint64_t)v403 << 6));
                                                v404 = *(uint32_u *)v398;
                                                if (v404 != 0) {
                                                    memcpy(v402, ((void *)(*(uint64_u *)(v392 + 8))), ((uint64_t)v404 << 4) + ((uint64_t)v404 << 6));
                                                }
                                                v405 = (void *)(v392 + 8);
                                                v406 = *(uint64_u *)v405;
                                                if (v406 != 0) {
                                                    sub_144d9c130(v406);
                                                }
                                                *(ptr_u *)v405 = v402;
                                                *(uint32_u *)v392 = v403;
                                                v401 = *(uint32_u *)v398;
                                                v125 = ((struct s_142bbdf00_60 *)(*(ptr_u *)local_158));
                                            }
                                            v407 = ((char *)((void *)v396)) + v400;
                                            *(uint32_u *)v398 = v401 + 1;
                                            v408 = ((char *)(v402)) + (uint64_t)v401 * 80;
                                            *(v256_u *)(((char *)(v408)) + 48) = v256(0, 0, 0, 0);
                                            *(v256_u *)(((char *)(v408)) + 32) = v256(0, 0, 0, 0);
                                            *(v256_u *)v408 = v256(0, 0, 0, 0);
                                            *(uint128_t *)v408 = *(uint128_t *)(((char *)(v407)) + 40);
                                            v409 = *(uint32_u *)(((char *)(v407)) + 56);
                                            *(uint32_u *)(((char *)(v408)) + 16) = v409;
                                            *(uint32_u *)(((char *)(v408)) + 20) = 0;
                                            if (!v4) {
                                                if (v409 == 0) goto continue_b369;
                                                if ((uint8_t)sub_14014b540(v3, v409) != 0) goto continue_b369;
                                            }
                                            *(uint8_t *)a7 = 0;
                                        continue_b369:
                                            v395 = v395 + 1;
                                        }
                                        a1 = (struct s_142bbdf00_0 *)local_148;
                                        v124 = *(uint32_u *)local_150 + 1;
                                    }
                                }
                                v410 = v122->f0x10_32 * v121;
                                if (v4) {
                                    *(uint8_t *)a7 = 0;
                                } else {
                                    v411 = ((char *)((void *)v122)) + v410;
                                    v412 = *(uint32_u *)(((char *)(v411)) + 44);
                                    v413 = *(uint32_u *)(((char *)(v411)) + 48);
                                    if (v412 != 0) {
                                        if ((uint8_t)sub_14014b540(v3, v412) == 0) {
                                            *(uint8_t *)a7 = 0;
                                        }
                                    }
                                    if (v413 != 0) {
                                        if ((uint8_t)sub_14014b540(v3, v413) == 0) {
                                            *(uint8_t *)a7 = 0;
                                        }
                                    }
                                }
                                *(uint32_u *)local_150 = v121;
                                v414 = (struct class_1465c3410 *)local_160;
                                *(ptr_u *)local_158 = v122;
                                v415 = v414->f0x1ac_32;
                                if (v415 != v414->f0x1a8_32) {
                                    v416 = v415;
                                    v417 = v414->f0x1b0_64;
                                } else {
                                    v418 = (v415 < 2 ? 1 : v415 >> 1) + v415;
                                    v417 = sub_144d9c140(16, v418 * 208);
                                    v419 = v414->f0x1ac_32;
                                    v420 = (void *)v414->f0x1b0_64;
                                    if (v419 != 0) {
                                        local_138 = v418;
                                        v421 = (uint64_t)v419 * 208;
                                        v422 = 0;
                                        do {
                                            v423 = (void *)(v417 + v422);
                                            if (v423 == NULL) goto continue_b282;
                                            v424 = (uint64_t)v420 + 160 + v422;
                                            memcpy(v423, ((void *)(v424 - 160)), 144);
                                            v425 = ((char *)(v423)) + 144;
                                            *(uint128_u *)v425 = 0;
                                            v426 = (void *)(v424 - 16);
                                            v427 = *(uint32_u *)v426;
                                            v428 = (void *)(v424 - 12);
                                            v429 = *(uint32_u *)v428;
                                            if (v429 == 0 || v427 != 0) {
                                                *(uint32_u *)v425 = v427;
                                                *(uint32_u *)(((char *)(v423)) + 148) = v429;
                                                *(uint32_u *)v428 = 0;
                                            } else {
                                                v430 = (void *)sub_144d9c140(16, (uint64_t)v429 << 6);
                                                v431 = ((char *)(v423)) + 152;
                                                *(ptr_u *)v431 = v430;
                                                if (v430 == NULL) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v425 = v429;
                                                memcpy(v430, ((void *)(*(uint64_u *)(v424 - 8))), (uint64_t)*(uint32_u *)v428 << 6);
                                                v432 = *(uint64_u *)v431;
                                                *(uint64_u *)v425 = *(uint64_u *)v426;
                                                *(uint64_u *)v426 = 0;
                                                if (v432 != 0) {
                                                    sub_144d9c130(v432);
                                                }
                                            }
                                            v433 = ((char *)(v423)) + 152;
                                            *(uint64_u *)v433 = 0;
                                            v434 = (void *)(v424 - 8);
                                            *(uint64_u *)v433 = *(uint64_u *)v434;
                                            *(uint64_u *)v434 = 0;
                                            *(uint32_u *)v426 = 0;
                                            *(uint64_u *)(((char *)(v423)) + 189) = *(uint64_u *)(v424 + 29);
                                            *(v256_u *)(((char *)(v423)) + 160) = *(v256_u *)v424;
                                        continue_b282:
                                            v422 = v422 + 208;
                                        } while (v421 != v422);
                                        v122 = ((struct s_142bbdf00_55 *)(*(ptr_u *)local_158));
                                        v435 = 0;
                                        do {
                                            v436 = ((char *)(v420)) + v435;
                                            *(uint32_u *)(((char *)(v436)) + 148) = 0;
                                            v437 = ((char *)(v436)) + 152;
                                            v438 = *(uint64_u *)v437;
                                            if (v438 != 0) {
                                                sub_144d9c130(v438);
                                            }
                                            *(uint32_u *)(((char *)(v436)) + 144) = 0;
                                            *(uint64_u *)v437 = 0;
                                            v435 = v435 + 208;
                                        } while (v421 != v435);
                                        v420 = *(ptr_u *)(local_160 + 432);
                                        v418 = local_138;
                                    }
                                    if (v420 != NULL) {
                                        sub_144d9c130(((uint64_t)(v420)));
                                    }
                                    v414 = (struct class_1465c3410 *)local_160;
                                    v414->f0x1b0_64 = v417;
                                    v414->f0x1a8_32 = v418;
                                    v416 = v414->f0x1ac_32;
                                }
                                v414->f0x1ac_32 = v416 + 1;
                                v439 = (uint64_t)(uint32_t)v416 * 208 + v417;
                                if (v417 != 0) {
                                    *(v256_u *)(v439 + 152) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v439 + 128) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v439 + 96) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v439 + 64) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v439 + 32) = v256(0, 0, 0, 0);
                                    *(v256_u *)v439 = v256(0, 0, 0, 0);
                                    *(uint32_u *)(v439 + 188) = 0;
                                    *(uint16_u *)(v439 + 194) = 0;
                                    *(uint8_t *)(v439 + 196) = 0;
                                }
                                v440 = ((char *)((void *)v122)) + v410;
                                *(uint32_u *)(v439 + 160) = *(uint32_u *)(((char *)(v440)) + 40);
                                *(uint32_u *)(v439 + 164) = *(uint32_u *)(((char *)(v440)) + 44);
                                *(uint32_u *)(v439 + 168) = *(uint32_u *)(((char *)(v440)) + 48);
                                *(uint16_u *)(v439 + 192) = *(uint16_u *)(((char *)(v440)) + 52);
                                v441 = *(float_u *)(((char *)(v440)) + 56);
                                *(uint32_u *)(v439 + 184) = ~(uint128_t)(uint32_t)-(int32_t)(v441 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v441)), 0, 32);
                                v442 = ((struct s_142bbdf00_51 *)(*(ptr_u *)(((char *)(v440)) + 72)));
                                if (v442 != NULL) {
                                    *(uint8_t *)(v439 + 195) = 1;
                                    v443 = (void *)(v439 + 64);
                                    *(uint128_t *)v443 = *(uint128_t *)(((char *)((void *)v442)) + 8);
                                    v444 = (void *)(v439 + 80);
                                    *(uint128_t *)v444 = *(uint128_t *)(((char *)((void *)v442)) + 24);
                                    v445 = v_fsub32x4(*(uint128_t *)v444, *(uint128_u *)v443);
                                    *(uint128_t *)(v439 + 96) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v442)) + 40), 0), v445);
                                    *(uint128_t *)(v439 + 112) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v442)) + 56), 0), v445);
                                    *(uint32_u *)(v439 + 172) = v442->f0x48_32;
                                }
                                v446 = ((struct s_142bbdf00_57 *)(*(ptr_u *)(((char *)(v440)) + 80)));
                                if (v446 != NULL) {
                                    *(uint8_t *)(v439 + 196) = 1;
                                    *(uint64_u *)(v439 + 176) = v446->f0x18_64;
                                    *(uint128_t *)(v439 + 128) = *(uint128_t *)(((char *)((void *)v446)) + 8);
                                }
                                v447 = *(ptr_u *)(((char *)(v440)) + 88);
                                if (v447 != NULL) {
                                    *(uint8_t *)(v439 + 194) = 1;
                                    *(uint128_t *)v439 = *(uint128_t *)(((char *)(v447)) + 8);
                                    v448 = (void *)(v439 + 16);
                                    *(uint128_t *)v448 = *(uint128_t *)(((char *)(v447)) + 24);
                                    v449 = v_fsub32x4(*(uint128_t *)v448, *(uint128_u *)v439);
                                    *(uint128_t *)(v439 + 32) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v447)) + 40), 0), v449);
                                    *(uint128_t *)(v439 + 48) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v447)) + 56), 0), v449);
                                }
                                v450 = 0;
                                for (;;) {
                                    v451 = ((struct s_14020a340_34 *)(*(ptr_u *)(((char *)((void *)v122)) + v410 + 64)));
                                    if (v451 == NULL) {
                                        v452 = 0;
                                    } else {
                                        v452 = v451->f0x8_32;
                                    }
                                    if (v450 >= v452) break;
                                    v453 = (void *)(v439 + 148);
                                    v454 = *(uint32_u *)v453;
                                    v455 = v451->f0x10_32 * v450;
                                    v456 = (void *)(v439 + 144);
                                    if (v454 != *(uint32_u *)v456) {
                                        v457 = v454;
                                        v458 = *(ptr_u *)(v439 + 152);
                                    } else {
                                        v459 = (v454 < 2 ? 1 : v454 >> 1) + v454;
                                        v458 = (void *)sub_144d9c140(16, (uint64_t)v459 << 6);
                                        v460 = *(uint32_u *)v453;
                                        if (v460 != 0) {
                                            memcpy(v458, ((void *)(*(uint64_u *)(v439 + 152))), (uint64_t)v460 << 6);
                                        }
                                        v461 = (void *)(v439 + 152);
                                        v462 = *(uint64_u *)v461;
                                        if (v462 != 0) {
                                            sub_144d9c130(v462);
                                        }
                                        *(ptr_u *)v461 = v458;
                                        *(uint32_u *)v456 = v459;
                                        v457 = *(uint32_u *)v453;
                                        v122 = ((struct s_142bbdf00_55 *)(*(ptr_u *)local_158));
                                    }
                                    v463 = ((char *)((void *)v451)) + v455;
                                    *(uint32_u *)v453 = v457 + 1;
                                    v464 = ((char *)(v458)) + ((uint64_t)(uint32_t)v457 << 6);
                                    *(v256_u *)(((char *)(v464)) + 32) = v256(0, 0, 0, 0);
                                    *(v256_u *)v464 = v256(0, 0, 0, 0);
                                    *(uint128_t *)v464 = *(uint128_t *)(((char *)(v463)) + 40);
                                    v465 = ((char *)(v464)) + 16;
                                    *(uint32_u *)v465 = *(uint32_u *)(((char *)(v463)) + 56);
                                    v466 = *(uint32_u *)(((char *)(v463)) + 60);
                                    v467 = ((char *)(v464)) + 20;
                                    *(uint32_u *)v467 = v466;
                                    v468 = ((struct s_142bbdf00_59 *)(*(ptr_u *)(((char *)(v463)) + 64)));
                                    v469 = ((char *)(v464)) + 24;
                                    *(uint32_u *)v469 = 0;
                                    if (v468 != NULL) {
                                        if (v4) {
                                            *(uint8_t *)a7 = 0;
                                        } else if (v466 == 0) {
                                            *(uint8_t *)a7 = 0;
                                        } else if ((uint8_t)sub_14014b540(v3, v466) == 0) {
                                            *(uint8_t *)a7 = 0;
                                        }
                                        *(uint32_u *)v469 = v468->f0x8_32;
                                        *(uint128_u *)(((char *)(v464)) + 28) = *(uint128_u *)(((char *)((void *)v468)) + 20);
                                        *(uint64_u *)(((char *)(v464)) + 44) = v468->f0x24_64;
                                        *(uint64_u *)(((char *)(v464)) + 52) = v468->f0x2c_64;
                                        *(uint8_t *)(((char *)(v464)) + 61) = v468->f0x34_8;
                                    }
                                    if (!v4) {
                                        v470 = *(uint32_u *)v465;
                                        if (v470 != 0) {
                                            if ((uint8_t)sub_14014b540(v3, v470) == 0) {
                                                *(uint8_t *)a7 = 0;
                                            }
                                        }
                                        v471 = *(uint32_u *)v467;
                                        if (v471 == 0) goto continue_b324;
                                        if ((uint8_t)sub_14014b540(v3, v471) != 0) goto continue_b324;
                                    }
                                    *(uint8_t *)a7 = 0;
                                continue_b324:
                                    v450 = v450 + 1;
                                }
                                a1 = (struct s_142bbdf00_0 *)local_148;
                                v121 = *(uint32_u *)local_150 + 1;
                            }
                        }
                        v472 = v119->f0x10_32;
                        *(uint32_u *)local_150 = v118;
                        v473 = v472 * v118;
                        if (v4) {
                            *(uint8_t *)a7 = 0;
                        } else {
                            v474 = *(uint32_u *)(((char *)((void *)v119)) + v473 + 44);
                            if (v474 != 0) {
                                if ((uint8_t)sub_14014b540(v3, v474) == 0) {
                                    *(uint8_t *)a7 = 0;
                                }
                            }
                        }
                        v475 = (struct class_1465c3410 *)local_160;
                        *(ptr_u *)local_158 = v119;
                        v476 = v475->f0x19c_32;
                        if (v476 != v475->f0x198_32) {
                            v477 = v476;
                            v478 = v475->f0x1a0_64;
                        } else {
                            v479 = (v476 < 2 ? 1 : v476 >> 1) + v476;
                            v478 = sub_144d9c140(16, v479 << 7);
                            v480 = v475->f0x19c_32;
                            v481 = (void *)v475->f0x1a0_64;
                            if (v480 != 0) {
                                local_138 = v479;
                                v482 = (uint64_t)v480 << 7;
                                v483 = 0;
                                do {
                                    v484 = (void *)(v478 + v483);
                                    if (v484 == NULL) goto continue_b219;
                                    v485 = (uint64_t)v481 + 96 + v483;
                                    v486 = *(v256_u *)(v485 - 96);
                                    v487 = *(v256_u *)(v485 - 64);
                                    *(v256_u *)(((char *)(v484)) + 48) = *(v256_u *)(v485 - 48);
                                    *(v256_u *)(((char *)(v484)) + 32) = v487;
                                    *(v256_u *)v484 = v486;
                                    v488 = ((char *)(v484)) + 80;
                                    *(uint128_u *)v488 = 0;
                                    v489 = (void *)(v485 - 16);
                                    v490 = *(uint32_u *)v489;
                                    v491 = (void *)(v485 - 12);
                                    v492 = *(uint32_u *)v491;
                                    if (v492 == 0 || v490 != 0) {
                                        *(uint32_u *)v488 = v490;
                                        *(uint32_u *)(((char *)(v484)) + 84) = v492;
                                        *(uint32_u *)v491 = 0;
                                    } else {
                                        v493 = (void *)sub_144d9c140(16, ((uint64_t)v492 << 4) + ((uint64_t)v492 << 6));
                                        v494 = ((char *)(v484)) + 88;
                                        *(ptr_u *)v494 = v493;
                                        if (v493 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v488 = v492;
                                        v495 = *(uint32_u *)v491;
                                        memcpy(v493, ((void *)(*(uint64_u *)(v485 - 8))), (v495 << 4) + (v495 << 6));
                                        v496 = *(uint64_u *)v494;
                                        *(uint64_u *)v488 = *(uint64_u *)v489;
                                        *(uint64_u *)v489 = 0;
                                        if (v496 != 0) {
                                            sub_144d9c130(v496);
                                        }
                                    }
                                    v119 = ((struct s_142bbdf00_50 *)(*(ptr_u *)local_158));
                                    v497 = ((char *)(v484)) + 88;
                                    *(uint64_u *)v497 = 0;
                                    v498 = (void *)(v485 - 8);
                                    *(uint64_u *)v497 = *(uint64_u *)v498;
                                    *(uint64_u *)v498 = 0;
                                    *(uint32_u *)v489 = 0;
                                    *(v256_u *)(((char *)(v484)) + 96) = *(v256_u *)v485;
                                continue_b219:
                                    v483 = v483 + 128;
                                } while (v482 != v483);
                                v479 = local_138;
                                v499 = 0;
                                do {
                                    v500 = ((char *)(v481)) + v499;
                                    *(uint32_u *)(((char *)(v500)) + 84) = 0;
                                    v501 = ((char *)(v500)) + 88;
                                    v502 = *(uint64_u *)v501;
                                    if (v502 != 0) {
                                        sub_144d9c130(v502);
                                    }
                                    *(uint32_u *)(((char *)(v500)) + 80) = 0;
                                    *(uint64_u *)v501 = 0;
                                    v499 = v499 + 128;
                                } while (v482 != v499);
                                v481 = *(ptr_u *)(local_160 + 416);
                            }
                            if (v481 != NULL) {
                                sub_144d9c130(((uint64_t)(v481)));
                            }
                            v475 = (struct class_1465c3410 *)local_160;
                            v475->f0x1a0_64 = v478;
                            v475->f0x198_32 = v479;
                            v477 = v475->f0x19c_32;
                        }
                        v475->f0x19c_32 = v477 + 1;
                        v503 = ((uint64_t)(uint32_t)v477 << 7) + v478;
                        if (v478 == 0) {
                            v504 = *(uint32_u *)(v503 + 120);
                        } else {
                            *(v256_u *)(v503 + 84) = v256(0, 0, 0, 0);
                            *(v256_u *)(v503 + 64) = v256(0, 0, 0, 0);
                            *(v256_u *)(v503 + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v503 = v256(0, 0, 0, 0);
                            *(uint16_u *)(v503 + 126) = 0;
                            v504 = 0;
                        }
                        v505 = ((char *)((void *)v119)) + v473;
                        *(uint32_u *)(v503 + 96) = *(uint32_u *)(((char *)(v505)) + 40);
                        *(uint32_u *)(v503 + 100) = *(uint32_u *)(((char *)(v505)) + 44);
                        *(uint16_u *)(v503 + 124) = *(uint16_u *)(((char *)(v505)) + 48);
                        v506 = *(float_u *)(((char *)(v505)) + 52);
                        *(uint32_u *)(v503 + 116) = ~(uint128_t)(uint32_t)-(int32_t)(v506 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v506)), 0, 32);
                        *(uint32_u *)(v503 + 120) = *(uint8_t *)(((char *)(v505)) + 50) | v504;
                        v507 = ((struct s_142bbdf00_51 *)(*(ptr_u *)(((char *)(v505)) + 64)));
                        if (v507 != NULL) {
                            *(uint8_t *)(v503 + 126) = 1;
                            *(uint128_t *)v503 = *(uint128_t *)(((char *)((void *)v507)) + 8);
                            v508 = (void *)(v503 + 16);
                            *(uint128_t *)v508 = *(uint128_t *)(((char *)((void *)v507)) + 24);
                            v509 = v_fsub32x4(*(uint128_t *)v508, *(uint128_u *)v503);
                            *(uint128_t *)(v503 + 32) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v507)) + 40), 0), v509);
                            *(uint128_t *)(v503 + 48) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v507)) + 56), 0), v509);
                            *(uint32_u *)(v503 + 104) = v507->f0x48_32;
                        }
                        v510 = ((struct s_142bbdf00_52 *)(*(ptr_u *)(((char *)(v505)) + 72)));
                        if (v510 != NULL) {
                            *(uint8_t *)(v503 + 127) = 1;
                            *(uint64_u *)(v503 + 108) = v510->f0x18_64;
                            *(uint128_t *)(v503 + 64) = *(uint128_t *)(((char *)((void *)v510)) + 8);
                        }
                        v511 = 0;
                        for (;;) {
                            v512 = ((struct s_14020a340_34 *)(*(ptr_u *)(((char *)((void *)v119)) + v473 + 56)));
                            if (v512 == NULL) {
                                v513 = 0;
                            } else {
                                v513 = v512->f0x8_32;
                            }
                            if (v511 >= v513) break;
                            v514 = (void *)(v503 + 84);
                            v515 = *(uint32_u *)v514;
                            v516 = v512->f0x10_32 * v511;
                            v517 = (void *)(v503 + 80);
                            if (v515 != *(uint32_u *)v517) {
                                v518 = v515;
                                v519 = *(ptr_u *)(v503 + 88);
                            } else {
                                v520 = (v515 < 2 ? 1 : v515 >> 1) + v515;
                                v519 = (void *)sub_144d9c140(16, ((uint64_t)v520 << 4) + ((uint64_t)v520 << 6));
                                v521 = *(uint32_u *)v514;
                                if (v521 != 0) {
                                    memcpy(v519, ((void *)(*(uint64_u *)(v503 + 88))), ((uint64_t)v521 << 4) + ((uint64_t)v521 << 6));
                                }
                                v522 = (void *)(v503 + 88);
                                v523 = *(uint64_u *)v522;
                                if (v523 != 0) {
                                    sub_144d9c130(v523);
                                }
                                *(ptr_u *)v522 = v519;
                                *(uint32_u *)v517 = v520;
                                v518 = *(uint32_u *)v514;
                                v119 = ((struct s_142bbdf00_50 *)(*(ptr_u *)local_158));
                            }
                            v524 = ((char *)((void *)v512)) + v516;
                            *(uint32_u *)v514 = v518 + 1;
                            v525 = ((char *)(v519)) + (uint64_t)(uint32_t)v518 * 80;
                            *(v256_u *)(((char *)(v525)) + 48) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v525)) + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v525 = v256(0, 0, 0, 0);
                            *(uint128_t *)v525 = *(uint128_t *)(((char *)(v524)) + 40);
                            v526 = *(uint32_u *)(((char *)(v524)) + 56);
                            v527 = ((char *)(v525)) + 16;
                            *(uint32_u *)v527 = v526;
                            v528 = ((struct s_142bbdf00_54 *)(*(ptr_u *)(((char *)(v524)) + 64)));
                            v529 = ((char *)(v525)) + 20;
                            *(uint32_u *)v529 = 0;
                            if (v528 != NULL) {
                                if (v4) {
                                    *(uint8_t *)a7 = 0;
                                } else if (v526 == 0) {
                                    *(uint8_t *)a7 = 0;
                                } else if ((uint8_t)sub_14014b540(v3, v526) == 0) {
                                    *(uint8_t *)a7 = 0;
                                }
                                *(uint32_u *)v529 = v528->f0x8_32;
                                *(uint32_u *)(((char *)(v525)) + 24) = v528->f0xc_32;
                                *(uint128_u *)(((char *)(v525)) + 28) = *(uint128_u *)(((char *)((void *)v528)) + 16);
                                *(uint64_u *)(((char *)(v525)) + 44) = v528->f0x20_64;
                                *(uint32_u *)(((char *)(v525)) + 52) = v528->f0x28_32;
                                *(uint64_u *)(((char *)(v525)) + 56) = v528->f0x2c_64;
                                *(uint8_t *)(((char *)(v525)) + 65) = v528->f0x34_8;
                            }
                            if (!v4) {
                                v530 = *(uint32_u *)v527;
                                if (v530 == 0) goto continue_b258;
                                if ((uint8_t)sub_14014b540(v3, v530) != 0) goto continue_b258;
                            }
                            *(uint8_t *)a7 = 0;
                        continue_b258:
                            v511 = v511 + 1;
                        }
                        a1 = (struct s_142bbdf00_0 *)local_148;
                        v118 = *(uint32_u *)local_150 + 1;
                    }
                }
                v531 = (struct class_1465c3410 *)local_160;
                v532 = v116->f0x10_32;
                *(uint32_u *)local_150 = v115;
                *(ptr_u *)local_158 = v116;
                v533 = v531->f0x18c_32;
                v534 = v532 * v115;
                if (v533 != v531->f0x188_32) {
                    v535 = v533;
                    v536 = v531->f0x190_64;
                } else {
                    v537 = (v533 < 2 ? 1 : v533 >> 1) + v533;
                    v536 = sub_144d9c140(8, ((uint64_t)v537 << 3) + ((uint64_t)v537 << 5));
                    v538 = v531->f0x18c_32;
                    v539 = (void *)v531->f0x190_64;
                    if (v538 != 0) {
                        v540 = ((uint64_t)v538 << 3) + ((uint64_t)v538 << 5);
                        v541 = 0;
                        do {
                            v542 = (void *)(v536 + v541);
                            if (v542 == NULL) goto continue_b164;
                            *(uint128_u *)v542 = 0;
                            v543 = ((char *)(v539)) + v541;
                            v544 = ((char *)(v543)) + 4;
                            v545 = *(uint32_u *)v544;
                            v546 = *(uint32_u *)v543;
                            if (((v546 != 0) | (v545 == 0)) != 1) {
                                v547 = (void *)sub_144d9c140(16, ((uint64_t)v545 << 4) + ((uint64_t)v545 << 6));
                                v548 = ((char *)(v542)) + 8;
                                *(ptr_u *)v548 = v547;
                                if (v547 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v542 = v545;
                                v549 = *(uint32_u *)v544;
                                memcpy(v547, ((void *)(*(uint64_u *)(((char *)(v543)) + 8))), (v549 << 4) + (v549 << 6));
                                v550 = *(uint64_u *)v548;
                                *(uint64_u *)v542 = *(uint64_u *)v543;
                                *(uint64_u *)v543 = 0;
                                if (v550 != 0) {
                                    sub_144d9c130(v550);
                                }
                            } else {
                                *(uint32_u *)v542 = v546;
                                *(uint32_u *)(((char *)(v542)) + 4) = v545;
                                *(uint32_u *)v544 = 0;
                            }
                            v116 = ((struct s_142bbdf00_37 *)(*(ptr_u *)local_158));
                            v551 = ((char *)(v542)) + 8;
                            *(uint64_u *)v551 = 0;
                            v552 = ((char *)(v543)) + 8;
                            *(uint64_u *)v551 = *(uint64_u *)v552;
                            *(uint64_u *)v552 = 0;
                            *(uint32_u *)v543 = 0;
                            *(uint32_u *)(((char *)(v542)) + 32) = *(uint32_u *)(((char *)(v543)) + 32);
                            *(uint128_u *)(((char *)(v542)) + 16) = *(uint128_u *)(((char *)(v543)) + 16);
                        continue_b164:
                            v541 = v541 + 40;
                        } while (v540 != v541);
                        v553 = 0;
                        do {
                            v554 = ((char *)(v539)) + v553;
                            *(uint32_u *)(((char *)(v554)) + 4) = 0;
                            v555 = ((char *)(v554)) + 8;
                            v556 = *(uint64_u *)v555;
                            if (v556 != 0) {
                                sub_144d9c130(v556);
                            }
                            *(uint32_u *)v554 = 0;
                            *(uint64_u *)v555 = 0;
                            v553 = v553 + 40;
                        } while (v540 != v553);
                        v539 = *(ptr_u *)(local_160 + 400);
                    }
                    if (v539 != NULL) {
                        sub_144d9c130(((uint64_t)(v539)));
                    }
                    v531 = (struct class_1465c3410 *)local_160;
                    v531->f0x190_64 = v536;
                    v531->f0x188_32 = v537;
                    v535 = v531->f0x18c_32;
                }
                v531->f0x18c_32 = v535 + 1;
                v557 = (void *)(v536 + (uint64_t)(uint32_t)v535 * 40);
                if (v536 != 0) {
                    *(uint128_u *)v557 = 0;
                    *(uint32_u *)(((char *)(v557)) + 16) = 0;
                    *(uint32_u *)(((char *)(v557)) + 32) = 0;
                }
                v558 = ((char *)((void *)v116)) + v534;
                *(uint32_u *)(((char *)(v557)) + 16) = *(uint32_u *)(((char *)(v558)) + 40);
                *(uint64_u *)(((char *)(v557)) + 20) = *(uint64_u *)(((char *)(v558)) + 44);
                v559 = *(float_u *)(((char *)(v558)) + 52);
                *(uint32_u *)(((char *)(v557)) + 28) = ~(uint128_t)(uint32_t)-(int32_t)(v559 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v559)), 0, 32);
                v560 = 0;
                for (;;) {
                    v561 = ((struct s_14020a340_34 *)(*(ptr_u *)(((char *)((void *)v116)) + v534 + 56)));
                    if (v561 == NULL) {
                        v562 = 0;
                    } else {
                        v562 = v561->f0x8_32;
                    }
                    if (v560 >= v562) break;
                    v563 = ((char *)(v557)) + 4;
                    v564 = *(uint32_u *)v563;
                    v565 = v561->f0x10_32 * v560;
                    if (v564 != *(uint32_u *)v557) {
                        v566 = v564;
                        v567 = *(ptr_u *)(((char *)(v557)) + 8);
                    } else {
                        v568 = (v564 < 2 ? 1 : v564 >> 1) + v564;
                        v567 = (void *)sub_144d9c140(16, ((uint64_t)v568 << 4) + ((uint64_t)v568 << 6));
                        v569 = *(uint32_u *)v563;
                        if (v569 != 0) {
                            memcpy(v567, ((void *)(*(uint64_u *)(((char *)(v557)) + 8))), ((uint64_t)v569 << 4) + ((uint64_t)v569 << 6));
                        }
                        v570 = ((char *)(v557)) + 8;
                        v571 = *(uint64_u *)v570;
                        if (v571 != 0) {
                            sub_144d9c130(v571);
                        }
                        *(ptr_u *)v570 = v567;
                        *(uint32_u *)v557 = v568;
                        v566 = *(uint32_u *)v563;
                        v116 = ((struct s_142bbdf00_37 *)(*(ptr_u *)local_158));
                    }
                    v572 = ((char *)((void *)v561)) + v565;
                    *(uint32_u *)v563 = v566 + 1;
                    v573 = ((char *)(v567)) + (uint64_t)(uint32_t)v566 * 80;
                    *(v256_u *)(((char *)(v573)) + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v573)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v573 = v256(0, 0, 0, 0);
                    *(uint128_t *)v573 = *(uint128_t *)(((char *)(v572)) + 40);
                    v574 = *(uint32_u *)(((char *)(v572)) + 56);
                    v575 = ((char *)(v573)) + 16;
                    *(uint32_u *)v575 = v574;
                    v576 = ((struct s_142bbdf00_49 *)(*(ptr_u *)(((char *)(v572)) + 64)));
                    v577 = ((char *)(v573)) + 20;
                    *(uint32_u *)v577 = 0;
                    if (v576 != NULL) {
                        if (v4) {
                            *(uint8_t *)a7 = 0;
                        } else if (v574 == 0) {
                            *(uint8_t *)a7 = 0;
                        } else if ((uint8_t)sub_14014b540(v3, v574) == 0) {
                            *(uint8_t *)a7 = 0;
                        }
                        *(uint32_u *)v577 = v576->f0x8_32;
                        *(uint32_u *)(((char *)(v573)) + 24) = v576->f0xc_32;
                        *(uint128_u *)(((char *)(v573)) + 28) = *(uint128_u *)(((char *)((void *)v576)) + 16);
                        *(uint64_u *)(((char *)(v573)) + 44) = v576->f0x20_64;
                        *(uint32_u *)(((char *)(v573)) + 52) = v576->f0x28_32;
                        *(uint64_u *)(((char *)(v573)) + 56) = v576->f0x2c_64;
                        *(uint8_t *)(((char *)(v573)) + 65) = v576->f0x34_8;
                    }
                    if (!v4) {
                        v578 = *(uint32_u *)v575;
                        if (v578 == 0) goto continue_b198;
                        if ((uint8_t)sub_14014b540(v3, v578) != 0) goto continue_b198;
                    }
                    *(uint8_t *)a7 = 0;
                continue_b198:
                    v560 = v560 + 1;
                }
                a1 = (struct s_142bbdf00_0 *)local_148;
                v115 = *(uint32_u *)local_150 + 1;
            }
        }
        v579 = (struct class_1465c3410 *)local_160;
        v580 = v113->f0x10_32;
        *(uint32_u *)local_150 = v112;
        *(ptr_u *)local_158 = v113;
        v581 = v579->f0x17c_32;
        v582 = v580 * v112;
        if (v581 != v579->f0x178_32) {
            v583 = v581;
            v584 = v579->f0x180_64;
        } else {
            v585 = (v581 < 2 ? 1 : v581 >> 1) + v581;
            v584 = sub_144d9c140(16, v585 * 112);
            v586 = v579->f0x17c_32;
            v587 = (void *)v579->f0x180_64;
            if (v586 != 0) {
                local_138 = v585;
                v588 = (uint64_t)v586 * 112;
                v589 = 0;
                do {
                    v590 = (void *)(v584 + v589);
                    if (v590 == NULL) goto continue_b112;
                    v591 = (uint64_t)v587 + 80 + v589;
                    v592 = *(v256_u *)(v591 - 80);
                    *(v256_u *)(((char *)(v590)) + 32) = *(v256_u *)(v591 - 48);
                    *(v256_u *)v590 = v592;
                    v593 = ((char *)(v590)) + 64;
                    *(uint128_u *)v593 = 0;
                    v594 = (void *)(v591 - 16);
                    v595 = *(uint32_u *)v594;
                    v596 = (void *)(v591 - 12);
                    v597 = *(uint32_u *)v596;
                    if (v597 == 0 || v595 != 0) {
                        *(uint32_u *)v593 = v595;
                        *(uint32_u *)(((char *)(v590)) + 68) = v597;
                        *(uint32_u *)v596 = 0;
                    } else {
                        v598 = (void *)sub_144d9c140(16, (uint64_t)v597 << 6);
                        v599 = ((char *)(v590)) + 72;
                        *(ptr_u *)v599 = v598;
                        if (v598 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v593 = v597;
                        memcpy(v598, ((void *)(*(uint64_u *)(v591 - 8))), (uint64_t)*(uint32_u *)v596 << 6);
                        v600 = *(uint64_u *)v599;
                        *(uint64_u *)v593 = *(uint64_u *)v594;
                        *(uint64_u *)v594 = 0;
                        if (v600 != 0) {
                            sub_144d9c130(v600);
                        }
                    }
                    v113 = ((struct s_1406ffbb0_33 *)(*(ptr_u *)local_158));
                    v601 = ((char *)(v590)) + 72;
                    *(uint64_u *)v601 = 0;
                    v602 = (void *)(v591 - 8);
                    *(uint64_u *)v601 = *(uint64_u *)v602;
                    *(uint64_u *)v602 = 0;
                    *(uint32_u *)v594 = 0;
                    *(uint8_t *)(((char *)(v590)) + 96) = *(uint8_t *)(v591 + 16);
                    *(uint128_t *)(((char *)(v590)) + 80) = *(uint128_t *)v591;
                continue_b112:
                    v589 = v589 + 112;
                } while (v588 != v589);
                v603 = 0;
                do {
                    v604 = ((char *)(v587)) + v603;
                    *(uint32_u *)(((char *)(v604)) + 68) = 0;
                    v605 = ((char *)(v604)) + 72;
                    v606 = *(uint64_u *)v605;
                    if (v606 != 0) {
                        sub_144d9c130(v606);
                    }
                    *(uint32_u *)(((char *)(v604)) + 64) = 0;
                    *(uint64_u *)v605 = 0;
                    v603 = v603 + 112;
                } while (v588 != v603);
                v587 = *(ptr_u *)(local_160 + 384);
                v585 = local_138;
            }
            if (v587 != NULL) {
                sub_144d9c130(((uint64_t)(v587)));
            }
            v579 = (struct class_1465c3410 *)local_160;
            v579->f0x180_64 = v584;
            v579->f0x178_32 = v585;
            v583 = v579->f0x17c_32;
        }
        v579->f0x17c_32 = v583 + 1;
        v607 = (uint64_t)(uint32_t)v583 * 112 + v584;
        if (v584 != 0) {
            *(v256_u *)(v607 + 52) = v256(0, 0, 0, 0);
            *(v256_u *)(v607 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v607 = v256(0, 0, 0, 0);
            *(uint32_u *)(v607 + 88) = 0;
            *(uint8_t *)(v607 + 96) = 0;
        }
        v608 = ((char *)((void *)v113)) + v582;
        *(uint32_u *)(v607 + 80) = *(uint32_u *)(((char *)(v608)) + 40);
        *(uint32_u *)(v607 + 92) = *(uint32_u *)(((char *)(v608)) + 44);
        v609 = *(float_u *)(((char *)(v608)) + 48);
        *(uint32_u *)(v607 + 84) = ~(uint128_t)(uint32_t)-(int32_t)(v609 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v609)), 0, 32);
        v610 = *(ptr_u *)(((char *)(v608)) + 64);
        if (v610 != NULL) {
            *(uint8_t *)(v607 + 96) = 1;
            *(uint128_t *)v607 = *(uint128_t *)(((char *)(v610)) + 8);
            v611 = (void *)(v607 + 16);
            *(uint128_t *)v611 = *(uint128_t *)(((char *)(v610)) + 24);
            v612 = v_fsub32x4(*(uint128_t *)v611, *(uint128_u *)v607);
            *(uint128_t *)(v607 + 32) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v610)) + 40), 0), v612);
            *(uint128_t *)(v607 + 48) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v610)) + 56), 0), v612);
        }
        v613 = 0;
        for (;;) {
            v614 = ((struct s_142bbdf00_41 *)(*(ptr_u *)(((char *)((void *)v113)) + v582 + 56)));
            if (v614 == NULL) {
                v615 = 0;
            } else {
                v615 = v614->f0x8_32;
            }
            if (v613 >= v615) break;
            v616 = (void *)(v607 + 68);
            v617 = *(uint32_u *)v616;
            v618 = v614->f0x10_32 * v613;
            v619 = (void *)(v607 + 64);
            if (v617 != *(uint32_u *)v619) {
                v620 = v617;
                v621 = *(ptr_u *)(v607 + 72);
            } else {
                v622 = (v617 < 2 ? 1 : v617 >> 1) + v617;
                v621 = (void *)sub_144d9c140(16, (uint64_t)v622 << 6);
                v623 = *(uint32_u *)v616;
                if (v623 != 0) {
                    memcpy(v621, ((void *)(*(uint64_u *)(v607 + 72))), (uint64_t)v623 << 6);
                }
                v624 = (void *)(v607 + 72);
                v625 = *(uint64_u *)v624;
                if (v625 != 0) {
                    sub_144d9c130(v625);
                }
                *(ptr_u *)v624 = v621;
                *(uint32_u *)v619 = v622;
                v620 = *(uint32_u *)v616;
                v113 = ((struct s_1406ffbb0_33 *)(*(ptr_u *)local_158));
            }
            v626 = ((char *)((void *)v614)) + v618;
            *(uint32_u *)v616 = v620 + 1;
            v627 = ((char *)(v621)) + ((uint64_t)(uint32_t)v620 << 6);
            *(v256_u *)(((char *)(v627)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v627 = v256(0, 0, 0, 0);
            *(uint128_t *)v627 = *(uint128_t *)(((char *)(v626)) + 40);
            *(uint32_u *)(((char *)(v627)) + 16) = *(uint32_u *)(((char *)(v626)) + 56);
            v628 = *(uint32_u *)(((char *)(v626)) + 60);
            v629 = ((char *)(v627)) + 20;
            *(uint32_u *)v629 = v628;
            v630 = ((struct s_142bbdf00_46 *)(*(ptr_u *)(((char *)(v626)) + 64)));
            v631 = ((char *)(v627)) + 24;
            *(uint32_u *)v631 = 0;
            if (v630 != NULL) {
                if (v4) {
                    *(uint8_t *)a7 = 0;
                } else if (v628 == 0) {
                    *(uint8_t *)a7 = 0;
                } else if ((uint8_t)sub_14014b540(v3, v628) == 0) {
                    *(uint8_t *)a7 = 0;
                }
                *(uint32_u *)v631 = v630->f0x8_32;
                *(uint128_u *)(((char *)(v627)) + 28) = *(uint128_u *)(((char *)((void *)v630)) + 20);
                *(uint64_u *)(((char *)(v627)) + 44) = v630->f0x24_64;
                *(uint64_u *)(((char *)(v627)) + 52) = v630->f0x2c_64;
                *(uint8_t *)(((char *)(v627)) + 61) = v630->f0x34_8;
            }
            if (!v4) {
                v632 = *(uint32_u *)v629;
                if (v632 == 0) goto continue_b148;
                if ((uint8_t)sub_14014b540(v3, v632) != 0) goto continue_b148;
            }
            *(uint8_t *)a7 = 0;
        continue_b148:
            v613 = v613 + 1;
        }
        a1 = (struct s_142bbdf00_0 *)local_148;
        v112 = *(uint32_u *)local_150 + 1;
    }
}

void *sub_142bc10c0(void *a1, void *a2)
{
    sub_142bc10e0(a1, ((uint64_t)(a2)));
    return a1;
}

void sub_142bc10e0(void *a1, uint64_t a2)
{
    *(uint32_u *)a1 = a2 != 0 ? (uint32_t)a2 - (uint32_t)(uint64_t)a1 : 1;
    return;
}
