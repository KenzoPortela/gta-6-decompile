#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a044b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140670e00.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1455db8cc.h"

struct class_146622e20 *class_146622e20::vf0(uint32_t a2)
{
    struct s_141a044b0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->vt = ((struct class_146622e20_vtbl *)((void *)&g_146622e20));
    this->vf5();
    sub_144fefc30(((char *)((void *)this)) + 64);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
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

void class_146622e20::vf5()
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t local_1c;

    if (this->f0x10_32 == -1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 64;
    sub_144f16940(v1, &local_1c);
    if ((~local_1c & 0xfffffff) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 2160;
    *(uint8_t *)v3 = 1;
    sub_144fefc30(v1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v3 = 0;
    return;
}
