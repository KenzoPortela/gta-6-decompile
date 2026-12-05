#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d08aa0.h"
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

void sub_144d08aa0(uint64_t a1, struct s_144d08aa0_1 *a2, struct s_144d08aa0_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm0;
    uint32_t v1, v2, v3, v5, v9;
    struct s_144d08aa0_33 *v4;
    double v6;
    struct s_144d08aa0_32 *v7;
    uint64_t v8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1d8[52];

    v1 = a5;
    local_1f4 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140d5fa90)(a6, local_1d8, &local_1f4,   &xmm0);
        if (*(uint8_t *)local_1d8 != 1) {
            return;
        }
        v3 = local_1f4;
        if (v3 >= 21) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_1d8)), 1002, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
            sub_1417f52d0(a2, local_1d8);
            v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_1d8[8]));
            v5 = v4->f0x18_32;
            v4->f0x18_32 = v5 - 1;
            if (v5 != 1) {
                return;
            }
            sub_140d0a190(v4, __noarg);
            return;
        }
        v2 = v3;
    }
    v6 = (double)(int64_t)(uint64_t)a3->f0x10_32;
    ((struct class_1466399a0 *)((struct class_1466399a0 *)local_1d8))->ctor_2(v6);
    *(uint32_u *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[32] = (*(uint32_u *)&local_1d8[32] & 0xffffffe0) | v2;
    VCALL(local_1d8, 3)(local_1d8, insert128(xmm0, as_u64(v6), 0, 64));
    v7 = (struct s_144d08aa0_32 *)a2->f0x10_64;
    v8 = sub_140559040(((struct class_1466399a0 *)(local_1d8)));
    sub_140b5cd00(((struct class_14663bf00 *)(local_1d8)), ((struct s_140007b80_0 *)(&local_1e8)));
    v4 = (struct s_144d08aa0_33 *)sub_140ea9560(((struct class_146634c98 *)(v7->f0x218_64)), ((void *)(local_1e8)), v8);
    local_1f0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_1412c7770(a4, &local_1f0);
    v9 = v4->f0x18_32;
    v4->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return;
    }
    sub_140d0a190(v4, __noarg);
    return;
}
