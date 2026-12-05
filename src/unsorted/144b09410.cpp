#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b09410.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141bf4540.h"
#include "unsorted/1426e6a70.h"
#include "unsorted/145155df0.h"

struct class_1466d53c0 *class_1466d53c0::ctor(struct s_14003d350_38 *a2)
{
    uint8_t v1;
    struct s_144b09410_32 *v2;
    uint32_t v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d53c0_vtbl *)((void *)&g_1466d53c0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0x1ffff;
    if (a2 != NULL) {
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        this->f0x130_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    }
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    this->f0x160_32 = *(uint32_u *)&g_14abbef40;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 360));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x26;
    if ((*(uint8_t *)&g_14a955014 & 0x40) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x4000000000;
    }
    if ((*(uint64_u *)&g_14a955090 & 0x4000000000) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x4000000000;
    }
    return this;
}

struct class_1466d53c0 *class_1466d53c0::vf4()
{
    struct s_144b09520_32 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7;
    struct class_1466d53c0 *v8;
    uint32_t v9, v12, v13;
    struct s_144b09520_33 *v11;
    struct s_144b09410_1 *v14;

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
            v8 = ((struct class_1466d53c0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x130_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 != NULL) {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    v14 = (struct s_144b09410_1 *)((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
                    ((struct class_1466d53c0 *)(v8))->ctor(v14);
                    return v8;
                }
            }
            v14 = NULL;
            ((struct class_1466d53c0 *)(v8))->ctor(v14);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
