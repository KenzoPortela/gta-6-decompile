#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ab910.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a7a70.h"

struct class_1464196a0 *class_1464196a0::vf0(uint32_t a2)
{
    struct s_1419ab910_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a943ce0));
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

void class_1464196a0::ctor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_1464196a0_vtbl *)((void *)&g_1464196a0));
    v1 = this->f0xa98_32;
    if (v1 < 1) {
        this->f0xa98_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 2584);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0xa98_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    this->f0xa98_32 = 0;
    return;
}
