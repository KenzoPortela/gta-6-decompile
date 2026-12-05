#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f760a0.h"
#include "unsorted/140057970.h"
#include "unsorted/144d9a260.h"

void sub_141f760a0(struct s_141f760a0_0 *a1, struct s_141f760a0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v25, v33;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v42, v44, v45,
        v46;
    struct s_141f760a0_32 *v3, *v22, *v41, *v43;
    uint64_t v8, v27, v31, v32, v35, v37, v38, v47;
    void *v9, *v28;
    uint8_t v15;
    v256_t v23, v24, v26, v29, v30, v34, v36, v39, v40;
    struct s_141f760a0_33 *v48;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_141f760a0_32 *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint32_u *)a3;
            v5 = v2 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = ((v7 >> 16) ^ v7) & v5;
            v9 = (void *)v3 + (v8 << 4);
            v10 = *(uint32_u *)v9;
            if (v10 != v4) {
                v11 = v10;
                while (v11 != 0) {
                    v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 16) >> 4) & v5;
                    v9 = (void *)v3 + (v8 << 4);
                    v12 = *(uint32_u *)v9;
                    if (v12 == v4) goto L_b44;
                    v11 = v12;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v13 = v2;
                    goto L_b43;
                }
                *(uint32_u *)v9 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v3 = (struct s_141f760a0_32 *)a1->f0x8_64;
                v14 = a1->f0x0_32;
                v15 = 1;
                v16 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 4);
                if (v14 == v16) {
                    v17 = v16;
                    v8 = v16;
                    break;
                }
                v8 = v16;
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v8 << 4)) != 0) {
                        v17 = v14;
                        goto break_b39;
                    }
                    v18 = (uint32_t)v8 + 1;
                    if (v14 == v18) {
                        v17 = v14;
                        v8 = v17;
                        goto break_b39;
                    }
                    v8 = v18;
                }
            }
        L_b44:
            if (v2 == (uint32_t)v8) {
                v17 = v2;
                v15 = 0;
                v8 = v17;
                break;
            }
            do {
                if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v8 << 4)) != 0) {
                    v17 = v2;
                    v15 = 0;
                    goto break_b39;
                }
                v19 = (uint32_t)v8 + 1;
                v8 = v19;
            } while (v2 != v19);
            v17 = v2;
            v15 = 0;
            v8 = v17;
            break;
        }
        v13 = 0;
    L_b43:
        v20 = v2 << 1;
        v21 = v20 > 32 ? v20 : 32;
        v22 = (struct s_141f760a0_32 *)sub_144d9c140(8, (uint64_t)v21 << 4);
        a1->f0x8_64 = (uint64_t)v22;
        a1->f0x0_32 = v21;
        v23 = zext256_64((uint64_t)v21 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        v28 = (void *)v22 + 112;
        do {
            v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v30 = or256(v29, v256(0x3, 0x2, 0x1, 0x0));
            v31 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                *(uint32_u *)(v28 - 112) = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)(v28 - 96) = 0;
            }
            v33 = v_truncsats32to16x8(zext256_128(v25));
            v34 = concat256_128(v33, v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v35 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)(v28 - 80) = 0;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)(v28 - 64) = 0;
            }
            v36 = or256(v29, v256(0x7, 0x6, 0x5, 0x4));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v1);
            if (((uint8_t)(v38 >> 32) & 1) != 0) {
                *(uint32_u *)(v28 - 48) = 0;
            }
            if (((uint8_t)(v38 >> 48) & 1) != 0) {
                *(uint32_u *)(v28 - 32) = 0;
            }
            v39 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v40 = concat256_128(v_truncsats32to16x8(v39), v33);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(v28 - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v28 = 0;
            }
            v27 = v27 + 8;
            v28 = v28 + 128;
        } while ((((uint64_t)v21 + 7) & 0xfffffffffffffff8) != v27);
        if (v13 != 0) {
            v41 = v3;
            do {
                v42 = v41->f0x0_32;
                if (v42 == 0) goto continue_141f761de;
                v43 = (struct s_141f760a0_32 *)a1->f0x8_64;
                v44 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
                v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
                v46 = a1->f0x0_32 - 1;
                v47 = ((v45 >> 16) ^ v45) & v46;
                v48 = (void *)v43 + (v47 << 4);
                if (v48->f0x0_32 != 0) {
                    for (;;) {
                        v47 = (uint32_t)(((v47 << 4) + ((uint64_t)v43 + 16) - (uint64_t)v43) >> 4) & v46;
                        v48 = (void *)v43 + (v47 << 4);
                        if (v48->f0x0_32 == 0) break;
                    }
                }
                v48->f0x0_32 = v42;
                v48->f0x8_64 = v41->f0x8_64;
                v41->f0x0_32 = 0;
            continue_141f761de:
                v41 = (void *)v41 + 16;
            } while ((uint64_t)v41 != ((uint64_t)v13 << 4) + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b39:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v17;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v15;
    return;
}
