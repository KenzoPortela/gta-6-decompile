#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c5a7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140369600.h"
#include "unsorted/1407e1060.h"
#include "unsorted/14114a230.h"
#include "unsorted/1419d11d0.h"
#include "unsorted/143153db0.h"
#include "unsorted/144d9a260.h"

void sub_144c5a7e0(struct s_144c5a7e0_0 *a1, struct s_14114a2c0_1 *a2, struct s_1419d11d0_0 *a3, struct s_1419d11d0_3 *a4, uint8_t a5)
{
    struct s_144c5a7e0_32 *v1;
    uint8_t v2;
    struct s_144c5a7e0_33 *v3;
    uint32_t v4, v5, v6, v9, v10, v15, v16, v17, v19, v20;
    uint64_t v7, v12, v18, v22;
    void *v8, *v11, *v13, *v14;
    bool v21;
    uint8_t local_29[1];

    v1 = (struct s_144c5a7e0_32 *)a1->f0x0_64;
    v2 = a5;
    sub_1419d11d0(a3, a1->f0x8_64, a2, a4, local_29, 0);
    if (v2 != 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v1->f0x13c_32;
    v5 = (uint32_t)(((uint64_t)a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
    if (v4 != v1->f0x138_32) {
        v7 = v4;
        v8 = (void *)v1->f0x140_64;
    } else {
        v9 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        if (v9 < 2) {
            v10 = v4;
            v8 = (void *)v1 + 328;
        } else {
            v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
            v10 = v1->f0x13c_32;
        }
        if (v10 != 0) {
            v11 = (void *)v1->f0x140_64;
            v12 = 0;
            do {
                v13 = v8 + v12;
                if (v13 != NULL) {
                    *(uint32_u *)v13 = *(uint32_u *)(v11 + v12);
                }
                v12 = v12 + 4;
            } while ((uint64_t)v10 << 2 != v12);
        }
        v14 = (void *)v1->f0x140_64;
        if (((v14 == NULL) | ((uint64_t)v1 + 328 == (uint64_t)v14)) == 0) {
            sub_144d9c130(v14);
        }
        v1->f0x140_64 = (uint64_t)v8;
        v1->f0x138_32 = v9;
        v7 = v1->f0x13c_32;
    }
    v1->f0x13c_32 = v7 + 1;
    if (v8 != NULL) {
        *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v7 << 2)) = v6 | v5;
    }
    v15 = v1->f0xa0_32;
    v16 = v15 | 0x10000;
    v1->f0xa0_32 = v16;
    if ((v15 >> 18) & 1) {
        return;
    }
    v17 = *(uint32_u *)&g_14ab440b0;
    v18 = *(uint32_u *)&g_14ab440b4;
    for (;;) {
        if ((uint32_t)v18 == v17) {
            v19 = v16;
            break;
        }
        v20 = *(uint32_u *)&g_14ab440b4;
        v21 = (uint32_t)v18 == v20;
        *(uint32_u *)&g_14ab440b4 = v21 ? (uint32_t)(v18 + 1) : v20;
        v22 = v21 ? v18 : (uint64_t)v20;
        if ((uint32_t)v18 == v20) {
            *(ptr_u *)(*(uint64_u *)&g_14ab440b8 + ((uint64_t)(uint32_t)v22 << 3)) = v1;
            v19 = v1->f0xa0_32;
            break;
        }
        v18 = v22;
    }
    v1->f0xa0_32 = v19 | 0x40000;
    return;
}
