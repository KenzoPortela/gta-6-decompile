#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434529a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1426e8750.h"
#include "unsorted/143049940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452f06f0.h"

struct class_146403ae0 *class_146403ae0::ctor(struct s_1400016d0_33 *a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_1434529a0_32 *v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146403ae0_vtbl *)((void *)&g_146403ae0));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 256)))->ctor();
    this->f0x160_32 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 360)));
    this->f0x178_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 376);
    }
    this->f0x180_32 = 0x1ffff;
    if (a3 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0x180_32 = v1;
    this->f0x184_64 = 0;
    this->f0x189_64 = 0;
    this->f0x191_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x172;
    if ((*(uint8_t *)&g_14a95503e & 4) == 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x4000000000000;
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x4000000000000) == 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x4000000000000;
    }
    return this;
}

struct class_146403ae0 *class_146403ae0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_143452ab0_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    v1 = (struct s_1450cb0e0_0 *)this->f0x178_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 376);
    }
    this->f0x178_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 360)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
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
        sub_140189080(v2, this);
    }
    return this;
}

struct class_146403ae0 *class_146403ae0::vf4()
{
    struct s_143452bc0_32 *v1;
    uint64_t v2, v3, v4, v6, v13;
    bool v5;
    void *v7;
    struct class_146403ae0 *v8;
    uint32_t v9, v11, v12;
    struct s_143452bc0_33 *v10;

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
            v8 = ((struct class_146403ae0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x180_32;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
                    ((struct class_146403ae0 *)(v8))->ctor(((struct s_1400016d0_33 *)(this->f0x178_64)), v13);
                    return v8;
                }
            }
            v13 = 0;
            ((struct class_146403ae0 *)(v8))->ctor(((struct s_1400016d0_33 *)(this->f0x178_64)), v13);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
