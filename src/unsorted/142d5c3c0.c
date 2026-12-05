#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d5c3c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140321c30.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1404386e0.h"
#include "unsorted/14068ade0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140e81040.h"
#include "unsorted/1424378e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_142d5c3c0(uint32_t a1, uint32_t a2, struct s_142d5c3c0_2 *a3)
{
    uint32_t v1, v4, v8, v35;
    uint8_t v2, v10;
    struct s_142d5c3c0_33 *v3;
    v256_t v5, v6, v7, v9, v11, v12, v16, v17, v20, v24, v25, v26, v27, v28, v30, v33;
    int32_t v13;
    uint16_t v14;
    void *v15, *v23, *v31;
    uint64_t v18, v19, v21, v22, v32, v36;
    uint128_t v29;
    struct s_140e81040_0 *v34;
    uint64_t local_448;
    uint8_t local_438[196];
    uint8_t local_374[92];
    uint8_t local_318[16];
    uint32_t local_308;
    uint8_t local_268[196];
    uint8_t local_1a4[92];
    uint128_t local_148;
    uint8_t local_138[160];

    sub_1407d1e30(local_438);
    local_308 = a1;
    *(uint32_u *)&local_374[84] = a2;
    if (a3 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a3->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_438[56] = v1;
    *(uint128_t *)local_438 = 0;
    *(uint32_u *)&local_438[176] = 2;
    sub_140438820(&local_448);
    v5 = *(v256_u *)&local_438[32];
    v6 = *(v256_u *)local_438;
    v7 = *(v256_u *)&local_438[80];
    *(uint64_u *)&local_268[64] = *(uint64_u *)&local_438[64];
    v8 = *(uint32_u *)&local_438[72];
    *(v256_u *)&local_268[32] = v5;
    v9 = *(v256_u *)&local_438[96];
    *(v256_u *)local_268 = v6;
    *(uint32_u *)&local_268[72] = v8;
    *(v256_u *)&local_268[80] = v7;
    *(v256_u *)&local_268[96] = v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_268[128] = *(uint8_t *)&local_438[128];
        if (v10 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_268[128] = *(uint8_t *)&local_438[128];
    }
    v11 = *(v256_u *)&local_438[136];
    v12 = *(v256_u *)&local_438[164];
    v13 = *(uint32_u *)&local_374[16];
    *(uint32_u *)&local_268[132] = *(uint32_u *)&local_438[132];
    *(v256_u *)&local_268[136] = v11;
    *(v256_u *)&local_268[164] = v12;
    *(uint32_u *)&local_1a4[16] = v13;
    if (v13 != 0) {
        memcpy(local_1a4, local_374, (int64_t)v13 << 2);
    }
    v14 = *(uint16_u *)&local_374[28];
    *(uint64_u *)&local_1a4[20] = 0;
    *(uint32_u *)&local_1a4[28] = 0;
    if (v14 != 0) {
        *(uint16_u *)&local_1a4[28] = v14;
        *(uint16_u *)&local_1a4[30] = v14;
        v15 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
        v16 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v17 = v_eq32x8(v16, v16);
        v18 = (uint64_t)v14 + 0x3fffffffffffffff;
        v19 = v18 & 0x3fffffffffffffff;
        v20 = or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v21 = 0;
        v22 = 0;
        do {
            v23 = v15 + v21;
            v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)((uint64_t)v23 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 8), (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v17);
            v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v17);
            v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v15,   v22,   0,   trunc128_256(v30),   0,   extract128_256(v30, 128));
            v22 = v22 + 8;
            v21 = v21 + 32;
        } while (v19 - ((uint32_t)v18 & 7) + 8 != v22);
        v31 = *(ptr_u *)&local_374[20];
        *(ptr_u *)&local_1a4[20] = v15;
        v32 = 0;
        do {
            *(uint32_u *)(v15 + v32) = *(uint32_u *)(v31 + v32);
            v32 = v32 + 4;
        } while ((uint32_t)v14 << 2 != v32);
    }
    v33 = *(v256_u *)&local_374[36];
    *(v256_u *)&local_1a4[60] = *(v256_u *)&local_374[60];
    *(v256_u *)&local_1a4[36] = v33;
    if (*(int8_t *)&local_318[15] < 0) {
        local_148 = *(uint128_t *)local_318;
    } else {
        sub_1401bd1f0(&local_148, *(uint64_u *)local_318, *(uint16_u *)&local_318[8]);
    }
    memcpy(local_138, &local_308, 157);
    sub_142437ec0(&local_448, &g_14a9fbfa0, local_268, 0);
    v34 = (struct s_140e81040_0 *)sub_1451dc190(local_448);
    if (v34 == NULL) {
        v35 = 0;
    } else {
        v35 = (uint32_t)sub_140e81040(v34) - 75 < 5;
    }
    sub_14068ade0(&local_448);
    sub_1403c9020(local_318);
    if (*(uint16_u *)&local_374[30] != 0) {
        v36 = *(uint64_u *)&local_374[20];
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    return v35;
}
