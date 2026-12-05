#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a3ba0.h"
#include "unsorted/140003340.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057650.h"
#include "unsorted/14005c700.h"
#include "unsorted/140164010.h"
#include "unsorted/1404bf940.h"
#include "unsorted/1404ddc90.h"
#include "unsorted/14055dce0.h"
#include "unsorted/140989c90.h"
#include "unsorted/1409f4410.h"
#include "unsorted/140ea1dc0.h"
#include "unsorted/1412db420.h"
#include "unsorted/141370f70.h"
#include "unsorted/141371020.h"
#include "unsorted/14151f240.h"
#include "unsorted/141618230.h"
#include "unsorted/141956c40.h"
#include "unsorted/1419b3660.h"
#include "unsorted/144d9a260.h"

void sub_1424a3ba0(uint64_t a1, struct s_1424a3bb0_0 *a2)
{
    sub_1424a3bb0(a2); return;
}

void sub_1424a3bb0(struct s_1424a3bb0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v6, *v9;
    uint16_t v5, v8;
    uint64_t v7, v10;

    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)a1->f0x68_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = a1->f0x22_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x18_64;
        v7 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v6)) + v7 + 8))));
            v7 = v7 + 16;
        } while ((uint32_t)v5 << 4 != v7);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v8 = a1->f0xa_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a1->f0x0_64;
    v10 = 0;
    do {
        sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v9)) + v10 + 8))));
        v10 = v10 + 24;
    } while ((uint64_t)((uint32_t)v8 << 3) * 3 != v10);
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9))); return;
    }
    return;
}

struct class_14659e650 *sub_1424a3c90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689b1f0));
}

struct class_14659e650 *sub_1424a3ca0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689b140));
}

void sub_1424a3cb0(void)
{
    struct s_140ea1dd0_0 *v1;

    v1 = (struct s_140ea1dd0_0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        sub_140ea1dd0(v1);
    }
    return;
}

struct class_14659e650 *sub_1424a3ce0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689b088));
}

void sub_1424a3cf0(void)
{
    struct s_14151f240_0 *v1;

    v1 = (struct s_14151f240_0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        sub_14151f240(v1);
    }
    return;
}

void sub_1424a3d20(uint64_t a1, struct s_14151f240_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14151f240(a2); return;
}

struct class_14659e650 *sub_1424a3d30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689afc8));
}

void sub_1424a3d40(void)
{
    struct s_1424a3dc0_0 *v1;

    v1 = (struct s_1424a3dc0_0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_1424a3dc0(v1);
    }
    return;
}

void sub_1424a3d70(uint64_t a1, struct s_1424a3dc0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1424a3dc0(a2); return;
}

void sub_1424a3d80(uint64_t a1, struct s_1424a3d90_0 *a2)
{
    sub_1424a3d90(a2); return;
}

void sub_1424a3d90(struct s_1424a3d90_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14055dec0(((void *)(a1->f0x10_64))); return;
}

struct s_1424a3dc0_0 *sub_1424a3dc0(struct s_1424a3dc0_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_1409f4410(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 8)));
    a1->f0x18_64 = 0;
    return a1;
}

struct class_14659e650 *sub_1424a3df0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689ae80));
}

void sub_1424a3e00(uint64_t a1, struct s_1424a3e00_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v3 + 24))));
        v3 = v3 + 32;
    } while ((uint32_t)v1 << 5 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_1424a3e50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689ad00));
}

void sub_1424a3e60(void)
{
    struct s_1419b3670_0 *v1;

    v1 = (struct s_1419b3670_0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_1419b3670(v1);
    }
    return;
}

void sub_1424a3e90(uint64_t a1, struct s_1424a3e90_1 *a2)
{
    sub_140164010(((void *)(a2->f0x18_64))); return;
}

void sub_1424a3ea0(uint64_t a1, struct class_1461f5d40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461f5d40 *)(a2))->ctor(); return;
}

struct class_1461f5d10 *class_1461f5d10::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1461f5d10_vtbl *)((void *)&g_1461f5ce0));
    sub_14055dec0(((void *)(this->f0x288_64)));
    v1 = this->f0x1f2_16;
    if (v1 != 0) {
        v2 = this->f0x1e8_64;
        v3 = 0;
        do {
            sub_1424a3f90(((struct s_1424a3f90_0 *)(v2 + v3)));
            v3 = v3 + 176;
        } while ((uint64_t)v1 * 176 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1461f5cb0 *)((struct class_1461f5cb0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1461f5ce0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb41d98b4) | (a2 == 0x77b14c55);
}

void *sub_1424a3f60(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x77b14c55;
    return a2;
}

void *sub_1424a3f70(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb41d98b4;
    return a2;
}

struct class_1465a1960 *class_1461f5d10__vf4(void)
{
    return ((struct class_1465a1960 *)(*(ptr_u *)&g_14689aa50));
}

void sub_1424a3f90(struct s_1424a3f90_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14055dec0(((void *)(a1->f0x48_64))); return;
}

void class_1461f5cb0::dtor()
{
    void *v1, *v4, *v10, *v13, *v19, *v22, *v25, *v28;
    struct s_1424a3fc0_32 *v2;
    uint16_t v3, v9, v12, v15, v18, v21, v24, v27;
    uint64_t v5, v8, v11, v14, v16, v17, v20, v23, v26, v29;
    struct s_1424a3fc0_33 *v6;
    struct s_1424a3fc0_34 *v7;

    this->vt = ((struct class_1461f5cb0_vtbl *)((void *)&g_1461f5cb0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1424a3fc0_32 *)this->f0x158_64;
    if (v2 != NULL) {
        v3 = v2->f0x12_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = 0;
            do {
                sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v4)) + v5 + 8))));
                v5 = v5 + 32;
            } while ((uint32_t)v3 << 5 != v5);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    v6 = (struct s_1424a3fc0_33 *)this->f0x1c0_64;
    if (v6 != NULL) {
        sub_140164010(((void *)(v6->f0x20_64)));
        sub_144d9c130(((uint64_t)(v6)));
    }
    v7 = (struct s_1424a3fc0_34 *)this->f0x1c8_64;
    if (v7 != NULL) {
        sub_140164010(((void *)(v7->f0x20_64)));
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x184_32 = 0;
    v8 = this->f0x188_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    v9 = this->f0x17a_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x170_64;
        v11 = 0;
        do {
            sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v10)) + v11 + 8))));
            v11 = v11 + 16;
        } while ((uint32_t)v9 << 4 != v11);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    v12 = this->f0x16a_16;
    if (v12 != 0) {
        v13 = (void *)this->f0x160_64;
        v14 = 0;
        do {
            sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v13)) + v14 + 8))));
            v14 = v14 + 16;
        } while ((uint32_t)v12 << 4 != v14);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    v15 = this->f0x152_16;
    if (v15 != 0) {
        v16 = this->f0x148_64;
        v17 = 0;
        do {
            sub_1424a3bb0(((struct s_1424a3bb0_0 *)(v16 + v17)));
            v17 = v17 + 120;
        } while ((uint64_t)v15 * 120 != v17);
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    sub_14055dec0(((void *)(this->f0x130_64)));
    sub_14055dec0(((void *)(this->f0x120_64)));
    sub_14055dec0(((void *)(this->f0x110_64)));
    sub_14055dec0(((void *)(this->f0x100_64)));
    sub_14055dec0(((void *)(this->f0xf0_64)));
    sub_14055dec0(((void *)(this->f0xe0_64)));
    sub_14055dec0(((void *)(this->f0xd0_64)));
    v18 = this->f0xc2_16;
    if (v18 != 0) {
        v19 = (void *)this->f0xb8_64;
        v20 = 0;
        do {
            sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v19)) + v20 + 8))));
            v20 = v20 + 16;
        } while ((uint32_t)v18 << 4 != v20);
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
    }
    v21 = this->f0xb2_16;
    if (v21 != 0) {
        v22 = (void *)this->f0xa8_64;
        v23 = 0;
        do {
            sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v22)) + v23 + 8))));
            v23 = v23 + 16;
        } while ((uint32_t)v21 << 4 != v23);
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
    }
    sub_14055dec0(((void *)(this->f0xa0_64)));
    v24 = this->f0x92_16;
    if (v24 != 0) {
        v25 = (void *)this->f0x88_64;
        v26 = 0;
        do {
            sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v25)) + v26 + 8))));
            v26 = v26 + 16;
        } while ((uint32_t)v24 << 4 != v26);
        if (v25 != NULL) {
            sub_144d9c130(((uint64_t)(v25)));
        }
    }
    v27 = this->f0x82_16;
    if (v27 == 0) {
        sub_14055dec0(((void *)(this->f0x70_64))); return;
    }
    v28 = (void *)this->f0x78_64;
    v29 = 0;
    do {
        sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v28)) + v29 + 8))));
        v29 = v29 + 16;
    } while ((uint32_t)v27 << 4 != v29);
    if (v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    sub_14055dec0(((void *)(this->f0x70_64))); return;
}
