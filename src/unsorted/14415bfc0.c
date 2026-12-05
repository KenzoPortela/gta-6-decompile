#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415bfc0.h"
#include "unsorted/141981ad0.h"

void sub_14415bfc0(struct s_14415bfc0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v6, v7, v9, v14;
    uint32_t v2;
    uint16_t v3;
    void *v4, *v5, *v8, *v15;
    uint128_t v10, v11, v12, v13;
    uint8_t local_58[80];

    v1 = (uint64_t)local_58 & 0xffffffffffffffe0;
    v2 = a2 & 7;
    v3 = a1->f0x46_16;
    v4 = (void *)(((uint64_t)(a1->f0x44_16 * (a2 >> 3)) << 5) + a1->f0x8_64);
    if (a1->f0x48_8 == 0) {
        if (v3 != 0) {
            v5 = (void *)a1->f0x18_64;
            v6 = 0;
            do {
                v7 = v6 + 4;
                *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(v5 + v6) << 2)) = *(uint32_u *)(v4 + ((uint64_t)v2 << 2) + (v6 << 3));
                v6 = v7;
            } while ((uint32_t)v3 << 2 != v6);
        }
    } else {
        if (v3 == 0) {
            return;
        }
        v8 = (void *)a1->f0x18_64;
        v9 = 1;
        for (;;) {
            __unknown("unlifted vcvtph2ps mem=read",   v4,   &v10,   &v11);
            __unknown("unlifted vcvtph2ps mem=read",   v4,   &v12,   &v13);
            *(v256_t *)(v1 + 32) = concat256_128(v10, v11);
            *(v256_t *)v1 = concat256_128(v12, v13);
            v14 = v1 + ((uint64_t)v2 << 2);
            v15 = v8 + (v9 << 2);
            *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(v15 - 4) << 2)) = *(uint32_u *)(v14 + 32);
            if (v9 >= v3) {
                return;
            }
            *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)v15 << 2)) = *(uint32_u *)v14;
            if (v9 + 1 < v3) {
                v4 = v4 + 32;
                v9 = v9 + 2;
            } else {
                break;
            }
        }
    }
    return;
}
