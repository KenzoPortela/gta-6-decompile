#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14330cd10.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/141158ad0.h"
#include "unsorted/14330c100.h"
#include "unsorted/14330c1e0.h"

int32_t class_1463eae40__vf0(void)
{
    return *(uint32_u *)&g_148568bdc;
}

void sub_14330cd20(struct s_14330c1e0_1 *a1, void *a2, void *a3)
{
    struct s_14330cd20_32 *v1;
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
            ((struct class_1463eade0 *)((struct class_1463eade0 *)v8))->ctor(a1, *(uint32_u *)a2, *(uint64_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463eade0 *class_1463eade0::ctor(struct s_14001b020_1 *a2, float a3, uint64_t a4)
{
    ((struct class_1463eacc0 *)((struct class_1463eacc0 *)this))->ctor(a2, a4);
    this->vt = ((struct class_1463eade0_vtbl *)((void *)&g_1463eade0));
    this->f0x30_32 = as_u32(a3);
    return this;
}

int32_t class_1463eade0__vf0(void)
{
    return *(uint32_u *)&g_148568ba4;
}

void sub_14330ce40(struct s_14330c1e0_1 *a1, void *a2, void *a3)
{
    struct s_14330ce40_32 *v1;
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
            ((struct class_1463ead80 *)((struct class_1463ead80 *)v8))->ctor(a1, ((void *)(*(uint64_u *)a2)), *(uint64_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463ead80 *class_1463ead80::ctor(struct s_14001b020_1 *a2, void *a3, uint64_t a4)
{
    ((struct class_1463eacc0 *)((struct class_1463eacc0 *)this))->ctor(a2, a4);
    this->vt = ((struct class_1463ead80_vtbl *)((void *)&g_1463ead80));
    if (this->f0x8_8 == 1) {
        strcpy_s(((char *)((void *)this)) + 48, 32, a3);
    }
    return this;
}

int32_t class_1463ead80__vf0(void)
{
    return *(uint32_u *)&g_148568b6c;
}

void sub_14330cf60(struct s_14330c1e0_1 *a1, void *a2, void *a3)
{
    struct s_14330cf60_32 *v1;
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
            ((struct class_1463ead20 *)((struct class_1463ead20 *)v8))->ctor(a1, *(uint8_t *)a2, *(uint64_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463ead20 *class_1463ead20::ctor(struct s_14001b020_1 *a2, uint8_t a3, uint64_t a4)
{
    ((struct class_1463eacc0 *)((struct class_1463eacc0 *)this))->ctor(a2, a4);
    this->vt = ((struct class_1463ead20_vtbl *)((void *)&g_1463ead20));
    this->f0x30_8 = a3;
    return this;
}

int32_t class_1463ead20__vf0(void)
{
    return *(uint32_u *)&g_148568b34;
}
