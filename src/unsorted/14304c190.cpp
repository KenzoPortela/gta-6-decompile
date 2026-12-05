#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14304c190.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140e28840.h"
#include "unsorted/141d24640.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"

struct class_1463bdc70 *class_1463bdc70::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463bdc70_vtbl *)((void *)&g_1463bdc70));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    this->f0x108_32 = a3;
    this->f0x10c_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x3a;
    if ((*(uint8_t *)&g_14a955017 & 4) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x400000000000000;
    }
    if ((*(uint64_u *)&g_14a955090 & 0x400000000000000) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x400000000000000;
    }
    return this;
}

struct s_14304c230_0 *sub_14304c230(struct s_14304c230_0 *a1, uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_14304c230_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x100_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 256);
    }
    a1->f0x100_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, a1);
    }
    return a1;
}

struct class_1463bdc70 *class_1463bdc70::vf4()
{
    struct s_14304c330_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463bdc70 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463bdc70 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463bdc70 *)(v8))->ctor_2(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1463bdc70::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            return sub_14304c440(this);
        }
        if (a3 != 0) {
            return 0;
        }
        sub_14304c420(this);
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_14304c420(struct class_1463bdc70 *a1)
{
    a1->f0x10c_32 = *(uint32_u *)&g_14abbef40;
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(a1->f0x100_64)), 0); return;
}

int32_t sub_14304c440(struct class_1463bdc70 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        v1 = 1;
    } else {
        v1 = *(uint32_u *)&g_14abbef40 - a1->f0x10c_32 > a1->f0x108_32;
    }
    sub_144ecf9b0();
    return v1;
}

struct class_1463bdc70 *class_1463bdc70::ctor_2(struct class_1463bdc70 *a2)
{
    struct s_1450caf90_0 *v1;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463bdc70_vtbl *)((void *)&g_1463bdc70));
    v1 = (struct s_1450caf90_0 *)a2->f0x100_64;
    this->f0x100_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 256);
    }
    this->f0x108_64 = a2->f0x108_64;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x3a;
    if ((*(uint8_t *)&g_14a955017 & 4) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x400000000000000;
    }
    if ((*(uint64_u *)&g_14a955090 & 0x400000000000000) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x400000000000000;
    }
    return this;
}
