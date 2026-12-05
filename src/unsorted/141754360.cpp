#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141754360.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140077680.h"
#include "unsorted/140080df0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/141130590.h"
#include "unsorted/141729570.h"
#include "unsorted/1419fd800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/145478af0.h"

void sub_141754360(struct s_141754360_0 *a1, struct s_141754360_1 *a2, struct s_141754360_2 *a3)
{
    uint64_t v1, v9, v11, v13;
    struct s_141754360_32 *v2;
    uint8_t v3, v5;
    struct s_141754360_33 *v4;
    struct s_141754360_34 *v6;
    uint32_t v7, v8;
    void *v10;
    struct s_1419fd800_0 *v12;
    uint32_t local_21c;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    v1 = a1->f0x8_64;
    a1->f0x14_16 = a1->f0x14_16 | 2;
    v2 = (struct s_141754360_32 *)sub_140871a00();
    if (v2 == NULL) {
        local_218 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_218, local_1f8);
        sub_141130590(local_1f8, 60.0f, 15.0f, 326, 1, 1);
    } else {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = a2->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v8 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        ((struct class_146221150 *)((struct class_146221150 *)v2))->ctor((((uint32_t)v5 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000), (((uint32_t)v3 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000));
        local_208 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_208, local_1f8);
        sub_141130590(local_1f8, 60.0f, 15.0f, 326, 1, 1);
        v2->f0x28_8 = v2->f0x28_8 | 0x10;
        sub_140871790(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156), v2);
    }
    v9 = sub_144f3aef0(a3->f0x9c_32);
    if (v9 == 0) {
        return;
    }
    v10 = (void *)(v9 + 16);
    v11 = sub_1450e52e0(v10, 165);
    if ((uint32_t)v11 != 0) {
        if ((uint32_t)sub_144dc06c0((uint32_t)v11) <= 5000) {
            sub_145478af0(v10, 165, *(uint32_u *)&g_14abbef40);
            return;
        }
    }
    v12 = (struct s_1419fd800_0 *)sub_144dd30d0(a2->f0x9c_32);
    if (v12 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        local_21c = 0x5f77ee2;
        sub_1419fd800(v12, &local_21c, ((struct s_1408b1e60_1 *)(local_1f8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v13 = *(uint64_u *)&local_1f8[216];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
    }
    sub_145478af0(v10, 165, *(uint32_u *)&g_14abbef40);
    return;
}

struct class_146221150 *class_146221150::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146221150_vtbl *)((void *)&g_146221150));
    this->f0xb8_32 = a2;
    this->f0xbc_32 = a3;
    this->f0x10_32 = 326;
    return this;
}
