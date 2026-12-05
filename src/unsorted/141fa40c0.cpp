#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa40c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141943a60.h"
#include "unsorted/1453ffbd0.h"

struct class_14624f3e0 *class_14624f3e0::vf1()
{
    struct class_14624f3e0 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3;
    struct s_141fa40c0_32 *v4;
    struct s_141fa40c0_33 *v8;

    v1 = (struct class_14624f3e0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14624f3e0_vtbl *)((void *)&g_1462d7a40));
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    v1->f0xb0_32 = this->f0xb0_32;
    v1->f0x10_32 = 476;
    v1->vt = ((struct class_14624f3e0_vtbl *)((void *)&g_14624f3e0));
    v1->f0xb8_32 = 0x1ffff;
    if (v3 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = (uint32_t)((v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1->f0xb8_32 = v7;
    return v1;
}
