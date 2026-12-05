#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14178fb00.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/14030bd00.h"
#include "unsorted/1417754e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452d2330.h"

struct class_1465c4300 *class_1465c4300::vf3(uint32_t a2)
{
    struct s_14178fb00_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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

void class_1465c4300::ctor()
{
    this->vt = ((struct class_1465c4300_vtbl *)((void *)&g_1465c4300));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_14178fc10(this);
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}

void sub_14178fc10(struct class_1465c4300 *a1)
{
    struct s_1452d2330_0 *v1;

    v1 = (struct s_1452d2330_0 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_1452d2330(v1);
        sub_144d9c130(((uint64_t)(v1)));
        a1->f0x38_64 = 0;
    }
    return;
}
