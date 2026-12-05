#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143420d50.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403f7e30.h"

struct class_146402480 *class_146402480::vf0(uint64_t a2)
{
    uint32_t v1, v5, v7, v8;
    void *v2;
    uint64_t v3, v6, v9, v10;
    struct s_143420d50_32 *v4;
    bool v11;

    this->vt = ((struct class_146402480_vtbl *)((void *)&g_14640ac10));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            a2 = (uint32_t)a2;
            if (v3 == 48) break;
            v2 = ((char *)(v2)) + 48;
            v3 = v3 - 48;
        }
    }
    this->f0x20_64 = 12;
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0xffffff) | (v8 & 0x7f000000);
        v10 = v4->f0x20_64;
        v11 = v6 == v10;
        v4->f0x20_64 = v11 ? ((v6 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}
