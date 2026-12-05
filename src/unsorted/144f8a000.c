#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f8a000.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007d30.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400f6910.h"
#include "unsorted/14010a790.h"
#include "unsorted/140188910.h"
#include "unsorted/1409302a0.h"
#include "unsorted/140995080.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/1411069c0.h"
#include "unsorted/141149cb0.h"
#include "unsorted/1420cc7d0.h"
#include "unsorted/142131d80.h"
#include "unsorted/1448dd6e0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144f8b860.h"
#include "unsorted/144f8b880.h"
#include "unsorted/144f8bc00.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145040480.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/145097b50.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145e0e2a0.h"

void sub_144f8a000(struct s_144f8a000_0 *a1, struct s_144f8a000_1 *a2, struct s_144f8a000_2 *a3)
{
    uint64_t v1;
    struct s_144f8a000_34 *v2;

    if (0.001f >= a2->f0x10_f32) {
        return;
    }
    v1 = a1->f0x0_64;
    if (!((v1 >> 34) & 1)) {
        sub_144f8a960(a1, a2, a3);
        v1 = a1->f0x0_64 | 0x400000000;
        a1->f0x0_64 = v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = a1->f0x0_64;
        v2 = (struct s_144f8a000_34 *)a3->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = (struct s_144f8a000_34 *)a3->f0x18_64;
    }
    sub_144f8a0f0(v2->f0x10_64, a3->f0x44_32, v1 & 0xfffffffbffffffff);
    if ((a1->f0x18_64 & 0x400000000) == 0) {
        sub_144f8a100(a1, a2, a3);
        a1->f0x18_64 = a1->f0x18_64 | 0x400000000;
    }
    return;
}

int32_t sub_144f8a0f0(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1;

    v1 = a1 + ((uint64_t)a2 << 3);
    *(uint64_u *)v1 = *(uint64_u *)v1 | a3;
    return a2;
}

void sub_144f8a100(struct s_144f8a100_0 *a1, struct s_144f8a100_1 *a2, struct s_144f8a100_2 *a3)
{
    struct s_144f8a100_32 *v1;
    uint32_t v2;
    struct s_144f8a100_33 *v3, *v7, *v12, *v15, *v20, *v23;
    struct s_144f8a100_34 *v4;
    struct s_144f8a100_35 *v5;
    uint64_t v6;
    struct s_144f8a100_36 *v8;
    struct s_144f8a100_37 *v9;
    struct s_144f8a100_38 *v10, *v11;
    struct s_144f8a100_39 *v13;
    struct s_144f8a100_40 *v14;
    struct s_144f8a100_41 *v16;
    struct s_144f8a100_42 *v17;
    struct s_144f8a100_43 *v18;
    struct s_144f8a100_44 *v19;
    struct s_144f8a100_45 *v21;
    struct s_144f8a100_46 *v22;
    struct s_144f8a100_50 *v24;
    struct s_144f8a100_51 *v25;
    uint8_t local_60[12];
    uint8_t local_50[12];
    uint8_t local_40[12];
    uint8_t local_30[12];

    v1 = (struct s_144f8a100_32 *)a2->f0x8_64;
    v2 = v1->f0x14_32;
    if (v2 == 4 || v2 == 2) {
        return;
    }
    sub_144f8bc00(v1, local_50);
    sub_144f8a490(a2->f0x8_64, local_30);
    if (*(uint64_u *)local_50 == 0 || *(uint64_u *)local_30 == 0) {
        return;
    }
    if (*(uint32_u *)&local_50[8] == *(uint32_u *)&local_30[8]) {
        return;
    }
    sub_144df3710(a2->f0x8_64, a2->f0x20_32, local_60);
    v3 = (struct s_144f8a100_33 *)a3->f0x20_64;
    v4 = (struct s_144f8a100_34 *)v3->f0x80_64;
    v5 = (struct s_144f8a100_35 *)v3->f0x88_64;
    if (v4->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v4) == 0) goto L_b8;
    }
    if (v5->f0x8_32 == *(uint32_u *)&local_50[8]) {
        v6 = 0x20000100;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b8:
    v7 = (struct s_144f8a100_33 *)a3->f0x20_64;
    v8 = (struct s_144f8a100_36 *)v7->f0x10_64;
    v9 = (struct s_144f8a100_37 *)v7->f0x18_64;
    if (v8->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v8) == 0) goto L_b10;
    }
    if (v9->f0x8_32 == *(uint32_u *)&local_50[8]) {
        v6 = 0x40000002;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b10:
    sub_14505ef20(*(uint64_u *)(a3->f0x20_64 + 72), local_40);
    v10 = *(ptr_u *)(a3->f0x20_64 + 96);
    if (v10->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v10) == 0) goto L_b12;
    }
    if (*(uint32_u *)&local_40[8] == *(uint32_u *)&local_50[8]) {
        a1->f0x18_64 = a1->f0x18_64 | 0x200000010;
    }
L_b12:
    sub_14505ef20(*(uint64_u *)(a3->f0x20_64 + 88), local_40);
    v11 = *(ptr_u *)(a3->f0x20_64 + 96);
    if (v11->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v11) == 0) goto L_b14;
    }
    if (*(uint32_u *)&local_40[8] == *(uint32_u *)&local_50[8]) {
        a1->f0x18_64 = a1->f0x18_64 | 0x200000020;
    }
L_b14:
    v12 = (struct s_144f8a100_33 *)a3->f0x20_64;
    v13 = (struct s_144f8a100_39 *)v12->f0x20_64;
    v14 = (struct s_144f8a100_40 *)v12->f0x28_64;
    if (v13->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v13) == 0) goto L_b16;
    }
    if (v14->f0x8_32 == *(uint32_u *)&local_50[8]) {
        v6 = 0x80000004;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b16:
    v15 = (struct s_144f8a100_33 *)a3->f0x20_64;
    v16 = (struct s_144f8a100_41 *)v15->f0x30_64;
    v17 = (struct s_144f8a100_42 *)v15->f0x38_64;
    if (v16->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v16) == 0) goto L_b18;
    }
    if (v17->f0x8_32 == *(uint32_u *)&local_50[8]) {
        v6 = 0x80000008;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b18:
    sub_14505ef20(*(uint64_u *)(a3->f0x20_64 + 72), local_40);
    v18 = *(ptr_u *)(a3->f0x20_64 + 64);
    if (v18->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v18) == 0) goto L_b20;
    }
    if (*(uint32_u *)&local_40[8] == *(uint32_u *)&local_50[8]) {
        v6 = 0x80000010;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b20:
    sub_14505ef20(*(uint64_u *)(a3->f0x20_64 + 88), local_40);
    v19 = *(ptr_u *)(a3->f0x20_64 + 80);
    if (v19->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v19) == 0) goto L_b22;
    }
    if (*(uint32_u *)&local_40[8] == *(uint32_u *)&local_50[8]) {
        v6 = 0x80000020;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b22:
    v20 = (struct s_144f8a100_33 *)a3->f0x20_64;
    v21 = (struct s_144f8a100_45 *)v20->f0x0_64;
    v22 = (struct s_144f8a100_46 *)v20->f0x8_64;
    if (v21->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v21) == 0) goto L_b24;
    }
    if (v22->f0x8_32 == *(uint32_u *)&local_50[8]) {
        v6 = 0x80000001;
        a1->f0x18_64 = a1->f0x18_64 | v6;
        return;
    }
L_b24:
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 594) != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_u *)(a3->f0x10_64 + 0x3b30) + 124) == 255) {
        return;
    }
    v23 = (struct s_144f8a100_33 *)a3->f0x20_64;
    v24 = (struct s_144f8a100_50 *)v23->f0x70_64;
    v25 = (struct s_144f8a100_51 *)v23->f0x78_64;
    if (v24->f0x8_32 != *(uint32_u *)&local_60[8]) {
        if ((uint8_t)sub_144f8a830(local_60, v24) == 0) {
            return;
        }
    }
    if (v25->f0x8_32 == *(uint32_u *)&local_50[8]) {
        v6 = 0x80000080;
        a1->f0x18_64 = a1->f0x18_64 | v6;
    }
    return;
}

void sub_144f8a490(struct s_144f8a490_0 *a1, struct s_144f8a490_1 *a2)
{
    uint64_t v1, v6;
    struct s_144f8a490_32 *v2, *v5;
    void *v3, *v4;

    if (a1 == NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0xffffffff;
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (v1 != (uint64_t)class_1465eab90__vf6) {
        if (v1 == (uint64_t)class_1465eac40__vf6) {
            v2 = (struct s_144f8a490_32 *)a1->f0x20_64;
            VCALL(v2, 9)(v2, a2, a1->f0x8_64); return;
        }
        if (v1 != (uint64_t)class_14669af70__vf6) {
            ((fn_t)v1)(a1, a2, class_14669af70__vf6); return;
        }
        v3 = (void *)a1->f0x18_64;
        VCALL(v3, 8)(v3, a2, a1->f0x8_64); return;
    }
    v4 = (void *)a1->f0x8_64;
    v5 = (struct s_144f8a490_32 *)a1->f0x20_64;
    v6 = *(uint64_u *)(v5->f0x0_64 + 96);
    if (v6 == (uint64_t)class_1465e73a0__vf12) {
        class_1465e73a0__vf12((struct class_1465e73a0 *)v5, a2, v4); return;
    }
    if (v6 == (uint64_t)class_1465e7310__vf12) {
        class_1465e7310__vf12((struct class_1465e7310 *)v5, a2, v4); return;
    }
    ((fn_t)v6)(v5, a2, v4, class_1465e7310__vf12); return;
}

void class_1465e73a0__vf12(struct class_1465e73a0 *self, struct s_144f8a530_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_30[20];

    sub_144f8a590(local_30, self->f0x38_64);
    v1 = *(uint32_u *)&local_30[16];
    v2 = *(uint64_u *)(*(uint64_u *)a3 + 24);
    if (v2 != (uint64_t)class_146696f80__vf3) {
        ((fn_t)v2)(a3, a2, v1);
    } else {
        if (v1 == -1) {
            a3 = NULL;
        }
        a2->f0x0_64 = (uint64_t)a3;
        a2->f0x8_32 = v1;
    }
    return;
}

void sub_144f8a590(struct s_144f8a590_0 *a1, struct s_144f8a590_1 *a2)
{
    uint64_t v1, v5, v6;
    struct s_144f8a590_33 *v2;
    uint32_t v3;
    struct s_144f8a590_34 *v4;

    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0xffffffff;
    v1 = *(uint64_u *)a2->f0x20_64 + 8;
    v2 = *(ptr_u *)v1;
    if ((uint32_t)sub_144db6ef0(v2->f0x20_32) != 0) {
        return;
    }
    v3 = (uint32_t)sub_144f8a660(v2->f0x18_64);
    if (v3 != 0) {
        if (v3 - 1 <= 1) {
            v4 = *(ptr_u *)(*(uint64_u *)v1 + 24);
            VCALL(v4, 21)(v4, a1); return;
        }
    } else {
        a1->f0x0_64 = sub_144f8a750(*(uint64_u *)(*(uint64_u *)v1 + 24));
        v5 = *(uint64_u *)(a2->f0x0_64 + 32);
        if (v5 != (uint64_t)sub_144f8a7a0) {
            if (v5 != (uint64_t)class_1465ea210__vf4) {
                v6 = ((fn_t)v5)(a2);
            } else {
                v6 = class_1465ea210__vf4((struct class_1465ea210 *)a2);
            }
        } else {
            v6 = sub_144f8a7a0(a2);
        }
        a1->f0x10_32 = v6;
    }
    return;
}

uint64_t sub_144f8a660(struct s_144f8a660_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 208);
    if (v1 != (uint64_t)class_14633c140__vf26) {
        return ((fn_t)v1)(a1, class_14633c140__vf26);
    }
    return class_14633c140__vf26((struct class_14633c140 *)a1);
}

uint64_t class_14633c140__vf26(struct class_14633c140 *self)
{
    struct class_1463d1380 *v1;
    uint32_t v2, v3, v6, v7;
    struct s_144f8a720_1 *v4;
    struct s_144f8a680_32 *v5;
    uint8_t v8;
    uint64_t v9;

    v1 = *(ptr_u *)&g_14ab7ef10;
    v2 = self->f0x28_32;
    v3 = v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v3 << 2));
            v7 = ~v6 & v5->f0x30_32;
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v8 = 0;
            } else {
                v8 = v7 == 0;
            }
            if (v8 == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_144f8a720_1 *)(v3 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
    }
    v9 = (uint64_t)v1->vt->vf21;
    if (v9 != (uint64_t)class_1463d1380__vf21) {
        return ((fn_t)v9)(v1, v4, class_1463d1380__vf21);
    }
    return class_1463d1380__vf21((struct class_1463d1380 *)__noarg, v4);
}

int32_t class_1463d1380__vf21(uint64_t a1, struct s_144f8a720_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (a2 == NULL) {
        v1 = 3;
    } else {
        v2 = a2->f0x30_8 - 2;
        if (v2 > 2) {
            v1 = 3;
        } else {
            v1 = *(uint32_u *)(g_1463d2d90 + ((uint64_t)v2 << 2));
        }
    }
    return v1;
}

uint64_t sub_144f8a750(struct s_144f8a750_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 32);
    if (v1 != (uint64_t)sub_145028510) {
        v2 = ((fn_t)v1)(a1, sub_145028510);
    } else {
        v2 = sub_145028510((struct class_14633c140 *)a1);
    }
    if (v2 != 0) {
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b50 + 192);
        if (v3 != 255) {
            return *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16);
        }
    }
    return 0;
}

uint64_t sub_144f8a7a0(struct s_144f8a7a0_0 *a1)
{
    struct s_144f8a7a0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_18[12];

    v1 = (struct s_144f8a7a0_32 *)sub_144e47e90(a1);
    v2 = a1->f0x64_32;
    v3 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (v3 != (uint64_t)class_146696f80__vf3) {
        ((fn_t)v3)(v1, local_18, v2);
        v1 = *(ptr_u *)local_18;
        v4 = *(uint32_u *)&local_18[8];
    } else {
        if (v2 == -1) {
            v1 = NULL;
        }
        *(ptr_u *)local_18 = v1;
        *(uint32_u *)&local_18[8] = v2;
        v4 = v2;
    }
    v5 = *(uint64_u *)(v1->f0x0_64 + 240);
    if (v5 != (uint64_t)sub_144e05fe0) {
        v6 = ((fn_t)v5)(v1, (uint32_t)v4, v4);
    } else {
        v6 = sub_144e05fe0(v1, (uint32_t)v4);
    }
    return v6;
}

int8_t sub_144f8a830(struct s_144f8a830_0 *a1, struct s_144f8a830_1 *a2)
{
    struct s_144f8a830_32 *v1, *v12, *v17;
    struct s_144f8a830_33 *v2;
    uint8_t v3;
    uint32_t v4, v5, v14, v18, v20;
    uint64_t v6, v8, v11, v13, v15, v16, v19;
    void *v7;
    struct s_144f8a830_34 *v9;
    struct s_144e05fa0_0 *v10;

    v1 = (struct s_144f8a830_32 *)a1->f0x0_64;
    v2 = (struct s_144f8a830_33 *)a2->f0x0_64;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = (void *)v1 == v2;
    }
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0x8_32;
    if (v4 == (uint32_t)sub_144e05fa0(v2->f0x8_64)) {
        return 0;
    }
    v5 = a1->f0x8_32;
    v6 = sub_144e05fa0(v1->f0x8_64);
    if (v5 == (uint32_t)v6) {
        return 1;
    }
    v7 = (void *)v2->f0x0_64;
    v8 = *(uint64_u *)(v7 + 224);
    if (v8 != (uint64_t)sub_144e3bfa0) {
        v9 = (struct s_144f8a830_34 *)((fn_t)v8)(v2);
        v2 = (struct s_144f8a830_33 *)a2->f0x0_64;
        if (v9 == NULL) {
            v10 = (struct s_144e05fa0_0 *)v2->f0x8_64;
            if (v10 == NULL) {
                return 0;
            }
            v11 = VCALL(v2, 30)(v2, a2->f0x8_32);
            v12 = (struct s_144f8a830_32 *)a1->f0x0_64;
            v13 = VCALL(v12, 30)(v12, a1->f0x8_32);
            return sub_144e06070(v10, (uint32_t)v13, (uint32_t)v11);
        }
        v7 = (void *)v2->f0x0_64;
        v14 = a2->f0x8_32;
    } else {
        v14 = v4;
        v9 = (void *)v2 + 16;
    }
    v15 = *(uint64_u *)(v7 + 240);
    if (v15 != (uint64_t)sub_144e05fe0) {
        v16 = ((fn_t)v15)(v2, v14);
    } else {
        v16 = sub_144e05fe0(v2, v14);
    }
    v17 = (struct s_144f8a830_32 *)a1->f0x0_64;
    v18 = a1->f0x8_32;
    v19 = *(uint64_u *)(v17->f0x0_64 + 240);
    if (v19 != (uint64_t)sub_144e05fe0) {
        v13 = ((fn_t)v19)(v17, v18);
    } else {
        v13 = sub_144e05fe0(v17, v18);
    }
    v20 = v16;
    v10 = (struct s_144e05fa0_0 *)v9->f0x8_64;
    return sub_144e06070(v10, (uint32_t)v13, v20);
}

uint64_t sub_144f8a960(struct s_144f8a960_0 *a1, struct s_144f8a960_1 *a2, struct s_144f8a960_2 *a3)
{
    struct s_144f8a960_32 *v1;
    uint32_t v2, v3, v4, v5, v10, v31, v33, v36, v38, v39, v41, v43, v45, v46, v48, v50, v51, v53, v54,
        v57, v58, v59, v60, v61, v62, v63, v68, v72, v73, v74, v75, v78, v79, v80, v81, v82, v83, v84,
        v87, v90, v91, v92, v95, v96, v97, v98, v99, v100, v101, v104, v107, v108, v109, v112, v113, v114,
        v115, v116, v117, v118, v121, v124, v125, v126, v129, v130, v131, v132, v133, v134, v135, v138,
        v141, v142, v143, v146, v147, v148, v149, v150, v151, v152, v155, v158, v159, v162, v163, v164,
        v165, v166, v167, v168, v171, v174, v175, v178, v179, v180, v181, v182, v183, v184, v187, v191,
        v193;
    struct s_144f8a960_34 *v6, *v8, *v9, *v12, *v13, *v16, *v18, *v20, *v22, *v24;
    struct s_144f8a960_35 *v7;
    uint64_t v11, v14, v15, v17, v19, v21, v23, v26, v30, v32, v34, v35, v37, v40, v42, v44, v65, v66,
        v69, v70, v71, v85, v88, v89, v102, v105, v106, v119, v122, v123, v136, v139, v140, v153, v156,
        v157, v169, v172, v173, v185, v188, v189, v190, v192, v194, v195, v197, v198, v200, v201;
    struct s_144f8a960_0 *v25;
    void *v27, *v28, *v47, *v52, *v55, *v64, *v67, *v76, *v86, *v93, *v103, *v110, *v120, *v127, *v137,
        *v144, *v154, *v160, *v170, *v176, *v186, *v196;
    uint8_t v29, v199;
    bool v49;
    uint128_t v56, v77, v94, v111, v128, v145, v161, v177;
    uint64_t local_90;
    uint8_t local_88[12];
    uint8_t local_78[24];
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (struct s_144f8a960_32 *)a2->f0x8_64;
    v2 = v1->f0x14_32;
    if (v2 == 4) {
        v3 = v1->f0xb0_32;
        if (v3 <= 5) {
            switch ((uint64_t)v3) {
            case 0:
                a1->f0x0_8 = a1->f0x0_8 | 1;
                break;
            case 1:
                a1->f0x0_8 = a1->f0x0_8 | 2;
                break;
            case 2:
                a1->f0x0_8 = a1->f0x0_8 | 4;
                break;
            case 3:
                a1->f0x0_8 = a1->f0x0_8 | 8;
                break;
            case 4:
                a1->f0x0_8 = a1->f0x0_8 | 0x10;
                break;
            case 5:
                a1->f0x0_8 = a1->f0x0_8 | 0x20;
                break;
            default:
                __unreachable();
            }
        }
    } else if (v2 == 2) {
        v4 = (uint32_t)VCALL(v1, 21)(v1);
        if (v4 != 2) {
            if (v4 != 3) {
                if (v4 != 4) {
                    if (v4 == 5) {
                        a1->f0x0_8 = a1->f0x0_8 | 0x20;
                    }
                } else {
                    a1->f0x0_8 = a1->f0x0_8 | 0x10;
                }
            } else {
                a1->f0x0_8 = a1->f0x0_8 | 8;
            }
        } else {
            a1->f0x0_8 = a1->f0x0_8 | 4;
        }
    } else {
        sub_144f8bc00(v1, local_88);
        sub_144df3710(a2->f0x8_64, a2->f0x20_32, local_78);
        v5 = a2->f0x30_32;
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 571)) == 0) {
            v6 = (struct s_144f8a960_34 *)a3->f0x20_64;
            if ((uint8_t)sub_144f8b880(v6->f0x80_64, v6->f0x88_64, local_78, local_88) == 0) {
                v7 = (struct s_144f8a960_35 *)__clobbered_rcx;
            } else {
                v7 = (struct s_144f8a960_35 *)__clobbered_rcx;
                a1->f0x1_8 = a1->f0x1_8 | 1;
            }
        } else if (v2 != 0) {
            v7 = *(ptr_u *)(a3->f0x20_64 + 128);
            if (*(uint32_u *)&local_88[8] == v7->f0x8_32) {
                a1->f0x1_8 = a1->f0x1_8 | 1;
            }
        } else {
            v8 = (struct s_144f8a960_34 *)a3->f0x20_64;
            if ((uint8_t)sub_144f8b880(v8->f0x80_64, v8->f0x88_64, local_78, local_88) == 0) {
                v7 = (struct s_144f8a960_35 *)__clobbered_rcx;
                goto L_b5;
            }
            v7 = (struct s_144f8a960_35 *)__clobbered_rcx;
            a1->f0x1_8 = a1->f0x1_8 | 1;
        }
        if (v2 == 0) {
        L_b5:
            if (a2->f0x28_32 - 1 <= 1) {
                v9 = (struct s_144f8a960_34 *)a3->f0x20_64;
                v10 = *(uint32_u *)&local_78[8];
                if (v10 != *(uint32_u *)(v9->f0x80_64 + 8)) {
                    v7 = (struct s_144f8a960_35 *)(uint64_t)v10;
                } else {
                    v7 = (struct s_144f8a960_35 *)v9->f0x18_64;
                    if (*(uint32_u *)&local_88[8] != v7->f0x8_32) {
                        if ((uint8_t)sub_144f8a830(v7, local_88) != 0) {
                            v7 = (struct s_144f8a960_35 *)__clobbered_rcx;
                            a1->f0x0_64 = a1->f0x0_64 | 0x80100;
                        } else {
                            v7 = (struct s_144f8a960_35 *)__clobbered_rcx;
                        }
                    } else {
                        a1->f0x0_64 = a1->f0x0_64 | 0x80100;
                    }
                }
            }
        }
        v11 = sub_144da4370(((uint64_t)v7 & 0xffffffffffffff00) | a2->f0x44_8);
        v12 = (struct s_144f8a960_34 *)a3->f0x20_64;
        if ((uint8_t)v11 == 0 && *(uint32_u *)(v12->f0x60_64 + 8) == *(uint32_u *)&local_78[8]) {
            a1->f0x0_8 = a1->f0x0_8 | 0x40;
        }
        if ((uint8_t)sub_144f8b880(v12->f0x10_64, v12->f0x18_64, local_78, local_88) != 0) {
            a1->f0x0_8 = a1->f0x0_8 | 2;
        }
        v13 = (struct s_144f8a960_34 *)a3->f0x20_64;
        v14 = sub_144f8b880(v13->f0x0_64, v13->f0x8_64, local_78, local_88);
        local_90 = (uint64_t)a1;
        *(uint32_u *)&local_78[20] = v5;
        if ((uint8_t)v14 != 0) {
            v15 = 1;
            a1->f0x0_64 = a1->f0x0_64 | v15;
        } else {
            v16 = (struct s_144f8a960_34 *)a3->f0x20_64;
            if ((uint8_t)sub_144f8b880(v16->f0x20_64, v16->f0x28_64, local_78, local_88) != 0) {
                v17 = 4;
                a1->f0x0_64 = a1->f0x0_64 | v17;
            } else {
                v18 = (struct s_144f8a960_34 *)a3->f0x20_64;
                if ((uint8_t)sub_144f8b880(v18->f0x30_64, v18->f0x38_64, local_78, local_88) != 0) {
                    v19 = 8;
                    a1->f0x0_64 = a1->f0x0_64 | v19;
                } else {
                    v20 = (struct s_144f8a960_34 *)a3->f0x20_64;
                    if ((uint8_t)sub_144f8b880(v20->f0x40_64, v20->f0x48_64, local_78, local_88) != 0) {
                        v21 = 16;
                        a1->f0x0_64 = a1->f0x0_64 | v21;
                    } else {
                        v22 = (struct s_144f8a960_34 *)a3->f0x20_64;
                        if ((uint8_t)sub_144f8b880(v22->f0x50_64, v22->f0x58_64, local_78, local_88) != 0) {
                            v23 = 32;
                            a1->f0x0_64 = a1->f0x0_64 | v23;
                        } else if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 594) == 1 && *(uint8_t *)(*(uint64_u *)*(uint64_u *)(a3->f0x10_64 + 0x3b30) + 124) != 255) {
                            v24 = (struct s_144f8a960_34 *)a3->f0x20_64;
                            if ((uint8_t)sub_144f8b880(v24->f0x70_64, v24->f0x78_64, local_78, local_88) != 0) {
                                v25 = (struct s_144f8a960_0 *)local_90;
                                v26 = 128;
                                v25->f0x0_64 = v25->f0x0_64 | v26;
                            }
                        }
                    }
                }
            }
        }
        v27 = *(ptr_u *)*(uint64_u *)(a3->f0x10_64 + 0x3b30);
        if (*(uint8_t *)(v27 + 121) != 255 || *(uint8_t *)(v27 + 126) != 255 || *(uint8_t *)(v27 + 122) != 255 || *(uint8_t *)(v27 + 124) != 255) {
            v28 = (void *)a3->f0x8_64;
            v29 = *(uint8_t *)(v28 + 121);
            if (v29 != 0) {
                v30 = *(uint8_t *)(v28 + 120);
                v31 = 0;
                do {
                    v32 = sub_144f8b860(a3->f0x8_64, 0, (uint8_t)v31);
                    v33 = *(uint32_u *)v32;
                    v34 = a3->f0x10_64;
                    *(uint64_u *)local_50 = v34;
                    *(uint32_u *)&local_50[8] = v33;
                    v35 = v30 << 2;
                    v36 = *(uint32_u *)(v32 + v35);
                    *(uint64_u *)local_60 = v34;
                    *(uint32_u *)&local_60[8] = v36;
                    if ((uint8_t)sub_144f8b880(local_50, local_60, local_78, local_88) != 0) {
                        v37 = local_90 + 1;
                        *(uint8_t *)v37 = *(uint8_t *)v37 | 2;
                        break;
                    }
                    v38 = v31 + 1;
                    v31 = v38;
                } while (v29 != v31);
                v39 = 0;
                do {
                    v40 = sub_144f8b860(a3->f0x8_64, 1, (uint8_t)v39);
                    v41 = *(uint32_u *)v40;
                    v42 = a3->f0x10_64;
                    *(uint64_u *)local_50 = v42;
                    *(uint32_u *)&local_50[8] = v41;
                    v43 = *(uint32_u *)(v40 + v35);
                    *(uint64_u *)local_60 = v42;
                    *(uint32_u *)&local_60[8] = v43;
                    if ((uint8_t)sub_144f8b880(local_50, local_60, local_78, local_88) != 0) {
                        v44 = local_90 + 1;
                        *(uint8_t *)v44 = *(uint8_t *)v44 | 4;
                        break;
                    }
                    v45 = v39 + 1;
                    v39 = v45;
                } while (v29 != v39);
            }
        }
        v46 = *(uint32_u *)&local_78[20];
        v47 = *(ptr_u *)(a3->f0x0_64 + 664);
        v48 = *(uint32_u *)v47;
        v49 = v48 == 0;
        if (v49) {
            v50 = v48 << 4;
            v51 = v50;
        } else {
            v52 = v47 + 16;
            v53 = 0x12b76fb;
            for (;;) {
                v54 = v53 & (v48 - 1);
                v55 = v52 + (uint64_t)v54 * 1424;
                v56 = *(uint128_t *)v55;
                v57 = movemask8x16(v_eq8x16(v56, u128(0x1212121212121212, 0x1212121212121212)));
                if (v57 != 0) {
                    v58 = (uint16_t)v57;
                    do {
                        v59 = ctz32(v58);
                        if (*(uint32_u *)(v55 + 16 + (uint64_t)v59 * 88) != 13) goto continue_144f8b628;
                        v60 = v59 | (v54 << 4);
                        if (v60 == -1) {
                            v50 = v48 << 4;
                            v51 = v50;
                            goto L_b199;
                        }
                        v61 = v48 << 4;
                        if (v60 == v61) {
                            v51 = v60;
                            v50 = v60;
                            a1 = (struct s_144f8a960_0 *)local_90;
                            goto L_b42;
                        }
                        a1 = (struct s_144f8a960_0 *)local_90;
                        v51 = v60;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v51 >> 4) * 1424 + (v51 & 0xf)))) {
                                v50 = v61;
                                goto L_b42;
                            }
                            v62 = v51 + 1;
                            if (v61 == v62) {
                                v50 = v61;
                                v51 = v50;
                                a1 = (struct s_144f8a960_0 *)local_90;
                                goto L_b42;
                            }
                            v51 = v62;
                        }
                    continue_144f8b628:
                        v63 = (v58 - 1) & v58;
                        v58 = v63;
                    } while (v58 != 0);
                }
                if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
                v53 = v54 + 1;
            }
            v50 = v48 << 4;
            v51 = v50;
        }
    L_b199:
        a1 = (struct s_144f8a960_0 *)local_90;
    L_b42:
        v64 = v47 + 16;
        v65 = (uint64_t)(v48 & 0xfffffff) * 1424;
        v66 = (uint64_t)(v51 >> 4) * 1424 + (v51 & 0xf) * 88;
        if (v66 != v65) {
            v67 = v64 + (v66 + 16);
            v68 = *(uint32_u *)(v67 + 8);
            if (v68 != 0) {
                v69 = 0;
                do {
                    if (*(uint32_u *)(v67 + v69 + 12) != v46) goto continue_144f8ad94;
                    v70 = 8192;
                    a1->f0x0_64 = a1->f0x0_64 | v70;
                    goto L_b152;
                continue_144f8ad94:
                    v69 = v69 + 4;
                } while ((uint64_t)v68 << 2 != v69);
            }
        }
        v71 = v65 + 16;
        v72 = v50;
        if (v49) {
            v73 = v72;
        } else {
            v74 = 0x17fd7a7;
            for (;;) {
                v75 = v74 & (v48 - 1);
                v76 = v64 + (uint64_t)v75 * 1424;
                v77 = *(uint128_t *)v76;
                v78 = movemask8x16(v_eq8x16(v77, u128(0x7171717171717171, 0x7171717171717171)));
                if (v78 != 0) {
                    v79 = (uint16_t)v78;
                    do {
                        v80 = ctz32(v79);
                        if (*(uint32_u *)(v76 + 16 + (uint64_t)v80 * 88) != 14) goto continue_144f8b66a;
                        v81 = v80 | (v75 << 4);
                        if (v81 == -1 || v81 == v50) {
                            v73 = v72;
                            goto L_b57;
                        }
                        v82 = v81;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v82 >> 4) * 1424 + (v82 & 0xf)))) {
                                v73 = v82;
                                goto L_b57;
                            }
                            v83 = v82 + 1;
                            v82 = v83;
                        } while (v50 != v82);
                        v73 = v72;
                        goto L_b57;
                    continue_144f8b66a:
                        v84 = (v79 - 1) & v79;
                        v79 = v84;
                    } while (v79 != 0);
                }
                if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) break;
                v74 = v75 + 1;
            }
            v73 = v72;
        }
    L_b57:
        v85 = (uint64_t)(v73 >> 4) * 1424 + (v73 & 0xf) * 88 + 16;
        if (v85 != v71) {
            v86 = v64 + v85;
            v87 = *(uint32_u *)(v86 + 8);
            if (v87 != 0) {
                v88 = 0;
                do {
                    if (*(uint32_u *)(v86 + v88 + 12) != v46) goto continue_144f8ae8b;
                    v89 = 0x4000;
                    a1->f0x0_64 = a1->f0x0_64 | v89;
                    goto L_b152;
                continue_144f8ae8b:
                    v88 = v88 + 4;
                } while ((uint64_t)v87 << 2 != v88);
            }
        }
        if (v49) {
            v90 = v72;
        } else {
            v91 = 0x19835b0;
            for (;;) {
                v92 = v91 & (v48 - 1);
                v93 = v64 + (uint64_t)v92 * 1424;
                v94 = *(uint128_t *)v93;
                v95 = movemask8x16(v_eq8x16(v94, u128(0x4545454545454545, 0x4545454545454545)));
                if (v95 != 0) {
                    v96 = (uint16_t)v95;
                    do {
                        v97 = ctz32(v96);
                        if (*(uint32_u *)(v93 + 16 + (uint64_t)v97 * 88) != 15) goto continue_144f8b6b1;
                        v98 = v97 | (v92 << 4);
                        if (v98 == -1 || v98 == v50) {
                            v90 = v72;
                            goto L_b72;
                        }
                        v99 = v98;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v99 >> 4) * 1424 + (v99 & 0xf)))) {
                                v90 = v99;
                                goto L_b72;
                            }
                            v100 = v99 + 1;
                            v99 = v100;
                        } while (v50 != v99);
                        v90 = v72;
                        goto L_b72;
                    continue_144f8b6b1:
                        v101 = (v96 - 1) & v96;
                        v96 = v101;
                    } while (v96 != 0);
                }
                if (movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0)) != 0) break;
                v91 = v92 + 1;
            }
            v90 = v72;
        }
    L_b72:
        v102 = (uint64_t)(v90 >> 4) * 1424 + (v90 & 0xf) * 88 + 16;
        if (v102 != v71) {
            v103 = v64 + v102;
            v104 = *(uint32_u *)(v103 + 8);
            if (v104 != 0) {
                v105 = 0;
                do {
                    if (*(uint32_u *)(v103 + v105 + 12) != v46) goto continue_144f8af6f;
                    v106 = 0x8000;
                    a1->f0x0_64 = a1->f0x0_64 | v106;
                    goto L_b152;
                continue_144f8af6f:
                    v105 = v105 + 4;
                } while ((uint64_t)v104 << 2 != v105);
            }
        }
        if (v49) {
            v107 = v72;
        } else {
            v108 = 0xaa4aa7;
            for (;;) {
                v109 = v108 & (v48 - 1);
                v110 = v64 + (uint64_t)v109 * 1424;
                v111 = *(uint128_t *)v110;
                v112 = movemask8x16(v_eq8x16(v111, u128(0x3c3c3c3c3c3c3c3c, 0x3c3c3c3c3c3c3c3c)));
                if (v112 != 0) {
                    v113 = (uint16_t)v112;
                    do {
                        v114 = ctz32(v113);
                        if (*(uint32_u *)(v110 + 16 + (uint64_t)v114 * 88) != 16) goto continue_144f8b6e4;
                        v115 = v114 | (v109 << 4);
                        if (v115 == -1 || v115 == v50) {
                            v107 = v72;
                            goto L_b87;
                        }
                        v116 = v115;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v116 >> 4) * 1424 + (v116 & 0xf)))) {
                                v107 = v116;
                                goto L_b87;
                            }
                            v117 = v116 + 1;
                            v116 = v117;
                        } while (v50 != v116);
                        v107 = v72;
                        goto L_b87;
                    continue_144f8b6e4:
                        v118 = (v113 - 1) & v113;
                        v113 = v118;
                    } while (v113 != 0);
                }
                if (movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0)) != 0) break;
                v108 = v109 + 1;
            }
            v107 = v72;
        }
    L_b87:
        v119 = (uint64_t)(v107 >> 4) * 1424 + (v107 & 0xf) * 88 + 16;
        if (v119 != v71) {
            v120 = v64 + v119;
            v121 = *(uint32_u *)(v120 + 8);
            if (v121 != 0) {
                v122 = 0;
                do {
                    if (*(uint32_u *)(v120 + v122 + 12) != v46) goto continue_144f8b053;
                    v123 = 0x10000;
                    a1->f0x0_64 = a1->f0x0_64 | v123;
                    goto L_b152;
                continue_144f8b053:
                    v122 = v122 + 4;
                } while ((uint64_t)v121 << 2 != v122);
            }
        }
        if (v49) {
            v124 = v72;
        } else {
            v125 = 0xf9115a;
            for (;;) {
                v126 = v125 & (v48 - 1);
                v127 = v64 + (uint64_t)v126 * 1424;
                v128 = *(uint128_t *)v127;
                v129 = movemask8x16(v_eq8x16(v128, u128(0x7373737373737373, 0x7373737373737373)));
                if (v129 != 0) {
                    v130 = (uint16_t)v129;
                    do {
                        v131 = ctz32(v130);
                        if (*(uint32_u *)(v127 + 16 + (uint64_t)v131 * 88) != 12) goto continue_144f8b709;
                        v132 = v131 | (v126 << 4);
                        if (v132 == -1 || v132 == v50) {
                            v124 = v72;
                            goto L_b102;
                        }
                        v133 = v132;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v133 >> 4) * 1424 + (v133 & 0xf)))) {
                                v124 = v133;
                                goto L_b102;
                            }
                            v134 = v133 + 1;
                            v133 = v134;
                        } while (v50 != v133);
                        v124 = v72;
                        goto L_b102;
                    continue_144f8b709:
                        v135 = (v130 - 1) & v130;
                        v130 = v135;
                    } while (v130 != 0);
                }
                if (movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0)) != 0) break;
                v125 = v126 + 1;
            }
            v124 = v72;
        }
    L_b102:
        v136 = (uint64_t)(v124 >> 4) * 1424 + (v124 & 0xf) * 88 + 16;
        if (v136 != v71) {
            v137 = v64 + v136;
            v138 = *(uint32_u *)(v137 + 8);
            if (v138 != 0) {
                v139 = 0;
                do {
                    if (*(uint32_u *)(v137 + v139 + 12) != v46) goto continue_144f8b137;
                    v140 = 4096;
                    a1->f0x0_64 = a1->f0x0_64 | v140;
                    goto L_b152;
                continue_144f8b137:
                    v139 = v139 + 4;
                } while ((uint64_t)v138 << 2 != v139);
            }
        }
        if (v49) {
            v141 = v72;
        } else {
            v142 = 0x12741fc;
            for (;;) {
                v143 = v142 & (v48 - 1);
                v144 = v64 + (uint64_t)v143 * 1424;
                v145 = *(uint128_t *)v144;
                v146 = movemask8x16(v_eq8x16(v145, u128(0x404040404040404, 0x404040404040404)));
                if (v146 != 0) {
                    v147 = (uint16_t)v146;
                    do {
                        v148 = ctz32(v147);
                        if (*(uint32_u *)(v144 + 16 + (uint64_t)v148 * 88) != 11) goto continue_144f8b73c;
                        v149 = v148 | (v143 << 4);
                        if (v149 == -1 || v149 == v50) {
                            v141 = v72;
                            goto L_b117;
                        }
                        v150 = v149;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v150 >> 4) * 1424 + (v150 & 0xf)))) {
                                v141 = v150;
                                goto L_b117;
                            }
                            v151 = v150 + 1;
                            v150 = v151;
                        } while (v50 != v150);
                        v141 = v72;
                        goto L_b117;
                    continue_144f8b73c:
                        v152 = (v147 - 1) & v147;
                        v147 = v152;
                    } while (v147 != 0);
                }
                if (movemask8x16(v_select8x16(v145, v_neg8x16(v145), v145) & v_ne8x16(v145, 0)) != 0) break;
                v142 = v143 + 1;
            }
            v141 = v72;
        }
    L_b117:
        v153 = (uint64_t)(v141 >> 4) * 1424 + (v141 & 0xf) * 88 + 16;
        if (v153 != v71) {
            v154 = v64 + v153;
            v155 = *(uint32_u *)(v154 + 8);
            if (v155 != 0) {
                v156 = 0;
                do {
                    if (*(uint32_u *)(v154 + v156 + 12) != v46) goto continue_144f8b21b;
                    v157 = 2048;
                    a1->f0x0_64 = a1->f0x0_64 | v157;
                    goto L_b152;
                continue_144f8b21b:
                    v156 = v156 + 4;
                } while ((uint64_t)v155 << 2 != v156);
            }
        }
        if (!v49) {
            v158 = 0x1b1a13d;
            for (;;) {
                v159 = v158 & (v48 - 1);
                v160 = v64 + (uint64_t)v159 * 1424;
                v161 = *(uint128_t *)v160;
                v162 = movemask8x16(v_eq8x16(v161, u128(0x6868686868686868, 0x6868686868686868)));
                if (v162 != 0) {
                    v163 = (uint16_t)v162;
                    do {
                        v164 = ctz32(v163);
                        if (*(uint32_u *)(v160 + 16 + (uint64_t)v164 * 88) != 17) goto continue_144f8b779;
                        v165 = v164 | (v159 << 4);
                        if (v165 == -1 || v165 == v50) goto L_b132;
                        v166 = v165;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v166 >> 4) * 1424 + (v166 & 0xf)))) {
                                v72 = v166;
                                goto L_b132;
                            }
                            v167 = v166 + 1;
                            v166 = v167;
                        } while (v50 != v166);
                        goto L_b132;
                    continue_144f8b779:
                        v168 = (v163 - 1) & v163;
                        v163 = v168;
                    } while (v163 != 0);
                }
                if (movemask8x16(v_select8x16(v161, v_neg8x16(v161), v161) & v_ne8x16(v161, 0)) != 0) break;
                v158 = v159 + 1;
            }
        }
    L_b132:
        v169 = (uint64_t)(v72 >> 4) * 1424 + (v72 & 0xf) * 88 + 16;
        if (v169 != v71) {
            v170 = v64 + v169;
            v171 = *(uint32_u *)(v170 + 8);
            if (v171 != 0) {
                v172 = 0;
                do {
                    if (*(uint32_u *)(v170 + v172 + 12) != v46) goto continue_144f8b2ff;
                    v173 = 0x20000;
                    a1->f0x0_64 = a1->f0x0_64 | v173;
                    goto L_b152;
                continue_144f8b2ff:
                    v172 = v172 + 4;
                } while ((uint64_t)v171 << 2 != v172);
            }
        }
        if (!v49) {
            v174 = 0x1ac08a6;
            for (;;) {
                v175 = v174 & (v48 - 1);
                v176 = v64 + (uint64_t)v175 * 1424;
                v177 = *(uint128_t *)v176;
                v178 = movemask8x16(v_eq8x16(v177, u128(0x1717171717171717, 0x1717171717171717)));
                if (v178 != 0) {
                    v179 = (uint16_t)v178;
                    do {
                        v180 = ctz32(v179);
                        if (*(uint32_u *)(v176 + 16 + (uint64_t)v180 * 88) != 18) goto continue_144f8b7ac;
                        v181 = v180 | (v175 << 4);
                        if (v181 == -1 || v181 == v50) goto break_b147;
                        v182 = v181;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v182 >> 4) * 1424 + (v182 & 0xf)))) {
                                v50 = v182;
                                goto break_b147;
                            }
                            v183 = v182 + 1;
                            v182 = v183;
                        } while (v50 != v182);
                        goto break_b147;
                    continue_144f8b7ac:
                        v184 = (v179 - 1) & v179;
                        v179 = v184;
                    } while (v179 != 0);
                }
                if (movemask8x16(v_select8x16(v177, v_neg8x16(v177), v177) & v_ne8x16(v177, 0)) != 0) break;
                v174 = v175 + 1;
            }
        }
    break_b147:
        v185 = (uint64_t)(v50 >> 4) * 1424 + (v50 & 0xf) * 88 + 16;
        if (v185 != v71) {
            v186 = v64 + v185;
            v187 = *(uint32_u *)(v186 + 8);
            if (v187 != 0) {
                v188 = 0;
                do {
                    if (*(uint32_u *)(v186 + v188 + 12) != v46) goto continue_144f8b3da;
                    v189 = 0x40000;
                    a1->f0x0_64 = a1->f0x0_64 | v189;
                    break;
                continue_144f8b3da:
                    v188 = v188 + 4;
                } while ((uint64_t)v187 << 2 != v188);
            }
        }
    }
L_b152:
    v190 = a1->f0x0_64;
    v191 = (uint32_t)v190 & 0x100;
    v192 = v191 == 0 ? v190 : v190 | 0x21100000;
    v193 = (uint32_t)v192 & 0x1002;
    v194 = v193 == 0 ? v192 : v192 | 0x42600000;
    v195 = v191 | (uint64_t)v193;
    if (v195 != 0) {
        a1->f0x0_64 = v194;
        v190 = v194;
    }
    if (((uint32_t)v194 & 0x5e83d) == 0) {
        v196 = *(ptr_u *)&g_14ab7ef10;
        v197 = (v195 & 0xffffffffffffff00) | *(uint8_t *)(v196 + 576);
        v198 = sub_144da4370(v197);
        v199 = ((uint32_t)v190 & 0x600) != 0;
        if ((v199 & (uint8_t)v198) != 0) {
            v200 = (v195 & 0xffffffffffffff00) | v199;
            v190 = v190 | 0x84000000;
            a1->f0x0_64 = v190;
            v197 = (v200 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 576);
        } else if ((int8_t)v190 <= -1) {
            if (*(uint8_t *)(v196 + 594) != 0) {
                v190 = v190 | 0x84000000;
                a1->f0x0_64 = v190;
                v197 = (v197 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 576);
            }
        }
    } else {
        v190 = v194 | 0x84000000;
        a1->f0x0_64 = v190;
        v197 = (v195 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 576);
    }
    v201 = sub_144da4370(v197);
    if ((uint8_t)v201 == 0 && ((uint32_t)v190 & 0x600) != 0) {
        v190 = v190 | 0x108000000;
        a1->f0x0_64 = v190;
        v201 = 0x108000000;
    }
    if (((uint32_t)v190 & 0x20040) != 0) {
        a1->f0x0_64 = v190 | 0x210800000;
        v201 = 0x210800000;
    }
    return v201;
}
