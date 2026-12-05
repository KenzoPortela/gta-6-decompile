#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b7fe0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"

void sub_1431b7fe0(struct s_1431b7fe0_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v9, *v15, *v23;
    uint32_t v2, v4, v20;
    uint128_t v3, v7, v12, v14;
    v256_t v5, v6, v10, v11, v13;
    uint64_t v8, v16, v17, v18, v19, v21, v24, v25;
    struct s_1431b7fe0_32 *v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = v_eq32x4(a4, a4);
    v4 = a2 > 32 ? a2 : 32;
    a1->f0x0_32 = v4;
    v5 = zext256_64((uint64_t)v4 - 1);
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
    v8 = 0;
    v9 = v1;
    do {
        v10 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000), v7) & 1) != 0) {
            *(uint64_u *)v9 = 0;
        }
        v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v7);
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(uint64_u *)(v9 + 80) = 0;
        }
        v13 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(uint64_u *)(v9 + 160) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(uint64_u *)(v9 + 240) = 0;
        }
        v8 = v8 + 4;
        v9 = v9 + 320;
    } while ((((uint64_t)v4 + 3) & 0xfffffffffffffffc) != v8);
    if (v2 == 0) {
        return;
    }
    v15 = v1;
    do {
        v16 = *(uint64_u *)v15;
        if (v16 == 0) goto continue_b23;
        v17 = a1->f0x8_64;
        v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
        v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
        v20 = a1->f0x0_32 - 1;
        v21 = ((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v20;
        v22 = (struct s_1431b7fe0_32 *)(v17 + v21 * 80);
        if (v22->f0x0_64 != 0) {
            do {
                v21 = ((uint32_t)((v21 * 80 + (v17 + 80) - v17) >> 4) * 0xcccccccd) & v20;
                v22 = (struct s_1431b7fe0_32 *)(v17 + v21 * 80);
            } while (v22->f0x0_64 != 0);
        }
        v22->f0x0_64 = v16;
        v22->f0x8_64 = 16;
        v23 = v15 + 8;
        v24 = *(uint64_u *)v23;
        if ((((uint32_t)v24 > 16) | ((uint32_t)(v24 >> 32) == 0)) != 0) {
            v25 = v24;
        } else {
            if ((uint32_t)(v24 >> 32) >= 17) {
                v22->f0x8_32 = (uint32_t)(v24 >> 32);
            }
            memcpy((void *)v22 + 16, v15 + 16, (uint64_t)(uint32_t)(v24 >> 32) << 2);
            v25 = *(uint64_u *)v23;
        }
        v22->f0x8_64 = v25;
        *(uint64_u *)v23 = 16;
        *(uint64_u *)v15 = 0;
    continue_b23:
        v15 = v15 + 80;
    } while ((uint64_t)v15 != (uint64_t)v2 * 80 + (uint64_t)v1);
    return;
}
