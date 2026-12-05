#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d83dd0.h"
#include "unsorted/1401c3050.h"
#include "unsorted/144d9a260.h"

void sub_141d83dd0(struct s_141d83dd0_0 *a1, uint32_t a2)
{
    struct s_141d83dd0_32 *v1, *v4, *v22, *v24;
    uint32_t v2, v3, v23, v25, v26, v27;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v11, v12, v15, v17, v20, v21;
    uint64_t v10, v13, v14, v16, v18, v19, v28, v30;
    struct s_141d83dd0_33 *v29;

    v1 = (struct s_141d83dd0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141d83dd0_32 *)sub_144d9c140(8, (uint64_t)v3 * 104);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v5);
        if (((uint8_t)v14 & 1) != 0) {
            v4->f0x0_32 = 0;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            v4->f0x68_32 = 0;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            v4->f0xd0_32 = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            v4->f0x138_32 = 0;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v5);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            v4->f0x1a0_32 = 0;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            v4->f0x208_32 = 0;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            v4->f0x270_32 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            v4->f0x2d8_32 = 0;
        }
        v10 = v10 + 8;
        v4 = (void *)v4 + 832;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v22 = v1;
    for (;;) {
        v23 = v22->f0x0_32;
        if (v23 == 0) goto continue_b25;
        v24 = (struct s_141d83dd0_32 *)a1->f0x8_64;
        v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
        v27 = a1->f0x0_32 - 1;
        v28 = ((v26 >> 16) ^ v26) & v27;
        v29 = (void *)v24 + v28 * 104;
        if (v29->f0x0_32 != 0) {
            for (;;) {
                v28 = ((uint32_t)((v28 * 104 + (uint64_t)&v24->f0x68_32 - (uint64_t)v24) >> 3) * 0xc4ec4ec5) & v27;
                v29 = (void *)v24 + v28 * 104;
                if (v29->f0x0_32 == 0) break;
            }
        }
        v29->f0x0_32 = v23;
        *(v256_u *)((void *)v29 + 8) = *(v256_u *)((void *)v22 + 8);
        v29->f0x28_64 = v22->f0x28_64;
        v29->f0x30_64 = v22->f0x30_64;
        *(uint128_u *)((void *)v29 + 56) = *(uint128_u *)((void *)v22 + 56);
        v29->f0x48_64 = v22->f0x48_64;
        v29->f0x50_64 = v22->f0x50_64;
        *(uint128_u *)&v22->f0x48_64 = 0;
        v29->f0x58_64 = v22->f0x58_64;
        v29->f0x60_64 = v22->f0x60_64;
        *(uint128_u *)&v22->f0x58_64 = 0;
        v30 = v22->f0x48_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        v22->f0x0_32 = 0;
        *(uint128_u *)&v22->f0x48_64 = 0;
    continue_b25:
        if ((uint64_t)&v22->f0x68_32 != (uint64_t)v2 * 104 + (uint64_t)v1) {
            v22 = (void *)v22 + 104;
        } else {
            break;
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
