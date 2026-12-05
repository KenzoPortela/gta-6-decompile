#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb7660.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14062ec80.h"
#include "unsorted/141876d10.h"
#include "unsorted/145026bd0.h"

uint128_t sub_144cb7660(struct class_146720e30 *a1, int32_t a2)
{
    uint64_t v1, v7;
    uint128_t v2, v3, v4, v5, v6, v8, v11;
    struct s_145027180_0 *v9;
    uint8_t v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[81];

    v1 = a2;
    if (*(uint8_t *)((void *)a1 + v1 + 1862) == 0) {
        v2 = a1->f0x11c_32;
        v3 = a1->f0x120_32;
        if (a2 == 0) {
            v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v4 = v2;
        }
        *(uint128_t *)local_78 = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)a1->f0x104_32, 0, 4, 2, 3), v4, 0, 1, 4, 4);
        if (a2 == 0) {
            v3 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint128_t *)&local_78[16] = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)a1->f0x108_32, 0, 4, 2, 3), v3, 0, 1, 4, 4);
        *(uint64_u *)&local_78[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[56] = 0x3f8000003f800000;
        *(uint128_t *)&local_78[32] = *(uint128_t *)&local_78[48];
        v5 = *(uint128_u *)((void *)a1 + 296);
        v6 = a1->f0x124_32;
        *(uint128_t *)&local_78[64] = v_shuffle32x4(v_shuffle32x4(insert128(v6, (uint64_t)v5, 64, 64), v5, 0, 2, 5, 7), v6, 0, 1, 2, 4);
        *(uint8_t *)&local_78[80] = 1;
        v7 = (uint64_t)a1 + (v1 << 4) + 944;
        v8 = *(uint128_t *)((void *)a1 + 896);
        v9 = (struct s_145027180_0 *)a1->f0x40_64;
        v10 = a1->f0x74b_8;
        local_a8 = *(uint128_t *)v7;
        local_98 = v8;
        sub_1418783e0(v9, v10, &local_88, &local_98, &local_a8, local_78);
        v11 = local_88;
        *(uint128_t *)v7 = v11;
    } else {
        v11 = *(uint128_t *)((void *)a1 + 896);
        *(uint128_t *)((void *)a1 + (v1 << 4) + 944) = v11;
    }
    return v11;
}
