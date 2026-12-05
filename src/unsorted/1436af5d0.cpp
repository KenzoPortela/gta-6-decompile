#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436af5d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140439b40.h"
#include "unsorted/1417ad2b0.h"
#include "unsorted/141b460c0.h"
#include "unsorted/141c38f10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"

struct class_1464b93d0 *class_1464b93d0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3, v9, v10, v11;
    struct s_1452e2b10_0 *v4;
    struct s_1436af5d0_32 *v5;
    uint32_t v6, v7, v8;
    bool v12;

    this->vt = ((struct class_1464b93d0_vtbl *)((void *)&g_1464b93d0));
    v1 = (struct s_1450cb0e0_0 *)this->f0xab8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 2744);
    }
    this->f0xab8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0xab0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 2736);
    }
    this->f0xab0_64 = 0;
    this->vt = ((struct class_1464b93d0_vtbl *)((void *)&g_1464b7f40));
    this->f0x980_64 = (uint64_t)&g_1466e4b68;
    this->f0xa7c_32 = 0;
    v3 = this->f0xa80_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xa78_32 = 0;
    this->f0xa80_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0xa70_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0xa68_16);
    }
    this->f0xa70_64 = 0;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v6 = ((uint64_t)this - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, this);
    }
    return this;
}
