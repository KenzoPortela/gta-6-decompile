#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432d9f0.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402d6680.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14519eab0.h"

struct class_1465c4cf0 *class_1465d2b80__vf4(uint64_t a1, uint64_t a2)
{
    struct s_14432d9f0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465c4cf0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
            v8 = ((struct class_1465c4cf0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465c4cf0 *)(v8))->ctor(a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14659e650 *class_1465d2b80__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbccf8));
}

struct class_1465c4cf0 *class_1465c4cf0::ctor(uint64_t a2)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1465c4cf0_vtbl *)((void *)&g_1465c4cf0));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

int8_t class_1465c4cf0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb8d0a564) | (a2 == 0x741eeb28);
}

void *class_1465c4cf0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x741eeb28;
    return a2;
}

struct class_1465c4cf0 *class_1465c4cf0::vf3(uint32_t a2)
{
    struct s_14432db00_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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

void class_1465c4cf0::ctor_2()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2;
    uint64_t v6, v7, v8, v10, v11, v13;
    struct s_14432dbd0_32 *v9;

    this->vt = ((struct class_1465c4cf0_vtbl *)((void *)&g_1465c4cf0));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = ((struct s_140005570_0 *)(*(ptr_u *)(((char *)(v2)) + v8 + 8)));
            if (v9 != NULL) {
                sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)v9)) + 16)));
                v10 = v9->f0x18_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                v9->f0x18_64 = 0;
                sub_140cb9ac0(v9);
                v11 = v9->f0x8_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                sub_144d9c130(((uint64_t)(v9)));
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b22;
            }
            v12 = v4 + 1;
            for (;;) {
                if (v12 >= v3) {
                    if (v12 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b22;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b22:
            v8 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
            v4 = v12;
        } while (v8 != v6 + 16);
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v13 = this->f0x28_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x28_64 = 0;
    return;
}
