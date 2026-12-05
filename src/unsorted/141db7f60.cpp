#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db7f60.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14044e7e0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1412aedc0.h"
#include "unsorted/1417f52d0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141857930.h"
#include "unsorted/145bb0290.h"

void class_146731200::vf11(uint64_t a2, struct s_140aa0d40_1 *a3)
{
    uint32_t v1, v7;
    double v2, v4;
    struct s_141db7f60_32 *v3;
    struct s_141db7f60_33 *v5;
    struct s_141db7f60_35 *v6;
    struct s_141857930_0 *v8;
    uint64_t local_28;
    uint8_t local_20[16];

    if ((uint32_t)a2 == 1) {
        v1 = a3->f0x0_32 & 0x1f;
        if (v1 - 2 <= 2) {
            if (v1 == 4) {
                v2 = as_f64((uint64_t)as_u128(modf(a3->f0x10_64, &local_28)));
                if (v2 != 0.0) {
                    v3 = (struct s_141db7f60_32 *)this->f0x28_64;
                    goto L_b14;
                }
            }
            sub_140d3f3e0(a3, local_20, &local_28);
            if (*(uint8_t *)local_20 != 1) {
                return;
            }
            v4 = as_f64(local_28);
            if (!(0.0 > v4)) {
                sub_145bb0290(((struct s_140e76630_0 *)(((char *)((void *)this)) + 64)), (uint32_t)f64_to_i64_trunc(v4));
                return;
            }
            v3 = (struct s_141db7f60_32 *)this->f0x28_64;
        L_b14:
            v5 = (struct s_141db7f60_33 *)v3->f0x98_64;
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1005, ((struct class_146634c98 *)(*(uint64_u *)(v5->f0x10_64 + 536))));
            sub_1417f52d0(v5, local_20);
            v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (v7 != 1) {
                return;
            }
            sub_140d0a190(v6, __noarg);
            return;
        }
        v8 = ((struct s_1412aef40_0 *)(((char *)((void *)this)) + 64));
        a2 = 1;
    } else {
        v8 = ((struct s_1412aef40_0 *)(((char *)((void *)this)) + 64));
    }
    sub_141857930(v8, a2, ((struct s_14041fc70_0 *)(a3))); return;
}
