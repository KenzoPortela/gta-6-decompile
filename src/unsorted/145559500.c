#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145559500.h"
#include "unsorted/140229980.h"
#include "unsorted/14157edc0.h"
#include "unsorted/141eb6f80.h"
#include "unsorted/1428da7a0.h"
#include "unsorted/144d9a260.h"

void sub_145559500(void)
{
    uint128_t xmm7;
    uint32_t v1, v3, v4, v8, v11, v12, v14, v15, v17, v19, v20, v21, v22, v23, v43, v45;
    void *v2, *v7, *v9, *v13, *v42, *v47;
    uint128_t v5, v27, v34;
    uint64_t v6, v16, v18, v24, v29, v32, v33, v36, v38, v39, v44, v46;
    bool v10;
    v256_t v25, v26, v28, v30, v31, v35, v37, v40, v41;

    v1 = *(uint32_u *)&g_14ab7612c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab76130;
        v3 = v1;
        for (;;) {
            if (*(uint32_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint32_u *)v2 = 0;
                *(uint32_u *)&g_14ab7612c = v4;
                v3 = v4;
            }
            if (v3 == 0) break;
            v2 = v2 + 8;
        }
    }
    sub_141eb6f80(*(uint16_u *)&g_14ab76120);
    if (*(uint16_u *)&g_14ab76120 == 0) {
        return;
    }
    v5 = v_eq32x4(xmm7, xmm7);
    v6 = 0;
    do {
        v7 = *(ptr_u *)(*(uint64_u *)&g_14ab76118 + v6 * 48);
        for (;;) {
            v8 = *(uint32_u *)&g_14ab76128;
            v9 = *(ptr_u *)&g_14ab76130;
            v10 = v8 == 0;
            if (!v10) {
                v11 = *(uint32_u *)v7;
                v12 = v8 - 1;
                v13 = v9 + ((uint64_t)(v11 & v12) << 3);
                v14 = *(uint32_u *)v13;
                if (v14 == v11) break;
                v15 = v14;
                for (;;) {
                    if (v15 != 0) goto continue_1455595c5;
                    if (*(uint32_u *)&g_14ab7612c == v8 * 75 / 100) break;
                    *(uint32_u *)v13 = v11;
                    *(uint32_u *)&g_14ab7612c = *(uint32_u *)&g_14ab7612c + 1;
                    v16 = *(uint64_u *)&g_14ab76130;
                    v17 = *(uint32_u *)&g_14ab76128;
                    v18 = (uint64_t)v13 - v16;
                    v19 = v18 >> 3;
                    if (v17 != (uint32_t)(v18 >> 3)) {
                        for (;;) {
                            if (*(uint32_u *)(v16 + ((uint64_t)v19 << 3)) != 0) break;
                            v20 = v19 + 1;
                            if (v17 == v20) {
                                v19 = v17;
                                break;
                            }
                            v19 = v20;
                        }
                    }
                    *(uint32_u *)(v16 + ((uint64_t)v19 << 3) + 4) = v6;
                    goto break_145559891;
                continue_1455595c5:
                    v13 = v9 + ((uint64_t)((uint32_t)(((uint64_t)v13 - (uint64_t)v9 + 8) >> 3) & v12) << 3);
                    v21 = *(uint32_u *)v13;
                    if (v21 == v11) goto break_145559891;
                    v15 = v21;
                }
            }
            v22 = v8 << 1;
            v23 = v22 < 33 ? 32 : v22;
            v24 = sub_144d9c140(4, (uint64_t)v23 << 3);
            *(uint64_u *)&g_14ab76130 = v24;
            *(uint32_u *)&g_14ab76128 = v23;
            v25 = zext256_64((uint64_t)v23 - 1);
            v26 = v_shuffle64x4(v25, v25, 0, 0, 0, 0);
            v27 = trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000);
            v28 = xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v29 = 0;
            do {
                v30 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                v31 = or256(v30, v256(0x3, 0x2, 0x1, 0x0));
                v32 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
                v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v5);
                if (((uint8_t)v33 & 1) != 0) {
                    *(uint32_u *)(v24 + (v29 << 3)) = 0;
                }
                if (((uint8_t)(v33 >> 16) & 1) != 0) {
                    *(uint32_u *)(v24 + (v29 << 3) + 8) = 0;
                }
                v34 = v_truncsats32to16x8(zext256_128(v27));
                v35 = concat256_128(v34, v_truncsats32to16x8(v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
                v36 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v5);
                if (((uint8_t)v36 & 1) != 0) {
                    *(uint32_u *)(v24 + (v29 << 3) + 16) = 0;
                }
                if (((uint8_t)(v36 >> 16) & 1) != 0) {
                    *(uint32_u *)(v24 + (v29 << 3) + 24) = 0;
                }
                v37 = or256(v30, v256(0x7, 0x6, 0x5, 0x4));
                v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
                v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v5);
                if (((uint8_t)(v39 >> 32) & 1) != 0) {
                    *(uint32_u *)(v24 + (v29 << 3) + 32) = 0;
                }
                if (((uint8_t)(v39 >> 48) & 1) != 0) {
                    *(uint32_u *)(v24 + (v29 << 3) + 40) = 0;
                }
                v40 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v41 = concat256_128(v_truncsats32to16x8(v40), v34);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
                    *(uint32_u *)(v24 + (v29 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
                    *(uint32_u *)(v24 + (v29 << 3) + 56) = 0;
                }
                v29 = v29 + 8;
            } while ((((uint64_t)v23 + 7) & 0xfffffffffffffff8) != v29);
            if (!v10) {
                v42 = v9;
                do {
                    v43 = *(uint32_u *)v42;
                    if (v43 == 0) goto continue_b35;
                    v44 = *(uint64_u *)&g_14ab76130;
                    v45 = *(uint32_u *)&g_14ab76128 - 1;
                    v46 = v45 & v43;
                    while (*(uint32_u *)(v44 + (v46 << 3)) != 0) {
                        v46 = (uint32_t)((v44 + 8 + (v46 << 3) - v44) >> 3) & v45;
                    }
                    v47 = (void *)(v44 + (v46 << 3));
                    *(uint32_u *)v47 = v43;
                    *(uint32_u *)(v47 + 4) = *(uint32_u *)(v42 + 4);
                    *(uint32_u *)v42 = 0;
                continue_b35:
                    v42 = v42 + 8;
                } while ((uint64_t)v42 != (uint64_t)v9 + ((uint64_t)v8 << 3));
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
        }
    break_145559891:
        v6 = v6 + 1;
    } while (v6 < *(uint16_u *)&g_14ab76120);
    return;
}
