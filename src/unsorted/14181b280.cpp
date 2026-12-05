#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14181b280.h"
#include "unsorted/140057650.h"
#include "unsorted/1411cd930.h"
#include "unsorted/144d9a260.h"

void class_14659e650::sub_14181b280(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v12, *v13, *v14, *v15, *v16, *v17, *v18;
    uint64_t v3, v5, v8, v10, v11;
    v256_t v6, v7, v9, v19, v20, v21, v22, v23;
    uint128_t v24, v25;

    if (this->f0x62_16 >= a2) {
        *(uint8_t *)&g_1499a6bc0 = 1;
        return;
    }
    v1 = this->f0x60_16;
    v2 = (void *)this->f0x58_64;
    v3 = (uint64_t)a2 << 4;
    v4 = (void *)sub_144d9c140(8, v3);
    v5 = (uint32_t)v1 << 4;
    memcpy(v4, v2, v5);
    if (v1 != a2) {
        v6 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v7 = v_eq32x8(v6, v6);
        v8 = v3 - v5 - 16;
        v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = v5 + (uint64_t)v4;
        v11 = 0;
        do {
            v12 = (void *)(v10 + 32);
            v13 = (void *)(v10 + 48);
            v14 = (void *)(v10 + 16);
            v15 = (void *)(v10 + 96);
            v16 = (void *)(v10 + 112);
            v17 = (void *)(v10 + 64);
            v18 = (void *)(v10 + 80);
            v19 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)v10, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v7);
            v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v7);
            v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)v10 = 0;
            }
            v25 = v_shuffle32x4(v24, v24, 0, 2, 1, 3);
            if (((uint8_t)(v25 >> 16) & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            if (((uint8_t)(v25 >> 32) & 1) != 0) {
                *(uint32_u *)v12 = 0;
            }
            if (((uint8_t)(v25 >> 48) & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            if (((uint8_t)(v25 >> 64) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v25 >> 80) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v25 >> 96) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v25 >> 112) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            v11 = v11 + 8;
            v10 = v10 + 128;
        } while ((((v8 >> 4) + 8) & 0xfffffffffffffff8) != v11);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x62_16 = a2;
    this->f0x58_64 = (uint64_t)v4;
    *(uint8_t *)&g_1499a6bc0 = 1;
    return;
}
