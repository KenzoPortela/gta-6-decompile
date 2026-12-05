#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142eacce0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14008e810.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140c2e430.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452f06f0.h"

struct class_146392d10 *class_146392d10::ctor(uint64_t a2)
{
    struct s_142eacce0_32 *v1;
    uint32_t v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146392d10_vtbl *)((void *)&g_146392d10));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    ((struct class_1463cbb20 *)((struct class_1463cbb20 *)((uint64_t)this + 304)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 2368) = 0;
    this->f0x950_64 = 0x1ffff;
    if (a2 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x950_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    this->f0x958_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 2396) = 0;
    this->f0x96c_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x182;
    if ((*(uint8_t *)&g_14a955040 & 4) == 0) {
        *(uint64_u *)&g_14a955040 = *(uint64_u *)&g_14a955040 | 4;
    }
    if ((*(uint8_t *)&g_14a9550c0 & 4) == 0) {
        *(uint64_u *)&g_14a9550c0 = *(uint64_u *)&g_14a9550c0 | 4;
    }
    return this;
}

struct class_146392d10 *class_146392d10::deleting_dtor(uint32_t a2)
{
    struct s_142eacdf0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_1463cbb20 *)((struct class_1463cbb20 *)((uint64_t)this + 304)))->dtor();
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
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

struct class_146392d10 *class_146392d10::vf4()
{
    struct s_142eacee0_32 *v1;
    uint64_t v2, v3, v4, v6, v13;
    bool v5;
    void *v7;
    struct class_146392d10 *v8;
    uint32_t v9, v11, v12;
    struct s_142eacee0_33 *v10;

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
            v8 = ((struct class_146392d10 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x950_32;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
                    ((struct class_146392d10 *)(v8))->ctor(v13);
                    return v8;
                }
            }
            v13 = 0;
            ((struct class_146392d10 *)(v8))->ctor(v13);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
