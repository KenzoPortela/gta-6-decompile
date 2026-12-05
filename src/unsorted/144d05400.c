#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d05400.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140007de0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141125d10.h"
#include "unsorted/141127fb0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445c1a30.h"
#include "unsorted/145282af0.h"

void sub_144d05400(uint64_t a1, struct s_144d05400_1 *a2, struct s_141126550_0 *a3, struct s_144d05400_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_140d3f3e0_0 *v1;
    uint32_t v2, v4, v8, v10;
    struct s_144d05400_33 *v3;
    int32_t v5;
    double v6;
    struct s_140d42760_0 *v7;
    struct s_144d05400_34 *v9;
    uint8_t local_49;
    uint8_t local_48[8];
    uint64_t local_40;

    v1 = (struct s_140d3f3e0_0 *)a6;
    v2 = a5;
    v3 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_40 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    sub_141126550(a3, local_48, &local_40);
    if (*(uint8_t *)local_48 == 1) {
        *(uint64_u *)local_48 = 0;
        if (v2 == 0) {
            v4 = 0;
        } else {
            sub_140d3f3e0(v1, &local_49, local_48);
            if (local_49 != 1) goto L_b11;
            v5 = f64_to_i32_trunc(*(double_u *)local_48);
            if (v5 <= -1) {
                v6 = as_f64(0xfff8000000000000);
                goto L_b9;
            }
            v4 = v5;
        }
        v7 = (struct s_140d42760_0 *)local_40;
        if ((uint32_t)sub_140d42760(v7) <= v4) {
            v6 = as_f64(0xfff8000000000000);
        } else {
            v6 = (double)(int64_t)(uint64_t)(uint32_t)sub_1445c1a30(v7, v4);
        }
    L_b9:
        v8 = a4->f0x0_32;
        if ((v8 & 0x1e) > 9) {
            if ((v8 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 4;
        a4->f0x10_f64 = v6;
    }
L_b11:
    v9 = (struct s_144d05400_34 *)local_40;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v9, __noarg); return;
    }
    return;
}
