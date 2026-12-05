#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a31100.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141c69be0.h"
#include "unsorted/1438b8660.h"
#include "unsorted/145155df0.h"

struct class_1466c93b0 *class_1466c93b0::ctor(uint64_t a2)
{
    struct s_144a31100_32 *v1;
    uint32_t v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466c93b0_vtbl *)((void *)&g_1466c93b0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0x1ffff;
    if (a2 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x128_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    this->f0x130_64 = 0xffffffff00000000;
    this->f0x138_8 = 0;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 320));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x179;
    if ((*(uint8_t *)&g_14a95503f & 2) == 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x200000000000000;
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x200000000000000) == 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x200000000000000;
    }
    return this;
}

struct class_1466c93b0 *class_1466c93b0::vf4()
{
    struct s_144a311f0_32 *v1;
    uint64_t v2, v3, v4, v6, v13;
    bool v5;
    void *v7;
    struct class_1466c93b0 *v8;
    uint32_t v9, v11, v12;
    struct s_144a311f0_33 *v10;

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
            v8 = ((struct class_1466c93b0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x128_32;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
                    ((struct class_1466c93b0 *)(v8))->ctor(v13);
                    return v8;
                }
            }
            v13 = 0;
            ((struct class_1466c93b0 *)(v8))->ctor(v13);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
