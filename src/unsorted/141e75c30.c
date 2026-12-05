#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e75c30.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140096250.h"
#include "unsorted/14018d860.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fb4f10.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213fe0.h"
#include "unsorted/14544bea0.h"

void sub_141e75c30(struct s_141e75c30_0 *a1, uint8_t a2, struct s_14544bea0_1 *a3, uint32_t a4)
{
    struct s_141e75c30_32 *v1;
    struct s_141e75c30_33 *v2;
    struct s_141e75c30_34 *v3;
    uint64_t v4;
    uint32_t v5;
    uint64_t local_400;
    uint8_t local_3f8[16];
    uint32_t local_3e0;
    uint8_t local_3d8[16];
    uint8_t local_5e[46];

    local_400 = 0xffffffffffffffff;
    v1 = (struct s_141e75c30_32 *)a1->f0x40_64;
    v2 = (struct s_141e75c30_33 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xf48be66a);
    if (v2 != NULL) {
        if (v2->f0x134_32 > a2) {
            v3 = *(ptr_u *)((void *)v2 + (uint64_t)a2 * 112 + 312);
            if (v3 != NULL) {
                sub_145213fe0((uint8_t)v3->f0x1c_32, v3->f0x20_32, &local_400);
            }
        }
    }
    v4 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_400, local_3d8);
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3d8 = v4 | 0xffffffff00000000;
    sub_145213ee0(local_3d8, local_3f8);
    v5 = *(uint32_u *)local_3f8;
    sub_145213ee0(&local_400, &local_3e0);
    if (v5 != local_3e0) {
        sub_14544bea0(local_3d8, a3);
        if (a4 != -1) {
            sub_144fb4f10(class_1462e6510__vf21((struct class_1462e6510 *)sub_144da3240(a1->f0x40_64)), local_3f8, a4);
            *(uint128_t *)local_3d8 = *(uint128_t *)local_3f8;
        }
        sub_1404a7310(a1, local_400, 0, local_3d8, 1);
        sub_144de1380(local_5e);
    }
    return;
}
