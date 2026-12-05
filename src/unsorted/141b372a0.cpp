#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b372a0.h"
#include "unsorted/140007980.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1407e69a0.h"
#include "unsorted/141b21a90.h"
#include "unsorted/144d9a260.h"

struct class_146504a60 *class_146504a60::vf0(uint32_t a2)
{
    struct s_141b372a0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0f38));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0x1ffff) | (v5 & 0x7fe0000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146504a60::ctor()
{
    void *v1;
    struct class_1465a20c0 *v2;
    uint32_t v3;

    this->vt = ((struct class_146504a60_vtbl *)((void *)&g_146504a60));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1407e69a0(*(uint64_u *)v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_64 = 0;
    v2 = (struct class_1465a20c0 *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        v2->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
    }
    this->f0x10_64 = 0;
    return;
}
