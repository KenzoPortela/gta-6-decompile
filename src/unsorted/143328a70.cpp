#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143328a70.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/141158ad0.h"
#include "unsorted/1418d6930.h"
#include "unsorted/1433253f0.h"

int32_t sub_143328a70(struct s_143325b20_0 *a1, uint16_t a2, struct s_143325b20_2 *a3)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)((uint64_t)a2 * 5) << 4) - 80;
        for (;;) {
            v2 = sub_143328df0(a1, a3);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v1 == 0) {
                return v2;
            }
            a1 = ((struct s_143325b20_0 *)(((char *)((void *)a1)) + 80));
            v1 = v1 - 80;
        }
    }
    return 0;
}

void sub_143328ac0(uint64_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    sub_143328d00(&local_8);
    return;
}

void sub_143328ae0(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    sub_143328c10(&local_4);
    return;
}

void sub_143328b00(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    sub_143328b20(&local_4);
    return;
}

void sub_143328b20(void *a1)
{
    struct s_143328b20_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463ebd80 *)((struct class_1463ebd80 *)v8))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463ebd80 *class_1463ebd80::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463ebd80_vtbl *)((void *)&g_1463ebd80));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ebd80__vf0(void)
{
    return *(uint32_u *)&g_148569704;
}

void sub_143328c10(void *a1)
{
    struct s_143328c10_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463ee480 *)((struct class_1463ee480 *)v8))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463ee480 *class_1463ee480::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463ee480_vtbl *)((void *)&g_1463ee480));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee480__vf0(void)
{
    return *(uint32_u *)&g_14856934c;
}

void sub_143328d00(void *a1)
{
    struct s_143328d00_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463edb80 *)((struct class_1463edb80 *)v8))->ctor(*(uint64_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463edb80 *class_1463edb80::ctor(uint64_t a2)
{
    this->vt = ((struct class_1463edb80_vtbl *)((void *)&g_1463edb80));
    this->f0x8_8 = 1;
    this->f0x10_64 = a2;
    return this;
}

int32_t class_1463edb80__vf0(void)
{
    return *(uint32_u *)&g_14856a84c;
}

int8_t sub_143328df0(struct s_143325b20_0 *a1, struct s_143325b20_2 *a2)
{
    uint32_t local_c;

    sub_143325b20(a1, &local_c, a2, 0);
    return local_c != 0;
}
