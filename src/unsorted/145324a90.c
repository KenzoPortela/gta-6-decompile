#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145324a90.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/141ca7a30.h"
#include "unsorted/141ca7dc0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1456cc680.h"

void sub_145324a90(struct s_145324a90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9, v11, v18, v19, v20;
    struct s_145324a90_32 *v2;
    uint64_t v7, v8, v13, v14, v16, v21, v22, v23;
    uint8_t v10, v12;
    int32_t v15;
    struct s_145324a90_33 *v17;
    bool v24;

    v1 = a1->f0xc_32;
    if (v1 == 0x1ffff) {
        sub_1405e3530(a1); return;
    }
    v2 = *(ptr_u *)&g_1499fd2a0;
    sub_140004b40(&g_1499fd1a8);
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        sub_144d9dab0(&g_1499fd1a8);
        sub_1405e3530(a1); return;
    }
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
    if (v10 == 0) {
        sub_144d9dab0(&g_1499fd1a8);
        sub_1405e3530(a1); return;
    }
    v13 = v7 + (v8 << 3) + 4;
    v14 = v2->f0x28_64 + ((uint64_t)*(uint32_u *)v13 << 2);
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 >= 2) {
        sub_144d9dab0(&g_1499fd1a8);
        sub_1405e3530(a1); return;
    }
    v16 = sub_1456cc680(v2, *(uint32_u *)v13);
    if (v16 == 0) {
        sub_144d9dab0(&g_1499fd1a8);
        sub_1405e3530(a1); return;
    }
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
    sub_144d9dab0(&g_1499fd1a8);
    sub_1405e3530(a1); return;
}
