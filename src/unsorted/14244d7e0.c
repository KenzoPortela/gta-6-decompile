#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14244d7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006b940.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1400f9050.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401989f0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/1402969b0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/14074f8a0.h"
#include "unsorted/1407e3090.h"
#include "unsorted/140952420.h"
#include "unsorted/140ac0700.h"
#include "unsorted/140f345e0.h"
#include "unsorted/140fed470.h"
#include "unsorted/1413b6dd0.h"
#include "unsorted/141a4f8b0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141b83610.h"
#include "unsorted/141beb090.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/142434c20.h"
#include "unsorted/14244ea50.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dd3030.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fe4920.h"
#include "unsorted/145022f60.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14517eba0.h"
#include "unsorted/1451e3ee0.h"
#include "unsorted/1451e3fc0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/145352350.h"
#include "unsorted/1453df200.h"
#include "unsorted/145412a40.h"
#include "unsorted/14542ba00.h"

uint64_t sub_14244d7e0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0xbef83f1b);
}

uint128_t sub_14244d810(void *a1)
{
    *(uint64_u *)a1 = 0;
    *(v256_u *)(a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 35) = v256(0, 0, 0, 0);
    return 0;
}

void *class_1461d77f0__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe07c709;
    return a2;
}

uint64_t class_1461d77f0__vf8(void)
{
    return 0x39b5738a;
}

void sub_14244d850(struct s_14244d850_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_14244d850_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_14244d850_33 *v14;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) == 0) {
        v14 = (struct s_14244d850_33 *)sub_1452cd000(v13, 0xbef83f1b);
    } else {
        v14 = (struct s_14244d850_33 *)sub_144dd9c70(v13, 0xbef83f1b);
    }
    if (v14 != NULL) {
        v14->f0xc8_32 = a1->f0x0_32;
        v14->f0x113_8 = 0;
    }
    return;
}

int32_t sub_14244d930(uint16_t a1)
{
    struct s_14244d930_32 *v1;
    uint64_t v2, v5, v8, v9;
    struct s_1451e3ff0_1 *v3;
    uint32_t v4, v7, v10, v11;
    int32_t v6;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_48[20];

    if (a1 >= *(uint16_u *)&g_149e8d7c8) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_149e8d7c0 + ((uint64_t)a1 << 3));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x200_32;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0xffffffff00000000;
    *(uint32_u *)&local_48[16] = 0;
    sub_145412a40(local_48, v2 | 0xffffffff00000000);
    v3 = *(ptr_u *)local_48;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = sub_140198e60(4);
        v6 = (uint32_t)sub_145352f90(v3);
        if (v6 < 1) {
            v7 = 0xffffffff;
        } else {
            v8 = 0;
            v9 = (uint32_t)(v6 - 1);
            do {
                v10 = (uint32_t)(v8 + v9) >> 1;
                v11 = (uint32_t)sub_145352f70(v3, v10);
                if (v11 < (uint32_t)v5) {
                    v8 = v10 + 1;
                } else {
                    if (v11 <= (uint32_t)v5) {
                        sub_1451e3fc0(&local_5c, v3, v10);
                        v7 = local_5c;
                        goto L_b12;
                    }
                    v9 = v10 - 1;
                }
            } while ((int32_t)v8 <= (int32_t)v9);
            v7 = 0xffffffff;
        }
    L_b12:
        *(uint32_u *)local_58 = v7;
        *(uint32_u *)&local_58[4] = 0xffffffff;
        sub_145213ee0(local_58, &local_50);
        v4 = local_50 - 1 < 0xfffffffd ? v7 : 0;
    }
    return v4;
}

void sub_14244da40(struct s_14244da40_0 *a1, struct s_14244da40_1 *a2, uint64_t a3)
{
    float v1, v2;
    uint8_t local_38[16];

    VCALL(a2, 18)(a2, local_38, 1);
    *(uint128_t *)a1 = *(uint128_t *)local_38;
    if ((uint32_t)a3 == 1) {
        VCALL(a2, 5)(a2, a1);
    } else {
        v1 = a2->f0xd8_f32 - a2->f0xc8_f32;
        if ((uint32_t)a3 != 2) {
            v2 = 0.8f;
        } else {
            v2 = 0.3f;
        }
        a1->f0x8_f32 = f32_fma(v1, v2, *(float_u *)&local_38[8]);
    }
    return;
}

void sub_14244dad0(struct s_14244dad0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_14244dad0_32 *v3;
    uint32_t v4, v5;
    uint8_t local_58[24];
    uint8_t local_40[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_40 = local_58;
        *(uint64_u *)local_58 = a3;
        *(uint64_u *)&local_58[8] = a2;
        *(ptr_u *)&local_40[8] = (void *)sub_14244dba0;
        *(uint32_u *)&local_58[16] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(uint32_u *)&local_58[20] = 0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1407e3090(v2, a1, 0xbef83f1b, local_40);
    }
    return;
}

void sub_14244dba0(struct s_14244dba0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_14244dba0_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_14244dba0_33 *v14;

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x14_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) == 0) {
        v14 = (struct s_14244dba0_33 *)sub_1452cd000(v13, 0xbef83f1b);
    } else {
        v14 = (struct s_14244dba0_33 *)sub_144dd9c70(v13, 0xbef83f1b);
    }
    if (v14 != NULL) {
        v14->f0xc0_64 = a1->f0x0_64;
        v14->f0x111_8 = 1;
        sub_1413b6eb0(v14, a1->f0x8_64); return;
    }
    return;
}

uint64_t sub_14244dca0(struct s_144e258f0_0 *a1)
{
    struct s_14244dca0_32 *v1;
    struct s_14244dca0_33 *v2;
    struct s_14244dca0_35 *v3;

    v1 = (struct s_14244dca0_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14244dca0_33 *)v1->f0x170_64;
    if (v2 != NULL && v2->f0x4b4_32 != 0) {
        v3 = (struct s_14244dca0_35 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), v2->f0x4b8_32);
        if (v3 != NULL && (v3->f0x14_8 & 0x1f) == 6) {
            return (uint64_t)v3;
        }
    }
    return 0;
}

void sub_14244dd00(struct s_14244dd00_0 *a1)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_14244dd00_32 *v3;
    uint32_t v4, v5;
    uint8_t local_3c[12];
    uint8_t local_30[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_30 = local_3c;
        *(ptr_u *)&local_30[8] = (void *)sub_14244ddc0;
        *(uint32_u *)&local_3c[4] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_30[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_3c[8] = 0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1407e3090(v2, a1, 0xbef83f1b, local_30);
    }
    return;
}

void sub_14244ddc0(struct s_14244ddc0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_14244ddc0_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_14244dea0_0 *v14;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) == 0) {
        v14 = (struct s_14244dea0_0 *)sub_1452cd000(v13, 0xbef83f1b);
    } else {
        v14 = (struct s_14244dea0_0 *)sub_144dd9c70(v13, 0xbef83f1b);
    }
    if (v14 != NULL) {
        sub_14244dea0(v14); return;
    }
    return;
}

void sub_14244dea0(struct s_14244dea0_0 *a1)
{
    struct s_14244dea0_32 *v1;
    uint32_t v2, v12;
    struct s_144fe4920_0 *v3;
    struct s_14244dea0_37 *v4;
    uint128_t v5, v6, v7;
    struct s_14244dea0_33 *v8;
    uint64_t v9, v11;
    struct s_14244dea0_35 *v10;
    uint8_t v13;
    struct s_14244dea0_38 *v14;
    struct s_14244dea0_39 *v15;
    uint8_t local_50[9];
    uint8_t local_38[12];

    sub_1406a2ab0(local_50, a1->f0xc0_64);
    v1 = *(ptr_u *)local_50;
    if (v1 == NULL) {
        v2 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        v3 = (struct s_144fe4920_0 *)sub_1450bb780(v2);
        if (v3 == NULL) {
            sub_1406a2840(local_50);
            return;
        }
        v4 = (struct s_14244dea0_37 *)sub_144da3240(a1->f0x40_64);
        v5 = atan2f(v4->f0x44_32, v4->f0x54_32);
        sub_144fe4920(v3, local_38);
        v6 = *(uint32_u *)&local_38[8];
        v7 = 0;
    } else {
        v8 = (struct s_14244dea0_33 *)v1->f0x20_64;
        if (v8 == NULL || (v8->f0x26e_8 & 2) == 0) {
            sub_1406a2840(local_50);
            return;
        }
        v9 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_50[8] * 432 + 386));
        v10 = *(ptr_u *)local_50;
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = v10->f0x10_32;
            v11 = v12 + (v12 == 0);
        }
        v13 = (uint8_t)sub_145022f60(v8, ((uint64_t)(uint16_t)v9 << 32) | v11 | 0xffff000000000000);
        if (v13 == 255) {
            sub_1406a2840(local_50);
            return;
        }
        v14 = *(ptr_u *)((void *)v8 + ((uint64_t)v13 << 3) + 1048);
        if (v14 == NULL) {
            sub_1406a2840(local_50);
            return;
        }
        v15 = *(ptr_u *)((void *)v8 + ((uint64_t)v14->f0x38d_8 << 3) + 784);
        v5 = atan2f(v15->f0x10_32, v15->f0x14_32);
        v6 = v15->f0xe8_32;
        v7 = 0;
    }
    sub_140750d80(a1, v6, v5, v7);
    sub_1406a2840(local_50);
    return;
}

void sub_14244e000(struct s_14244e000_0 *a1)
{
    uint32_t v1, v4, v5, v6, v15, v18, v19;
    uint64_t v2, v8, v12, v16, v20, v21;
    struct s_14244e000_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_14244e170_0 *v14;
    struct s_14244e000_33 *v17;
    uint128_t local_28;

    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x24_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) == 0) {
        v14 = (struct s_14244e170_0 *)sub_1452cd000(v13, 0xbef83f1b);
    } else {
        v14 = (struct s_14244e170_0 *)sub_144dd9c70(v13, 0xbef83f1b);
    }
    if (v14 == NULL) {
        return;
    }
    v15 = a1->f0x0_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
    if (v17 == NULL) {
        return;
    }
    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
    if (((v18 >> 17) & 0x3ff) == v15 >> 22 && (v19 = v17->f0x30_32, (v18 & v19) == v19)) {
        v20 = v17->f0x0_64;
        if (v20 != 0) {
            v21 = v20 + (uint32_t)v16 * v17->f0x8_32;
            local_28 = *(uint128_t *)((void *)a1 + 16);
            sub_14244e170(v14, v21, &local_28);
        }
    }
    return;
}

uint128_t sub_14244e170(struct s_14244e170_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1;

    a1->f0x80_64 = a2;
    v1 = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 160) = v1;
    return v1;
}

void sub_14244e190(struct s_14244e190_0 *a1)
{
    uint32_t v1, v4, v5, v6, v15, v17, v18;
    uint64_t v2, v8, v12;
    struct s_14244e190_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_141beb090_0 *v14;
    struct s_14244e190_33 *v16;
    struct s_141beb090_1 *v19;
    uint128_t local_28;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x34_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) == 0) {
        v14 = (struct s_141beb090_0 *)sub_1452cd000(v13, 0xbef83f1b);
    } else {
        v14 = (struct s_141beb090_0 *)sub_144dd9c70(v13, 0xbef83f1b);
    }
    if (v14 == NULL) {
        return;
    }
    local_28 = *(uint128_t *)((void *)a1 + 16);
    v15 = a1->f0x0_32;
    if (v15 != 0x1ffff) {
        v16 = *(ptr_u *)&g_14abb6918;
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) == 0) {
            if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                v19 = (struct s_141beb090_1 *)(v17 * v16->f0x8_32 + v16->f0x0_64);
                sub_141beb090(v14, v19, &local_28);
                return;
            }
        }
    }
    v19 = NULL;
    sub_141beb090(v14, v19, &local_28);
    return;
}

int32_t sub_14244e2f0(struct s_14244e2f0_0 *a1, struct s_14244e2f0_1 *a2)
{
    uint64_t v1, v4, v17, v18, v24, v25, v31, v32, v38, v39, v51, v52, v58, v59, v65, v66, v71, v72, v77,
        v78, v83, v84, v91, v92;
    struct s_1451e3ff0_1 *v2;
    uint32_t v3, v6, v8, v11, v12, v14, v16, v19, v20, v21, v22, v26, v27, v28, v29, v33, v34, v35, v36,
        v40, v41, v42, v43, v46, v49, v53, v54, v55, v56, v60, v61, v62, v63, v67, v68, v69, v73, v74,
        v75, v79, v80, v81, v85, v86, v87, v88, v90, v93, v94;
    struct s_14244e2f0_32 *v5;
    uint8_t v7, v13;
    struct s_1407e3090_0 *v9;
    struct s_14244e2f0_33 *v10;
    int32_t v15, v23, v30, v37, v50, v57, v64, v70, v76, v82, v89;
    float v44, v45;
    bool v47;
    uint128_t v48, v95;
    uint8_t local_164[12];
    uint128_t local_158;
    uint8_t local_140[176];
    uint8_t local_80[20];

    *(uint64_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = 0xffffffff00000000;
    *(uint32_u *)&local_80[16] = 0;
    v1 = sub_141b83610(local_80, 0x3e0f872b);
    v2 = *(ptr_u *)local_80;
    if (v2 == NULL || a2->f0x0_64 == 0) {
        return v1;
    }
    v3 = a2->f0x3c_32;
    if (v3 == 0) {
        return v1;
    }
    if (a1 == NULL) {
        v4 = v3;
    } else {
        v5 = (struct s_14244e2f0_32 *)sub_14244d7e0(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0xfc_32;
        }
        v7 = a1->f0x30_8;
        v8 = *(uint32_u *)&g_14aa31a7c;
        v9 = (struct s_1407e3090_0 *)sub_1453df200(v7);
        if (v9 != NULL) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
            v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            *(ptr_u *)local_140 = local_164;
            *(uint32_u *)local_164 = v8;
            *(ptr_u *)&local_140[8] = (void *)sub_14244ea50;
            *(uint32_u *)&local_164[4] = (((uint32_t)v7 & 0x1f) << 17) | v11 | ((v12 << 5) & 0xffc00000);
            *(ptr_u *)&local_140[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_164[8] = 0;
            *(ptr_u *)&local_140[24] = (void *)sub_140004380;
            v9 = (struct s_1407e3090_0 *)sub_1407e3090(v9, a1, 0xbef83f1b, local_140);
        }
        v13 = v6 != 0;
        if ((v13 & (v8 < v6 + 500)) != 0) {
            return ((uint64_t)v9 & 0xffffffffffffff00) | v13;
        }
        v4 = a2->f0x3c_32;
    }
    if ((uint32_t)v4 == 5) {
        v14 = a2->f0x41_8 != 0 ? (uint32_t)0x850ec80e : 0xa2e397df;
        v15 = (uint32_t)sub_145352f90(v2);
        if (v15 < 1) {
            v16 = 0xffffffff;
        } else {
            v17 = 0;
            v18 = (uint32_t)(v15 - 1);
            do {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = (uint32_t)sub_145352f70(v2, v19);
                if (v20 < v14) {
                    v17 = v19 + 1;
                } else {
                    if (v20 <= v14) {
                        v21 = v19;
                        sub_1451e3fc0(local_140, v2, v21);
                        v16 = *(uint32_u *)local_140;
                        goto L_b48;
                    }
                    v18 = v19 - 1;
                }
            } while ((int32_t)v17 <= (int32_t)v18);
            v16 = 0xffffffff;
        }
    } else if ((uint32_t)v4 != 4) {
        if ((uint32_t)v4 != 6) {
            if ((uint32_t)v4 != 2) {
                v16 = 0xffffffff;
            } else {
                v22 = a2->f0x41_8 != 0 ? (uint32_t)0xcb196040 : 0xa5892423;
                v23 = (uint32_t)sub_145352f90(v2);
                if (v23 < 1) {
                    v16 = 0xffffffff;
                } else {
                    v24 = 0;
                    v25 = (uint32_t)(v23 - 1);
                    do {
                        v26 = (uint32_t)(v24 + v25) >> 1;
                        v27 = (uint32_t)sub_145352f70(v2, v26);
                        if (v27 < v22) {
                            v24 = v26 + 1;
                        } else {
                            if (v27 <= v22) {
                                v28 = v26;
                                sub_1451e3fc0(local_140, v2, v28);
                                v16 = *(uint32_u *)local_140;
                                goto L_b48;
                            }
                            v25 = v26 - 1;
                        }
                    } while ((int32_t)v24 <= (int32_t)v25);
                    v16 = 0xffffffff;
                }
            }
        } else {
            v29 = a2->f0x41_8 != 0 ? (uint32_t)0x41ff62fe : 0xac481e79;
            v30 = (uint32_t)sub_145352f90(v2);
            if (v30 < 1) {
                v16 = 0xffffffff;
            } else {
                v31 = 0;
                v32 = (uint32_t)(v30 - 1);
                do {
                    v33 = (uint32_t)(v31 + v32) >> 1;
                    v34 = (uint32_t)sub_145352f70(v2, v33);
                    if (v34 < v29) {
                        v31 = v33 + 1;
                    } else {
                        if (v34 <= v29) {
                            v35 = v33;
                            sub_1451e3fc0(local_140, v2, v35);
                            v16 = *(uint32_u *)local_140;
                            goto L_b48;
                        }
                        v32 = v33 - 1;
                    }
                } while ((int32_t)v31 <= (int32_t)v32);
                v16 = 0xffffffff;
            }
        }
    } else {
        v36 = a2->f0x41_8 != 0 ? (uint32_t)0x7a4e006b : 0xb371d3c8;
        v37 = (uint32_t)sub_145352f90(v2);
        if (v37 < 1) {
            v16 = 0xffffffff;
        } else {
            v38 = 0;
            v39 = (uint32_t)(v37 - 1);
            do {
                v40 = (uint32_t)(v38 + v39) >> 1;
                v41 = (uint32_t)sub_145352f70(v2, v40);
                if (v41 < v36) {
                    v38 = v40 + 1;
                } else {
                    if (v41 <= v36) {
                        v42 = v40;
                        sub_1451e3fc0(local_140, v2, v42);
                        v16 = *(uint32_u *)local_140;
                        goto L_b48;
                    }
                    v39 = v40 - 1;
                }
            } while ((int32_t)v38 <= (int32_t)v39);
            v16 = 0xffffffff;
        }
    }
L_b48:
    sub_14542ba00(local_140);
    *(uint64_u *)&local_140[168] = a2->f0x0_64;
    *(uint32_u *)&local_140[88] = 0;
    *(uint32_u *)&local_140[72] = 1;
    *(uint32_u *)&local_140[76] = v16;
    v43 = *(uint16_u *)&local_140[86];
    *(uint16_u *)&local_140[86] = a2->f0x40_8 == 0 ? v43 | 0x60 : (v43 & 0xffffff9f) | 0x20;
    v44 = a2->f0x34_f32;
    v45 = a2->f0x38_f32;
    sub_140952dd0(local_140, 0x2b56b5f7, v44);
    v46 = v4 - 4;
    v47 = v46 < 3;
    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(v47 ? (uint32_t)0xa5a84d24 : 0x49fe19e5,   &v48);
    sub_140952dd0(local_140, 0x66c9a772, v48);
    sub_140952dd0(local_140, 0x5c942bf8, a2->f0x30_32);
    sub_140952dd0(local_140, 0x40f57733, v45);
    sub_140952e10(local_140, 0);
    if (a2->f0x41_8 == 0) {
        if (v44 != 0.0f) {
            if (v45 >= *(float_u *)(g_1475a08e8 + ((uint64_t)*(uint8_t *)&g_1475a08f4 << 2))) {
                v49 = v47 ? (uint32_t)0xab9dc7d0 : 0xf472016b;
                v50 = (uint32_t)sub_145352f90(v2);
                if (v50 < 1) {
                    v16 = 0xffffffff;
                } else {
                    v51 = 0;
                    v52 = (uint32_t)(v50 - 1);
                    do {
                        v53 = (uint32_t)(v51 + v52) >> 1;
                        v54 = (uint32_t)sub_145352f70(v2, v53);
                        if (v54 < v49) {
                            v51 = v53 + 1;
                        } else {
                            if (v54 <= v49) {
                                v55 = v53;
                                sub_1451e3fc0(local_164, v2, v55);
                                v16 = *(uint32_u *)local_164;
                                goto L_b105;
                            }
                            v52 = v53 - 1;
                        }
                    } while ((int32_t)v51 <= (int32_t)v52);
                    v16 = 0xffffffff;
                }
            } else if (v45 >= *(float_u *)(g_1475a08d8 + ((uint64_t)*(uint8_t *)&g_1475a08e4 << 2))) {
                v56 = v47 ? (uint32_t)0xf20b0473 : 0xa8e804a9;
                v57 = (uint32_t)sub_145352f90(v2);
                if (v57 < 1) {
                    v16 = 0xffffffff;
                } else {
                    v58 = 0;
                    v59 = (uint32_t)(v57 - 1);
                    do {
                        v60 = (uint32_t)(v58 + v59) >> 1;
                        v61 = (uint32_t)sub_145352f70(v2, v60);
                        if (v61 < v56) {
                            v58 = v60 + 1;
                        } else {
                            if (v61 <= v56) {
                                v62 = v60;
                                sub_1451e3fc0(local_164, v2, v62);
                                v16 = *(uint32_u *)local_164;
                                goto L_b105;
                            }
                            v59 = v60 - 1;
                        }
                    } while ((int32_t)v58 <= (int32_t)v59);
                    v16 = 0xffffffff;
                }
            } else {
                v63 = v47 ? (uint32_t)0xae68d67b : 0x2081dde8;
                v64 = (uint32_t)sub_145352f90(v2);
                if (v64 < 1) {
                    v16 = 0xffffffff;
                } else {
                    v65 = 0;
                    v66 = (uint32_t)(v64 - 1);
                    do {
                        v67 = (uint32_t)(v65 + v66) >> 1;
                        v68 = (uint32_t)sub_145352f70(v2, v67);
                        if (v68 < v63) {
                            v65 = v67 + 1;
                        } else {
                            if (v68 <= v63) {
                                v69 = v67;
                                sub_1451e3fc0(local_164, v2, v69);
                                v16 = *(uint32_u *)local_164;
                                goto L_b105;
                            }
                            v66 = v67 - 1;
                        }
                    } while ((int32_t)v65 <= (int32_t)v66);
                    v16 = 0xffffffff;
                }
            }
        } else if (v46 > 1) {
            if ((uint32_t)v4 != 6) {
                if ((uint32_t)v4 == 2) {
                    v70 = (uint32_t)sub_145352f90(v2);
                    if (v70 < 1) {
                        v16 = 0xffffffff;
                    } else {
                        v71 = 0;
                        v72 = (uint32_t)(v70 - 1);
                        do {
                            v73 = (uint32_t)(v71 + v72) >> 1;
                            v74 = (uint32_t)sub_145352f70(v2, v73);
                            if (v74 < 0xec817234) {
                                v71 = v73 + 1;
                            } else {
                                if (v74 == 0xec817234) {
                                    v75 = v73;
                                    sub_1451e3fc0(local_164, v2, v75);
                                    v16 = *(uint32_u *)local_164;
                                    goto L_b105;
                                }
                                v72 = v73 - 1;
                            }
                        } while ((int32_t)v71 <= (int32_t)v72);
                        v16 = 0xffffffff;
                    }
                }
            } else {
                v76 = (uint32_t)sub_145352f90(v2);
                if (v76 < 1) {
                    v16 = 0xffffffff;
                } else {
                    v77 = 0;
                    v78 = (uint32_t)(v76 - 1);
                    do {
                        v79 = (uint32_t)(v77 + v78) >> 1;
                        v80 = (uint32_t)sub_145352f70(v2, v79);
                        if (v80 < 0x6a9a9126) {
                            v77 = v79 + 1;
                        } else {
                            if (v80 == 0x6a9a9126) {
                                v81 = v79;
                                sub_1451e3fc0(local_164, v2, v81);
                                v16 = *(uint32_u *)local_164;
                                goto L_b105;
                            }
                            v78 = v79 - 1;
                        }
                    } while ((int32_t)v77 <= (int32_t)v78);
                    v16 = 0xffffffff;
                }
            }
        } else {
            v82 = (uint32_t)sub_145352f90(v2);
            if (v82 < 1) {
                v16 = 0xffffffff;
            } else {
                v83 = 0;
                v84 = (uint32_t)(v82 - 1);
                do {
                    v85 = (uint32_t)(v83 + v84) >> 1;
                    v86 = (uint32_t)sub_145352f70(v2, v85);
                    if (v86 < 0xd8987ea8) {
                        v83 = v85 + 1;
                    } else {
                        if (v86 == 0xd8987ea8) {
                            v87 = v85;
                            sub_1451e3fc0(local_164, v2, v87);
                            v16 = *(uint32_u *)local_164;
                            goto L_b105;
                        }
                        v84 = v85 - 1;
                    }
                } while ((int32_t)v83 <= (int32_t)v84);
                v16 = 0xffffffff;
            }
        }
    L_b105:
        *(uint32_u *)&local_140[72] = 1;
        *(uint32_u *)&local_140[76] = v16;
        sub_140952e10(local_140, 0);
    }
    if (a2->f0x42_8 == 1) {
        v88 = a2->f0x41_8 != 0 ? (uint32_t)0x7445ed95 : 0x620e98b3;
        v89 = (uint32_t)sub_145352f90(v2);
        if (v89 < 1) {
            v90 = 0xffffffff;
        } else {
            v91 = 0;
            v92 = (uint32_t)(v89 - 1);
            do {
                v93 = (uint32_t)(v91 + v92) >> 1;
                v94 = (uint32_t)sub_145352f70(v2, v93);
                if (v94 < v88) {
                    v91 = v93 + 1;
                } else {
                    if (v94 <= v88) {
                        sub_1451e3fc0(local_164, v2, v93);
                        v90 = *(uint32_u *)local_164;
                        goto L_b116;
                    }
                    v92 = v93 - 1;
                }
            } while ((int32_t)v91 <= (int32_t)v92);
            v90 = 0xffffffff;
        }
    L_b116:
        *(uint32_u *)&local_140[72] = 1;
        *(uint32_u *)&local_140[76] = v90;
        *(uint8_t *)&local_140[86] = *(uint8_t *)&local_140[86] | 8;
        v95 = *(uint128_t *)((void *)a2 + 32);
        *(uint64_u *)&local_140[148] = v95;
        *(uint32_u *)&local_140[156] = (uint32_t)(v95 >> 64);
        sub_140952e10(local_140, 0);
    }
    local_158 = *(uint128_t *)((void *)a2 + 16);
    v1 = sub_142434c20(0xcb602b64, &local_158);
    return v1;
}
