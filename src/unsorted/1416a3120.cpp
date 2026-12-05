#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a3120.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403205a0.h"
#include "unsorted/14141cdd0.h"
#include "unsorted/144d9a260.h"

struct class_1465c70d0 *class_1465c70d0::vf3(uint32_t a2)
{
    struct s_1416a3120_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_1465d1b90 *)((struct class_1465d1b90 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a9e888));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465d1b90::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465d1b90_vtbl *)((void *)&g_1465c70d0));
    if (this->f0x2c_32 != 0) {
        this->f0x2c_32 = 0;
    }
    this->f0x30_64 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x38_64 = 0;
    this->vt = ((struct class_1465d1b90_vtbl *)((void *)&g_1465d1b90));
    v2 = this->f0x10_64;
    this->f0xc_32 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
