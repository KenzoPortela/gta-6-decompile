#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e7bc0.h"
#include "unsorted/140007980.h"
#include "unsorted/140159020.h"
#include "unsorted/140159120.h"
#include "unsorted/1401638e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140324ec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14501e9e0.h"

struct class_14650f4e0 *class_14650f4e0::vf0(uint32_t a2)
{
    struct s_14501e9e0_0 *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3, v8, v9, v10;
    struct s_1437e7bc0_32 *v4;
    bool v11;

    v1 = (struct s_14501e9e0_0 *)this->f0xa0_64;
    v2 = this->f0x9c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_14501e9e0(v1);
            v1 = ((struct s_140324ed0_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_14501e9e0_0 *)this->f0xa0_64;
    }
    this->f0x9c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    sub_1401638e0(((struct s_14015bd30_0 *)(((char *)((void *)this)) + 16)));
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae58));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v7 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v7 & 0xfffe0000);
        v10 = v4->f0x20_64;
        v11 = v8 == v10;
        v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v8 != v10) {
            v8 = v11 ? v8 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}
