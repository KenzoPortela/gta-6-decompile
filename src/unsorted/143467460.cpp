#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143467460.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1407482e0.h"
#include "unsorted/140752ed0.h"
#include "unsorted/1408d04d0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140e28840.h"
#include "unsorted/140f20360.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f340.h"

struct class_14640b520 *class_14640b520::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14640b520_vtbl *)((void *)&g_14640b520));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xa;
    if ((*(uint8_t *)&g_14a955011 & 4) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x400;
    }
    if ((*(uint8_t *)&g_14a955091 & 4) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x400;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct s_1434677d0_0 *sub_1434674f0(struct s_1434677d0_0 *a1, uint32_t a2)
{
    struct s_1434674f0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1434677d0(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, a1);
    }
    return a1;
}

struct class_14640b520 *class_14640b520::vf4()
{
    struct s_1434675c0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14640b520 *v8;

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
            v8 = ((struct class_14640b520 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14640b520 *)(v8))->ctor(((struct s_1400016d0_33 *)(this->f0x100_64)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_14640b520::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 2) {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_1408d0550(((struct s_1401774e0_36 *)(this)));
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_143467760(((struct class_1463fa7c0 *)(this)));
                }
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_140753060(((struct class_1463fa7c0 *)(this)));
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_1408d0550(((struct s_1401774e0_36 *)(this)));
                }
            }
            return 0;
        }
        if (a3 == 1) {
            sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
            sub_144ecf9b0();
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int8_t class_14640b520::vf28()
{
    uint8_t v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (uint8_t)sub_143467720(((struct s_140001440_32 *)(this->f0x100_64))) ^ 1;
    sub_144ecf9b0();
    return v1;
}

int8_t sub_143467720(struct s_143467720_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616))), 6);
        v1 = v2 != 0;
    }
    return v1;
}

void sub_143467760(struct class_1463fa7c0 *a1)
{
    struct s_14529f360_0 *v1;
    uint8_t local_400[144];
    uint8_t local_370[864];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->ctor_4(6, 0xffffffff, 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_400)), ((struct class_14641c458 *)(local_370)));
        class_14641c458__dtor((struct class_14641c458 *)local_370);
    }
    sub_144ecf9b0();
    return;
}

void sub_1434677d0(struct s_1434677d0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x100_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 256);
    }
    a1->f0x100_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
