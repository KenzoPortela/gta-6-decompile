#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d7d10.h"
#include "unsorted/140055660.h"
#include "unsorted/1435c9e90.h"
#include "unsorted/145162130.h"

void sub_1440d7d10(struct s_1440d7d10_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1440d7d10_32 *v1;
    uint8_t v2;
    uint32_t v3, v7;
    void *v4, *v8;
    uint64_t v5, v10, v11, v14;
    struct s_1440d7d10_33 *v6;
    uint128_t v9, v13, v17, v19;
    v256_t v12, v15, v16, v18;

    v1 = (struct s_1440d7d10_32 *)sub_145162130(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x90_8;
    v3 = v1->f0x2c_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x30_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v5);
            v6->f0x90_8 = v2;
            sub_1435cc060(v6->f0xf0_64, (uint16_t)v6->f0xf8_32, 0);
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    }
    v7 = v1->f0x3c_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)v1->f0x40_64;
    v9 = v_eq32x4(a4, a4);
    v10 = (uint64_t)v7 + 0x1fffffffffffffff;
    v11 = v10 & 0x1fffffffffffffff;
    v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
    v13 = trunc128_256(v12) | u128(0x8000000000000000, 0x8000000000000000);
    v14 = 0;
    do {
        v15 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v13) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v8 + (v14 << 3)) + 144) = v2;
        }
        v16 = or256(v15, v256(0x3, 0x2, 0x1, 0x0));
        v17 = v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
        if (((uint8_t)((v_shuffle32x4(v17, v17, 2, 2, 2, 2) ^ v9) >> 32) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v8 + (v14 << 3) + 8) + 144) = v2;
        }
        v18 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v19 = extract64_256(v18, 128);
        if (((uint8_t)((v_shuffle64x2(v19, v19, 0, 0) ^ v9) >> 64) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v8 + (v14 << 3) + 16) + 144) = v2;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v18, 128), extract128_256(v18, 128), 2, 2, 2, 2) ^ v9) >> 96) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v8 + (v14 << 3) + 24) + 144) = v2;
        }
        v14 = v14 + 4;
    } while (v11 - ((uint32_t)v10 & 3) + 4 != v14);
    return;
}
