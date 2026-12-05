#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc8c60.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1417c8b30.h"
#include "unsorted/144f97130.h"

uint64_t sub_141bc8c60(struct s_141bc8c60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7, v15;
    void *v3, *v6, *v14;
    v256_t v8, v10, v11, v17, v18, v19, v21;
    uint128_t v9, v12, v13, v16, v20;

    v1 = (uint32_t)sub_1400f6200(a2 < 0x2cc8fe0 ? a2 >> 2 : 0xb323f7);
    a1->f0x18_32 = v1;
    v2 = (uint64_t)v1 << 2;
    v3 = (void *)sub_144f97130(v2);
    a1->f0x10_64 = (uint64_t)v3;
    v4 = a2;
    v5 = (v4 << 2) + (v4 << 3);
    v6 = (void *)sub_144f97130(v5);
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0x8_32 = a2;
    memset(v3, (__clobbered_rdx & 0xffffffffffffff00) | 255, v2);
    memset(v6, 0, v5);
    a1->f0x1c_32 = 0;
    if (a2 == 1) {
        v7 = 0;
    } else {
        v7 = a2 - 1;
        v8 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v9 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v10 = zext256_64(v7 - 1);
        v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
        v12 = u128(0x1, 0x0);
        v13 = u128(0x3, 0x2);
        v14 = v6 + 44;
        v15 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v16 = v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000));
            v17 = concat256_128(v13, v12);
            v18 = v_sub64x4(v17, v_eq32x8(v8, v8));
            if (((uint8_t)~(uint32_t)v16 & 1) != 0) {
                *(uint32_u *)(v14 - 36) = trunc32_256(v18);
            }
            if (((uint8_t)((v_shuffle32x4(v16, v16, 2, 2, 2, 2) ^ v9) >> 32) & 1) != 0) {
                *(uint32_u *)(v14 - 24) = extract32_256(v18, 64);
            }
            v19 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v20 = extract64_256(v19, 128);
            if (((uint8_t)((v_shuffle64x2(v20, v20, 0, 0) ^ v9) >> 64) & 1) != 0) {
                *(uint32_u *)(v14 - 12) = extract32_256(v18, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v19, 128), extract128_256(v19, 128), 2, 2, 2, 2) ^ v9) >> 96) & 1) != 0) {
                *(uint32_u *)v14 = extract32_256(v18, 192);
            }
            v21 = v_add64x4(v17, v256(0x4, 0x4, 0x4, 0x4));
            v12 = trunc128_256(v21);
            v13 = extract128_256(v21, 128);
            v14 = v14 + 48;
            v15 = v15 - 4;
        } while (v15 != 0);
    }
    *(uint32_u *)(v6 + v7 * 12 + 8) = 0xffffffff;
    a1->f0x20_32 = 0;
    return v7 * 3;
}
