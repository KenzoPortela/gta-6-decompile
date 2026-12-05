#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caa080.h"
#include "unsorted/140008d40.h"
#include "unsorted/14001a900.h"
#include "unsorted/140057650.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141d97b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457b4da0.h"

void sub_144caa080(struct s_144caa080_0 *a1)
{
    uint16_t v1, v3, v5, v7, v40;
    uint64_t v2, v6, v15, v16, v18, v19, v21, v38, v39, v41, v42;
    struct s_144caa3a0_0 *v4;
    void *v8, *v9, *v11, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37;
    uint32_t v10, v12, v13, v14, v17, v20;

    v1 = a1->f0x58_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_141d97b50_32 *)(*(ptr_u *)(a1->f0x50_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_144caa3a0(v4);
                sub_144d9c130(((uint64_t)(v4)));
                v3 = a1->f0x58_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x68_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(a1->f0x60_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = a1->f0x68_16;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v9 = (void *)a1->f0x70_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    v10 = a1->f0x78_32;
    v11 = (void *)a1->f0x80_64;
    v12 = v10 << 4;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
            v14 = v13 + 1;
            if (v12 == v14) {
                v13 = v12;
                break;
            }
            v13 = v14;
        }
    }
    v15 = (uint64_t)(v10 & 0xfffffff) * 272;
    v16 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
    if (v16 == v15) {
        v17 = v10;
    } else {
        v18 = v16 + 16;
        do {
            v19 = *(uint64_u *)(((char *)(v11)) + v18 + 8);
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            if (v13 == v12) {
                v20 = v12;
                goto continue_b30;
            }
            v20 = v13 + 1;
            for (;;) {
                if (v20 >= v12) {
                    if (v20 == v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) goto continue_b30;
                v20 = v20 + 1;
            }
            v20 = v12;
        continue_b30:
            v18 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4) + 16;
            v13 = v20;
        } while (v18 != v15 + 16);
        v17 = a1->f0x78_32;
        v11 = (void *)a1->f0x80_64;
    }
    if (v17 != 0) {
        v21 = 0;
        do {
            v22 = ((char *)(v11)) + v21;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v22)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v22)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v22)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v22)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v22)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v22)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v22)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v22)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v22)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v22)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v22)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v22)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v22)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v22)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v22)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v21 = v21 + 272;
        } while ((uint64_t)v17 * 272 != v21);
        v11 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    if (a1->f0x6a_16 != 0) {
        v38 = a1->f0x60_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v39 = a1->f0x50_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    v40 = a1->f0x4a_16;
    if (v40 == 0) {
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 24)));
        sub_1403c9020(((struct s_140008d40_0 *)(a1))); return;
    }
    v41 = a1->f0x40_64;
    v42 = 0;
    do {
        sub_1403c9020(((struct s_140008d40_0 *)(v41 + v42)));
        v42 = v42 + 16;
    } while ((uint32_t)v40 << 4 != v42);
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(a1))); return;
}

void sub_144caa370(struct s_144caa370_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1457b52e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_144caa3a0(struct s_144caa3a0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    struct s_1403c9020_0 *v4;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_140008d40_0 *)(*(ptr_u *)(a1->f0x20_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_1403c9020(v4);
                sub_144d9c130(((uint64_t)(v4)));
                v3 = a1->f0x28_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x2a_16 != 0) {
        v5 = a1->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(a1))); return;
}

struct class_14659e650 *sub_144caa410(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de2e90));
}

struct class_14659e650 *sub_144caa420(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de2de0));
}

void sub_144caa430(void)
{
    struct s_144caa480_0 *v1;

    v1 = (struct s_144caa480_0 *)sub_144d9c160(136);
    if (v1 != NULL) {
        sub_144caa480(v1);
    }
    return;
}

void sub_144caa460(uint64_t a1, struct s_144caa480_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144caa480(a2); return;
}

void sub_144caa470(uint64_t a1, struct s_144caa080_0 *a2)
{
    sub_144caa080(a2); return;
}

struct s_144caa480_0 *sub_144caa480(struct s_144caa480_0 *a1)
{
    sub_1401bd1f0(((struct s_140008d40_0 *)(a1)), 0, 0);
    a1->f0x10_8 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 24)), 0, 0);
    a1->f0x28_8 = 0;
    a1->f0x2c_64 = 0;
    a1->f0x34_32 = 30;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x80_64 = 0;
    return a1;
}

struct class_14659e650 *sub_144caa4f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de2940));
}

void sub_144caa500(void)
{
    struct class_14671af10 *v1;

    v1 = (struct class_14671af10 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14671af10 *)(v1))->ctor();
    }
    return;
}

void sub_144caa530(uint64_t a1, struct class_14671af10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671af10 *)(a2))->ctor(); return;
}

struct class_14671af10 *class_14671af10::ctor()
{
    this->vt = ((struct class_14671af10_vtbl *)((void *)&g_14671af10));
    this->f0x8_32 = 15;
    return this;
}

struct class_14659e650 *class_14671af10__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de28f0));
}

void sub_144caa570(void)
{
    struct class_14671ddd8 *v1;

    v1 = (struct class_14671ddd8 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14671af00 *)((struct class_14671af00 *)v1))->ctor();
        v1->vt = ((struct class_14671ddd8_vtbl *)((void *)&g_14671ddd8));
    }
    return;
}

void sub_144caa5b0(uint64_t a1, struct class_14671ddd8 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671af00 *)((struct class_14671af00 *)a2))->ctor();
        a2->vt = ((struct class_14671ddd8_vtbl *)((void *)&g_14671ddd8));
    }
    return;
}

struct class_14671af00 *class_14671af00::ctor()
{
    this->vt = ((struct class_14671af00_vtbl *)((void *)&g_14671af00));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)), 0, 0);
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    return this;
}

struct class_14671af00 *class_14671af00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14671ddd8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de28a0));
}

void class_14671af00::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v4, v5;

    this->vt = ((struct class_14671af00_vtbl *)((void *)&g_14671af00));
    v1 = this->f0x40_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(this->f0x38_64 + (v2 << 3));
            if (v4 != 0) {
                sub_144d9c130(v4);
                v3 = this->f0x40_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (this->f0x42_16 != 0) {
        v5 = this->f0x38_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8))); return;
}

struct class_14659e650 *class_14671af00__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de2870));
}

void sub_144caa710(void)
{
    struct class_14671af00 *v1;

    v1 = (struct class_14671af00 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14671af00 *)(v1))->ctor();
    }
    return;
}

void sub_144caa740(uint64_t a1, struct class_14671af00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671af00 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_144caa750(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de2728));
}

struct class_14659e650 *sub_144caa760(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de2698));
}

void sub_144caa770(void)
{
    struct s_144caa7c0_0 *v1;

    v1 = (struct s_144caa7c0_0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        sub_144caa7c0(v1);
    }
    return;
}

void sub_144caa7a0(uint64_t a1, struct s_144caa7c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144caa7c0(a2); return;
}

void sub_144caa7b0(uint64_t a1, struct s_144caa3a0_0 *a2)
{
    sub_144caa3a0(a2); return;
}

struct s_144caa7c0_0 *sub_144caa7c0(struct s_144caa7c0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = 0;
    return a1;
}
