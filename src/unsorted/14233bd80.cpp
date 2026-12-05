#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14233bd80.h"
#include "unsorted/140057650.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14148f720.h"
#include "unsorted/141601940.h"
#include "unsorted/141601cf0.h"
#include "unsorted/1416e72f0.h"
#include "unsorted/14186abd0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/14233bc50.h"
#include "unsorted/1427f4bf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

int8_t class_1461b6ee0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233be20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b6ee0__vf4(uint64_t a1, void *a2)
{
    sub_14233be20(a2);
    return a2;
}

void class_1461b6ee0::vf14()
{
    void *v1;

    if (this->f0x68_32 == -1) {
        return;
    }
    sub_144ec8b40();
    v1 = (void *)sub_141601b80();
    sub_1427f6a00(v1, this->f0x68_32, ((struct s_1427f6a00_2 *)(((char *)((void *)this)) + 64))); return;
}

void sub_14233be20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866018;
    return;
}

void sub_14233be30(void *a1, uint32_t a2)
{
    ((struct class_1461b6f80 *)((struct class_1461b6f80 *)((uint64_t)a1 - 40)))->deleting_dtor(a2); return;
}

struct class_1461b6f80 *class_1461b6f80::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b6ee0 *)((struct class_1461b6ee0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14233be70(void *a1, uint32_t a2)
{
    ((struct class_1461b6f80 *)((struct class_1461b6f80 *)((uint64_t)a1 - 32)))->deleting_dtor(a2); return;
}

void sub_14233be80(void *a1, uint32_t a2)
{
    ((struct class_1461b6f80 *)((struct class_1461b6f80 *)((uint64_t)a1 - 24)))->deleting_dtor(a2); return;
}

void sub_14233be90(void *a1, uint32_t a2)
{
    ((struct class_1461b6f80 *)((struct class_1461b6f80 *)((uint64_t)a1 - 16)))->deleting_dtor(a2); return;
}

void sub_14233bea0(void *a1, uint32_t a2)
{
    ((struct class_1461b6f80 *)((struct class_1461b6f80 *)((uint64_t)a1 - 8)))->deleting_dtor(a2); return;
}

int8_t class_1461b6f80__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233bf30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b6ee0__vf3(((uint64_t)((struct class_1461b6ee0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b6f80__vf4(uint64_t a1, void *a2)
{
    sub_14233bf30(a2);
    return a2;
}

void *sub_14233bf10(uint64_t a1, void *a2)
{
    class_1461b6ee0__vf4(((uint64_t)((struct class_1461b6ee0 *)__noarg)), a2);
    return a2;
}

void sub_14233bf30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866068;
    return;
}

struct class_14659e650 *class_1461b6df0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146865fa8));
}

void sub_14233bf50(uint64_t a1, struct class_1461b6df0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b6df0 *)(a2))->ctor(); return;
}

void sub_14233bf60(uint64_t a1, struct s_14233bf70_0 *a2)
{
    sub_14233bf70(a2); return;
}

void sub_14233bf70(struct s_14233bf70_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_20;

    a1->f0x88_64 = (uint64_t)&g_146316cb0;
    a1->f0x178_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a1->f0x188_64)));
    v1 = (void *)a1->f0x78_64;
    v2 = a1->f0x70_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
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
        } while ((uint64_t)v2 * 656 != v3);
        v1 = (void *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_20);
    a1->f0x78_64 = 0;
    a1->f0x70_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x78_64 = 0;
    ((struct class_1461b6ee0 *)((struct class_1461b6ee0 *)a1))->dtor();
    return;
}

void sub_14233c0e0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 40;
    sub_14233bf70(((struct class_1461b6df0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_14233c120(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 32;
    sub_14233bf70(((struct class_1461b6df0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_14233c160(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 24;
    sub_14233bf70(((struct class_1461b6df0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_14233c1a0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 16;
    sub_14233bf70(((struct class_1461b6df0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_14233c1e0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 8;
    sub_14233bf70(((struct class_1461b6df0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461b6df0 *class_1461b6df0::deleting_dtor(uint32_t a2)
{
    sub_14233bf70(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1461b6df0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233c2e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b6ee0__vf3(((uint64_t)((struct class_1461b6ee0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b6df0__vf4(uint64_t a1, void *a2)
{
    sub_14233c2e0(a2);
    return a2;
}

int32_t sub_14233c2b0(void)
{
    return 416;
}

void class_1461b6df0::vf14()
{
    ((struct class_1461b6ee0 *)((struct class_1461b6ee0 *)this))->vf14();
    sub_141601cf0(this); return;
}

void sub_14233c2e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865fb8;
    return;
}
