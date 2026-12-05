#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d3d620.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

struct s_141d3d620_0 *sub_141d3d620(struct s_141d3d620_0 *a1, struct s_141d3d620_1 *a2)
{
    uint64_t v1, v3, v8, v9, v10, v11, v12, v13, v16, v21, v24, v25, v27, v29, v30, v37, v39;
    uint32_t v2, v4, v5, v6, v7, v14, v15, v33, v36, v38;
    uint128_t v17, v19;
    v256_t v18, v20, v22, v23, v26, v28, v31, v32;
    void *v34, *v35, *v40;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            a1->f0x4_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (a1->f0x0_32 != 0) {
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v1 = 0;
    }
    v6 = a2->f0x4_32;
    v7 = a2->f0x0_32;
    if (((v7 == 0) & (v6 != 0)) != 1) {
        a1->f0x0_32 = v7;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v6;
        a2->f0x4_32 = 0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        v8 = mulhi_u64((uint64_t)v6 * 100 + 74, 0x369d0369d0369d1) - 1;
        v9 = (v8 >> 1) | v8;
        v10 = (v9 >> 2) | v9;
        v11 = (v10 >> 4) | v10;
        v12 = (v11 >> 8) | v11;
        v13 = (v12 >> 16) | v12;
        v14 = (v13 >> 32) | v13;
        v15 = v14 + 1;
        if (v14 != -1) {
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v16 = sub_144d9c140(4, (uint64_t)v15 << 3);
            a1->f0x8_64 = v16;
            if (v16 == 0) {
                __trap("bp");
            }
            v17 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            a1->f0x0_32 = v15;
            v18 = v_shuffle64x4(zext256_32(v14), zext256_32(v14), 0, 0, 0, 0);
            v19 = trunc128_256(v18) | u128(0x8000000000000000, 0x8000000000000000);
            v20 = or256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v21 = 0;
            do {
                v22 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                v23 = or256(v22, v256(0x3, 0x2, 0x1, 0x0));
                v24 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
                v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v17);
                if (((uint8_t)v25 & 1) != 0) {
                    *(uint32_u *)(v16 + (v21 << 3)) = 0;
                }
                if (((uint8_t)(v25 >> 16) & 1) != 0) {
                    *(uint32_u *)(v16 + (v21 << 3) + 8) = 0;
                }
                v26 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
                v27 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v17);
                if (((uint8_t)v27 & 1) != 0) {
                    *(uint32_u *)(v16 + (v21 << 3) + 16) = 0;
                }
                if (((uint8_t)(v27 >> 16) & 1) != 0) {
                    *(uint32_u *)(v16 + (v21 << 3) + 24) = 0;
                }
                v28 = or256(v22, v256(0x7, 0x6, 0x5, 0x4));
                v29 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
                v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v17);
                if (((uint8_t)(v30 >> 32) & 1) != 0) {
                    *(uint32_u *)(v16 + (v21 << 3) + 32) = 0;
                }
                if (((uint8_t)(v30 >> 48) & 1) != 0) {
                    *(uint32_u *)(v16 + (v21 << 3) + 40) = 0;
                }
                v31 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
                v32 = concat256_128(v_truncsats32to16x8(v31), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v17) >> 32) & 1) != 0) {
                    *(uint32_u *)(v16 + (v21 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v31, v31, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v17) >> 48) & 1) != 0) {
                    *(uint32_u *)(v16 + (v21 << 3) + 56) = 0;
                }
                v21 = v21 + 8;
            } while (v14 - (uint64_t)(v14 & 7) + 8 != v21);
            v33 = a2->f0x0_32;
            if (v33 != 0) {
                v34 = (void *)a2->f0x8_64;
                v35 = v34;
                do {
                    v36 = *(uint32_u *)v35;
                    if (v36 == 0) goto continue_141d3d97b;
                    v37 = a1->f0x8_64;
                    v38 = a1->f0x0_32 - 1;
                    v39 = v38 & v36;
                    while (*(uint32_u *)(v37 + (v39 << 3)) != 0) {
                        v39 = (uint32_t)((v37 + 8 + (v39 << 3) - v37) >> 3) & v38;
                    }
                    v40 = (void *)(v37 + (v39 << 3));
                    *(uint32_u *)v40 = v36;
                    *(uint32_u *)(v40 + 4) = *(uint32_u *)(v35 + 4);
                    *(uint32_u *)v35 = 0;
                continue_141d3d97b:
                    v35 = v35 + 8;
                } while ((uint64_t)v35 != (uint64_t)v34 + ((uint64_t)v33 << 3));
            }
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
