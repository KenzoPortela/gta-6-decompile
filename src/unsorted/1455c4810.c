#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c4810.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140155640.h"
#include "unsorted/141089140.h"
#include "unsorted/141089770.h"
#include "unsorted/14139e130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"

void sub_1455c4810(struct s_1455c4810_0 *a1, uint8_t a2)
{
    struct s_1455c4810_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v18, v19, v20;
    uint64_t v3, v9, v10, v11, v14, v17;
    void *v4, *v15, *v16;
    uint128_t v12;
    uint16_t v13;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint128_t local_58;
    uint128_t local_48;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1499aaf70;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = 0;
    v8 = v2;
    do {
        v9 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        v10 = *(uint64_u *)(v9 + 32);
        if ((v10 >> 55) & 1) {
            v11 = *(uint64_u *)(v9 + 8) & 0xfffffffffffffff0;
            if (v11 != 0 && ((v10 >> 54) & 1 || (*(uint32_u *)(v11 + 52) & 0x20000) == 0)) {
                local_58 = *(uint128_t *)(v11 + 112);
                sub_144dc3790(&local_58, &local_48);
                v12 = v_shuffle32x4(local_48, 0x41000000, 0, 1, 2, 4);
                local_b8 = v_fadd32x4(v12, u128(0xc1000000c1000000, 0xc1000000c1000000));
                local_a8 = v_fadd32x4(v12, u128(0x4100000041000000, 0x4100000041000000));
                *(uint64_u *)&local_78[16] = 0xd00000000;
                *(uint128_t *)local_78 = 0;
                *(uint16_u *)&local_78[24] = ((uint64_t)((uint32_t)(v10 >> 58) & 1) << 1) + 1;
                *(uint16_u *)&local_78[26] = 1;
                *(uint8_t *)&local_78[28] = 1;
                v13 = a1->f0x8_16;
                if (v13 != a1->f0xa_16) {
                    v14 = v13;
                } else {
                    sub_141089770(a1, (uint64_t)v13 + 16, v13);
                    v14 = a1->f0x8_16;
                }
                v15 = (void *)a1->f0x0_64;
                a1->f0x8_16 = v14 + 1;
                v16 = v15 + ((uint32_t)((uint64_t)(uint16_t)v14 * 3) << 5);
                *(uint128_t *)v16 = local_b8;
                *(uint128_t *)(v16 + 16) = local_a8;
                *(v256_u *)(v16 + 32) = *(v256_u *)local_98;
                sub_14139e130(v16 + 64, local_78);
                *(uint128_t *)(v16 + 80) = *(uint128_t *)&local_78[16];
                *(uint32_u *)&local_78[4] = 0;
                v17 = *(uint64_u *)&local_78[8];
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                if (v7 == 1) {
                    return;
                }
                v8 = v1->f0xc_32;
                v7 = 1;
            }
        }
        v18 = v3 + 1;
        v19 = v8 > v18 ? v8 : v18;
        for (;;) {
            if (v19 - 1 == (uint32_t)v3) {
                v3 = v19;
                break;
            }
            v20 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v20;
                break;
            }
            v3 = v20;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
