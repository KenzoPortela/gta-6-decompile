#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a29250.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/1407485e0.h"
#include "unsorted/141cd3dc0.h"

void sub_145a29250(struct s_141cd3dc0_0 *a1, struct s_145a29250_1 *a2, uint64_t a3, struct s_145a29250_3 *a4)
{
    uint128_t v1;
    struct s_145a29250_32 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_145a29250_33 *v5;
    uint8_t local_28[24];

    v1 = *(uint128_t *)a4;
    v2 = (struct s_145a29250_32 *)a4->f0x8_64;
    *(uint64_u *)local_28 = a3;
    *(uint128_u *)&local_28[8] = v1;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    sub_141cd3dc0(a1, a2, local_28);
    if (a2->f0x10_8 == 1) {
        v3 = a2->f0xc_32;
        v4 = (uint64_t)(v3 >> 4) * 400 + a2->f0x0_64 + (uint64_t)(v3 & 0xf) * 24;
        *(uint64_u *)(v4 + 16) = a3;
        v5 = *(ptr_u *)&local_28[16];
        *(uint128_u *)(v4 + 24) = *(uint128_u *)&local_28[8];
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
        }
    }
    sub_1407485e0(*(uint64_u *)&local_28[16]); return;
}
