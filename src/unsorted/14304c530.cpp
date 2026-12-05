#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14304c530.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a72420.h"
#include "unsorted/140b2ce50.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14546c910.h"

struct class_1463be090 *class_1463be090::ctor(uint8_t a2, uint32_t a3, struct class_1463be090 *a4)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463be090_vtbl *)((void *)&g_1463be090));
    this->f0x100_8 = a2;
    this->f0x104_32 = a3;
    this->f0x108_64 = (uint64_t)a4;
    if (a4 != NULL) {
        sub_1450caf90(((struct s_1400016d0_33 *)(a4)), ((char *)((void *)this)) + 264);
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x45;
    if ((*(uint8_t *)&g_14a955018 & 0x20) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x20;
    }
    if ((*(uint8_t *)&g_14a955098 & 0x20) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x20;
    }
    return this;
}

struct class_1463be090 *class_1463be090::deleting_dtor(uint32_t a2)
{
    struct s_14304c5c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_14304c950(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1463be090 *class_1463be090::vf4()
{
    struct class_1463be090 *v1;
    struct class_1463be090 *v2;
    struct s_14304c690_32 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9;
    struct class_1463be090 *v10;

    v1 = (struct class_1463be090 *)this->f0x108_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_1463be090 *)v1->vt->vf4__purecall(v1);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463be090 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_1463be090 *)(v10))->ctor(this->f0x100_8, this->f0x104_32, v2);
            return v10;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

int32_t class_1463be090::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14304c750_32 *v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_14304c750_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14304c7e0(this, v1);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_14304c810(this, v1->f0x9c_32);
                return 0;
            }
            break;
        case 2:
            if (a3 == 1) {
                sub_14304c8b0(this, v1->f0x9c_32);
                return 0;
            }
            break;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_14304c7e0(struct class_1463be090 *a1, void *a2)
{
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), a2 != NULL ? 2 - ((uint32_t)a1->f0x100_8 & 1) : 3); return;
}

void sub_14304c810(struct class_1463be090 *a1, uint32_t a2)
{
    struct s_14304c810_32 *v1;
    void *v2, *v5;
    struct class_1463be090 *v3;
    uint64_t v4;
    uint8_t local_1c[4];

    v1 = (struct s_14304c810_32 *)sub_144da10f0(a2);
    v2 = *(ptr_u *)(v1->f0x658_64 + ((uint64_t)a1->f0x104_32 << 3) + 32);
    if (v2 != NULL) {
        if ((uint8_t)VCALL(v2, 6)(v2, 0, 0, local_1c)   == 0) {
            return;
        }
    }
    v3 = (struct class_1463be090 *)a1->f0x108_64;
    v4 = v3->vt->vf4__purecall(v3);
    v5 = (void *)v1->f0x658_64;
    VCALL(v5, 8)(v5, v4, a1->f0x104_32);
    VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600);
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
    return;
}

void sub_14304c8b0(struct class_1463be090 *a1, uint32_t a2)
{
    struct s_14304c8b0_32 *v1;
    void *v2, *v3;
    uint8_t local_1c[4];

    v1 = (struct s_14304c8b0_32 *)sub_144da10f0(a2);
    v2 = *(ptr_u *)(v1->f0x658_64 + ((uint64_t)a1->f0x104_32 << 3) + 32);
    if (v2 == NULL) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
    }
    if ((uint8_t)VCALL(v2, 6)(v2, 0, 0, local_1c)   != 0) {
        v3 = (void *)v1->f0x658_64;
        VCALL(v3, 8)(v3, 0, 1);
        VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600);
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
    }
    return;
}

void sub_14304c950(struct class_1463be090 *a1)
{
    struct class_1463be090 *v1, *v2;

    v1 = (struct class_1463be090 *)a1->f0x108_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v2 = (struct class_1463be090 *)a1->f0x108_64;
        if (v2 != NULL) {
            sub_1450cb0e0(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)a1)) + 264);
        }
    }
    a1->f0x108_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
