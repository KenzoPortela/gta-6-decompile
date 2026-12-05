#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a611a0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/140a07930.h"
#include "unsorted/140b5ca40.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1412c7770.h"
#include "unsorted/1417f52d0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a61390.h"
#include "unsorted/1445d6250.h"
#include "unsorted/1445df7b0.h"

void sub_141a611a0(uint64_t a1, struct s_141a611a0_1 *a2, struct s_141a611a0_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1;
    struct s_141a611a0_32 *v2;
    uint32_t v3, v10, v11;
    uint64_t v4, v5, v7, v9;
    struct s_141a611a0_34 *v6, *v8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint8_t local_88[52];

    local_a8 = 10;
    if ((a3->f0x0_32 & 0x1f) == 4) {
        if (a5 == 0) {
            v1 = a3->f0x10_64;
        } else {
            v2 = (struct s_141a611a0_32 *)a6;
            if ((v2->f0x0_8 & 0x1f) == 0) {
                v1 = a3->f0x10_64;
            } else {
                sub_140d5fa90(((struct s_140d5fa90_0 *)(v2)), local_88, &local_a8);
                if (*(uint8_t *)local_88 == 0) {
                    return;
                }
                v3 = local_a8;
                if (v3 - 37 < 0xffffffdd) {
                    sub_1417f52e0(((struct s_1400262f0_0 *)(local_88)), 1003, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
                    sub_1417f52d0(a2, local_88);
                    v4 = (uint64_t)local_88;
                    goto L_b12;
                }
                v5 = a3->f0x10_64;
                if ((((int64_t)(v5 & 0x7fffffffffffffff) > 9218868437227405311) | (v3 == 10)) == 0) {
                    sub_140d3fc30(a3, local_88, &local_a4);
                    if (*(uint8_t *)local_88 != 1) {
                        return;
                    }
                    ((struct class_146639910 *)((struct class_146639910 *)local_88))->ctor_3(local_a4);
                    *(uint32_u *)&local_88[48] = (*(uint32_u *)&local_88[48] & 0xffffffe0) | (v3 & 0x1f);
                    *(uint8_t *)&local_88[38] = *(uint8_t *)&local_88[38] & 0xfe;
                    VCALL(local_88, 3)(local_88);
                    sub_140b5cd00(((struct class_14663bf00 *)(local_88)), ((struct s_140007b80_0 *)(local_98)));
                    v6 = (struct s_141a611a0_34 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), ((void *)(*(uint64_u *)local_98)), *(uint64_u *)&local_98[8]);
                    v7 = (uint64_t)local_a0;
                    v8 = v6;
                    goto L_b7;
                }
                v1 = v5;
            }
        }
        v9 = sub_141a61390(((struct s_141a61390_0 *)(local_88)), v1);
        v6 = (struct s_141a611a0_34 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), local_88, v9);
        v7 = (uint64_t)local_98;
        v8 = v6;
    L_b7:
        *(ptr_u *)v7 = v6;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        sub_1412c7770(a4, ((void *)(v7)));
        v10 = v8->f0x18_32;
        v8->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v8, __noarg);
        }
        return;
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_88)), 1004, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
    sub_1445df7b0(a2, local_88);
    v4 = (uint64_t)local_88;
L_b12:
    v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v4 + 8)));
    v11 = v8->f0x18_32;
    v8->f0x18_32 = v11 - 1;
    if (v11 != 1) {
        return;
    }
    sub_140d0a190(v8, __noarg);
    return;
}
