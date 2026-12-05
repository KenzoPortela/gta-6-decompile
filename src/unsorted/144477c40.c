#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144477c40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141817dd0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_144477c40(struct s_144477c40_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v5, v7, v8;
    uint128_t v2;
    uint64_t v3, v6, v10, v13, v14;
    struct s_144477c40_32 *v4;
    void *v9, *v11, *v12, *v15;

    v1 = a5;
    v2 = *(uint128_u *)a3;
    v3 = sub_141817dd0(a4, a6, a1->f0x0_64, *(uint64_u *)a1->f0x8_64);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_144477c40_32 *)a1->f0x10_64;
    v5 = v4->f0x4_32;
    if (v5 != v4->f0x0_32) {
        v3 = v5;
        v6 = v4->f0x8_64;
    } else {
        v7 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v6 = sub_144d9c140(4, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
        v8 = v4->f0x4_32;
        if (v8 != 0) {
            v9 = (void *)v4->f0x8_64;
            v10 = 0;
            do {
                v11 = (void *)(v6 + v10);
                if (v11 != NULL) {
                    v12 = v9 + v10;
                    *(uint64_u *)(v11 + 16) = *(uint64_u *)(v12 + 16);
                    *(uint128_u *)v11 = *(uint128_u *)v12;
                }
                v10 = v10 + 24;
            } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 4) != v10);
        }
        v13 = v4->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v4->f0x8_64 = v6;
        v4->f0x0_32 = v7;
        v3 = v4->f0x4_32;
    }
    v4->f0x4_32 = v3 + 1;
    if (v6 != 0) {
        v14 = (uint32_t)v3;
        v15 = (void *)(v6 + v14 * 24);
        *(uint128_u *)v15 = v2;
        *(uint32_u *)(v15 + 16) = a4;
        *(uint32_u *)(v15 + 20) = v1;
        v3 = v14 * 3;
    }
    return v3;
}
