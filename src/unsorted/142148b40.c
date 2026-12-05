#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142148b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140065f80.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140661330.h"
#include "unsorted/144e634f0.h"
#include "unsorted/145227760.h"
#include "unsorted/14531da30.h"

void sub_142148b40(struct s_142148b40_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v10, v14, v15;
    uint64_t v3, v13;
    struct s_142148b40_33 *v4;
    void *v7, *v8, *v9;
    uint8_t v11;
    struct s_142148b40_34 *v12;
    struct s_142148b40_35 *v16;
    uint64_t local_10;

    v1 = a1->f0x88_64;
    if (((uint8_t)v1 & 8) != 0) {
        if (a3 != 1) {
            return;
        }
        if ((v1 & 0x20) != 0) {
            return;
        }
    } else if (a3 != 1) {
        return;
    }
    sub_145227d00((void *)a1 + 80, &local_10);
    v2 = *(uint32_u *)(local_10 + 272);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
    v9 = v8 + 48;
    v10 = *(uint32_u *)v9;
    if (((uint32_t)28 >> (v10 & 0x1f)) & 1) {
        sub_14531dd40(v8, 1, 0, 0);
        v11 = *(uint8_t *)v9;
    } else {
        v11 = v10;
    }
    if (v11 != 3) {
        return;
    }
    v12 = *(ptr_u *)&g_14abbe7d8;
    v13 = v12->f0x0_64;
    v14 = v12->f0x8_32;
    v15 = (uint32_t)(((uint64_t)v8 - v13) / v14) & 0x1ffff;
    if (v15 == 0x1ffff) {
        return;
    }
    if (((v13 == 0) | ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v15 << 2)) & v12->f0x30_32) != 0)) != 0) {
        return;
    }
    v16 = (struct s_142148b40_35 *)sub_144e63d10(*(uint32_u *)(v13 + v14 * v15 + 156));
    if (v16 == NULL) {
        return;
    }
    v16->f0x225_8 = v16->f0x225_8 | 0x80;
    return;
}
