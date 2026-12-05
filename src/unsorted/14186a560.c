#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186a560.h"
#include "unsorted/140001000.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/144d9a260.h"

void sub_14186a560(struct s_14186a560_0 *a1, void *a2, void *a3)
{
    struct s_14186a560_32 *v1;
    uint64_t v2, v10, v11, v12, v15, v17;
    uint32_t v3, v4, v5, v6, v7, v8;
    void *v9, *v13, *v14, *v16, *v18;
    uint32_t local_3c;

    if (a3 == NULL) {
        return;
    }
    if (a2 == NULL) {
        VCALL(a3, 3)(a3, 1, a3); return;
    }
    v1 = *(ptr_u *)&g_14a9b3f48;
    v2 = v1->f0x8_32;
    v3 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v2) & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
    VCALL(a3, 1)(a3, &local_3c, v2, v1);
    v5 = local_3c;
    v6 = a1->f0x6f94_32;
    if (v6 == a1->f0x6f90_32) {
        v7 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        if (v7 < 33) {
            v8 = v6;
            v9 = (void *)a1 + 0x6fa0;
        } else {
            v9 = (void *)sub_144d9c140(8, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
            v8 = a1->f0x6f94_32;
        }
        if (v8 != 0) {
            v10 = v8;
            v11 = a1->f0x6f98_64 + 8;
            v12 = 0;
            do {
                v13 = v9 + v12;
                if (v13 != NULL) {
                    v14 = (void *)(v11 + v12);
                    *(uint32_u *)v13 = *(uint32_u *)(v14 - 8);
                    v15 = *(uint64_u *)(v14 + 5);
                    *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                    *(uint64_u *)(v13 + 13) = v15;
                }
                v12 = v12 + 24;
            } while ((v10 << 3) + (v10 << 4) != v12);
        }
        v16 = (void *)a1->f0x6f98_64;
        if (((v16 == NULL) | ((uint64_t)a1 + 0x6fa0 == (uint64_t)v16)) == 0) {
            sub_144d9c130(v16);
        }
        a1->f0x6f98_64 = (uint64_t)v9;
        a1->f0x6f90_32 = v7;
        v17 = a1->f0x6f94_32;
    } else {
        v17 = v6;
        v9 = (void *)a1->f0x6f98_64;
    }
    a1->f0x6f94_32 = v17 + 1;
    if (v9 != NULL) {
        v18 = v9 + (uint64_t)(uint32_t)v17 * 24;
        *(uint32_u *)v18 = v4 | v3;
        *(ptr_u *)(v18 + 8) = a3;
        *(uint32_u *)(v18 + 16) = v5;
        *(uint8_t *)(v18 + 20) = 0;
    }
    return;
}
