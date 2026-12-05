#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ce2b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_1420ce2b0(struct s_1420ce2b0_0 *a1, uint64_t a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v22, v29;
    uint32_t v2, v3, v4, v6, v9, v10, v11, v12, v13, v14, v16, v17, v18, v38, v40, v41, v42;
    void *v5, *v8, *v19, *v37, *v44;
    uint64_t v7, v15, v24, v27, v28, v31, v33, v34, v39, v43;
    v256_t v20, v21, v23, v25, v26, v30, v32, v35, v36;

    v1 = v_eq32x4(xmm7, xmm7);
    v2 = (((uint32_t)a2 >> 16) ^ (uint32_t)a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    for (;;) {
        v4 = a1->f0x0_32;
        v5 = (void *)a1->f0x8_64;
        if (v4 != 0) {
            v6 = v4 - 1;
            v7 = ((v3 >> 16) ^ v3) & v6;
            v8 = v5 + v7 * 48;
            v9 = *(uint32_u *)v8;
            if (v9 != (uint32_t)a2) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = ((uint32_t)(((uint64_t)v8 - (uint64_t)v5 + 48) >> 4) * 0xaaaaaaab) & v6;
                    v8 = v5 + v7 * 48;
                    v11 = *(uint32_u *)v8;
                    if (v11 == (uint32_t)a2) goto L_b34;
                    v10 = v11;
                }
                if (a1->f0x4_32 == v4 * 75 / 100) {
                    v12 = v4;
                    goto L_b9;
                }
                *(uint32_u *)v8 = a2;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v5 = (void *)a1->f0x8_64;
                v13 = (uint32_t)(((uint64_t)v8 - (uint64_t)v5) >> 4) * 0xaaaaaaab;
                v14 = a1->f0x0_32;
                if (v14 == v13) {
                    v15 = v13;
                    break;
                }
                v15 = v13;
                do {
                    if (*(uint32_u *)(v5 + (uint64_t)(uint32_t)v15 * 48) != 0) {
                        *(v256_u *)(v5 + (uint64_t)(uint32_t)v15 * 48 + 16) = *(v256_u *)a3;
                        return;
                    }
                    v16 = (uint32_t)v15 + 1;
                    v15 = v16;
                } while (v14 != v16);
                v15 = v14;
                break;
            }
            for (;;) {
            L_b34:
                if (v4 == (uint32_t)v7) break;
                v15 = (uint32_t)v7;
                if (*(uint32_u *)(v5 + v15 * 48) != 0) {
                    *(v256_u *)(v5 + (uint64_t)(uint32_t)v15 * 48 + 16) = *(v256_u *)a3;
                    return;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v15 = v4;
            break;
        }
        v12 = 0;
    L_b9:
        v17 = v4 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = (void *)sub_144d9c140(16, ((uint64_t)v18 << 4) + ((uint64_t)v18 << 5));
        a1->f0x8_64 = (uint64_t)v19;
        a1->f0x0_32 = v18;
        v20 = zext256_64((uint64_t)v18 - 1);
        v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = 0;
        do {
            v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
            v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v1);
            if (((uint8_t)v28 & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                *(uint32_u *)(v19 + 48) = 0;
            }
            v29 = v_truncsats32to16x8(zext256_128(v22));
            v30 = concat256_128(v29, v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
            v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v31 & 1) != 0) {
                *(uint32_u *)(v19 + 96) = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                *(uint32_u *)(v19 + 144) = 0;
            }
            v32 = or256(v25, v256(0x7, 0x6, 0x5, 0x4));
            v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v1);
            if (((uint8_t)(v34 >> 32) & 1) != 0) {
                *(uint32_u *)(v19 + 192) = 0;
            }
            if (((uint8_t)(v34 >> 48) & 1) != 0) {
                *(uint32_u *)(v19 + 240) = 0;
            }
            v35 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v36 = concat256_128(v_truncsats32to16x8(v35), v29);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(v19 + 288) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(v19 + 336) = 0;
            }
            v24 = v24 + 8;
            v19 = v19 + 384;
        } while ((((uint64_t)v18 + 7) & 0xfffffffffffffff8) != v24);
        if (v12 != 0) {
            v37 = v5;
            for (;;) {
                v38 = *(uint32_u *)v37;
                if (v38 != 0) {
                    v39 = a1->f0x8_64;
                    v40 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
                    v41 = a1->f0x0_32 - 1;
                    v42 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
                    v43 = ((v42 >> 16) ^ v42) & v41;
                    v44 = (void *)(v39 + v43 * 48);
                    if (*(uint32_u *)v44 != 0) {
                        do {
                            v43 = ((uint32_t)((v43 * 48 + (v39 + 48) - v39) >> 4) * 0xaaaaaaab) & v41;
                            v44 = (void *)(v39 + v43 * 48);
                        } while (*(uint32_u *)v44 != 0);
                    }
                    *(uint32_u *)v44 = v38;
                    *(v256_u *)(v44 + 16) = *(v256_u *)(v37 + 16);
                    *(uint32_u *)v37 = 0;
                }
                v37 = v37 + 48;
                if ((uint64_t)v37 == (uint64_t)v12 * 48 + (uint64_t)v5) break;
            }
        }
        a2 = (uint32_t)a2;
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    }
    *(v256_u *)(v5 + (uint64_t)(uint32_t)v15 * 48 + 16) = *(v256_u *)a3;
    return;
}
