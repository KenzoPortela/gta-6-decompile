#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445dcdd0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140007de0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14041fc70.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141125d10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445e9a20.h"
#include "unsorted/145282af0.h"

void sub_1445dcdd0(struct s_1445dcdd0_0 *a1)
{
    struct s_1445dcdd0_32 *v1, *v7;
    struct s_1445dcdd0_35 *v2;
    struct s_1445dcdd0_36 *v3;
    struct s_1445dcdd0_33 *v4, *v6;
    uint32_t v5, v8;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;

    v1 = (struct s_1445dcdd0_32 *)a1->f0x58_64;
    if ((v1->f0x0_32 & 0x1f) != 11) {
        v2 = *(ptr_u *)(a1->f0x10_64 + 536);
        local_38 = (uint64_t)v2 + 72;
        v2->f0x60_32 = v2->f0x60_32 + 1;
        sub_141126550(v1, local_30, &local_38);
        if (*(uint8_t *)local_30 != 1) {
            v3 = (struct s_1445dcdd0_36 *)local_38;
        } else {
            v3 = (struct s_1445dcdd0_36 *)local_38;
            if (v3->f0x20_32 != 0) {
                sub_140d3d9e0();
                sub_1445e9a20(*(uint64_u *)(a1->f0x210_64 + 208), &local_28, &local_38);
                v4 = (struct s_1445dcdd0_33 *)local_28;
                *(ptr_u *)local_30 = v4;
                if (v4 != NULL) {
                    v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_140d3d810((void *)a1 + 688);
                a1->f0x2b0_64 = (uint64_t)v4;
                sub_140d3d810(local_30);
            }
        }
        v5 = v3->f0x18_32;
        v3->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        v6 = (struct s_1445dcdd0_33 *)v1->f0x10_64;
        local_38 = (uint64_t)v6;
        if (v6 != NULL) {
            v6->f0x8_32 = (((v6->f0x8_32 + 1) & 0x8fffffff) + 1) & 0x8fffffff;
        }
        sub_140d3d810((void *)a1 + 688);
        a1->f0x2b0_64 = (uint64_t)v6;
        sub_140d3d810(&local_38);
    }
    v7 = (struct s_1445dcdd0_32 *)a1->f0x58_64;
    v8 = v7->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(v7);
        } else {
            sub_145282af0(v7);
        }
    }
    a1->f0x58_64 = a1->f0x58_64 - 32;
    return;
}
