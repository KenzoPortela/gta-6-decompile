#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db52d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141db5280.h"
#include "unsorted/144d9a260.h"

struct s_141db52d0_0 *sub_141db52d0(struct s_141db52d0_0 *a1, struct s_141db52d0_1 *a2)
{
    uint32_t v1, v2, v9, v10, v28, v31, v33;
    uint64_t v3, v4, v5, v6, v7, v8, v16, v19, v20, v22, v24, v25, v32, v34;
    void *v11, *v29, *v30, *v35;
    uint128_t v12, v14;
    v256_t v13, v15, v17, v18, v21, v23, v26, v27;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (((v2 == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        v3 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
        v4 = (v3 >> 1) | v3;
        v5 = (v4 >> 2) | v4;
        v6 = (v5 >> 4) | v5;
        v7 = (v6 >> 8) | v6;
        v8 = (v7 >> 16) | v7;
        v9 = (v8 >> 32) | v8;
        v10 = v9 + 1;
        if (v9 != -1) {
            v11 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
            a1->f0x8_64 = (uint64_t)v11;
            if (v11 == NULL) {
                __trap("bp");
            }
            v12 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            a1->f0x0_32 = v10;
            v13 = v_shuffle64x4(zext256_32(v9), zext256_32(v9), 0, 0, 0, 0);
            v14 = trunc128_256(v13) | u128(0x8000000000000000, 0x8000000000000000);
            v15 = or256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = 0;
            do {
                v17 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                v18 = or256(v17, v256(0x3, 0x2, 0x1, 0x0));
                v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
                v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v12);
                if (((uint8_t)v20 & 1) != 0) {
                    *(uint32_u *)v11 = 0;
                }
                if (((uint8_t)(v20 >> 16) & 1) != 0) {
                    *(uint32_u *)(v11 + 24) = 0;
                }
                v21 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                v22 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v12);
                if (((uint8_t)v22 & 1) != 0) {
                    *(uint32_u *)(v11 + 48) = 0;
                }
                if (((uint8_t)(v22 >> 16) & 1) != 0) {
                    *(uint32_u *)(v11 + 72) = 0;
                }
                v23 = or256(v17, v256(0x7, 0x6, 0x5, 0x4));
                v24 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
                v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v12);
                if (((uint8_t)(v25 >> 32) & 1) != 0) {
                    *(uint32_u *)(v11 + 96) = 0;
                }
                if (((uint8_t)(v25 >> 48) & 1) != 0) {
                    *(uint32_u *)(v11 + 120) = 0;
                }
                v26 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
                v27 = concat256_128(v_truncsats32to16x8(v26), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                    *(uint32_u *)(v11 + 144) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                    *(uint32_u *)(v11 + 168) = 0;
                }
                v16 = v16 + 8;
                v11 = v11 + 192;
            } while (v9 - (uint64_t)(v9 & 7) + 8 != v16);
            v28 = a2->f0x0_32;
            if (v28 != 0) {
                v29 = (void *)a2->f0x8_64;
                v30 = v29;
                do {
                    v31 = *(uint32_u *)v30;
                    if (v31 == 0) goto continue_b30;
                    v32 = a1->f0x8_64;
                    v33 = a1->f0x0_32 - 1;
                    v34 = v33 & v31;
                    v35 = (void *)(v32 + v34 * 24);
                    if (*(uint32_u *)v35 != 0) {
                        do {
                            v34 = ((uint32_t)((v32 + 24 + v34 * 24 - v32) >> 3) * 0xaaaaaaab) & v33;
                            v35 = (void *)(v32 + v34 * 24);
                        } while (*(uint32_u *)v35 != 0);
                    }
                    *(uint32_u *)v35 = v31;
                    *(uint128_u *)(v35 + 8) = *(uint128_u *)(v30 + 8);
                    *(uint32_u *)v30 = 0;
                continue_b30:
                    v30 = v30 + 24;
                } while ((uint64_t)v30 != (uint64_t)v29 + (uint64_t)v28 * 24);
            }
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
