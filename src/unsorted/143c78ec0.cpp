#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c78ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a51040.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145155df0.h"

struct class_14653cf90 *class_14653cf90::ctor(struct s_1411e4d50_1 *a2, uint8_t a3)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14653cf90_vtbl *)((void *)&g_14653cf90));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)this)) + 288)), a2);
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    this->f0x1e0_8 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 484) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 496) = 0;
    this->f0x200_32 = 0xfffcffff;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 520));
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 664)), 0);
    this->f0x2a8_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x159;
    if ((*(uint8_t *)&g_14a95503b & 2) == 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x2000000;
    }
    if ((*(uint8_t *)&g_14a9550bb & 2) == 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x2000000;
    }
    return this;
}

struct class_14653cf90 *class_14653cf90::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_143c78fc0_32 *v3;
    uint32_t v4, v5, v6;
    uint64_t v7, v8, v9;
    bool v10;

    v1 = (struct s_1450cb0e0_0 *)this->f0x1f8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 504);
    }
    this->f0x1f8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x1f0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 496);
    }
    this->f0x1f0_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
        v9 = v3->f0x20_64;
        v10 = v7 == v9;
        v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v7 != v9) {
            v7 = v10 ? v7 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

struct class_14653cf90 *class_14653cf90::vf4()
{
    struct s_143c790e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14653cf90 *v8;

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
            v8 = ((struct class_14653cf90 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14653cf90 *)(v8))->ctor(((struct s_1411e4d50_1 *)(((char *)((void *)this)) + 288)), this->f0x1e0_8);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
