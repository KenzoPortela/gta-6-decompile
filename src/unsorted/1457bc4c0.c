#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457bc4c0.h"
#include "unsorted/140057970.h"
#include "unsorted/1423cb420.h"
#include "unsorted/144d9a260.h"

void sub_1457bc4c0(struct s_1457bc4c0_0 *a1, uint32_t a2)
{
    struct s_1457bc4c0_32 *v1, *v4, *v23, *v26;
    uint32_t v2, v3, v24, v25, v27, v28, v29;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v12, v13, v16, v18, v21, v22;
    uint64_t v10, v14, v15, v17, v19, v20, v30;
    void *v11;
    struct s_1457bc4c0_33 *v31;

    v1 = (struct s_1457bc4c0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_1457bc4c0_32 *)sub_144d9c140(8, (uint64_t)v3 << 4);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = (void *)v4 + 112;
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(v11 - 112) = 0x3fffff;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 - 96) = 0x3fffff;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v11 - 80) = 0x3fffff;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 - 64) = 0x3fffff;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v11 - 48) = 0x3fffff;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v11 - 32) = 0x3fffff;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v11 - 16) = 0x3fffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v11 = 0x3fffff;
        }
        v10 = v10 + 8;
        v11 = v11 + 128;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = v1;
    for (;;) {
        v24 = v23->f0x0_32;
        v25 = v24 & 0x3fffff;
        if (v25 != 0x3fffff) {
            v26 = (struct s_1457bc4c0_32 *)a1->f0x8_64;
            v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
            v29 = a1->f0x0_32 - 1;
            v30 = ((v28 >> 16) ^ v28) & v29;
            v31 = (void *)v26 + (v30 << 4);
            if ((~v31->f0x0_32 & 0x3fffff) != 0) {
                do {
                    v30 = (uint32_t)(((v30 << 4) + ((uint64_t)v26 + 16) - (uint64_t)v26) >> 4) & v29;
                    v31 = (void *)v26 + (v30 << 4);
                } while ((~v31->f0x0_32 & 0x3fffff) != 0);
            }
            v31->f0x0_32 = v24;
            v31->f0x8_64 = v23->f0x8_64;
            v23->f0x0_32 = 0x3fffff;
        }
        v23 = (void *)v23 + 16;
        if ((uint64_t)v23 == ((uint64_t)v2 << 4) + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
