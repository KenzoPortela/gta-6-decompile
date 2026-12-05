#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e8e30.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020a340.h"
#include "unsorted/140670e00.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/14181b0c0.h"
#include "unsorted/1429e8e20.h"
#include "unsorted/1444f14c0.h"
#include "unsorted/1444f9760.h"

struct class_1463098d0 *class_1463098d0::ctor(struct s_14020a340_34 *a2)
{
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(7, 0xffffffff);
    this->vt = ((struct class_1463098d0_vtbl *)((void *)&g_1463098d0));
    this->f0x10_32 = (uint32_t)sub_1444f9770(a2);
    return this;
}

struct class_1463098d0 *class_1463098d0::vf3()
{
    uint64_t v1, v3, v4, v5, v7, v10, v11, v13;
    struct s_1429e8e70_32 *v2;
    bool v6, v12;
    void *v8, *v14;
    struct class_1463098d0 *v9;

    v1 = this->vt->vf6(this);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    v3 = v2->f0x20_64;
    if ((uint8_t)v1 == 0) {
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 != v5) {
                v3 = v6 ? v3 : v5;
            } else {
                break;
            }
        }
        v2->f0x10_32 = v2->f0x10_32 + 1;
        v7 = v2->f0x28_64 + v4;
        *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_1463098d0 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v9);
        }
        ((struct class_146309480 *)((struct class_146309480 *)v9))->ctor(this->f0x8_16, this->f0x10_32);
    } else {
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                __trap("bp");
            }
            v10 = (uint64_t)(uint32_t)v3 << 2;
            v11 = v2->f0x20_64;
            v12 = v3 == v11;
            v2->f0x20_64 = v12 ? (*(uint32_u *)(v2->f0x28_64 + v10) & 0xffffff) | (v3 & 0xffffffff00000000) : v11;
            if (v3 != v11) {
                v3 = v12 ? v3 : v11;
            } else {
                break;
            }
        }
        v2->f0x10_32 = v2->f0x10_32 + 1;
        v13 = v2->f0x28_64 + v10;
        *(uint32_u *)v13 = *(uint32_u *)v13 | v2->f0x30_32;
        v14 = (void *)v2->f0x0_64;
        if (v14 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_1463098d0 *)(((char *)(v14)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v9);
        }
        ((struct class_146309480 *)((struct class_146309480 *)v9))->ctor_2(this->f0x8_16, ((struct s_1404372d0_0 *)(((char *)((void *)this)) + 24)));
    }
    v9->vt = ((struct class_1463098d0_vtbl *)((void *)&g_1463098d0));
    return v9;
}
