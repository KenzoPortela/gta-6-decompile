#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429eb250.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140670e00.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/14181b0c0.h"
#include "unsorted/141897770.h"
#include "unsorted/142950c50.h"
#include "unsorted/142d0e090.h"
#include "unsorted/142d0f2a0.h"

struct class_14630a310 *class_14630a310::ctor(void *a2)
{
    struct s_1429eb250_32 *v1;
    int64_t v2;
    uint64_t v3;
    struct s_142d0ea10_0 *v4;
    uint128_t v5, v6;
    uint32_t v7;
    uint8_t local_88[100];

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(85, 0);
    this->vt = ((struct class_14630a310_vtbl *)((void *)&g_14630a310));
    v1 = ((struct s_1429eb250_32 *)(*(ptr_u *)a2));
    v2 = *(uint64_u *)(v1->f0x0_64 + 16);
    if (v2 < -2116954672807134931) {
        if (v2 == -4101975416172498887) {
            ((struct class_146354000 *)((struct class_146354000 *)local_88))->ctor();
            *(uint128_t *)&local_88[16] = *(uint128_t *)&v1->f0x8_8;
            *(uint128_t *)&local_88[48] = *(uint128_t *)&v1->f0x18_8;
            *(uint128_t *)&local_88[64] = *(uint128_t *)&v1->f0x28_32;
            *(uint32_u *)&local_88[80] = v1->f0x38_32;
            *(uint8_t *)&local_88[32] = v1->f0x3c_8;
            v3 = (uint64_t)local_88;
            v4 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
        } else {
            if (v2 != -2217318793787575006) {
                return this;
            }
            ((struct class_146354060 *)((struct class_146354060 *)local_88))->ctor();
            *(uint128_t *)&local_88[16] = *(uint128_t *)&v1->f0x8_8;
            *(uint8_t *)&local_88[32] = v1->f0x18_8;
            *(uint8_t *)&local_88[40] = v1->f0x19_8;
            *(uint8_t *)&local_88[33] = v1->f0x1a_8;
            *(uint32_u *)&local_88[36] = v1->f0x1c_32;
            if (v1->f0x24_8 == 1) {
                *(uint32_u *)&local_88[44] = v1->f0x20_32;
            }
            if (v1->f0x2c_8 == 1) {
                *(uint32_u *)&local_88[48] = v1->f0x28_32;
            }
            if (v1->f0x34_8 == 1) {
                *(uint32_u *)&local_88[52] = v1->f0x30_32;
            }
            if (v1->f0x3c_8 == 1) {
                *(uint32_u *)&local_88[56] = v1->f0x38_32;
            }
            if (v1->f0x44_8 == 1) {
                *(uint32_u *)&local_88[60] = v1->f0x40_32;
            }
            if (v1->f0x4c_8 == 1) {
                *(uint32_u *)&local_88[64] = v1->f0x48_32;
            }
            if (v1->f0x54_8 == 1) {
                *(uint32_u *)&local_88[68] = v1->f0x50_32;
            }
            if (v1->f0x5c_8 == 1) {
                *(uint32_u *)&local_88[72] = v1->f0x58_32;
            }
            v4 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
            v3 = (uint64_t)local_88;
        }
    } else if (v2 == -2116954672807134931) {
        ((struct class_146354180 *)((struct class_146354180 *)local_88))->ctor();
        *(uint8_t *)&local_88[16] = v1->f0x8_8;
        *(uint128_t *)&local_88[32] = *(uint128_t *)&v1->f0x18_8;
        *(uint128_t *)&local_88[48] = *(uint128_t *)&v1->f0x28_32;
        v5 = v1->f0x38_64;
        *(uint128_t *)&local_88[64] = v_shuffle32x4(v5, v5, 0, 1, 4, 4);
        v6 = v1->f0x40_64;
        *(uint128_t *)&local_88[80] = v_shuffle32x4(v6, v6, 0, 1, 4, 4);
        v3 = (uint64_t)local_88;
        v4 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
    } else if (v2 == 7289575835550814851) {
        ((struct class_1463540c0 *)((struct class_1463540c0 *)local_88))->ctor();
        *(uint128_t *)&local_88[16] = *(uint128_t *)&v1->f0x8_8;
        *(uint128_t *)&local_88[32] = *(uint128_t *)&v1->f0x18_8;
        *(uint32_u *)&local_88[48] = v1->f0x28_32;
        v3 = (uint64_t)local_88;
        v4 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
    } else {
        if (v2 != 6623296852501166550) {
            return this;
        }
        ((struct class_146353fb0 *)((struct class_146353fb0 *)local_88))->ctor();
        *(uint32_u *)&local_88[20] = v1->f0x8_32;
        *(uint128_t *)&local_88[32] = *(uint128_t *)&v1->f0x18_8;
        *(uint32_u *)&local_88[48] = v1->f0x28_32;
        *(uint128_t *)&local_88[64] = *(uint128_t *)&v1->f0x38_32;
        *(uint128_t *)&local_88[80] = *(uint128_t *)&v1->f0x48_32;
        *(uint32_u *)&local_88[96] = v1->f0x58_32;
        v3 = (uint64_t)local_88;
        v4 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
    }
    v7 = (uint32_t)sub_142d0e880(v4, ((void *)(v3)));
    if (v7 == 0) {
        return this;
    }
    this->f0x10_32 = v7;
    return this;
}

struct class_14630a310 *class_14630a310::vf3()
{
    uint64_t v1, v3, v4, v5, v7, v10, v11, v13;
    struct s_1429eb4e0_32 *v2;
    bool v6, v12;
    void *v8, *v14;
    struct class_14630a310 *v9;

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
        v9 = ((struct class_14630a310 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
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
        v9 = ((struct class_14630a310 *)(((char *)(v14)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v9);
        }
        ((struct class_146309480 *)((struct class_146309480 *)v9))->ctor_2(this->f0x8_16, ((struct s_1404372d0_0 *)(((char *)((void *)this)) + 24)));
    }
    v9->vt = ((struct class_14630a310_vtbl *)((void *)&g_14630a310));
    return v9;
}
