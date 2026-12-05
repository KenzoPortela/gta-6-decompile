#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e8fa0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140632430.h"
#include "unsorted/140670e00.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/14181b0c0.h"
#include "unsorted/14196e5b0.h"
#include "unsorted/1419b36e0.h"
#include "unsorted/1429e11d0.h"
#include "unsorted/143bd9d30.h"

struct class_146309930 *class_146309930::ctor(void *a2, float a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v7;
    struct s_143bd9d30_0 *v6;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[57];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = a8;
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(12, 0xffffffff);
    this->vt = ((struct class_146309930_vtbl *)((void *)&g_146309930));
    *(uint8_t *)&local_98[56] = 0;
    *(uint128_t *)local_98 = *(uint128_t *)a2;
    *(uint64_u *)&local_98[16] = v4;
    *(uint64_u *)&local_98[24] = 0;
    *(float_u *)&local_98[32] = a3;
    *(uint32_u *)&local_98[36] = 0;
    *(uint32_u *)&local_98[40] = a4;
    *(uint32_u *)&local_98[44] = v3;
    *(uint32_u *)&local_98[48] = v2;
    *(uint8_t *)&local_98[52] = v1;
    *(uint8_t *)&local_98[53] = 0;
    local_a8 = *(uint128_t *)a2;
    *(uint8_t *)&local_98[54] = sub_14196e5b0(&local_a8) != 0;
    sub_140632c70(((struct s_140632c70_0 *)(local_b8)), ((struct s_140632c70_1 *)(local_98)));
    v5 = *(uint64_u *)local_b8;
    if (v5 != 0) {
        v6 = ((struct s_1419b3810_0 *)(*(ptr_u *)&local_b8[8]));
        if (v6 != NULL) {
            v7 = sub_1429e11d0(v5);
            this->f0x10_32 = v7;
            sub_143bd9d30(v6, (uint32_t)v7, v5);
        }
    }
    return this;
}

struct class_146309930 *class_146309930::vf3()
{
    uint64_t v1, v3, v4, v5, v7, v10, v11, v13;
    struct s_1429e90c0_32 *v2;
    bool v6, v12;
    void *v8, *v14;
    struct class_146309930 *v9;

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
        v9 = ((struct class_146309930 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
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
        v9 = ((struct class_146309930 *)(((char *)(v14)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v9);
        }
        ((struct class_146309480 *)((struct class_146309480 *)v9))->ctor_2(this->f0x8_16, ((struct s_1404372d0_0 *)(((char *)((void *)this)) + 24)));
    }
    v9->vt = ((struct class_146309930_vtbl *)((void *)&g_146309930));
    return v9;
}
