#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6e5c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14043b010.h"
#include "unsorted/144fb5500.h"

void sub_141f6e5c0(struct s_144fb5500_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    struct s_141f6e5c0_32 *v1;
    uint16_t v2, v4, v14;
    void *v3, *v6;
    uint32_t v5, v8, v12, v13, v18;
    uint64_t v7, v10, v11, v23;
    struct s_141f6e5c0_33 *v9;
    bool v15;
    int32_t v16, v17;
    uint128_t v19, v22, v24, v25, v28;
    v256_t v20, v21, v26, v27, v29;

    v1 = *(ptr_u *)sub_144fb5500(a1, a2);
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = v1->f0x28_16;
    v5 = (~a2 & 0x3fffff) != 0 ? (a2 << 16) | 0x80000000 : 0xffff0000;
    if (v4 != 0) {
        v6 = (void *)v1->f0x20_64;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v6 + (v7 << 2));
            v9 = *(ptr_u *)(v3 + (v7 << 3));
            v10 = 0;
            v11 = (uint32_t)v4 - 1;
            for (;;) {
                v12 = (uint32_t)(v10 + v11) >> 1;
                v13 = *(uint32_u *)(v6 + ((uint64_t)v12 << 2));
                if (v13 == v8) {
                    v14 = v12;
                    break;
                }
                v15 = v13 < v8;
                v16 = v15 ? (uint32_t)v11 : v12 - 1;
                v17 = v15 ? v12 + 1 : (uint32_t)v10;
                if (v17 > v16) {
                    v14 = 0xffff;
                    break;
                }
                v10 = (uint32_t)v17;
                v11 = (uint32_t)v16;
            }
            v7 = v7 + 1;
            v9->f0x14_32 = v14 | v5;
            if (v7 == v2) {
                return;
            }
        }
    }
    v18 = v5 | 0xffff;
    v19 = v_eq32x4(a4, a4);
    v20 = zext256_64((uint64_t)v2 - 1);
    v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
    v22 = u128(0x1, 0x0);
    v23 = 0;
    v24 = u128(0x3, 0x2);
    do {
        v25 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v25 & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(v3 + v23) + 20) = v18;
        }
        if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(v3 + v23 + 8) + 20) = v18;
        }
        v26 = concat256_128(v24, v22);
        v27 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v28 = extract64_256(v27, 128);
        if (((uint8_t)((v_shuffle64x2(v28, v28, 0, 0) ^ v19) >> 64) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(v3 + v23 + 16) + 20) = v18;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v27, 128), extract128_256(v27, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(v3 + v23 + 24) + 20) = v18;
        }
        v29 = v_add64x4(v26, v256(0x4, 0x4, 0x4, 0x4));
        v23 = v23 + 32;
        v22 = trunc128_256(v29);
        v24 = extract128_256(v29, 128);
    } while ((uint32_t)((uint64_t)v2 + 3) >> 2 << 5 != v23);
    return;
}
