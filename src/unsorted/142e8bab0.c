#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e8bab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_142e8bab0(struct s_142e8bab0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    void *v1, *v3, *v5, *v12, *v18;
    uint32_t v2;
    uint64_t v4, v7, v8, v11;
    uint128_t v6, v10, v15, v17;
    v256_t v9, v13, v14, v16;

    if (a2 < 3) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
        a4 = __clobbered_xmm3;
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (v5 != NULL) {
                *(uint128_u *)v5 = *(uint128_u *)(v3 + v4);
            }
            v4 = v4 + 16;
        } while ((uint64_t)v2 << 4 != v4);
        v6 = v_eq32x4(a4, a4);
        v7 = (uint64_t)v2 + 0xfffffffffffffff;
        v8 = v7 & 0xfffffffffffffff;
        v9 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        v10 = trunc128_256(v9) | u128(0x8000000000000000, 0x8000000000000000);
        v11 = 0;
        v12 = v3 + 48;
        do {
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v10) & 1) != 0) {
                *(uint64_u *)(v12 - 48) = 0;
            }
            v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
            v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v10);
            if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v6) >> 32) & 1) != 0) {
                *(uint64_u *)(v12 - 32) = 0;
            }
            v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v17 = extract64_256(v16, 128);
            if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v6) >> 64) & 1) != 0) {
                *(uint64_u *)(v12 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v6) >> 96) & 1) != 0) {
                *(uint64_u *)v12 = 0;
            }
            v11 = v11 + 4;
            v12 = v12 + 64;
        } while (v8 - ((uint32_t)v7 & 3) + 4 != v11);
    }
    v18 = (void *)a1->f0x8_64;
    if (((v18 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v18)) == 0) {
        sub_144d9c130(v18);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
