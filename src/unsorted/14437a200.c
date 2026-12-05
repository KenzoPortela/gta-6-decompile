#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14437a200.h"
#include "unsorted/140057970.h"
#include "unsorted/144d9a260.h"

int32_t sub_14437a200(struct s_14437a200_0 *a1, struct s_14437a200_1 *a2, void *a3)
{
    uint128_t xmm7;
    struct s_14437a200_32 *v1, *v5, *v13, *v17, *v43, *v45;
    uint128_t v2, v27, v35;
    uint32_t v3, v4, v6, v9, v10, v11, v12, v15, v16, v18, v20, v21, v22, v23, v24, v44, v46;
    uint64_t v7, v14, v29, v33, v34, v37, v39, v40, v47;
    void *v8, *v30;
    uint8_t v19;
    v256_t v25, v26, v28, v31, v32, v36, v38, v41, v42;
    struct s_14437a200_33 *v48;

    v1 = (void *)a1 + 16;
    v2 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = *(uint32_u *)a3;
            v5 = (struct s_14437a200_32 *)a1->f0x8_64;
            v6 = v3 - 1;
            v7 = v4 & v6;
            v8 = (void *)v5 + (v7 << 4);
            v9 = *(uint32_u *)v8;
            if (v9 != v4) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v5 + 16) >> 4) & v6;
                    v8 = (void *)v5 + (v7 << 4);
                    v11 = *(uint32_u *)v8;
                    if (v11 == v4) goto L_b43;
                    v10 = v11;
                }
                if (a1->f0x4_32 == v3 * 75 / 100) {
                    v12 = v3 << 1;
                    v13 = (void *)v5 + ((uint64_t)v3 << 4);
                    v14 = v12 > 32 ? v12 : 32;
                    if (v12 < 129) {
                        v15 = v12;
                        v16 = v3;
                        v17 = v1;
                        v18 = v14;
                        v14 = v15 < 33 ? 32 : v15;
                        goto L_b12;
                    }
                    v17 = (struct s_14437a200_32 *)sub_144d9c140(8, v14 << 4);
                    v18 = v14;
                    v16 = 1;
                    goto L_b12;
                }
                *(uint32_u *)v8 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v19 = 1;
                v5 = (struct s_14437a200_32 *)a1->f0x8_64;
                v20 = a1->f0x0_32;
                v21 = (uint32_t)(((uint64_t)v8 - (uint64_t)v5) >> 4);
                if (v20 == v21) {
                    v22 = v21;
                    v7 = v21;
                    break;
                }
                v7 = v21;
                for (;;) {
                    if (*(uint32_u *)((void *)v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                        v22 = v20;
                        goto break_b47;
                    }
                    v23 = (uint32_t)v7 + 1;
                    if (v20 == v23) {
                        v22 = v20;
                        v7 = v22;
                        goto break_b47;
                    }
                    v7 = v23;
                }
            }
            for (;;) {
            L_b43:
                if (v3 == (uint32_t)v7) break;
                if (*(uint32_u *)((void *)v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v22 = v3;
                    v19 = 0;
                    goto break_b47;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v22 = v3;
            v19 = 0;
            v7 = v22;
            break;
        }
        v5 = (struct s_14437a200_32 *)a1->f0x8_64;
        v24 = 0;
        v18 = 32;
        v16 = 0;
        v13 = v5;
        v14 = v24 < 33 ? 32 : v24;
        v17 = v1;
    L_b12:
        a1->f0x8_64 = (uint64_t)v17;
        a1->f0x0_32 = v18;
        v25 = zext256_64(v14 - 1);
        v26 = v_shuffle64x4(v25, v25, 0, 0, 0, 0);
        v27 = trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000);
        v28 = xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v29 = 0;
        v30 = (void *)v17 + 112;
        do {
            v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
            v32 = or256(v31, v256(0x3, 0x2, 0x1, 0x0));
            v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
            v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v2);
            if (((uint8_t)v34 & 1) != 0) {
                *(uint32_u *)(v30 - 112) = 0;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                *(uint32_u *)(v30 - 96) = 0;
            }
            v35 = v_truncsats32to16x8(zext256_128(v27));
            v36 = concat256_128(v35, v_truncsats32to16x8(v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
            v37 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v37 & 1) != 0) {
                *(uint32_u *)(v30 - 80) = 0;
            }
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint32_u *)(v30 - 64) = 0;
            }
            v38 = or256(v31, v256(0x7, 0x6, 0x5, 0x4));
            v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v2);
            if (((uint8_t)(v40 >> 32) & 1) != 0) {
                *(uint32_u *)(v30 - 48) = 0;
            }
            if (((uint8_t)(v40 >> 48) & 1) != 0) {
                *(uint32_u *)(v30 - 32) = 0;
            }
            v41 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v42 = concat256_128(v_truncsats32to16x8(v41), v35);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)(v30 - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v41, v41, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)v30 = 0;
            }
            v29 = v29 + 8;
            v30 = v30 + 128;
        } while (((v14 + 7) & 0xfffffffffffffff8) != v29);
        if (v16 != 0) {
            v43 = v5;
            do {
                v44 = v43->f0x0_32;
                if (v44 == 0) goto continue_b38;
                v45 = (struct s_14437a200_32 *)a1->f0x8_64;
                v46 = a1->f0x0_32 - 1;
                v47 = v46 & v44;
                v48 = (void *)v45 + (v47 << 4);
                if (v48->f0x0_32 != 0) {
                    do {
                        v47 = (uint32_t)(((v47 << 4) + ((uint64_t)v45 + 16) - (uint64_t)v45) >> 4) & v46;
                        v48 = (void *)v45 + (v47 << 4);
                    } while (v48->f0x0_32 != 0);
                }
                v48->f0x0_32 = v44;
                v48->f0x8_64 = v43->f0x8_64;
                v43->f0x0_32 = 0;
            continue_b38:
                v43 = (void *)v43 + 16;
            } while (v43 != v13);
        }
        if (((v5 == NULL) | (v1 == v5)) == 0) {
            sub_144d9c130(v5);
        }
    }
break_b47:
    a2->f0x0_64 = (uint64_t)v5;
    a2->f0x8_32 = v22;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v19;
    return v7;
}
