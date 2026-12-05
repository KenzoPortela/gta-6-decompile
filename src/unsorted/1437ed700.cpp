#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ed700.h"
#include "unsorted/140007980.h"
#include "unsorted/14007a980.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401614a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/142e669e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea5b80.h"

struct class_14650f750 *class_14650f750::vf0(uint32_t a2)
{
    uint64_t v1, v5, v10, v11, v12;
    struct s_142e6a960_0 *v2;
    struct s_1437ed700_32 *v3;
    uint32_t v4, v7, v8, v9;
    struct s_1437ed700_33 *v6;
    bool v13;

    if (this->f0x12a_16 != 0) {
        v1 = this->f0x120_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (struct s_142e6a960_0 *)this->f0xf0_64;
    if (v2 != NULL) {
        v3 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_14a9228b0));
        v4 = ((uint64_t)v2 - v3->f0x10_64) / v3->f0x28_64;
        sub_1401616a0(v2);
        sub_144ea5b80(v3, v2);
        v5 = v3->f0x40_64 + ((uint64_t)(v4 >> 5) << 2);
        *(uint32_u *)v5 = *(uint32_u *)v5 & rol32(0xfffffffe, (uint8_t)v4 & 0x1f);
    }
    sub_1401616b0(((struct s_1401616b0_0 *)(((char *)((void *)this)) + 176)));
    sub_1401616d0(((struct s_1401616d0_0 *)(((char *)((void *)this)) + 48)));
    if (a2 == 0) {
        return this;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae80));
    v7 = ((uint64_t)this - v6->f0x0_64) / v6->f0x8_32;
    v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
    v10 = v6->f0x20_64;
    v6->f0x10_32 = v6->f0x10_32 - 1;
    v11 = v9 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v10 & 0x1ffff) | (v9 & 0xfffe0000);
        v12 = v6->f0x20_64;
        v13 = v10 == v12;
        v6->f0x20_64 = v13 ? ((v10 & 0xffffffff00000000) | v11) + 0x100000000 : v12;
        if (v10 != v12) {
            v10 = v13 ? v10 : v12;
        } else {
            break;
        }
    }
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, this);
    }
    return this;
}
