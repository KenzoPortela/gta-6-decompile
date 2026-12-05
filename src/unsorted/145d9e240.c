#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d9e240.h"
#include "unsorted/1419f1620.h"
#include "unsorted/143a69fc0.h"
#include "unsorted/144d9a260.h"

void sub_145d9e240(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v7, *v9, *v10, *v11;
    uint64_t v2, v4, v6, v8, v13;
    v256_t v5, v12;

    v1 = *(ptr_u *)&g_14a9e88a8;
    v2 = (uint64_t)a1 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 << 4;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v2 - v4 - 16;
        v7 = v3 + v4;
        v8 = 0;
        do {
            v9 = v7 + 32;
            v10 = v7 + 48;
            v11 = v7 + 16;
            v12 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)(uint64_t)v10, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v7, (uint128_t)(uint64_t)v11, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v5, v5));
            if ((trunc8_256(v12) & 1) != 0) {
                *(uint64_u *)v7 = 0;
            }
            v13 = v_truncsats32to16x4(extract128_256(v12, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v12)) >> 32) & 1) != 0) {
                *(uint64_u *)v11 = 0;
            }
            if (((uint8_t)v13 & 1) != 0) {
                *(uint64_u *)v9 = 0;
            }
            if (((uint8_t)(v13 >> 32) & 1) != 0) {
                *(uint64_u *)v10 = 0;
            }
            v8 = v8 + 4;
            v7 = v7 + 64;
        } while ((((v6 >> 4) + 4) & 0xfffffffffffffffc) != v8);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14a9e88b8 = a1;
    *(ptr_u *)&g_14a9e88a8 = v3;
    return;
}
