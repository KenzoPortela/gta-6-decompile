#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14377ce80.h"
#include "unsorted/140007980.h"
#include "unsorted/140095a70.h"
#include "unsorted/140188d30.h"
#include "unsorted/140523030.h"
#include "unsorted/14376cd60.h"
#include "unsorted/145247960.h"

struct class_146505580 *class_146505580::vf0(uint32_t a2)
{
    struct s_14377ce80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146501de0 *)((struct class_146501de0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = *(ptr_u *)&g_1492e0458;
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
