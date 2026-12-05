#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cffd40.h"
#include "unsorted/140001000.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1409af340.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145c321f0.h"
#include "unsorted/145d21910.h"

void sub_141cffd40(struct s_141cffd40_0 *a1, void *a2, struct s_141cffd40_2 *a3)
{
    struct s_141cffd40_32 *v1;
    uint32_t v2;
    uint16_t v3;
    uint128_t v4, v7, v10, v12, v15;
    v256_t v5, v6, v13, v14, v16;
    uint64_t v8, v11;
    void *v9;

    sub_145c32430(a1);
    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0xf0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = a3->f0x30_16;
    if (a1->f0xa_16 < v3) {
        sub_145d21910(a1, v3, a1->f0x8_16);
        a1->f0x8_16 = v3;
    } else {
        a1->f0x8_16 = v3;
        if (v3 == 0) goto L_b12;
    }
    v4 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v5 = zext256_64((uint64_t)v3 - 1);
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = u128(0x1, 0x0);
    v8 = a3->f0x28_64;
    v9 = (void *)(a1->f0x0_64 + 48);
    v10 = u128(0x3, 0x2);
    v11 = (uint32_t)((uint64_t)v3 + 3) & 0xfffffffc;
    do {
        v12 = v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v12 & 1) != 0) {
            *(uint64_u *)(v9 - 48) = v8;
        }
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v4) >> 32) & 1) != 0) {
            *(uint64_u *)(v9 - 32) = v8 + 56;
        }
        v13 = concat256_128(v10, v7);
        v14 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v4) >> 64) & 1) != 0) {
            *(uint64_u *)(v9 - 16) = v8 + 112;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v4) >> 96) & 1) != 0) {
            *(uint64_u *)v9 = v8 + 168;
        }
        v16 = v_add64x4(v13, v256(0x4, 0x4, 0x4, 0x4));
        v7 = trunc128_256(v16);
        v8 = v8 + 224;
        v9 = v9 + 64;
        v10 = extract128_256(v16, 128);
        v11 = v11 - 4;
    } while (v11 != 0);
L_b12:
    a1->f0xf8_64 = (uint64_t)a3;
    a1->f0x100_32 = (uint32_t)sub_144fd53c0();
    return;
}
