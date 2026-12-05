#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144856d10.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1403534f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407aebe0.h"
#include "unsorted/1407b0760.h"
#include "unsorted/140dd2f70.h"
#include "unsorted/1417b5120.h"
#include "unsorted/141951eb0.h"
#include "unsorted/141d27140.h"
#include "unsorted/142420250.h"
#include "unsorted/144522000.h"
#include "unsorted/144529550.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1450865c0.h"
#include "unsorted/1453ce670.h"
#include "unsorted/145ab6930.h"

struct class_1466827f0 *class_1466827f0::ctor()
{
    ((struct class_146682670 *)((struct class_146682670 *)this))->ctor();
    this->vt = ((struct class_1466827f0_vtbl *)((void *)&g_1466827f0));
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_32 = 0xffffffff;
    return this;
}

struct class_1466827f0 *class_1466827f0::vf0(uint32_t a2)
{
    struct s_144856d50_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_146682670 *)((struct class_146682670 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1466827f0::vf2(struct s_140354ac0_33 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2;
    uint8_t local_48[16];
    uint32_t local_34;

    if (a2 == NULL) {
        return;
    }
    this->f0xe0_64 = (uint64_t)a2;
    sub_144dd3330(((void *)(a2->f0x25_32)), &local_34);
    v1 = local_34;
    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(2))), v1, ((struct s_140194450_2 *)(local_48))) != 0) {
        if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_48))) != 0) {
            v2 = *(ptr_u *)local_48;
            if (((uint8_t)sub_144dd33e0(v2, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_48[8])), 110, 2) & (v2 != NULL)) != 0) {
                this->f0xe8_64 = (uint64_t)v2;
                ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, a5, a6); return;
            }
        }
    }
    v2 = NULL;
    this->f0xe8_64 = (uint64_t)v2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, a5, a6); return;
}

void class_1466827f0::vf4()
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[61];

    v1 = this->f0xf0_32;
    if (v1 != -1) {
        v2 = this->f0xe8_64;
        if (v2 != 0) {
            *(uint64_u *)&local_48[16] = 0xbff0000000000000;
            *(uint128_u *)&local_48[24] = 0;
            *(uint32_u *)&local_48[32] = 2;
            *(uint32_u *)&local_48[56] = 2;
            *(uint8_t *)&local_48[60] = 0;
            *(uint32_u *)local_48 = v1;
            *(uint64_u *)&local_48[8] = v2;
            sub_144522160(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), ((struct s_140057970_32 *)(local_48)));
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_32 = 0xffffffff;
    sub_1407b1420(((struct class_1461de490 *)(this)));
    return;
}

void class_1466827f0::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    struct s_144856f80_32 *v1;
    uint64_t v2, v5, v6, v8, v11, v12, v14;
    uint128_t v3;
    uint32_t v4, v7, v9, v10, v13, v15, v16, v17;
    struct s_144856f80_33 *v18;
    uint8_t local_b8[40];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[64];

    ((void (*)(FD_ANYARGS))class_146682670__vf10)((struct class_146682670 *)this, rdx, xmm2);
    v1 = (struct s_144856f80_32 *)this->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0xe8_64;
    if (v2 == 0) {
        return;
    }
    v3 = sub_1407aebe0(((struct s_1407aebe0_0 *)(this)));
    v4 = this->f0xf0_32;
    if (!(as_f32((uint32_t)v3) > 0.0f)) {
        if (v4 == -1) {
            return;
        }
        *(uint64_u *)&local_88[16] = 0xbff0000000000000;
        *(uint64_u *)&local_88[32] = 2;
        *(uint8_t *)&local_88[60] = 0;
        *(uint32_u *)local_88 = v4;
        *(uint64_u *)&local_88[8] = v2;
        *(double_u *)&local_88[24] = (double)v1->f0x39_f32;
        *(uint32_u *)&local_88[56] = 3;
        if (v1->f0x3d_32 != 0) {
            v5 = 0;
            v6 = 0;
            do {
                sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v1)) + (v5 << 2) + 65))), &local_90);
                v7 = local_90;
                v8 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v7, 121)));
                if (v8 != 0) {
                    v9 = v6 + 1;
                    *(uint32_u *)&local_88[36] = v9;
                    *(uint64_u *)(local_b8 + ((uint64_t)(uint32_t)v6 << 3) + 88) = v8;
                    v6 = v9;
                }
                v1 = (struct s_144856f80_32 *)this->f0xe0_64;
                v5 = v5 + 1;
            } while (v5 < v1->f0x3d_32);
        }
        sub_144522160(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), ((struct s_140057970_32 *)(local_88)));
        this->f0xf0_32 = 0xffffffff;
    } else {
        if (v4 == -1) {
            *(uint64_u *)&local_88[16] = 0xbff0000000000000;
            *(uint64_u *)&local_88[32] = 2;
            v10 = *(uint32_u *)&g_149e6ef80 + 1;
            *(uint32_u *)&g_149e6ef80 = v10;
            *(uint32_u *)local_88 = v10;
            *(uint64_u *)&local_88[8] = v2;
            *(double_u *)&local_88[24] = (double)v1->f0x29_f32;
            *(uint64_u *)&local_88[56] = 3;
            if (v1->f0x2d_32 != 0) {
                v11 = 0;
                v12 = 0;
                do {
                    sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v1)) + (v11 << 2) + 49))), &local_8c);
                    v13 = local_8c;
                    v14 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v13, 121)));
                    if (v14 != 0) {
                        v15 = v12 + 1;
                        *(uint32_u *)&local_88[36] = v15;
                        *(uint64_u *)(local_b8 + ((uint64_t)(uint32_t)v12 << 3) + 88) = v14;
                        v12 = v15;
                    }
                    v1 = (struct s_144856f80_32 *)this->f0xe0_64;
                    v11 = v11 + 1;
                } while (v11 < v1->f0x2d_32);
            }
            if ((uint8_t)sub_145ab6930(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), ((struct s_141d27200_1 *)(local_88))) == 0) {
                v16 = this->f0xf0_32;
            } else {
                v17 = *(uint32_u *)local_88;
                this->f0xf0_32 = v17;
                v16 = v17;
            }
            if (v16 == -1) {
                return;
            }
        }
        v18 = (struct s_144856f80_33 *)sub_1445313d0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), ((char *)((void *)this)) + 240);
        if (v18 != NULL) {
            v18->f0x1b4_32 = v3;
        }
    }
    return;
}

void class_146682670::ctor_2()
{
    this->vt = ((struct class_146682670_vtbl *)((void *)&g_1466827f0));
    ((struct class_1466827f0 *)((struct class_1466827f0 *)this))->vf4();
    this->vt = ((struct class_146682670_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208))); return;
}
