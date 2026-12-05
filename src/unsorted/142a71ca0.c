#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a71ca0.h"
#include "unsorted/140040120.h"
#include "unsorted/141c08fc0.h"
#include "unsorted/144d9a260.h"

void sub_142a71ca0(struct s_142a71ca0_0 *a1, struct s_142a71ca0_1 *a2)
{
    uint16_t v1, v2, v14;
    uint64_t v3, v5, v6, v8, v13, v16;
    v256_t v4, v12;
    void *v7, *v9, *v10, *v11, *v15;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_144d9c140(8, (uint32_t)v2 << 4);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = (uint64_t)v2 + 0xfffffffffffffff;
        v6 = v5 & 0xfffffffffffffff;
        v7 = (void *)(v3 + 32);
        v8 = 0;
        do {
            v9 = v7 + 16;
            v10 = v7 - 32;
            v11 = v7 - 16;
            v12 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v7, (uint128_t)(uint64_t)v9, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)(uint64_t)v11, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v4, v4));
            if ((trunc8_256(v12) & 1) != 0) {
                *(uint64_u *)v10 = 0;
            }
            v13 = v_truncsats32to16x4(extract128_256(v12, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v12)) >> 32) & 1) != 0) {
                *(uint64_u *)v11 = 0;
            }
            if (((uint8_t)v13 & 1) != 0) {
                *(uint64_u *)v7 = 0;
            }
            if (((uint8_t)(v13 >> 32) & 1) != 0) {
                *(uint64_u *)v9 = 0;
            }
            v8 = v8 + 4;
            v7 = v7 + 64;
        } while (v6 - ((uint32_t)v5 & 3) + 4 != v8);
        a1->f0x0_64 = v3;
        v14 = a1->f0x8_16;
    } else {
        v14 = v1;
        v3 = a1->f0x0_64;
    }
    if (v14 == 0) {
        return;
    }
    v15 = (void *)a2->f0x0_64;
    v16 = 0;
    do {
        *(uint128_u *)(v3 + v16) = *(uint128_u *)(v15 + v16);
        v16 = v16 + 16;
    } while ((uint32_t)v14 << 4 != v16);
    return;
}
