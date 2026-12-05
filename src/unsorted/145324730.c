#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145324730.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/140d885d0.h"
#include "unsorted/141ca7a30.h"
#include "unsorted/141ca7dc0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145324560.h"
#include "unsorted/1456cc680.h"

void sub_145324730(struct s_145324730_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10;
    uint64_t v3;
    struct s_145324730_32 *v4;
    uint32_t local_20;
    uint32_t local_1c;

    *(uint32_u *)a2 = 0x1ffff;
    if (a1->f0x8_32 == 0x1ffff) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x4_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v2 & 0xfffe0000;
            v6 = v2 & 0x1ffff;
            v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = ~v7 & v4->f0x30_32;
            v9 = v7 & 0x7fe0000;
            if ((v8 != 0 || v9 != v5) && ((v8 == 0) & (v9 == v5)) != 1) {
                v3 = 0;
            } else {
                v3 = v6 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        sub_144f930e0(&local_1c, v3);
        v10 = local_1c;
        *(uint32_u *)a2 = v10;
        v1 = v10;
    }
    local_20 = v1;
    sub_1453247e0(a1, &local_20);
    return;
}

void sub_1453247e0(struct s_1453247e0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v9, v11, v18, v19, v20, v25, v26, v27, v28, v29, v32, v34;
    struct s_1453247e0_32 *v2;
    uint64_t v7, v8, v13, v14, v16, v21, v22, v23, v30, v31, v36;
    uint8_t v10, v12, v33, v35;
    int32_t v15;
    struct s_1453247e0_33 *v17;
    bool v24;

    v1 = a1->f0xc_32;
    if (v1 == *(uint32_u *)a2) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fd2a0;
    if (v1 != 0x1ffff) {
        sub_140004b40(&g_1499fd1a8);
        v3 = v2->f0x0_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = v2->f0x8_64;
            v8 = ((v6 >> 16) ^ v6) & v4;
            v9 = *(uint32_u *)(v7 + (v8 << 3));
            v10 = v9 != 0x1ffff;
            if (((v9 == v1) | (v9 == 0x1ffff)) == 0) {
                for (;;) {
                    v8 = (uint32_t)((v7 + 8 + (v8 << 3) - v7) >> 3) & v4;
                    v11 = *(uint32_u *)(v7 + (v8 << 3));
                    v12 = v11 != 0x1ffff;
                    v10 = v12;
                    if ((v12 & (v11 != v1)) == 0) break;
                }
            }
            if (v10 != 0) {
                v13 = v7 + (v8 << 3) + 4;
                v14 = v2->f0x28_64 + ((uint64_t)*(uint32_u *)v13 << 2);
                v15 = *(uint32_u *)v14;
                *(uint32_u *)v14 = v15 - 1;
                if (v15 < 2) {
                    v16 = sub_1456cc680(v2, *(uint32_u *)v13);
                    if (v16 != 0) {
                        v17 = *(ptr_u *)&g_1499fd018;
                        v18 = (v16 - v17->f0x0_64) / v17->f0x8_32;
                        v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                        v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
                        v21 = v17->f0x20_64;
                        v17->f0x10_32 = v17->f0x10_32 - 1;
                        v22 = v20 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v17->f0x28_64 + (v22 << 2)) = ((uint32_t)v21 & 0x1ffff) | (v20 & 0xfffe0000);
                            v23 = v17->f0x20_64;
                            v24 = v21 == v23;
                            v17->f0x20_64 = v24 ? ((v21 & 0xffffffff00000000) | v22) + 0x100000000 : v23;
                            if (v21 != v23) {
                                v21 = v24 ? v21 : v23;
                            } else {
                                break;
                            }
                        }
                        if (v17->f0x18_64 != 0) {
                            sub_140189080(v17, v16);
                        }
                    }
                }
            }
        }
        sub_144d9dab0(&g_1499fd1a8);
        v2 = *(ptr_u *)&g_1499fd2a0;
    }
    a1->f0xc_32 = 0x1ffff;
    v25 = *(uint32_u *)a2;
    if (v25 == 0x1ffff) {
        return;
    }
    sub_140004b40(&g_1499fd1a8);
    v26 = v2->f0x0_32;
    if (v26 == 0) {
        sub_144d9dab0(&g_1499fd1a8); return;
    }
    v27 = v26 - 1;
    v28 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
    v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
    v30 = v2->f0x8_64;
    v31 = ((v29 >> 16) ^ v29) & v27;
    v32 = *(uint32_u *)(v30 + (v31 << 3));
    v33 = v32 != 0x1ffff;
    if (((v32 == v25) | (v32 == 0x1ffff)) == 0) {
        for (;;) {
            v31 = (uint32_t)((v30 + 8 + (v31 << 3) - v30) >> 3) & v27;
            v34 = *(uint32_u *)(v30 + (v31 << 3));
            v35 = v34 != 0x1ffff;
            v33 = v35;
            if ((v35 & (v34 != v25)) == 0) break;
        }
    }
    if (v33 != 0) {
        v36 = v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v30 + (v31 << 3) + 4) << 2);
        *(uint32_u *)v36 = *(uint32_u *)v36 + 1;
        sub_144d9dab0(&g_1499fd1a8);
        a1->f0xc_32 = *(uint32_u *)a2;
        return;
    }
    sub_144d9dab0(&g_1499fd1a8); return;
}
