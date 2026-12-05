#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a4260.h"
#include "unsorted/14000dce0.h"
#include "unsorted/144ef6ee0.h"

int8_t sub_1456a4260(struct s_1456a4260_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1456a4260_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v12;
    uint128_t v6, v9, v10, v11, v13, v14, v15, v16, v20, v27, v28, v32;
    v256_t v7, v8, v17, v18, v19, v21, v22, v23, v24, v25, v26, v29, v30, v31;

    v1 = (struct s_1456a4260_32 *)a1->f0x0_64;
    v2 = v1->f0xb0_32;
    if (v2 < 1) {
        if (a1->f0x8_64 == 0) {
            return 0;
        }
        v3 = 0;
    } else {
        v4 = 0;
        do {
            if ((*(uint64_u *)((void *)v1 + (v4 << 3)) & a2) != 0) {
                v5 = (uint64_t)a1 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8;
                *(uint64_u *)v5 = *(uint64_u *)v5 & rol64(0xfffffffffffffffe, (uint8_t)v4 & 0x3f);
            }
            v4 = v4 + 1;
        } while ((uint64_t)v2 != v4);
        if (a1->f0x8_64 == 0) {
            return 0;
        }
        v6 = v_eq32x4(a4, a4);
        v7 = zext256_64((uint64_t)((int64_t)v2 - 1));
        v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
        v9 = 0;
        v10 = 0;
        v11 = u128(0x1, 0x0);
        v12 = 0;
        v13 = u128(0x3, 0x2);
        do {
            v14 = v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v14 & 1) == 0) {
                v15 = v14;
            } else {
                v15 = *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 8);
            }
            if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v6) >> 32) & 1) == 0) {
                v16 = 0;
            } else {
                v17 = v_shuffle32x8(zext256_128(v15), zext256_128(insert128(v15, *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                v15 = trunc128_256(v17);
                v16 = extract128_256(v17, 128);
            }
            v18 = concat256_128(v13, v11);
            v19 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v20 = extract64_256(v19, 128);
            if (((uint8_t)((v_shuffle64x2(v20, v20, 0, 0) ^ v6) >> 64) & 1) != 0) {
                v21 = zext256_64(*(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 8));
                v22 = v_shuffle32x8(concat256_128(v16, v15), v_shuffle64x4(v21, v21, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                v15 = trunc128_256(v22);
                v16 = extract128_256(v22, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v19, 128), extract128_256(v19, 128), 2, 2, 2, 2) ^ v6) >> 96) & 1) != 0) {
                v23 = zext256_64(*(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 8));
                v24 = v_shuffle32x8(concat256_128(v16, v15), v_shuffle64x4(v23, v23, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                v15 = trunc128_256(v24);
                v16 = extract128_256(v24, 128);
            }
            v25 = v_add64x4(v18, v256(0x4, 0x4, 0x4, 0x4));
            v26 = and256(not256(v19), v_shl64x4(v_lshrv64x4(concat256_128(v16, v15), and256(v18, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
            __unknown("unlifted vpmaskmovq mem=read",   v1,   v12,   trunc128_256(v26),   extract128_256(v26, 128),   &v27,   &v28);
            v12 = v12 + 4;
            v29 = concat256_128(v10, v9);
            v30 = or256(v29, concat256_128(v27, v28));
            v9 = trunc128_256(v30);
            v10 = extract128_256(v30, 128);
            v11 = trunc128_256(v25);
            v13 = extract128_256(v25, 128);
        } while (((uint32_t)(v2 + 3) & 0xfffffffc) != v12);
        v31 = v_select64x4(v19, v29, v30);
        v32 = trunc128_256(v31) | extract128_256(v31, 128);
        v3 = v32 | v_shuffle32x4(v32, v32, 2, 3, 6, 7);
    }
    a1->f0x10_64 = v3;
    return 1;
}
