#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199d1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140d774f0.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/1450cb0e0.h"

void class_1461f8320::ctor()
{
    this->vt = ((struct class_1461f8320_vtbl *)((void *)&g_1461f8320));
    return;
}

void class_1461f8480::dtor()
{
    struct s_140e0cdc0_0 *v1;
    struct s_14199d1e0_32 *v2;
    uint32_t v3, v4, v5, v11, v12;
    uint64_t v6, v7, v8;
    bool v9;
    struct s_14199d1e0_33 *v10;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;

    this->vt = ((struct class_1461f8480_vtbl *)((void *)&g_1461f8480));
    v1 = (struct s_140e0cdc0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_140e0cdc0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe940));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        v7 = v5 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
            v8 = v2->f0x20_64;
            v9 = v6 == v8;
            v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
            if (v6 != v8) {
                v6 = v9 ? v6 : v8;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    v10 = (struct s_14199d1e0_33 *)this->f0xd0_64;
    if (v10 != NULL) {
        v11 = v10->f0x8_32;
        v10->f0x8_32 = v11 - 1;
        if (v11 == 1) {
            VCALL(v10, 1)(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    v13 = (struct s_1450cb0e0_0 *)this->f0x68_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)this)) + 104);
    }
    this->f0x68_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)this->f0x60_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)this)) + 96);
    }
    this->f0x60_64 = 0;
    ((struct class_1461f8320 *)((struct class_1461f8320 *)this))->ctor(); return;
}
