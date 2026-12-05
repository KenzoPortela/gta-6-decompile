#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418eb270.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216b30.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140989c90.h"
#include "unsorted/140cea900.h"
#include "unsorted/140eccb60.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1418eb520.h"
#include "unsorted/141941d10.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/140057650.h"

int32_t sub_1418eb270(struct class_146655fc0 *a1)
{
    uint32_t v1;
    struct s_1418eb270_32 *v2;
    uint64_t v3, v4, v5, v7, v10, v12, v14;
    bool v6;
    void *v8, *v9;
    struct s_1418eb270_33 *v11;
    struct s_1418eb270_36 *v13;
    struct s_1418eb270_40 *v15;
    uint128_t v16;
    uint8_t local_54[12];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if ((uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 303) == -1) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                v10 = *(uint64_u *)&g_146dd0aa8;
                *(uint32_u *)&local_54[8] = 0x3e800000;
                v11 = (struct s_1418eb270_33 *)((struct class_14659e650 *)(v10))->sub_141942a30(((void *)("fDefaultMinDuration")));
                v12 = *(uint64_u *)((-(int32_t)(((uint64_t)0x3f60000ff >> ((uint64_t)*(uint32_u *)(v11->f0x8_64 + 28) & 0x3f)) & 1) & (uint64_t)v11) + 8) + 36;
                *(uint32_u *)local_54 = f64_to_i64_trunc(1000.0 * *(double_u *)v12);
                v13 = (struct s_1418eb270_36 *)((struct class_14659e650 *)(v10))->sub_141942a30(((void *)("fDefaultMaxDuration")));
                v14 = *(uint64_u *)((-(int32_t)(((uint64_t)0x3f60000ff >> ((uint64_t)*(uint32_u *)(v13->f0x8_64 + 28) & 0x3f)) & 1) & (uint64_t)v13) + 8) + 36;
                *(uint32_u *)&local_54[4] = f64_to_i64_trunc(1000.0 * *(double_u *)v14);
                ((struct class_1466527e0 *)((struct class_1466527e0 *)v9))->ctor(((struct s_14001b020_1 *)(local_54)));
                v15 = (struct s_1418eb270_40 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
                if ((int32_t)v15->f0x1f40_32 < 18) {
                    v16 = v15->f0x1f64_32;
                } else {
                    v16 = 0x3e800000;
                }
                sub_1418eb520(a1, ((struct s_1401774e0_36 *)(v9)), v16);
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 98) = 1;
    v1 = 1;
    sub_144ecf9b0();
    return v1;
}

struct class_1466527e0 *class_1466527e0::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_1466527e0_vtbl *)((void *)&g_1466527e0));
    this->f0x6a8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0x6b0_16 = 0xffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x6bc_32 = 0;
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12f;
    if (*(int8_t *)&g_14a955035 > -1) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x800000000000;
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x800000000000) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x800000000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
