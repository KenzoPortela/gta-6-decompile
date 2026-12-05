#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419fd800.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1408b1720.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/141795430.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_1419fd800(struct s_1419fd800_0 *a1, void *a2, struct s_1419fd800_2 *a3)
{
    v256_t v1, v2, v4, v8, v9, v12, v16, v17, v18, v19, v20, v22, v25;
    uint8_t v3;
    int32_t v5;
    uint16_t v6;
    void *v7, *v15, *v23;
    uint64_t v10, v11, v13, v14, v24, v26;
    uint128_t v21;
    uint64_t local_270;
    uint8_t local_268[196];
    uint8_t local_1a4[92];
    uint128_t local_148;
    uint32_t local_138;

    *(uint64_u *)&local_268[64] = a3->f0x40_64;
    v1 = *(v256_u *)a3;
    *(v256_u *)&local_268[32] = *(v256_u *)((void *)a3 + 32);
    *(v256_u *)local_268 = v1;
    *(uint32_u *)&local_268[72] = a3->f0x48_32;
    v2 = *(v256_u *)((void *)a3 + 80);
    *(v256_u *)&local_268[96] = *(v256_u *)((void *)a3 + 96);
    *(v256_u *)&local_268[80] = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_268[128] = a3->f0x80_8;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_268[128] = a3->f0x80_8;
    }
    *(uint32_u *)&local_268[132] = a3->f0x84_32;
    v4 = *(v256_u *)((void *)a3 + 164);
    *(v256_u *)&local_268[136] = *(v256_u *)((void *)a3 + 136);
    *(v256_u *)&local_268[164] = v4;
    v5 = a3->f0xd4_32;
    *(uint32_u *)&local_1a4[16] = v5;
    if (v5 != 0) {
        memcpy(local_1a4, (void *)a3 + 196, (int64_t)v5 << 2);
    }
    *(uint64_u *)&local_1a4[20] = 0;
    *(uint32_u *)&local_1a4[28] = 0;
    v6 = a3->f0xe0_16;
    if (v6 != 0) {
        local_270 = (uint64_t)a2;
        *(uint16_u *)&local_1a4[28] = v6;
        *(uint16_u *)&local_1a4[30] = v6;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v9 = v_eq32x8(v8, v8);
        v10 = (uint64_t)v6 + 0x3fffffffffffffff;
        v11 = v10 & 0x3fffffffffffffff;
        v12 = or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        do {
            v15 = v7 + v13;
            v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v9);
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v9);
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v7,   v14,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
            v14 = v14 + 8;
            v13 = v13 + 32;
        } while (v11 - ((uint32_t)v10 & 7) + 8 != v14);
        *(ptr_u *)&local_1a4[20] = v7;
        a2 = (void *)local_270;
        v23 = (void *)a3->f0xd8_64;
        v24 = 0;
        do {
            *(uint32_u *)(v7 + v24) = *(uint32_u *)(v23 + v24);
            v24 = v24 + 4;
        } while ((uint32_t)v6 << 2 != v24);
    }
    v25 = *(v256_u *)((void *)a3 + 232);
    *(v256_u *)&local_1a4[60] = *(v256_u *)((void *)a3 + 256);
    *(v256_u *)&local_1a4[36] = v25;
    if ((int8_t)a3->f0x12f_8 < 0) {
        local_148 = *(uint128_t *)&a3->f0x120_64;
    } else {
        sub_1401bd1f0(&local_148, a3->f0x120_64, a3->f0x128_16);
    }
    memcpy(&local_138, (void *)a3 + 304, 157);
    local_138 = *(uint32_u *)a2;
    sub_141799750(a1->f0x8_64, local_268);
    sub_1403c9020(&local_148);
    if (*(uint16_u *)&local_1a4[30] != 0) {
        v26 = *(uint64_u *)&local_1a4[20];
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    return;
}
