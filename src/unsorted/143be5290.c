#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be5290.h"
#include "unsorted/14045ca60.h"
#include "unsorted/144d9a260.h"

void sub_143be5290(struct s_143be5290_0 *a1, uint32_t a2, float a3, float a4)
{
    uint128_t xmm9;
    uint64_t r8;
    uint128_t v1, v25, v33;
    uint32_t v2, v3, v4, v6, v7, v10, v12, v14, v16, v17, v20, v21, v43, v45, v46, v47;
    struct s_143be5290_32 *v5, *v13, *v22, *v42, *v44;
    uint64_t v8, v11, v15, v19, v27, v31, v32, v35, v37, v38, v48;
    void *v9, *v18, *v28;
    v256_t v23, v24, v26, v29, v30, v34, v36, v39, v40;
    uint8_t v41;

    v1 = v_eq32x4(xmm9, xmm9);
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    for (;;) {
        v4 = a1->f0x28_32;
        v5 = (struct s_143be5290_32 *)a1->f0x30_64;
        if (v4 == 0) {
            v6 = 0;
        } else {
            v7 = v4 - 1;
            v8 = ((v3 >> 16) ^ v3) & v7;
            v9 = (void *)v5 + (v8 << 4);
            v10 = *(uint32_u *)v9;
            if (v10 != a2) {
                v11 = v10;
                while ((uint32_t)v11 != 0) {
                    v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v5 + 16) >> 4) & v7;
                    v9 = (void *)v5 + (v8 << 4);
                    v12 = *(uint32_u *)v9;
                    if (v12 == a2) {
                        r8 = v7;
                        v11 = v12;
                        goto L_b38;
                    }
                    v11 = v12;
                }
                if (a1->f0x2c_32 == v4 * 75 / 100) {
                    v6 = v4;
                    goto L_b8;
                }
                *(uint32_u *)v9 = a2;
                a1->f0x2c_32 = a1->f0x2c_32 + 1;
                v13 = (struct s_143be5290_32 *)a1->f0x30_64;
                v14 = a1->f0x28_32;
                v15 = (uint64_t)v9 - (uint64_t)v13;
                v16 = v15 >> 4;
                if (v14 == (uint32_t)(v15 >> 4)) {
                    r8 = v7;
                } else {
                    for (;;) {
                        r8 = (uint64_t)v16 << 4;
                        if (*(uint32_u *)((void *)v13 + r8) != 0) break;
                        v17 = v16 + 1;
                        if (v14 == v17) {
                            v16 = v14;
                            break;
                        }
                        v16 = v17;
                    }
                }
                v18 = (void *)v13 + ((uint64_t)v16 << 4);
                *(uint8_t *)(v18 + 4) = 0;
                *(float_u *)(v18 + 8) = a3;
                *(float_u *)(v18 + 12) = a4;
                v8 = v14;
                break;
            }
            v11 = v10;
        L_b38:
            if (v4 == (uint32_t)v8) break;
            for (;;) {
                if (*(uint32_u *)((void *)v5 + ((uint64_t)(uint32_t)v8 << 4)) != 0) {
                    VCALL(a1, 55)(a1, v8, r8, v11); return;
                }
                v19 = (uint32_t)(v8 + 1);
                if (v7 == (uint32_t)v8) {
                    VCALL(a1, 55)(a1, v19, r8, v11); return;
                }
                v8 = v19;
            }
        }
    L_b8:
        v20 = v4 << 1;
        v21 = v20 < 33 ? 32 : v20;
        v22 = (struct s_143be5290_32 *)sub_144d9c140(4, (uint64_t)v21 << 4);
        a1->f0x30_64 = (uint64_t)v22;
        a1->f0x28_32 = v21;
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
            v32 = v_truncsats32to16x4(v1 ^ (((uint128_t)v31 << 64) | v31));
            if (((uint8_t)v32 & 1) != 0) {
                *(uint32_u *)(v28 - 112) = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)(v28 - 96) = 0;
            }
            v33 = v_truncsats32to16x8(zext256_128(v25));
            v34 = concat256_128(v33, v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v35 = v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)(v28 - 80) = 0;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)(v28 - 64) = 0;
            }
            v36 = or256(v29, v256(0x7, 0x6, 0x5, 0x4));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v38 = v_truncsats32to16x4(v1 ^ (((uint128_t)v37 << 64) | v37));
            if (((uint8_t)(v38 >> 32) & 1) != 0) {
                *(uint32_u *)(v28 - 48) = 0;
            }
            if (((uint8_t)(v38 >> 48) & 1) != 0) {
                *(uint32_u *)(v28 - 32) = 0;
            }
            v39 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v40 = concat256_128(v_truncsats32to16x8(v39), v33);
            if (((uint8_t)(v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint32_u *)(v28 - 16) = 0;
            }
            v41 = (uint8_t)(v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48);
            if ((v41 & 1) != 0) {
                *(uint32_u *)v28 = 0;
            }
            v27 = v27 + 8;
            v28 = v28 + 128;
        } while ((((uint64_t)v21 + 7) & 0xfffffffffffffff8) != v27);
        if (v6 == 0) {
            r8 = v41;
        } else {
            v42 = v5;
            r8 = v41;
            do {
                v43 = v42->f0x0_32;
                if (v43 == 0) goto continue_b35;
                v44 = (struct s_143be5290_32 *)a1->f0x30_64;
                v45 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
                v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
                v47 = a1->f0x28_32 - 1;
                v48 = ((v46 >> 16) ^ v46) & v47;
                r8 = (uint64_t)v44 + (v48 << 4);
                if (*(uint32_u *)r8 != 0) {
                    do {
                        v48 = (uint32_t)(((v48 << 4) + ((uint64_t)v44 + 16) - (uint64_t)v44) >> 4) & v47;
                        r8 = (uint64_t)v44 + (v48 << 4);
                    } while (*(uint32_u *)r8 != 0);
                }
                *(uint32_u *)r8 = v43;
                *(uint64_u *)(r8 + 4) = v42->f0x4_64;
                *(uint32_u *)(r8 + 12) = v42->f0xc_32;
                v42->f0x0_32 = 0;
            continue_b35:
                v42 = (void *)v42 + 16;
            } while ((uint64_t)v42 != ((uint64_t)v6 << 4) + (uint64_t)v5);
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
            r8 = __clobbered_r8;
        }
    }
    VCALL(a1, 55)(a1, v8, r8, v11); return;
}
