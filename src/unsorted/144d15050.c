#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d15050.h"
#include "unsorted/140007de0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141125d10.h"
#include "unsorted/141496af0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d0abc0.h"
#include "unsorted/145282af0.h"

void sub_144d15050(struct s_144d15050_0 *a1, uint32_t a2, void *a3)
{
    struct s_144d15050_34 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v9, v10;
    uint8_t v4;
    struct s_144d15050_35 *v5;
    struct s_144d15050_36 *v7;
    uint8_t local_51;
    uint64_t local_50;
    uint8_t local_48[24];

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 536);
    local_50 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    v2 = *(uint64_u *)a3;
    *(uint32_u *)local_48 = 4;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = v2;
    sub_141126550(local_48, &local_51, &local_50);
    v3 = *(uint32_u *)local_48;
    v4 = local_51;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    v5 = (struct s_144d15050_35 *)local_50;
    if (v4 == 0) {
        v6 = __clobbered_rdx;
    } else {
        v7 = (struct s_144d15050_36 *)a1->f0x10_64;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        sub_144d0d480(v7, v7->f0x18_64, v7->f0x8_64 + 1);
        v8 = v7->f0x0_64 + (v7->f0x8_64 << 4);
        *(ptr_u *)(v8 - 16) = v5;
        v9 = v5->f0x18_32;
        *(uint32_u *)(v8 - 8) = a2;
        v5->f0x18_32 = v9;
        if (v9 != 0) {
            v6 = v9;
        } else {
            sub_140d0a190(v5, v9);
            v6 = __clobbered_rdx;
        }
    }
    v10 = v5->f0x18_32;
    v5->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v5, v6);
    }
    return;
}
