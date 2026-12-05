#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425acbb0.h"
#include "unsorted/140040120.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451a7560.h"

int32_t sub_1425acbb0(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1425acbb0_3 *a4)
{
    uint16_t v1;
    bool v2;
    void *v3, *v11, *v19;
    v256_t v4, v5, v8, v12, v13, v14, v15, v16, v18;
    uint64_t v6, v7, v9, v10, v20, v26;
    uint128_t v17;
    uint32_t v21, v22, v23, v24, v25;
    uint8_t local_f0[33];
    uint8_t local_c8[48];

    *(uint128_u *)&local_f0[12] = 0;
    *(uint32_u *)local_f0 = a1;
    *(uint32_u *)&local_f0[4] = a2;
    *(uint32_u *)&local_f0[8] = a3;
    v1 = a4->f0x8_16;
    v2 = v1 == 0;
    if (v2) {
        v3 = NULL;
    } else {
        *(uint16_u *)&local_f0[24] = v1;
        *(uint16_u *)&local_f0[26] = v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v1 + 0x3fffffffffffffff;
        v7 = v6 & 0x3fffffffffffffff;
        v8 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        do {
            v11 = v3 + v9;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v5);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v5);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v10,   v3,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
            v10 = v10 + 8;
            v9 = v9 + 32;
        } while (v7 - ((uint32_t)v6 & 7) + 8 != v10);
        *(ptr_u *)&local_f0[16] = v3;
        v19 = (void *)a4->f0x0_64;
        v20 = 0;
        do {
            *(uint32_u *)(v3 + v20) = *(uint32_u *)(v19 + v20);
            v20 = v20 + 4;
        } while ((uint32_t)v1 << 2 != v20);
    }
    *(uint8_t *)&local_f0[32] = 0;
    sub_1451a7560(local_c8, local_f0);
    v21 = *(uint32_u *)&local_c8[44];
    v22 = *(uint32_u *)&local_c8[24];
    v23 = *(uint32_u *)&local_c8[28];
    v24 = *(uint32_u *)&local_c8[32];
    v25 = *(uint32_u *)&local_c8[36];
    if (*(uint16_u *)&local_c8[18] != 0) {
        v26 = *(uint64_u *)&local_c8[8];
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (((v3 == NULL) | v2) == 0) {
        sub_144d9c130(v3);
    }
    return v21 - (popcnt32(v22) + popcnt32(v23) + (popcnt32(v24) + popcnt32(v25)));
}
