#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f966a0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1400f9f00.h"
#include "unsorted/140325270.h"
#include "unsorted/141f77ec0.h"
#include "unsorted/144f96840.h"
#include "unsorted/144f96880.h"
#include "unsorted/144f97130.h"

void sub_144f966a0(struct s_144f966a0_0 *a1)
{
    struct s_144f966a0_32 *v1;
    struct s_144f966a0_33 *v2, *v15;
    uint8_t v3, v4, v11, v16;
    bool v5;
    uint64_t v6, v7, v8, v9, v12, v14, v18;
    void *v10, *v13;
    struct s_144f966a0_34 *v17;
    uint128_t local_50;

    if (*(uint8_t *)&g_14760e1e0 != 1) {
        return;
    }
    v1 = (struct s_144f966a0_32 *)a1->f0x0_64;
    v2 = (struct s_144f966a0_33 *)v1->f0x0_64;
    v3 = v1->f0xcfd_8;
    v4 = v2->f0x0_8;
    if ((v3 | v4) == 0) {
        return;
    }
    v5 = v3 == 0;
    a1->f0x30_64 = sub_144f97130(((uint32_t)v4 + 1 - v5) << 4);
    if (v4 != 0) {
        v6 = 0;
        do {
            sub_1400f9f00(&local_50, *(uint16_u *)(v2->f0x18_64 + v6));
            v7 = v6 << 3;
            *(uint128_u *)(a1->f0x30_64 + v7) = local_50;
            memcpy(*(uint64_u *)(a1->f0x30_64 + v7), *(uint64_u *)(a1->f0x8_64 + (v6 << 2)), *(uint16_u *)(v2->f0x18_64 + v6));
            v6 = v6 + 2;
        } while ((uint64_t)v4 << 1 != v6);
    }
    if (v5) {
        return;
    }
    v8 = (uint64_t)v3 << 2;
    sub_1400f9f00(&local_50, v8);
    v9 = (uint32_t)v4 << 4;
    *(uint128_u *)(a1->f0x30_64 + v9) = local_50;
    v10 = *(ptr_u *)(a1->f0x30_64 + v9);
    if (v3 != 8) {
        memset(v10, 0, v8);
    } else {
        *(v256_u *)v10 = v256(0, 0, 0, 0);
    }
    v11 = v2->f0x1_8;
    if (v11 == 0) {
        return;
    }
    v12 = *(uint64_u *)&g_14a943aa8;
    v13 = (void *)a1->f0x10_64;
    v14 = 0;
    do {
        v15 = *(ptr_u *)a1->f0x0_64;
        v16 = *(uint8_t *)(v15->f0x8_64 + v14);
        if (v16 == 255) goto continue_b14;
        v17 = (struct s_144f966a0_34 *)sub_144f96840(v13, v14);
        if (v17 == NULL) {
            v18 = sub_144f96880(v15->f0x10_64, v14);
        } else {
            v18 = (v17->f0x18_64 - v12) >> 5;
        }
        *(uint32_u *)(v10 + ((uint64_t)v16 << 2)) = v18;
    continue_b14:
        v14 = v14 + 1;
    } while (v11 != v14);
    return;
}
