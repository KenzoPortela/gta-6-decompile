#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab5e70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14007a980.h"
#include "unsorted/14013b010.h"
#include "unsorted/140a54d90.h"
#include "unsorted/140d35050.h"
#include "unsorted/14146d650.h"
#include "unsorted/141a0d960.h"
#include "unsorted/1429e7d60.h"
#include "unsorted/142b869c0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451e6790.h"
#include "unsorted/1455db8cc.h"

void sub_144ab5e70(struct s_144ab5e70_0 *a1, uint8_t a2, struct s_144ab5e70_2 *a3)
{
    uint64_t v1, v2, v5;
    struct s_144ab5e70_33 *v3;
    struct s_144ab5e70_35 *v4;
    struct s_144ab5e70_34 *v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab5e70_33 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    if (a2 == 0) {
        if (a3->f0x0_32 != 0 || a3->f0x4_32 != 0 || a3->f0x8_32 != 0 || a3->f0xc_32 != 0) {
            v4 = (struct s_144ab5e70_35 *)sub_140a54d90();
            *(uint128_t *)local_28 = *(uint128_u *)a3;
            v5 = sub_1429e7d60(v4->f0x20_64, local_28);
        } else {
            v5 = 0;
        }
    } else {
        v6 = (struct s_144ab5e70_34 *)sub_1451e6790(v3->f0x9c_32);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = sub_14146d7d0(v6->f0x10_64);
        }
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    sub_142b869c0(v3, v5); return;
}
