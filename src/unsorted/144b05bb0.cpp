#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b05bb0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141bd1900.h"
#include "unsorted/143734dc0.h"
#include "unsorted/145155df0.h"

struct class_1466d42c0 *class_1466d42c0::ctor(float a2, void *a3, float a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d42c0_vtbl *)((void *)&g_1466d42c0));
    this->f0x100_32 = as_u32(a2);
    *(uint128_t *)(((char *)((void *)this)) + 272) = *(uint128_t *)a3;
    this->f0x120_32 = as_u32(a4);
    *(uint128_t *)(((char *)((void *)this)) + 304) = *(uint128_t *)v1;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 336));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x92;
    if ((*(uint8_t *)&g_14a955022 & 4) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x40000;
    }
    if ((*(uint8_t *)&g_14a9550a2 & 4) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x40000;
    }
    return this;
}

struct class_1466d42c0 *class_1466d42c0::vf4()
{
    struct s_144b05c80_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466d42c0 *v8;
    uint128_t v9;
    uint128_t local_38;
    uint128_t local_28;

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
            v8 = ((struct class_1466d42c0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 304);
            v9 = this->f0x120_32;
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 272);
            ((struct class_1466d42c0 *)(v8))->ctor(this->f0x100_32, &local_38, v9, ((uint64_t)(&local_28)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
