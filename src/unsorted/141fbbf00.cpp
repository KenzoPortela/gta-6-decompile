#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbbf00.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140324ec0.h"
#include "unsorted/140670e00.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/14157f6b0.h"
#include "unsorted/1416f7450.h"

struct class_146309480 *class_146622f10::vf3()
{
    struct s_141fbbf00_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v9, *v10, *v11;
    struct class_146309480 *v8;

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
            v9 = ((char *)((void *)v8)) + 56;
            v10 = ((char *)((void *)v8)) + 72;
            v8->vt = ((struct class_146309480_vtbl *)((void *)&g_146622f10));
            *(uint64_u *)v9 = 0;
            *(uint16_u *)(((char *)((void *)v8)) + 64) = 1;
            *(uint32_u *)v10 = 0;
            v11 = ((char *)((void *)v8)) + 76;
            *(uint8_t *)v11 = 0;
            sub_14157f9f0(((struct s_140324ed0_0 *)(v9)), ((struct s_140119bf0_0 *)(((char *)((void *)this)) + 56)));
            sub_1409ab8a0(((struct s_1404dfad0_0 *)(v10)), ((struct s_140080650_0 *)(((char *)((void *)this)) + 72)));
            *(uint16_u *)(((char *)((void *)v8)) + 74) = this->f0x4a_16;
            *(uint8_t *)v11 = this->f0x4c_8;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
