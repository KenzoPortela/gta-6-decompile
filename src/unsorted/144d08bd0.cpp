#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d08bd0.h"
#include "unsorted/140003340.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140b5ca40.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1412c7770.h"
#include "unsorted/1417f52d0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/1445d6250.h"

void sub_144d08bd0(uint64_t a1, struct s_144d08bd0_1 *a2, struct s_144d08bd0_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v8, v9;
    uint128_t v2;
    double v4;
    struct s_144d08bd0_32 *v5;
    uint64_t v6;
    struct s_144d08bd0_33 *v7;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d0[52];

    v1 = a5;
    local_1ec = 0;
    if (v1 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140d5fa90)(a6, local_1d0, &local_1ec,   &v2);
        if (*(uint8_t *)local_1d0 != 1) {
            return;
        }
        v3 = local_1ec;
        if (v3 - 22 > 0xffffffea) {
            v4 = (double)(int64_t)(uint64_t)a3->f0x10_32;
            ((struct class_1466399a0 *)((struct class_1466399a0 *)local_1d0))->ctor_2(v4);
            *(uint32_u *)&local_1d0[48] = 2;
            *(uint32_u *)&local_1d0[32] = (*(uint32_u *)&local_1d0[32] & 0xffffffe0) | v3;
            VCALL(local_1d0, 3)(local_1d0, insert128(v2, as_u64(v4), 0, 64));
            v5 = (struct s_144d08bd0_32 *)a2->f0x10_64;
            v6 = sub_140559040(((struct class_1466399a0 *)(local_1d0)));
            sub_140b5cd00(((struct class_14663bf00 *)(local_1d0)), ((struct s_140007b80_0 *)(&local_1e0)));
            v7 = (struct s_144d08bd0_33 *)sub_140ea9560(((struct class_146634c98 *)(v5->f0x218_64)), ((void *)(local_1e0)), v6);
            local_1e8 = (uint64_t)v7;
            v7->f0x18_32 = v7->f0x18_32 + 1;
            sub_1412c7770(a4, &local_1e8);
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 != 1) {
                return;
            }
            sub_140d0a190(v7, __noarg);
            return;
        }
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_1d0)), 1002, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
    sub_1417f52d0(a2, local_1d0);
    v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_1d0[8]));
    v9 = v7->f0x18_32;
    v7->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return;
    }
    sub_140d0a190(v7, __noarg);
    return;
}
