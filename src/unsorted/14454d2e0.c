#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14454d2e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/140301bc0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/141024b60.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dda430.h"
#include "unsorted/145069f10.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453f62a0.h"

void sub_14454d2e0(struct class_14662acf0 *a1, struct s_14454d2e0_1 *a2, struct s_14513ccb0_0 *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14454d2e0_34 *v3;
    uint8_t local_3e8[24];
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    v1 = sub_140301c00(*(uint64_u *)(sub_144da3240(a1->f0x40_64) + 32));
    if ((uint32_t)v1 == -1) {
        return;
    }
    sub_1452b3070(local_3c8);
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
    *(uint32_u *)&local_3c8[676] = 0;
    *(uint32_u *)&local_3c8[768] = (uint32_t)sub_141024b60((uint32_t)v1);
    *(uint8_t *)&local_4e[22] = 1;
    v2 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v3 = (struct s_14454d2e0_34 *)sub_14506c3d0(v2);
    if (v3 != NULL) {
        if ((v3->f0x680_8 & 0xa) != 0) {
            *(uint8_t *)&local_4e[22] = (uint8_t)sub_1453f62a0(v3->f0x120_8);
        }
        *(uint64_u *)&local_3e8[16] = a2->f0x10_64;
        *(uint128_t *)local_3e8 = *(uint128_u *)a2;
        sub_1412b2270(v3, local_3e8, a3, local_3c8);
    }
    sub_144de1380(local_4e);
    return;
}
