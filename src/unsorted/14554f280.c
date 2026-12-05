#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554f280.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1417c8b30.h"
#include "unsorted/144f97130.h"

void sub_14554f280(struct s_14554f280_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v14;
    void *v3, *v5, *v13;
    v256_t v7, v9, v10, v16, v17, v18, v20;
    uint128_t v8, v11, v12, v15, v19;

    v1 = (uint32_t)sub_1400f6200(a2 < 0x2cc8fe0 ? a2 >> 2 : 0xb323f7);
    a1->f0x18_32 = v1;
    v2 = (uint64_t)v1 << 2;
    v3 = (void *)sub_144f97130(v2);
    a1->f0x10_64 = (uint64_t)v3;
    v4 = (uint64_t)a2 << 4;
    v5 = (void *)sub_144f97130(v4);
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_32 = a2;
    memset(v3, (__clobbered_rdx & 0xffffffffffffff00) | 255, v2);
    memset(v5, 0, v4);
    a1->f0x1c_32 = 0;
    if (a2 == 1) {
        v6 = 0;
    } else {
        v6 = a2 - 1;
        v7 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v8 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v9 = zext256_64(v6 - 1);
        v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
        v11 = u128(0x1, 0x0);
        v12 = u128(0x3, 0x2);
        v13 = v5 + 60;
        v14 = (v6 + 3) & 0xfffffffffffffffc;
        do {
            v15 = v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000));
            v16 = concat256_128(v12, v11);
            v17 = v_sub64x4(v16, v_eq32x8(v7, v7));
            if (((uint8_t)~(uint32_t)v15 & 1) != 0) {
                *(uint32_u *)(v13 - 48) = trunc32_256(v17);
            }
            if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v8) >> 32) & 1) != 0) {
                *(uint32_u *)(v13 - 32) = extract32_256(v17, 64);
            }
            v18 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v19 = extract64_256(v18, 128);
            if (((uint8_t)((v_shuffle64x2(v19, v19, 0, 0) ^ v8) >> 64) & 1) != 0) {
                *(uint32_u *)(v13 - 16) = extract32_256(v17, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v18, 128), extract128_256(v18, 128), 2, 2, 2, 2) ^ v8) >> 96) & 1) != 0) {
                *(uint32_u *)v13 = extract32_256(v17, 192);
            }
            v20 = v_add64x4(v16, v256(0x4, 0x4, 0x4, 0x4));
            v11 = trunc128_256(v20);
            v12 = extract128_256(v20, 128);
            v13 = v13 + 64;
            v14 = v14 - 4;
        } while (v14 != 0);
    }
    *(uint32_u *)(v5 + (v6 << 4) + 12) = 0xffffffff;
    a1->f0x20_32 = 0;
    return;
}
