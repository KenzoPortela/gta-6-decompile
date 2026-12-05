#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433b8cf0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140090e10.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140a72420.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140c3b910.h"
#include "unsorted/141292f10.h"
#include "unsorted/1433b84e0.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452e3a20.h"

struct class_1463fb190 *class_1463fb190::ctor(uint32_t a2, struct s_140090fb0_0 *a3)
{
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->ctor(a2, a3, 1);
    this->vt = ((struct class_1463fb190_vtbl *)((void *)&g_1463fb190));
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1c8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 460) = 0;
    this->f0x1dc_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 500) = 0;
    this->f0x1e4_64 = 0;
    this->f0x1ea_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x6d;
    if ((*(uint8_t *)&g_14a95501d & 0x20) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x200000000000;
    }
    if ((*(uint64_u *)&g_14a955098 & 0x200000000000) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x200000000000;
    }
    return this;
}

struct class_1463fb190 *class_1463fb190::deleting_dtor(uint32_t a2)
{
    struct s_1433b8db0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1452a2430(((char *)((void *)this)) + 488);
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->dtor();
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

struct class_1463fb190 *class_1463fb190::vf4()
{
    struct s_1433b8e90_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463fb190 *v8;
    struct s_141292f10_2 *v9;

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
            v8 = ((struct class_1463fb190 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = (struct s_141292f10_2 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
            ((struct class_1463fb190 *)(v8))->ctor(this->f0x110_16, v9);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
