#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d02380.h"
#include "unsorted/144d9a260.h"

void sub_141d02380(struct s_141d02380_0 *a1)
{
    uint16_t v1, v6, v7, v8, v9;
    uint64_t v2, v10, v11, v14, v15, v17, v18, v28;
    void *v3, *v4, *v5, *v19, *v27;
    v256_t v12, v13, v16, v20, v21, v22, v23, v24;
    uint128_t v25, v26;

    v1 = *(uint16_u *)&g_147127478;
    if (v1 == *(uint16_u *)&g_14712747a) {
        sub_141d026d0((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_147127478;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_147127470;
    *(uint16_u *)&g_147127478 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 56;
    *(uint64_u *)(v4 + 32) = a1->f0x20_64;
    *(v256_u *)v4 = *(v256_u *)a1;
    if (v4 == a1) {
        return;
    }
    v5 = v4 + 48;
    v6 = *(uint16_u *)v5;
    v7 = a1->f0x30_16;
    if (v6 == v7 || *(uint16_u *)(v4 + 50) == 0) {
        v8 = v6;
        v9 = v7;
    } else {
        v10 = *(uint64_u *)(v4 + 40);
        if (v10 == 0) {
            v8 = v6;
            v9 = v7;
        } else {
            sub_144d9c130(v10);
            v8 = *(uint16_u *)v5;
            v9 = a1->f0x30_16;
        }
    }
    if (v8 != v9) {
        *(uint16_u *)v5 = v9;
        *(uint16_u *)(v4 + 50) = v9;
        if (v9 == 0) {
            *(uint64_u *)(v4 + 40) = 0;
            return;
        }
        v11 = sub_144d9c140(4, (uint32_t)v9 << 3);
        v12 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v13 = v_eq32x8(v12, v12);
        v14 = (uint64_t)v9 + 0x1fffffffffffffff;
        v15 = v14 & 0x1fffffffffffffff;
        v16 = or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = 0;
        v18 = 0;
        do {
            v19 = (void *)(v11 + v17);
            v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
            v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 48), (uint128_t)((uint64_t)v19 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 32), (uint128_t)((uint64_t)v19 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 16), (uint128_t)((uint64_t)v19 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)((uint64_t)v19 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v13);
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v13);
            v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
            if (((uint8_t)v25 & 1) != 0) {
                *(uint32_u *)(v11 + (v18 << 3)) = 0;
            }
            v26 = v_shuffle32x4(v25, v25, 0, 2, 1, 3);
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)(v11 + (v18 << 3) + 8) = 0;
            }
            if (((uint8_t)(v26 >> 32) & 1) != 0) {
                *(uint32_u *)(v11 + (v18 << 3) + 16) = 0;
            }
            if (((uint8_t)(v26 >> 48) & 1) != 0) {
                *(uint32_u *)(v11 + (v18 << 3) + 24) = 0;
            }
            if (((uint8_t)(v26 >> 64) & 1) != 0) {
                *(uint32_u *)(v11 + (v18 << 3) + 32) = 0;
            }
            if (((uint8_t)(v26 >> 80) & 1) != 0) {
                *(uint32_u *)(v11 + (v18 << 3) + 40) = 0;
            }
            if (((uint8_t)(v26 >> 96) & 1) != 0) {
                *(uint32_u *)(v11 + (v18 << 3) + 48) = 0;
            }
            if (((uint8_t)(v26 >> 112) & 1) != 0) {
                *(uint32_u *)(v11 + (v18 << 3) + 56) = 0;
            }
            v18 = v18 + 8;
            v17 = v17 + 64;
        } while (v15 - ((uint32_t)v14 & 7) + 8 != v18);
        *(uint64_u *)(v4 + 40) = v11;
        v9 = *(uint16_u *)v5;
    } else {
        v11 = *(uint64_u *)(v4 + 40);
    }
    if (v9 != 0) {
        v27 = (void *)a1->f0x28_64;
        v28 = 0;
        for (;;) {
            *(uint64_u *)(v11 + v28) = *(uint64_u *)(v27 + v28);
            v28 = v28 + 8;
            if ((uint32_t)v9 << 3 == v28) break;
        }
    }
    return;
}

void sub_141d026d0(uint32_t a1, uint32_t a2)
{
    uint128_t xmm8;
    struct s_141d026d0_32 *v1, *v6;
    uint64_t v2, v4, v8, v11, v12, v14, v15, v26, v28, v30, v32;
    struct s_141d026d0_33 *v3, *v5;
    uint16_t v7, v24, v29;
    v256_t v9, v10, v13, v17, v18, v19, v20, v21;
    void *v16, *v25, *v27, *v31;
    uint128_t v22, v23;

    v1 = *(ptr_u *)&g_147127470;
    v2 = (uint64_t)a1 * 56;
    v3 = (struct s_141d026d0_33 *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 * 56;
    if (a2 != 0) {
        v5 = v3;
        v6 = v1;
        do {
            if (v5 == NULL) goto continue_b4;
            *(uint128_u *)v5 = *(uint128_u *)v6;
            *(uint128_u *)((void *)v5 + 16) = *(uint128_u *)((void *)v6 + 16);
            v5->f0x20_32 = v6->f0x20_32;
            v5->f0x24_32 = v6->f0x24_32;
            v5->f0x28_64 = 0;
            v5->f0x30_32 = 0;
            v7 = v6->f0x30_16;
            if (v7 == 0) goto continue_b4;
            v5->f0x30_16 = v7;
            v5->f0x32_16 = v7;
            v8 = sub_144d9c140(4, (uint64_t)v7 << 3);
            v9 = concat256_128(__clobbered_ymm8h, xmm8);
            v10 = v_eq32x8(v9, v9);
            v11 = (uint64_t)v7 + 0x1fffffffffffffff;
            v12 = v11 & 0x1fffffffffffffff;
            v13 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = 0;
            v15 = 0;
            do {
                v16 = (void *)(v8 + v14);
                v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 48), (uint128_t)((uint64_t)v16 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 32), (uint128_t)((uint64_t)v16 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v19 = xor256(v10, v_shuffle64x4(v18, v18, 0, 2, 1, 3));
                v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v21 = xor256(v10, v_shuffle64x4(v20, v20, 0, 2, 1, 3));
                v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
                if (((uint8_t)v22 & 1) != 0) {
                    *(uint32_u *)(v8 + (v15 << 3)) = 0;
                }
                v23 = v_shuffle32x4(v22, v22, 0, 2, 1, 3);
                if (((uint8_t)(v23 >> 16) & 1) != 0) {
                    *(uint32_u *)(v8 + (v15 << 3) + 8) = 0;
                }
                if (((uint8_t)(v23 >> 32) & 1) != 0) {
                    *(uint32_u *)(v8 + (v15 << 3) + 16) = 0;
                }
                if (((uint8_t)(v23 >> 48) & 1) != 0) {
                    *(uint32_u *)(v8 + (v15 << 3) + 24) = 0;
                }
                if (((uint8_t)(v23 >> 64) & 1) != 0) {
                    *(uint32_u *)(v8 + (v15 << 3) + 32) = 0;
                }
                if (((uint8_t)(v23 >> 80) & 1) != 0) {
                    *(uint32_u *)(v8 + (v15 << 3) + 40) = 0;
                }
                if (((uint8_t)(v23 >> 96) & 1) != 0) {
                    *(uint32_u *)(v8 + (v15 << 3) + 48) = 0;
                }
                if (((uint8_t)(v23 >> 112) & 1) != 0) {
                    *(uint32_u *)(v8 + (v15 << 3) + 56) = 0;
                }
                v15 = v15 + 8;
                v14 = v14 + 64;
            } while (v12 - ((uint32_t)v11 & 7) + 8 != v15);
            v5->f0x28_64 = v8;
            v24 = v5->f0x30_16;
            if (v24 == 0) {
                xmm8 = trunc128_256(v10);
                goto continue_b4;
            }
            v25 = (void *)v6->f0x28_64;
            v26 = 0;
            for (;;) {
                *(uint64_u *)(v8 + v26) = *(uint64_u *)(v25 + v26);
                v26 = v26 + 8;
                if ((uint32_t)v24 << 3 == v26) {
                    xmm8 = trunc128_256(v10);
                    break;
                }
            }
        continue_b4:
            v6 = (void *)v6 + 56;
            v5 = (void *)v5 + 56;
        } while ((uint64_t)v6 != (uint64_t)v1 + v4);
    }
    if (a2 != a1) {
        v27 = (void *)v3 + v4;
        v28 = v2 - v4;
        do {
            if (v27 != NULL) {
                *(uint128_u *)(v27 + 36) = 0;
            }
            v27 = v27 + 56;
            v28 = v28 - 56;
        } while (v28 != 0);
    }
    v29 = *(uint16_u *)&g_14712747a;
    if (v29 != 0) {
        v30 = 0;
        do {
            v31 = (void *)v1 + v30;
            if (*(uint16_u *)(v31 + 50) == 0) goto continue_b36;
            v32 = *(uint64_u *)(v31 + 40);
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
        continue_b36:
            v30 = v30 + 56;
        } while ((uint64_t)v29 * 56 != v30);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14712747a = a1;
    *(ptr_u *)&g_147127470 = v3;
    return;
}
