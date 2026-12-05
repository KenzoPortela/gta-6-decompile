#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449e1dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14054f830.h"
#include "unsorted/1407f9430.h"
#include "unsorted/140be4f10.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141213170.h"
#include "unsorted/141460120.h"
#include "unsorted/143b7e0b0.h"

uint64_t sub_1449e1dd0(struct s_1449e1dd0_0 *a1, struct class_146714218 *a2)
{
    struct s_1449e1dd0_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v10, v12;
    bool v5, v11;
    void *v7, *v8, *v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 != v4) {
                v2 = v5 ? v2 : v4;
            } else {
                break;
            }
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v6 = v1->f0x28_64 + v3;
        *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
        v7 = (void *)v1->f0x0_64;
        if (v7 == NULL) {
            __trap("bp");
        }
        v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v8);
        }
        ((struct class_1466bd080 *)((struct class_1466bd080 *)v8))->ctor(((struct s_140fdecc0_1 *)(a2)));
    } else {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v9 = (uint64_t)(uint32_t)v2 << 2;
            v10 = v1->f0x20_64;
            v11 = v2 == v10;
            v1->f0x20_64 = v11 ? (*(uint32_u *)(v1->f0x28_64 + v9) & 0x1ffff) | (v2 & 0xffffffff00000000) : v10;
            if (v2 != v10) {
                v2 = v11 ? v2 : v10;
            } else {
                break;
            }
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v12 = v1->f0x28_64 + v9;
        *(uint32_u *)v12 = *(uint32_u *)v12 | v1->f0x30_32;
        v13 = (void *)v1->f0x0_64;
        if (v13 == NULL) {
            __trap("bp");
        }
        v8 = ((char *)(v13)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v8);
        }
        ((struct class_1466ad230 *)((struct class_1466ad230 *)v8))->ctor(((struct s_140fdecc0_1 *)(a2)), 0, 250.0f);
    }
    return (uint64_t)v8;
}

struct class_1466ad230 *class_1466ad230::ctor(struct s_140fdecc0_1 *a2, uint32_t a3, float a4)
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466ad230_vtbl *)((void *)&g_1466ad230));
    this->f0x260_8 = 0;
    this->f0x264_32 = a3;
    this->f0x268_64 = 0xffffffffffffffff;
    this->f0x270_32 = as_u32(a4);
    this->f0x274_64 = 0x41c80000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x21b;
    if ((*(uint8_t *)&g_14a955053 & 8) == 0) {
        *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x8000000;
    }
    if ((*(uint8_t *)&g_14a9550d3 & 8) == 0) {
        *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x8000000;
    }
    return this;
}

struct class_1466bd080 *class_1466bd080::ctor(struct s_140fdecc0_1 *a2)
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466bd080_vtbl *)((void *)&g_1466bd080));
    this->f0x250_8 = 0;
    this->f0x254_64 = 0xffffffffffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1f9;
    if ((*(uint8_t *)&g_14a95504f & 2) == 0) {
        *(uint64_u *)&g_14a955048 = *(uint64_u *)&g_14a955048 | 0x200000000000000;
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x200000000000000) == 0) {
        *(uint64_u *)&g_14a9550c8 = *(uint64_u *)&g_14a9550c8 | 0x200000000000000;
    }
    return this;
}

struct class_1466bd080 *class_1466bd080::vf4()
{
    struct s_1449e2030_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466bd080 *v8;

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
            v8 = ((struct class_1466bd080 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466bd080 *)(v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
