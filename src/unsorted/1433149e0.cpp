#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433149e0.h"
#include "unsorted/140003340.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140203c40.h"
#include "unsorted/140203d10.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140835770.h"
#include "unsorted/1409620b0.h"
#include "unsorted/140b18a70.h"
#include "unsorted/140c3e750.h"
#include "unsorted/141176e90.h"
#include "unsorted/141795010.h"
#include "unsorted/14186f0f0.h"
#include "unsorted/1432f00f0.h"
#include "unsorted/143303f40.h"
#include "unsorted/14330f8a0.h"
#include "unsorted/143314e10.h"
#include "unsorted/143314e90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145d518d0.h"

void sub_1433149e0(void *a1, struct s_1433149e0_1 *a2)
{
    uint32_t v1, v3;
    float v2;
    uint8_t local_50[12];
    uint8_t local_44[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), 0x88b7a27f, a2->f0x10_32, 0xd609028b);
    if (((uint8_t)sub_140c3e750(((struct s_1401807d0_0 *)(local_44))) & 0xfc) == 0 && a2->f0x14_8 == 4) {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + 152)), 1);
    }
    sub_143314b10(((struct s_1401807d0_0 *)(local_44)), a2->f0x14_8);
    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_50)), 0x28c2ae44, a2->f0x10_32, 0xd609028b);
        sub_1433119a0(((struct s_1401807d0_0 *)(local_50)), v1);
    }
    v2 = a2->f0x20_f32;
    if (v2 > *(float_u *)&g_14856bd90) {
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_50)), 0xb1deec32, a2->f0x10_32, 0xd609028b);
            sub_141176ef0(((struct s_1401807d0_0 *)(local_50)), v2);
        }
    }
    v3 = a2->f0x18_32;
    if (v3 != 0) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_50)), 0x8a04ad88, a2->f0x10_32, 0xd609028b);
        sub_1433126c0(a1, ((struct s_1401807d0_0 *)(local_50)), a2, v3);
    }
    return;
}

void sub_143314b10(struct s_140b18a90_1 *a1, uint8_t a2)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_14186f0f0(a1, a2); return;
}

struct class_1463f0b80 *class_1463f0b80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0b80_vtbl *)((void *)&g_1463f0b80));
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_143314b80(struct s_143314b80_0 *a1, struct s_143314b80_1 *a2)
{
    uint8_t local_24[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0x88b7a27f, 0, a2->f0x10_32);
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_24))) != 0) {
        a1->f0x7c_32 = 0;
        a1->f0x78_32 = a2->f0x10_32;
    }
    return;
}

void sub_143314bd0(struct s_143314bd0_0 *a1, struct s_143314bd0_1 *a2)
{
    uint32_t v1, v2, v6, v7, v8;
    uint8_t v3, v4;
    uint64_t v5;
    struct s_143314bd0_32 *v9;
    uint32_t local_4c;
    uint32_t local_40;
    uint8_t local_34[12];

    v1 = a1->f0x78_32;
    if (v1 != 0 && v1 == a2->f0x10_32) {
        if (a2->f0x14_8 != 0) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0x88b7a27f, 0, v1);
            if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_34))) != 0) {
                v2 = a1->f0x78_32;
                sub_1401807d0(((struct s_1401807d0_0 *)(&local_40)), 0x6c7628d0, 0, v2);
                sub_1401807d0(((struct s_1401807d0_0 *)(&local_4c)), 0x3a59f353, 0, v2);
                v3 = (uint8_t)sub_140c3e750(((struct s_1401807d0_0 *)(local_34)));
                if (v3 == 0) {
                    if ((uint8_t)sub_143303f40(a1->f0x78_32, a1->f0x4c_32) != 0) {
                        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 56)), 1);
                        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 72)), 1);
                    }
                    if ((uint8_t)sub_143303f40(a1->f0x78_32, a1->f0x5c_32) != 0) {
                        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 56)), 1);
                        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 88)), 1);
                    }
                    if ((uint8_t)sub_143303f40(a1->f0x78_32, a1->f0x6c_32) != 0) {
                        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 104)), 1);
                    }
                }
                v4 = a2->f0x14_8;
                if (v4 > v3) {
                    sub_143314b10(((struct s_1401807d0_0 *)(local_34)), v4);
                } else {
                    if (v4 != v3) goto L_b16;
                    v5 = sub_140c3e750(((struct s_1401807d0_0 *)(&local_4c)));
                    v6 = popcnt32(a2->f0x18_32);
                    v7 = popcnt32((uint32_t)(uint8_t)v5);
                    if (v6 == v7) {
                        sub_1433126c0(a1, ((struct s_1401807d0_0 *)(&local_40)), a2, a1->f0x7c_32);
                    }
                    if (v6 <= v7) goto L_b16;
                }
                sub_1433119d0(((struct s_1401807d0_0 *)(&local_4c)), a2->f0x18_8);
                sub_145d518d0(((struct s_1401807d0_0 *)(&local_40)), a1->f0x7c_32);
            }
        }
    }
L_b16:
    sub_143314e10(&local_40, a2->f0x10_32, 0x16eb38cf);
    v8 = local_40;
    if (v8 != 0) {
        v9 = (struct s_143314bd0_32 *)sub_140203e00();
        sub_143314e90(v9->f0x90_32, ((void *)(v9->f0x98_64)), &local_4c, v8, 0);
        sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0x2c89e9c5, 0x32d95cb6, local_4c);
        sub_141795010(((struct s_1401807d0_0 *)(local_34)), 1);
    }
    a1->f0x78_32 = 0;
    return;
}
