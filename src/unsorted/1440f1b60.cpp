#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f1b60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14078bdf0.h"
#include "unsorted/141983f80.h"
#include "unsorted/143cb18c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"

struct class_1465a7440 *class_1465a7440::vf0(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    uint64_t v2, v10, v11, v12;
    struct s_1452e2b10_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1440f1b60_32 *v6;
    uint32_t v7, v8, v9;
    bool v13;

    v1 = (struct s_1452e2b10_0 *)this->f0x158_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x150_16);
    }
    this->f0x158_64 = 0;
    if (this->f0x14a_16 != 0) {
        v2 = this->f0x140_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = (struct s_1452e2b10_0 *)this->f0x120_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x118_16);
    }
    this->f0x120_64 = 0;
    sub_141983f80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 248)));
    v4 = (struct s_1450cb0e0_0 *)this->f0xe0_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 224);
    }
    this->f0xe0_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x50_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 80);
    }
    this->f0x50_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa8e0));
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
