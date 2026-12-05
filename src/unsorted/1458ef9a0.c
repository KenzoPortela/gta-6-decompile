#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ef9a0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_1458ef9a0(struct s_1458ef9a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v10, *v12, *v13, *v14;
    uint64_t v2, v3, v4, v5, v7, v9, v11, v16;
    v256_t v8, v15;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                *(uint128_u *)v6 = *(uint128_u *)(v1 + v5);
            }
            v5 = v5 + 16;
            if (v4 << 4 == v5) break;
        }
    }
    if (a3 != a2) {
        v7 = v4 << 4;
        v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v9 = v2 - v7 - 16;
        v10 = (void *)(v3 + v7);
        v11 = 0;
        do {
            v12 = v10 + 32;
            v13 = v10 + 48;
            v14 = v10 + 16;
            v15 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_lshr64x4(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v8, v8));
            if ((trunc8_256(v15) & 1) != 0) {
                *(uint64_u *)v10 = 0;
            }
            v16 = v_truncsats32to16x4(extract128_256(v15, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v15)) >> 32) & 1) != 0) {
                *(uint64_u *)v14 = 0;
            }
            if (((uint8_t)v16 & 1) != 0) {
                *(uint64_u *)v12 = 0;
            }
            if (((uint8_t)(v16 >> 32) & 1) != 0) {
                *(uint64_u *)v13 = 0;
            }
            v11 = v11 + 4;
            v10 = v10 + 64;
        } while ((((v9 >> 4) + 4) & 0xfffffffffffffffc) != v11);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
