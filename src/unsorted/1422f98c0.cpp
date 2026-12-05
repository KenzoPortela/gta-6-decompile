#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/140057650.h"
#include "unsorted/140a78d40.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/1422fa060.h"
#include "unsorted/144d9a260.h"

int8_t class_1461a9ca0__vf3(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_1422f9910(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void *class_1461a9ca0__vf4(uint64_t a1, void *a2)
{
    sub_1422f9910(a2);
    return a2;
}

void sub_1422f9910(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469780f0;
    return;
}

uint64_t sub_1422f9920(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860114 : 0;
}

void sub_1422f9940(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 32;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422f9980(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 24;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422f99c0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 16;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422f9a00(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 8;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461a9ca0 *sub_1422f9a40(struct class_1461a9ca0 *a1, uint32_t a2)
{
    ((struct class_1461a9ca0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

struct class_14659e650 *class_1461aa740__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685a9f8));
}

int8_t class_1461aa740__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422fa060)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461aa740__vf4(uint64_t a1, void *a2)
{
    sub_1422fa060(a2);
    return a2;
}

void *sub_1422f9ae0(uint64_t a1, void *a2)
{
    class_1461a9ca0__vf4(((uint64_t)((struct class_1461a9ca0 *)__noarg)), a2);
    return a2;
}
