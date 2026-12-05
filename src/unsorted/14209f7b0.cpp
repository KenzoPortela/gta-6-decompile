#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209f7b0.h"
#include "unsorted/140007980.h"
#include "unsorted/140095a70.h"
#include "unsorted/140188d30.h"
#include "unsorted/141af37f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145247960.h"

struct class_14655cad0 *class_14655cad0::vf0(uint32_t a2)
{
    uint64_t v1, v6, v7, v8;
    struct s_14209f7b0_32 *v2;
    uint32_t v3, v4, v5;
    bool v9;

    this->vt = ((struct class_14655cad0_vtbl *)((void *)&g_14655cad0));
    if (this->f0xca_16 != 0) {
        v1 = this->f0xc0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146501de0 *)((struct class_146501de0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e0));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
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
        sub_140189080(v2, this);
    }
    return this;
}
