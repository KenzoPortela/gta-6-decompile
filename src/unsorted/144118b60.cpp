#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144118b60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14015d1b0.h"
#include "unsorted/14015d3a0.h"
#include "unsorted/14015d590.h"
#include "unsorted/140188d30.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1465a8e40 *class_1465a8e40::vf0(uint32_t a2)
{
    uint64_t v1, v3, v8, v9, v10;
    struct s_1450cb0e0_0 *v2;
    struct s_144118b60_32 *v4;
    uint32_t v5, v6, v7;
    bool v11;

    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 456)));
    v1 = this->f0x1d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1c8_32 = 0;
    this->f0x1d0_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x40_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 64);
    }
    this->f0x40_64 = 0;
    sub_14015d590(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    v3 = this->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab7a8));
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
