#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a56690.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140609df0.h"
#include "unsorted/140c753c0.h"
#include "unsorted/1416c2c10.h"
#include "unsorted/142263d10.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/142a52320.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void class_1461a4d30::vf7(uint32_t a2)
{
    struct s_142a56690_32 *v1;
    uint32_t v2, v4, v7, v8, v9, v14;
    void *v3, *v5;
    struct s_142a56690_33 *v6;
    uint64_t v10, v11, v12;
    bool v13;

    if (a2 != 1) {
        sub_142a56a60(a2); return;
    }
    sub_142a568b0(((struct s_1425f7910_63 *)(((char *)((void *)this)) + 1184)));
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 128)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 144)));
    this->f0xa8_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 256)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 272)));
    this->f0x128_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 384)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 400)));
    this->f0x1a8_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 512)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 528)));
    this->f0x228_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 640)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 656)));
    this->f0x2a8_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 768)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 784)));
    this->f0x328_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 896)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 912)));
    this->f0x3a8_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1024)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 1040)));
    this->f0x428_32 = 0;
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147bc6828));
    if (v1->f0xc_32 == 0) {
        sub_142a56a60(1); return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0xffffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
        v5 = ((char *)(v3)) + v4 * v1->f0x8_32;
        sub_1416c2c10(((struct s_1416c2c10_0 *)(v5)));
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc6828));
        v7 = ((uint64_t)v5 - v6->f0x0_64) / v6->f0x8_32;
        v8 = ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0x7f000000) | v7) + 0x1000000;
        v9 = (v8 & 0x7f000000) != 0 ? v8 : (v7 & 0xffffff) | 0x1000000;
        v10 = v6->f0x20_64;
        v6->f0x10_32 = v6->f0x10_32 - 1;
        v11 = v9 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v10 & 0xffffff) | (v9 & 0x7f000000);
            v12 = v6->f0x20_64;
            v13 = v10 == v12;
            v6->f0x20_64 = v13 ? ((v10 & 0xffffffff00000000) | v11) + 0x100000000 : v12;
            if (v10 != v12) {
                v10 = v13 ? v10 : v12;
            } else {
                break;
            }
        }
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v5);
        }
    continue_b8:
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147bc6828));
        v14 = v2 + 1;
        v2 = v14;
    } while (v2 < v1->f0xc_32);
    sub_142a56a60(1); return;
}

void sub_142a568b0(struct s_142a568b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    v1 = a1->f0x1a0_32;
    if (v1 == 0) {
        a1->f0x1a4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x1a8_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v4)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 656;
    } while ((uint64_t)v1 * 656 != v3);
    a1->f0x1a4_32 = 0;
    return;
}

void sub_142a569c0(struct s_142a569c0_0 *a1, struct s_140c75480_0 *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint64_t local_28;

    sub_140c75480(a2);
    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v3 != NULL) {
                VCALL(v3, 4)(v3, 1);
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    a1->f0x4_32 = 0;
    v4 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144e9b630(a2);
    return;
}

void sub_142a56a60(uint32_t a1)
{
    struct s_142a52320_0 *v1;

    if (a1 == 1) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc6828));
        if (v1 != NULL) {
            sub_142a52320(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint64_u *)&g_147bc6828 = 0;
    }
    return;
}
