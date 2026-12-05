#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aed3e0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140670e00.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/141aaef80.h"
#include "unsorted/141aed4a0.h"

struct class_146309480 *class_146309b20::vf3()
{
    struct s_141aed3e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146309480 *v8;

    if (this->f0x10_32 != 0) {
        sub_141aed4a0(this);
    }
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
            v8 = ((struct class_146309480 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146309480 *)(v8))->ctor(this->f0x8_16, this->f0x10_32);
            v8->vt = ((struct class_146309480_vtbl *)((void *)&g_146309b20));
            *(uint64_u *)(((char *)((void *)v8)) + 56) = 0;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
