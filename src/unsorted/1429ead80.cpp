#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429ead80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/1405139a0.h"
#include "unsorted/140670e00.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140d3b8e0.h"

struct class_14630a120 *class_14630a120::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(50, a3);
    this->vt = ((struct class_14630a120_vtbl *)((void *)&g_14630a120));
    this->f0x38_32 = a2;
    return this;
}

struct class_14630a120 *class_14630a120::vf3()
{
    uint32_t v1, v3, v4, v5;
    struct s_1429eadb0_32 *v2;
    struct s_1429eadb0_33 *v6;
    struct s_1429eadb0_34 *v7;
    uint64_t v8, v9, v10, v12, v15;
    bool v11;
    void *v13;
    struct class_14630a120 *v14;

    v1 = this->f0x38_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149df7ab0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1429eadb0_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0xfffffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = v7->f0x20_64;
        v11 = v8 == v10;
        v7->f0x20_64 = v11 ? (*(uint32_u *)(v7->f0x28_64 + v9) & 0xffffff) | (v8 & 0xffffffff00000000) : v10;
        if (v8 == v10) {
            v7->f0x10_32 = v7->f0x10_32 + 1;
            v12 = v7->f0x28_64 + v9;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v7->f0x30_32;
            v13 = (void *)v7->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((struct class_14630a120 *)(((char *)(v13)) + v7->f0x8_32 * (uint32_t)v8));
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v14);
            }
            if (v6 == NULL) {
                v15 = 0xffffffff;
            } else {
                v15 = v6->f0xa0_32;
            }
            ((struct class_14630a120 *)(v14))->ctor(this->f0x38_32, v15);
            return v14;
        }
        v8 = v11 ? v8 : v10;
    }
    __trap("bp");
}
