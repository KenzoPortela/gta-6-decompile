#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142022940.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140c475e0.h"

struct class_146402840 *class_146402840::vf0(uint32_t a2)
{
    uint32_t v1, v5, v7, v8;
    void *v2;
    uint64_t v3, v6, v9, v10;
    struct s_142022940_32 *v4;
    bool v11;

    this->vt = ((struct class_146402840_vtbl *)((void *)&g_146402840));
    this->f0x620_64 = (uint64_t)&g_14640abf0;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 1576)));
    this->vt = ((struct class_146402840_vtbl *)((void *)&g_14640af00));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 80) break;
            v2 = ((char *)(v2)) + 80;
            v3 = v3 - 80;
        }
    }
    this->f0x20_64 = 12;
    if (a2 == 0) {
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
