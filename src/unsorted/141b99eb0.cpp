#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b99eb0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140188d30.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/143091e30.h"
#include "unsorted/145429a40.h"

struct class_1463cb410 *class_1463cb410::vf3(uint32_t a2)
{
    struct s_141b99eb0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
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

void class_1463cb410::ctor_2()
{
    uint32_t v1;
    uint64_t v2;
    struct s_143091ed0_0 *v3;

    this->vt = ((struct class_1463cb410_vtbl *)((void *)&g_1463cb410));
    v1 = this->f0x24_32;
    if (v1 == 0) {
        this->f0x20_64 = 8;
        ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
    }
    v2 = 0;
    for (;;) {
        v3 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)((void *)this)) + v2 + 40)));
        if (v3 != NULL) {
            sub_143091ed0(v3);
        }
        v2 = v2 + 8;
        if ((uint64_t)v1 << 3 == v2) break;
    }
    this->f0x20_64 = 8;
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
}
