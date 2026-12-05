#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d04290.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d64990.h"
#include "unsorted/141127c60.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/145282af0.h"
#include "unsorted/1453f0c50.h"

void sub_144d04290(uint64_t a1, struct s_144d04290_1 *a2, struct s_144d04290_2 *a3, struct s_144d04290_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5, v6, v10, v11, v12, v14;
    struct s_144d04290_33 *v2;
    uint64_t v3, v8;
    struct s_144d04290_34 *v4;
    struct s_144d04290_35 *v7;
    struct s_144d04290_37 *v9;
    struct s_144d04290_36 *v13;
    uint8_t local_28[16];

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 != 0) {
        if (v1 == 10) {
            v2 = (struct s_144d04290_33 *)a3->f0x10_64;
            if (v2->f0x8_64 + 128 == (uint64_t)v2) goto L_144d042b0;
        } else if (v1 == 12 && a3->f0x10_64 == 0) goto L_144d042b0;
        if (a5 == 0) {
            sub_1417f52e0(local_28, 1063, *(uint64_u *)(a2->f0x10_64 + 536));
            sub_1445daf30(a2, local_28);
            v3 = (uint64_t)local_28;
            goto L_b12;
        }
        v4 = (struct s_144d04290_34 *)a6;
        v5 = v4->f0x0_32;
        v6 = v5 & 0x1f;
        if (v6 != 0) {
            if (v6 == 10) {
                v7 = (struct s_144d04290_35 *)v4->f0x10_64;
                if (v7->f0x8_64 + 128 == (uint64_t)v7) goto L_144d0437a;
            } else if (v6 != 12) {
                v7 = (struct s_144d04290_35 *)v4->f0x10_64;
            } else {
                v7 = (struct s_144d04290_35 *)v4->f0x10_64;
                if (v7 == NULL) goto L_144d0437a;
            }
            v8 = a3->f0x10_64;
            v9 = (struct s_144d04290_37 *)sub_1453f0c50(a2, v5, v7);
            for (;;) {
                if (sub_141127c60(sub_140d64af0(v9)) == v8) break;
                v9 = (struct s_144d04290_37 *)v9->f0xa8_64;
                if (v9 == NULL) {
                    v10 = a4->f0x0_32;
                    if ((v10 & 0x1e) >= 10) {
                        if ((v10 >> 9) & 1) {
                            sub_141a1bbd0(a4);
                        } else {
                            sub_145282af0(a4);
                        }
                    }
                    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) + 1;
                    a4->f0x10_8 = 0;
                    return;
                }
            }
            v11 = a4->f0x0_32;
            if ((v11 & 0x1e) >= 10) {
                if ((v11 >> 9) & 1) {
                    sub_141a1bbd0(a4);
                } else {
                    sub_145282af0(a4);
                }
            }
            a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) + 1;
            a4->f0x10_8 = 1;
            return;
        }
    L_144d0437a:
        v12 = a4->f0x0_32;
        if ((v12 & 0x1e) >= 10) {
            if ((v12 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) + 1;
        a4->f0x10_8 = 0;
        return;
    }
L_144d042b0:
    sub_1417f52e0(local_28, 1009, *(uint64_u *)(a2->f0x10_64 + 536));
    sub_1445df7b0(a2, local_28);
    v3 = (uint64_t)local_28;
L_b12:
    v13 = *(ptr_u *)(v3 + 8);
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 != 1) {
        return;
    }
    sub_140d0a190(v13, __noarg);
    return;
}
