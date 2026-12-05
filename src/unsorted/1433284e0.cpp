#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433284e0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/141158ad0.h"

void sub_1433284e0(uint64_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    sub_143328980(&local_8);
    return;
}

void sub_143328500(uint64_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    sub_143328890(&local_8);
    return;
}

void sub_143328520(uint32_t a1, uint32_t a2)
{
    uint32_t local_8;
    uint32_t local_4;

    local_4 = a1;
    local_8 = a2;
    sub_143328790(&local_4, &local_8);
    return;
}

void sub_143328550(uint8_t a1)
{
    uint8_t local_1;

    local_1 = a1;
    sub_1433286a0(&local_1);
    return;
}

void sub_143328570(void *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = 0;
    if (*(uint32_u *)(a1 != NULL ? (uint64_t)a1 + 8 : (uint64_t)&g_14671a1d0) == 0x7c407083) {
        local_4 = a2;
    }
    sub_1433285b0(&local_4);
    return;
}

void sub_1433285b0(void *a1)
{
    struct s_1433285b0_32 *v1;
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
            ((struct class_1463eb740 *)((struct class_1463eb740 *)v8))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463eb740 *class_1463eb740::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463eb740_vtbl *)((void *)&g_1463eb740));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eb740__vf0(void)
{
    return *(uint32_u *)&g_1485690ac;
}

void sub_1433286a0(void *a1)
{
    struct s_1433286a0_32 *v1;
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
            ((struct class_1463ee4e0 *)((struct class_1463ee4e0 *)v8))->ctor(*(uint8_t *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463ee4e0 *class_1463ee4e0::ctor(uint8_t a2)
{
    this->vt = ((struct class_1463ee4e0_vtbl *)((void *)&g_1463ee4e0));
    this->f0x10_8 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee4e0__vf0(void)
{
    return *(uint32_u *)&g_148569384;
}

void sub_143328790(void *a1, void *a2)
{
    struct s_143328790_32 *v1;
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
            ((struct class_1463ee420 *)((struct class_1463ee420 *)v8))->ctor(*(uint32_u *)a1, *(uint32_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463ee420 *class_1463ee420::ctor(uint32_t a2, uint32_t a3)
{
    this->vt = ((struct class_1463ee420_vtbl *)((void *)&g_1463ee420));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee420__vf0(void)
{
    return *(uint32_u *)&g_148569314;
}

void sub_143328890(void *a1)
{
    struct s_143328890_32 *v1;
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
            ((struct class_1463edbe0 *)((struct class_1463edbe0 *)v8))->ctor(*(uint64_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463edbe0 *class_1463edbe0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1463edbe0_vtbl *)((void *)&g_1463edbe0));
    this->f0x8_8 = 1;
    this->f0x10_64 = a2;
    return this;
}

int32_t class_1463edbe0__vf0(void)
{
    return *(uint32_u *)&g_14856a884;
}

void sub_143328980(void *a1)
{
    struct s_143328980_32 *v1;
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
            ((struct class_1463ee120 *)((struct class_1463ee120 *)v8))->ctor(*(uint64_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463ee120 *class_1463ee120::ctor(uint64_t a2)
{
    this->vt = ((struct class_1463ee120_vtbl *)((void *)&g_1463ee120));
    this->f0x10_64 = a2;
    this->f0x8_8 = 1;
    return this;
}
