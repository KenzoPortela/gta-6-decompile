#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d065d0.h"
#include "unsorted/140007de0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141125d10.h"
#include "unsorted/1412c7770.h"
#include "unsorted/14586ba80.h"

void sub_144d065d0(uint64_t a1, struct s_144d065d0_1 *a2, struct s_141126550_0 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d065d0_33 *v1;
    struct s_144d065d0_35 *v2;
    uint32_t v3, v5;
    struct s_144d065d0_34 *v4;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_20 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_141126550(a3, local_18, &local_20);
    if (*(uint8_t *)local_18 == 1) {
        v2 = (struct s_144d065d0_35 *)sub_14586bb10(&local_20);
        *(ptr_u *)local_18 = v2;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        sub_1412c7770(a4, local_18);
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    }
    v4 = (struct s_144d065d0_34 *)local_20;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg); return;
    }
    return;
}
