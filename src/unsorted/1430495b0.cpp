#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430495b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141bf4540.h"

struct class_1463bc3a0 *class_1463bc3a0::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463bc3a0_vtbl *)((void *)&g_1463bc3a0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0;
    this->f0x148_64 = 0;
    this->f0x150_16 = 0;
    this->f0x154_64 = 0;
    this->f0x15c_16 = 0;
    if (a3 != 0) {
        this->f0x140_32 = a3;
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x20;
    if ((*(uint8_t *)&g_14a955014 & 1) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x100000000;
    }
    if ((*(uint64_u *)&g_14a955090 & 0x100000000) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x100000000;
    }
    return this;
}

struct class_1463bc3a0 *class_1463bc3a0::vf4()
{
    struct s_143049680_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463bc3a0 *v8;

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
            v8 = ((struct class_1463bc3a0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463bc3a0 *)(v8))->ctor(this->f0x128_32, this->f0x140_32);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
