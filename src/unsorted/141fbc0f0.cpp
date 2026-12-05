#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbc0f0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140670e00.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/14175b260.h"
#include "unsorted/14181b0c0.h"
#include "unsorted/141c0a730.h"

struct class_146309ee0 *class_146309ee0::ctor(uint32_t a2)
{
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(33, 0xffffffff);
    this->vt = ((struct class_146309ee0_vtbl *)((void *)&g_146309ee0));
    this->f0x10_32 = a2;
    return this;
}

uint64_t class_146309ee0::vf3()
{
    struct s_141fbc130_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146309ee0 *v8;

    if ((uint8_t)this->vt->vf6(this)   == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((struct class_146309ee0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_146309480 *)((struct class_146309480 *)v8))->ctor(this->f0x8_16, this->f0x10_32);
                v8->vt = ((struct class_146309ee0_vtbl *)((void *)&g_146309ee0));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = (struct class_146309ee0 *)sub_141c0fee0();
    if (v8 == NULL) {
        return 0;
    }
    ((struct class_146309480 *)((struct class_146309480 *)v8))->ctor_2(this->f0x8_16, ((struct s_1404372d0_0 *)(((char *)((void *)this)) + 24)));
    v8->vt = ((struct class_146309ee0_vtbl *)((void *)&g_146309ee0));
    return (uint64_t)v8;
}
