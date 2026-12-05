#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d0a330.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/142f65de0.h"
#include "unsorted/144d0a240.h"
#include "unsorted/144d16210.h"
#include "unsorted/145282af0.h"

void sub_144d0a330(uint64_t a1, struct s_144d0a330_1 *a2, struct s_144d0a330_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0a330_32 *v1;
    struct s_144d16210_0 *v2;
    struct s_144d0a330_33 *v3;
    void *v4, *v5;
    uint32_t v6, v8, v9;
    struct s_144d0a330_36 *v7;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = (struct s_144d0a330_32 *)a6;
    v2 = (struct s_144d16210_0 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    *(uint32_u *)local_28 = 0;
    v3 = (struct s_144d0a330_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = (void *)v3 + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = v5 + 152;
        v3 = v5 + 128;
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    *(ptr_u *)&local_28[8] = v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d16210(v2, local_28, v3, v1->f0x30_32);
        v3 = *(ptr_u *)&local_28[8];
        a2 = (struct s_144d0a330_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, a2);
    }
    if (*(uint8_t *)(local_38 + 184) != 0) {
        return;
    }
    v7 = (struct s_144d0a330_36 *)local_30;
    v8 = *(uint32_u *)local_28;
    v9 = v7->f0x0_32;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(v7);
        } else {
            sub_145282af0(v7);
        }
    }
    v7->f0x0_32 = (v7->f0x0_32 & 0xffffffe0) | 2;
    v7->f0x10_32 = v8;
    return;
}
