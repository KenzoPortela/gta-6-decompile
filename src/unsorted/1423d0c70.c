#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423d0c70.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140032130.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140040120.h"
#include "unsorted/140040480.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f9050.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140a5dae0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140f5ec40.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/1428cffb0.h"
#include "unsorted/1428d0140.h"
#include "unsorted/1428d01f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/144f97130.h"
#include "unsorted/145125910.h"
#include "unsorted/1452a0090.h"
#include "unsorted/1453b9530.h"
#include "unsorted/145453ab0.h"

void sub_1423d0c70(void *a1, int32_t a2, struct s_1423d0c70_2 *a3, struct s_1423d0c70_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1453b9530_2 *v1;
    struct s_1423d0c70_34 *v2;
    uint64_t v3;
    uint16_t v4;
    struct s_1423d0c70_32 *v5;
    struct s_145125910_0 *v6;
    int16_t v7;
    struct s_1423d0c70_33 *v8;

    v1 = (struct s_1453b9530_2 *)a5;
    v2 = (struct s_1423d0c70_34 *)a6;
    if (a2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = a3->f0xd8_16;
        if (v3 >= v4) {
            v5 = (struct s_1423d0c70_32 *)((uint64_t)((uint32_t)v3 - v4) * 368 + a3->f0x148_64);
        } else {
            v5 = *(ptr_u *)(a3->f0xd0_64 + (v3 << 3));
        }
        v6 = *(ptr_u *)(a1 + (v3 << 3));
        v7 = v5->f0x5c_16;
        if (v7 == -1) {
            if (v6 == NULL) goto continue_b12;
            v8 = NULL;
        } else {
            v8 = (struct s_1423d0c70_33 *)sub_1453b9530(v5, a4, v1, v2->f0x0_64, v2->f0x8_16, (int32_t)(int8_t)v5->f0x7f_8, (int32_t)v7);
            if (v6 == NULL) {
                if (v8 == NULL) goto continue_b12;
                v8->f0x8c_16 = v8->f0x8c_16 - 1;
                goto continue_b12;
            }
        }
        sub_145125910(v6, v5, v8, (uint8_t)((a4->f0x24_32 >> 27) & 1));
    continue_b12:
        v3 = v3 + 1;
    } while ((uint32_t)a2 != v3);
    return;
}

int32_t sub_1423d0d60(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1498f14ac;
    if (v1 != 0) {
        v2 = 0;
        do {
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return 0;
}

uint64_t sub_1423d0d80(void *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v6;
    uint64_t v2;
    bool v4;
    struct s_1423d0d80_32 *v5;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    v1 = *(uint32_u *)&g_14a024480;
    *(uint32_u *)&local_8[4] = a2;
    if (v1 == 0) {
        v2 = (uint64_t)&local_8[4];
        *(uint32_u *)a1 = *(uint32_u *)v2;
        return *(uint64_u *)local_8;
    }
    v3 = a2 & 0x3fffff;
    v4 = v3 != 0x3fffff;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14a024478 + ((uint64_t)((v4 ? v3 : 0xffffffff) % v1) << 3));
    for (; v5 != NULL; v5 = v5->f0x10_64) {
        v6 = v5->f0x0_32 & 0x3fffff;
        if ((uint8_t)(v4 ? (uint32_t)((v6 == v3) & (v6 != 0x3fffff)) : (uint32_t)(v6 == 0x3fffff)) == 0) continue;
        if (v5->f0xc_8 == 0) break;
        v2 = (uint64_t)v5 + 4;
        *(uint32_u *)a1 = *(uint32_u *)v2;
        return *(uint64_u *)local_8;
    }
    v2 = (uint64_t)&local_8[4];
    *(uint32_u *)a1 = *(uint32_u *)v2;
    return *(uint64_u *)local_8;
}

uint64_t sub_1423d0e10(uint32_t a1, struct s_1423d0e10_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t local_2c;

    local_2c = 0x3fffff;
    v1 = (void *)sub_1400bf810(a2->f0x20_64, &local_2c, 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)VCALL(v1, 5)(v1, a1, a2);
        if (v2 != NULL) {
            VCALL(v2, 9)(v2, local_2c);
            VCALL(v2, 6)(v2, a2, v1, a3, 0);
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_1423d0ea0(uint32_t a1, struct s_1423d0ea0_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t local_2c;

    local_2c = 0x3fffff;
    v1 = (void *)sub_1400bf810(a2->f0x20_64, &local_2c, 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)VCALL(v1, 4)(v1, a1, a2);
        if (v2 != NULL) {
            VCALL(v2, 9)(v2, local_2c);
            VCALL(v2, 6)(v2, a2, v1, a3, 0);
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_1423d0f30(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1423d0f30_32 *v1;
    int32_t v2, v3;
    int64_t v4;
    struct s_140a5dae0_1 *v5;
    uint64_t v6;

    v1 = (struct s_1423d0f30_32 *)a7;
    v2 = a5;
    v3 = a6;
    if (v2 >= v3) {
        return (uint32_t)v2;
    }
    v4 = v2;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)a3 + ((uint64_t)(uint32_t)v4 << 3));
        if (v4 >= v1->f0xa_16 || !((*(uint32_u *)(v1->f0x0_64 + ((uint64_t)((uint32_t)v4 >> 5) << 2)) >> ((uint32_t)v4 & 0x1f)) & 1)) {
            v6 = sub_145453ab0(a2, v5, a4);
        } else {
            v6 = 0;
        }
        *(uint64_u *)(a1 + (v4 << 3)) = v6;
        v4 = v4 + 1;
    } while ((uint32_t)v3 != (uint32_t)v4);
    return v6;
}

int32_t sub_1423d0fc0(void *a1, uint8_t a2, struct s_1423d0fc0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v6, v8, v9, v12, v15, v16;
    struct s_1423d0fc0_32 *v2;
    int32_t v3, v4, v5;
    void *v7, *v10, *v14;
    int64_t v11, v13;

    v1 = a9;
    v2 = (struct s_1423d0fc0_32 *)a8;
    v3 = a7;
    v4 = a5;
    v5 = a6 * v4;
    if (v5 < 1) {
        v6 = (uint32_t)v3;
    } else {
        v7 = (void *)a3->f0x0_64;
        v8 = 0;
        v6 = (uint32_t)v3;
        do {
            v9 = v8 + 368;
            v6 = (uint32_t)(v6 + *(uint16_u *)(v7 + v8 + 152) + 1);
            v8 = v9;
        } while ((uint64_t)(uint32_t)v5 * 368 != v8);
    }
    if (v4 < 1) {
        return (uint64_t)(uint32_t)v4;
    }
    v10 = a1 + ((int64_t)v3 << 3);
    v11 = v5;
    v12 = (uint32_t)v4;
    for (;;) {
        v13 = a3->f0x8_16;
        if (v11 >= v13) break;
        v14 = (void *)((uint64_t)(uint32_t)v11 * 368 + a3->f0x0_64);
        if ((int32_t)v6 < v2->f0xa_16) {
            a1 = (void *)(uint64_t)((uint32_t)v6 >> 5);
            if ((*(uint32_u *)(v2->f0x0_64 + ((uint64_t)a1 << 2)) >> ((uint32_t)v6 & 0x1f)) & 1) {
                *(uint64_u *)(v10 + (v11 << 3)) = 0;
                v15 = (uint32_t)v6 + 1;
                goto continue_b10;
            }
        }
        v16 = sub_1423d0e10(((uint64_t)a1 & 0xffffffffffffff00) | a2, v14, a4);
        v15 = (uint32_t)v6 + 1;
        ((fn_t)v1)(v16, v2, v15);
        *(uint64_u *)(v10 + (v11 << 3)) = v16;
        a1 = (void *)__clobbered_rcx;
    continue_b10:
        if (v12 == 1) {
            v13 = (uint32_t)v15;
            break;
        }
        v11 = v11 + 1;
        v6 = *(uint16_u *)(v14 + 152) + (uint32_t)v15;
        v12 = v12 - 1;
    }
    return v13;
}

void sub_1423d10e0(void *a1, uint32_t a2, struct s_1423d10e0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    struct s_1423d10e0_32 *v1;
    int32_t v2, v3, v5;
    uint64_t v4, v7, v8, v10, v12;
    void *v6, *v11;
    int64_t v9;

    v1 = (struct s_1423d10e0_32 *)a8;
    v2 = a7;
    v3 = a5;
    v4 = a9;
    v5 = a6 * v3;
    if (v5 >= 1) {
        v6 = (void *)a3->f0x0_64;
        v7 = 0;
        do {
            v8 = v7 + 416;
            v4 = (uint32_t)(v4 + *(uint16_u *)(v6 + v7 + 384) + 1);
            v7 = v8;
        } while ((uint64_t)(uint32_t)v5 * 416 != v7);
    }
    if (v3 < 1) {
        return;
    }
    v9 = v5;
    v10 = (uint32_t)v3;
    do {
        if (v9 >= a3->f0x8_16) break;
        v11 = (void *)((uint64_t)(uint32_t)v9 * 416 + a3->f0x0_64);
        if ((int32_t)v4 >= v1->f0xa_16 || !((*(uint32_u *)(v1->f0x0_64 + ((uint64_t)((uint32_t)v4 >> 5) << 2)) >> ((uint32_t)v4 & 0x1f)) & 1)) {
            v12 = sub_1423d0ea0(a2, v11, a4);
        } else {
            v12 = 0;
        }
        *(uint64_u *)(a1 + ((int64_t)v2 << 3) + (v9 << 3)) = v12;
        v9 = v9 + 1;
        v4 = (uint32_t)(v4 + *(uint16_u *)(v11 + 384) + 1);
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}

void sub_1423d11d0(struct s_1423d11d0_0 *a1)
{
    struct s_1423d11d0_32 *v1;
    uint32_t v2, v3;
    uint16_t v4;
    int32_t v5;

    v1 = (struct s_1423d11d0_32 *)a1->f0x0_64;
    v2 = a1->f0xc_32;
    v3 = a1->f0x8_32 * v2;
    v4 = v1->f0x8_16;
    v5 = v2 + v3;
    sub_1423d0f30(a1->f0x10_64, ((uint64_t)v4 & 0xffffffffffffff00) | a1->f0x18_8, v1, a1->f0x1c_32, v3, v5 >= v4 ? (uint32_t)v4 : (uint32_t)v5, (void *)a1 + 32);
    return;
}

void sub_1423d1220(struct s_1423d1220_0 *a1, struct s_1423d1220_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a1 != NULL) {
        *(v256_u *)a1 = *(v256_u *)a2;
        v1 = a2->f0x28_64;
        a1->f0x28_32 = v1;
        if ((uint16_t)v1 != 0) {
            v2 = (uint32_t)(uint16_t)v1 << 2;
            v3 = (void *)sub_144f97130(v2);
            a1->f0x20_64 = (uint64_t)v3;
            memcpy(v3, a2->f0x20_64, v2); return;
        }
        a1->f0x20_64 = 0;
    }
    return;
}

void class_14667f6f0__vf1(struct class_14667f6f0 *self)
{
    uint64_t v1;

    v1 = self->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    self->f0x20_64 = 0;
    self->f0x28_32 = 0;
    return;
}

void sub_1423d12c0(struct s_1423d12c0_0 *a1)
{
    sub_1423d0fc0(a1->f0x8_64, a1->f0x10_8, a1->f0x0_64, a1->f0x14_32, a1->f0x18_32, a1->f0x1c_32, a1->f0x20_32, (void *)a1 + 40, a1->f0x38_64);
    return;
}

void sub_1423d1310(struct s_1423d1310_0 *a1, struct s_1423d1310_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x20_32 = a2->f0x20_32;
    *(v256_u *)a1 = *(v256_u *)a2;
    v1 = a2->f0x30_64;
    a1->f0x30_32 = v1;
    if ((uint16_t)v1 == 0) {
        a1->f0x28_64 = 0;
    } else {
        v2 = (uint32_t)(uint16_t)v1 << 2;
        v3 = (void *)sub_144f97130(v2);
        a1->f0x28_64 = (uint64_t)v3;
        memcpy(v3, a2->f0x28_64, v2);
    }
    a1->f0x38_64 = a2->f0x38_64;
    return;
}

void sub_1423d1380(struct s_1423d1380_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    return;
}

void sub_1423d13b0(struct s_1423d13b0_0 *a1, uint64_t a2)
{
    sub_1423d10e0(a1->f0x8_64, (a2 & 0xffffffffffffff00) | a1->f0x10_8, a1->f0x0_64, a1->f0x14_32, a1->f0x18_32, a1->f0x1c_32, a1->f0x20_32, (void *)a1 + 40, a1->f0x38_32);
    return;
}

void sub_1423d1400(struct s_1423d1400_0 *a1, struct s_1423d1400_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x20_32 = a2->f0x20_32;
    *(v256_u *)a1 = *(v256_u *)a2;
    v1 = a2->f0x30_64;
    a1->f0x30_32 = v1;
    if ((uint16_t)v1 == 0) {
        a1->f0x28_64 = 0;
    } else {
        v2 = (uint32_t)(uint16_t)v1 << 2;
        v3 = (void *)sub_144f97130(v2);
        a1->f0x28_64 = (uint64_t)v3;
        memcpy(v3, a2->f0x28_64, v2);
    }
    a1->f0x38_32 = a2->f0x38_32;
    return;
}

void sub_1423d1470(struct s_1423d1470_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x24_32;
    a1->f0x24_32 = (v1 & 0xf807ffff) | ((v1 + 0x80000) & 0x7f80000);
    return;
}

void sub_1423d1490(struct s_1423d1490_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x24_32;
    if ((v1 & 0x7f80000) != 0) {
        a1->f0x24_32 = (v1 & 0xf807ffff) | ((v1 + 0x7f80000) & 0x7f80000);
    }
    return;
}

struct s_1423d14c0_0 *sub_1423d14c0(struct s_1423d14c0_0 *a1, uint64_t a2, struct s_1428d0140_0 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29,
        v31, v33, v35, v37, v39, v45, v46, v47, v49, v53, v60, v61, v62, v65, v69;
    uint32_t v12, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v48, v51, v52,
        v56, v57, v59, v63, v64, v67, v68;
    uint8_t v14, v16;
    void *v41, *v43, *v50, *v55, *v58, *v66;
    struct s_1423d14c0_32 *v54;
    uint64_t local_70;
    uint8_t local_68[12];

    a1->f0x0_64 = a2;
    local_70 = a4;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = sub_1428d0140(a3, 0xc8a2cec93dec368c, 13);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1;
    }
    a1->f0x18_64 = v2;
    v3 = sub_1428d0140(a3, 0x262cc2504e2f4603, 13);
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)v3;
    }
    a1->f0x20_64 = v4;
    v5 = sub_1428d0140(a3, 0x13f40acb6b6240dc, 13);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = *(uint64_u *)v5;
    }
    a1->f0x28_64 = v6;
    v7 = sub_1428d0140(a3, 0xb306085b211626c8, 13);
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = *(uint64_u *)v7;
    }
    a1->f0x30_64 = v8;
    v9 = sub_1428d0140(a3, 0x5989390f031c67d2, 13);
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = *(uint64_u *)v9;
    }
    a1->f0x38_64 = v10;
    v11 = sub_1428d0140(a3, 0x6fd5cd9749a138d0, 4);
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = *(uint32_u *)v11;
    }
    a1->f0x40_32 = v12;
    v13 = sub_1428d0140(a3, 0xb3ad257803cee64d, 1);
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = *(uint8_t *)v13;
    }
    a1->f0x44_8 = v14;
    v15 = sub_1428d0140(a3, 0x14c2d2ac25ade5e1, 1);
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = *(uint8_t *)v15;
    }
    a1->f0x45_8 = v16;
    v17 = sub_1428d0140(a3, 0xf6b8d7614b365d07, 10);
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = *(uint32_u *)v17;
    }
    a1->f0x48_32 = v18;
    v19 = sub_1428d0140(a3, 0x2a2edc80d6930014, 10);
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = *(uint32_u *)v19;
    }
    a1->f0x4c_32 = v20;
    v21 = sub_1428d0140(a3, 0x5adfb1412a81cec8, 10);
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = *(uint32_u *)v21;
    }
    a1->f0x50_32 = v22;
    v23 = sub_1428d0140(a3, 0xbaae1f07330e8579, 10);
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = *(uint32_u *)v23;
    }
    a1->f0x54_32 = v24;
    v25 = sub_1428d0140(a3, 0x16dd2b486acd0036, 10);
    if (v25 == 0) {
        v26 = 0;
    } else {
        v26 = *(uint32_u *)v25;
    }
    a1->f0x58_32 = v26;
    v27 = sub_1428d0140(a3, 0x990a801dfa91035f, 10);
    if (v27 == 0) {
        v28 = 0;
    } else {
        v28 = *(uint32_u *)v27;
    }
    a1->f0x5c_32 = v28;
    v29 = sub_1428d0140(a3, 0x2652962c7ecf0df6, 10);
    if (v29 == 0) {
        v30 = 0;
    } else {
        v30 = *(uint32_u *)v29;
    }
    a1->f0x60_32 = v30;
    v31 = sub_1428d0140(a3, 0x9e49dff1476d9987, 10);
    if (v31 == 0) {
        v32 = 0;
    } else {
        v32 = *(uint32_u *)v31;
    }
    a1->f0x64_32 = v32;
    v33 = sub_1428d0140(a3, 0x29c2480acaaf7e77, 10);
    if (v33 == 0) {
        v34 = 0;
    } else {
        v34 = *(uint32_u *)v33;
    }
    a1->f0x68_32 = v34;
    v35 = sub_1428d0140(a3, 0xb255e008108355ee, 10);
    if (v35 == 0) {
        v36 = 0;
    } else {
        v36 = *(uint32_u *)v35;
    }
    a1->f0x6c_32 = v36;
    v37 = sub_1428d0140(a3, 0x9f10dcda3091ec1c, 10);
    if (v37 == 0) {
        v38 = 0;
    } else {
        v38 = *(uint32_u *)v37;
    }
    a1->f0x70_32 = v38;
    v39 = sub_1428d0140(a3, 0xd02a6b20909077c6, 10);
    if (v39 == 0) {
        v40 = 0;
    } else {
        v40 = *(uint32_u *)v39;
    }
    a1->f0x74_32 = v40;
    a1->f0x78_32 = 0;
    *(uint128_u *)&a1->f0x80_32 = 0;
    sub_1428d01f0(a3, local_68, 0x847ea1f04d5de972);
    v41 = *(ptr_u *)local_68;
    v42 = v41 == NULL ? 0 : *(uint32_u *)&local_68[8] >> 3;
    if (a1->f0x8_32 >= v42) {
        if (v42 == 0) goto L_b63;
    } else {
        v43 = (void *)sub_144d9c140(8, v42 << 3);
        v44 = a1->f0xc_32;
        if (v44 != 0) {
            memcpy(v43, a1->f0x10_64, (uint64_t)v44 << 3);
        }
        v45 = a1->f0x10_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
        a1->f0x10_64 = (uint64_t)v43;
        a1->f0x8_32 = v42;
    }
    v46 = 0;
    do {
        v47 = *(uint64_u *)(v41 + v46);
        v48 = a1->f0xc_32;
        if (v48 != a1->f0x8_32) {
            v49 = v48;
            v50 = (void *)a1->f0x10_64;
        } else {
            v51 = (v48 < 2 ? 1 : v48 >> 1) + v48;
            v50 = (void *)sub_144d9c140(8, (uint64_t)v51 << 3);
            v52 = a1->f0xc_32;
            if (v52 != 0) {
                memcpy(v50, a1->f0x10_64, (uint64_t)v52 << 3);
            }
            v53 = a1->f0x10_64;
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
            a1->f0x10_64 = (uint64_t)v50;
            a1->f0x8_32 = v51;
            v49 = a1->f0xc_32;
        }
        v46 = v46 + 8;
        a1->f0xc_32 = v49 + 1;
        *(uint64_u *)(v50 + ((uint64_t)(uint32_t)v49 << 3)) = v47;
    } while (v42 << 3 != v46);
L_b63:
    v54 = (struct s_1423d14c0_32 *)a5;
    v55 = (void *)local_70;
    if (v55 != NULL) {
        a1->f0x78_32 = *(uint32_u *)v55;
    }
    if (v54 == NULL) {
        return a1;
    }
    v56 = v54->f0x8_32;
    if (a1->f0x80_32 >= v56) {
        v57 = v56;
    } else {
        v58 = (void *)sub_144d9c140(4, (uint64_t)v56 << 2);
        v59 = a1->f0x84_32;
        if (v59 != 0) {
            memcpy(v58, a1->f0x88_64, (uint64_t)v59 << 2);
        }
        v60 = a1->f0x88_64;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
        a1->f0x88_64 = (uint64_t)v58;
        a1->f0x80_32 = v56;
        v57 = v54->f0x8_32;
    }
    if (v57 == 0) {
        return a1;
    }
    v61 = v54->f0x4_32 + (uint64_t)v54;
    v62 = 0;
    do {
        v63 = *(uint32_u *)(v61 + v62);
        v64 = a1->f0x84_32;
        if (v64 != a1->f0x80_32) {
            v65 = v64;
            v66 = (void *)a1->f0x88_64;
        } else {
            v67 = (v64 < 2 ? 1 : v64 >> 1) + v64;
            v66 = (void *)sub_144d9c140(4, (uint64_t)v67 << 2);
            v68 = a1->f0x84_32;
            if (v68 != 0) {
                memcpy(v66, a1->f0x88_64, (uint64_t)v68 << 2);
            }
            v69 = a1->f0x88_64;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            a1->f0x88_64 = (uint64_t)v66;
            a1->f0x80_32 = v67;
            v65 = a1->f0x84_32;
        }
        v62 = v62 + 4;
        a1->f0x84_32 = v65 + 1;
        *(uint32_u *)(v66 + ((uint64_t)(uint32_t)v65 << 2)) = v63;
    } while ((uint64_t)v57 << 2 != v62);
    return a1;
}

void sub_1423d1a90(struct class_14655ce30 *a1, struct s_1423d1a90_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_1423d1a90_32 *v1;
    int32_t v2;
    uint16_t v3;
    void *v4, *v7, *v12;
    uint32_t v5, v10;
    uint64_t v6, v8, v9, v11;
    struct class_14655ce30 *v13;
    uint8_t local_80[48];
    uint8_t local_50[12];

    if (a1->f0x10_32 == 0) {
        return;
    }
    *(ptr_u *)&local_80[40] = a1;
    v1 = (struct s_1423d1a90_32 *)sub_144da24a0(&g_14a024230, a4);
    sub_1452a0090(v1->f0x10_64, v1->f0x20_32, local_80);
    v2 = *(uint32_u *)&local_80[8];
    if (v2 == 0) {
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (void *)sub_144d9c140(8, (int64_t)v2 << 3);
        v3 = v2;
    }
    sub_1452a0090(v1->f0x10_64, v1->f0x20_32, local_50);
    v5 = *(uint32_u *)&local_50[8];
    if (v5 == 0) {
        v6 = 0;
    } else {
        *(uint64_u *)&local_80[24] = a3;
        v7 = *(ptr_u *)local_50;
        *(ptr_u *)&local_80[32] = a2;
        v8 = 0;
        v9 = (uint64_t)v5 << 2;
        do {
            v10 = *(uint32_u *)(v7 + (v8 << 2));
            if ((~v10 & 0x3fffff) != 0) {
                v11 = *(uint64_u *)sub_144da24a0(&g_14a024230, v10);
            } else {
                v11 = 0;
            }
            if ((uint16_t)v8 != v3) goto continue_b13;
            v12 = (void *)sub_144d9c140(8, ((uint64_t)(uint16_t)v8 << 3) + 128);
            if ((uint16_t)v8 != 0) {
                *(ptr_u *)&local_80[16] = v12;
                memcpy(v12, v4, (uint32_t)(uint16_t)v8 << 3);
                v12 = *(ptr_u *)&local_80[16];
            }
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v4 = v12;
            v3 = (uint32_t)(uint16_t)v8 + 16;
        continue_b13:
            v6 = v8 + 1;
            *(uint64_u *)(v4 + ((uint64_t)(uint16_t)v8 << 3)) = v11;
            v8 = v6;
            v9 = v9 - 4;
        } while (v9 != 0);
        a2 = *(ptr_u *)&local_80[32];
        a3 = *(uint64_u *)&local_80[24];
    }
    v13 = *(ptr_u *)&local_80[40];
    *(uint16_u *)&local_80[8] = v6;
    *(uint16_u *)&local_80[10] = v3;
    *(ptr_u *)local_80 = v4;
    sub_1423d0c70(v13->f0x8_64, a2->f0x150_16 + (uint32_t)a2->f0xd8_16, a2, v1, a3, local_80);
    if (v3 != 0 && v4 != NULL) {
        sub_144d9c130(v4);
    }
    return;
}
