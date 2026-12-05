#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141496530.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/14015da50.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/143c9a330.h"
#include "unsorted/143c9a390.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/14512aea0.h"
#include "unsorted/14512af20.h"

uint64_t sub_141496530(void *a1, uint64_t a2, uint32_t a3, struct class_14653e170 *a4)
{
    struct s_141496530_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_141496530_33 *v8;

    if ((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 48) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 768) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad50));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                a4 = ((struct class_14653e170 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14653e170 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad50));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 48) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_141496660(struct s_141496660_0 *a1, uint64_t a2, struct s_141496660_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_14653e170 *)((struct class_14653e170 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void sub_1414966b0(struct s_1414966b0_0 *a1, uint64_t a2)
{
    struct s_1414966b0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1414966b0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 148) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1176)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad50));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_14653e170 *class_14653e170::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14653e170_vtbl *)((void *)&g_14653e170));
    this->f0x10_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x2d_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 56)), 0);
    this->f0x48_32 = 0x1ffff;
    this->f0x4c_8 = 255;
    return this;
}

void class_14653e170::vf1()
{
    uint32_t v1, v5, v6;
    struct s_141496750_33 *v2;
    struct s_14512aea0_0 *v3;
    struct s_141496750_34 *v4;
    uint8_t local_58[16];
    uint8_t local_48[20];
    uint8_t local_30[32];

    v1 = *(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    v2 = ((struct s_141496750_33 *)(*(ptr_u *)(sub_144e59150(v1) + 88)));
    if (v2 != NULL) {
        v3 = (struct s_14512aea0_0 *)v2->f0x180_64;
        if (v3 != NULL) {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec8f0));
            v5 = (uint32_t)(((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            this->f0x48_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            *(uint128_t *)local_58 = 0;
            sub_14512aea0(v3, ((struct s_140007b80_0 *)(local_58)), 2);
            if (*(uint64_u *)local_58 != 0) {
                v6 = v2->f0x0_32;
                sub_14512af20(((struct s_140007b80_0 *)(local_48)), ((struct s_1404372d0_0 *)(local_58)));
                *(uint32_u *)&local_48[16] = v6;
                *(ptr_u *)local_30 = local_48;
                *(ptr_u *)&local_30[8] = (void *)sub_143c9a330;
                *(ptr_u *)&local_30[16] = (void *)sub_143c9a390;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}
