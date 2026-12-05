#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad4780.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1404aa530.h"
#include "unsorted/1455d8cb0.h"
#include "unsorted/1455d8f90.h"

void sub_144ad4780(struct s_144ad4780_0 *a1, void *a2)
{
    struct s_144ad4780_32 *v1;
    int32_t v2;
    struct s_1455d8cb0_0 *v3;
    uint64_t v4;
    struct s_144ad4780_33 *v5;
    void *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v15;
    v256_t v14, v17, v18, v19, v20;
    uint32_t v16;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[80];
    uint8_t local_138[48];
    uint8_t local_f8[64];

    v1 = (struct s_144ad4780_32 *)a1->f0x0_64;
    v2 = v1->f0x800_32;
    if (v2 != 0) {
        v3 = (struct s_1455d8cb0_0 *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)v1 + v4);
            local_198 = *(uint128_t *)a1->f0x10_64;
            sub_1455d8cb0(v3, local_188, v5, &local_198);
            v6 = (void *)a1->f0x10_64;
            v7 = *(uint128_t *)((void *)v5 + 16);
            v8 = *(uint128_t *)((void *)v5 + 48);
            v9 = *(uint128_u *)((void *)v3 + 8);
            v10 = *(uint128_t *)v5;
            __unknown("unlifted vcvtph2ps",   v5->f0x58_64,   &v11,   &v12);
            v13 = *(uint128_t *)v6;
            *(v256_u *)&local_188[48] = zext256_128(v7);
            *(v256_u *)&local_188[16] = concat256_128(v11, v12);
            local_1b8 = v13;
            local_1a8 = v9;
            local_1c8 = v7;
            local_1d8 = v12;
            local_1e8 = v8;
            sub_1455d8f90(&local_1a8, local_f8, &local_1b8, &local_1c8, &local_1d8, &local_1e8);
            local_208 = *(uint128_t *)a1->f0x18_64;
            local_1f8 = v9;
            local_218 = v10;
            local_228 = trunc128_256(*(v256_u *)&local_188[16]);
            local_238 = v8;
            sub_1455d8f90(&local_1f8, local_138, &local_208, &local_218, &local_228, &local_238);
            v14 = *(v256_u *)&local_188[48];
            v15 = *(uint128_t *)local_188;
            v16 = (int16_t)v5->f0xa8_16;
            v17 = zext256_32((uint32_t)v10);
            v4 = v4 + 8;
            v18 = zext256_128(v_shuffle32x4(trunc128_256(v14), trunc128_256(v14), 0, 0, 6, 5));
            *(v256_u *)a2 = v_shuffle32x8(v_shuffle64x4(v18, v18, 0, 0, 2, 1), *(v256_u *)local_f8, 8, 9, 10, 3, 12, 13, 14, 7);
            v19 = concat256_128(*(uint128_u *)local_138, trunc128_256(*(v256_u *)&local_f8[32]));
            *(v256_u *)(a2 + 32) = v_shuffle32x8(v_shuffle32x8(v19, v_shuffle64x4(v14, v19, 1, 5, 3, 7), 0, 1, 10, 8, 4, 5, 14, 12), v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
            v20 = zext256_128(v_shuffle32x4(v10, v10, 0, 1, 6, 6));
            *(v256_u *)(a2 + 64) = v_shuffle32x8(v_shuffle64x4(v20, v20, 0, 0, 2, 1), *(v256_u *)&local_138[16], 8, 9, 10, 3, 12, 13, 14, 7);
            *(uint32_u *)(a2 + 96) = (uint32_t)(v15 >> 96);
            *(uint128_u *)(a2 + 100) = 0;
            *(uint32_u *)(a2 + 116) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v15, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            *(uint32_u *)(a2 + 120) = v16;
            *(uint32_u *)(a2 + 124) = (uint32_t)(v10 >> 96);
            a2 = a2 + 128;
        } while ((uint64_t)((int64_t)v2 << 3) != v4);
    }
    return;
}
