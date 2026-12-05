#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a0e350.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403adf90.h"
#include "unsorted/140b7ce50.h"
#include "unsorted/144d9a260.h"

struct class_14646eb40 *class_14646eb40::deleting_dtor(uint32_t a2)
{
    struct s_141a0e350_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1487703b0));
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

void class_14646eb40::dtor()
{
    struct s_140b7d030_0 *v1;
    uint64_t v2;

    this->vt = ((struct class_14646eb40_vtbl *)((void *)&g_14646eb40));
    v1 = (struct s_140b7d030_0 *)this->f0x150_64;
    this->f0x150_64 = 0;
    if (v1 != NULL) {
        sub_140b7d030(v1);
    }
    v2 = this->f0x900_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x900_64 = 0;
    ((struct class_14646e990 *)((struct class_14646e990 *)this))->ctor(); return;
}
