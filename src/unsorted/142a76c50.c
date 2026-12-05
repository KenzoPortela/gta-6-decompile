#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a76c50.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140f975c0.h"
#include "unsorted/141701e60.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_142a76c50(struct s_142a76c50_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v8, v10, v11, v12, v18;
    struct s_142a76c50_32 *v2;
    void *v3, *v4, *v6, *v9;
    struct s_142a76c50_33 *v7;
    uint64_t v13, v14, v15, v16, v17;
    uint8_t local_50[16];

    v1 = a1->f0x128_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x120_64 + ((uint64_t)(a2 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a2) goto continue_142a76c96;
        v3 = (void *)a1->f0x20_64;
        VCALL(v3, 11)(v3, local_50, a3);
        v4 = *(ptr_u *)&local_50[8];
        v5 = *(uint32_u *)&local_50[4];
        if (v5 != 0) {
            v6 = v4;
            do {
                v7 = (struct s_142a76c50_33 *)v2->f0x8_64;
                v8 = v7->f0x88_32;
                v9 = (void *)v7->f0x90_64;
                v10 = v8 << 4;
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    v11 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 1040 + (v11 & 0xf)))) break;
                        v12 = v11 + 1;
                        if (v10 == v12) {
                            v11 = v10;
                            break;
                        }
                        v11 = v12;
                    }
                }
                v13 = *(uint32_u *)v6;
                v14 = (uint64_t)(v8 & 0xfffffff) * 1040;
                v15 = (uint64_t)(v11 >> 4) * 1040 + ((v11 & 0xf) << 6);
                if (v15 != v14) {
                    v16 = v14 + 16;
                    v17 = v15 + 16;
                    do {
                        if (*(uint32_u *)(v9 + v17 + 8) == a3) {
                            if (v17 != v16) goto continue_b26;
                            break;
                        }
                        if (v11 == v10) {
                            v18 = v10;
                            goto continue_b23;
                        }
                        v18 = v11 + 1;
                        for (;;) {
                            if (v18 >= v10) {
                                if (v18 == v10) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v18 >> 4) * 1040 + (v18 & 0xf)))) goto continue_b23;
                            v18 = v18 + 1;
                        }
                        v18 = v10;
                    continue_b23:
                        v17 = (uint64_t)(v18 >> 4) * 1040 + ((v18 & 0xf) << 6) + 16;
                        v11 = v18;
                    } while (v17 != v16);
                }
                sub_142a76e20(a1->f0x120_64, a1->f0x128_32, a2, v13, 2, 1);
            continue_b26:
                v6 = v6 + 4;
            } while ((uint64_t)v6 != (uint64_t)v4 + ((uint64_t)v5 << 2));
            v4 = *(ptr_u *)&local_50[8];
        }
        *(uint32_u *)&local_50[4] = 0;
        if (v4 == NULL) break;
        sub_144d9c130(v4);
        break;
    continue_142a76c96:
        v2 = (struct s_142a76c50_32 *)v2->f0x10_64;
    }
    return;
}

void sub_142a76e20(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    struct s_142a76e20_32 *v1;
    uint8_t v2, v3;
    struct s_142a76e20_33 *v4;
    uint16_t v5;
    void *v6, *v8, *v10, *v11, *v12, *v13, *v14, *v16, *v17, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v40;
    uint64_t v7, v9, v15;
    v256_t v18, v19, v20, v21, v22, v33, v34, v35, v36, v37;
    uint128_t v23, v24, v38, v39;
    uint32_t local_4c;
    uint64_t local_48;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    if (v1 == NULL) {
        return;
    }
    v2 = a6;
    v3 = a5;
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_142a76e20_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return;
        }
    }
    v4 = (struct s_142a76e20_33 *)v1->f0x8_64;
    v5 = v4->f0xb0_16;
    v6 = (void *)v4->f0xa8_64;
    if (v5 != v4->f0xb2_16) {
        v7 = v5;
        v8 = v6;
    } else {
        local_4c = a4;
        v9 = (uint64_t)v5 << 3;
        sub_144fc9930(&local_48, 0);
        v8 = (void *)sub_144d9c140(4, v9 + 128);
        sub_144fd9d80(local_48);
        memcpy(v8, v6, v9);
        v10 = v8 + v9;
        v11 = v10 + 16;
        v12 = v10 + 24;
        v13 = v10 + 48;
        v14 = v10 + 56;
        v15 = (uint64_t)v10 + 32;
        v16 = v10 + 40;
        v17 = v10 + 8;
        v18 = v_eq32x8(zext256_64(v15), zext256_64(v15));
        v19 = concat256_128(v_truncsats32to16x8(v_slt64x4(*(v256_u *)&g_14615b2c0, v256(0xf, 0xf, 0xf, 0xf))), v_truncsats32to16x8(v18));
        v20 = v_shuffle64x4(v19, v19, 0, 2, 1, 3);
        v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2((uint128_t)v15, (uint128_t)(uint64_t)v16, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)(uint64_t)v17, 0, 2)), v256(0, 0, 0, 0))));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v18);
        v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
        v24 = v_shuffle32x4(v23, v23, 0, 2, 1, 3);
        if (((uint8_t)v23 & 1) != 0) {
            *(uint32_u *)v10 = 0;
        }
        if (((uint8_t)(v24 >> 16) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        if (((uint8_t)(v24 >> 32) & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        if (((uint8_t)(v24 >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        if (((uint8_t)(v24 >> 64) & 1) != 0) {
            *(uint32_u *)v15 = 0;
        }
        if (((uint8_t)(v24 >> 80) & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        if (((uint8_t)(v24 >> 96) & 1) != 0) {
            *(uint32_u *)v13 = 0;
        }
        if (((uint8_t)(v24 >> 112) & 1) != 0) {
            *(uint32_u *)v14 = 0;
        }
        v25 = v10 + 80;
        v26 = v10 + 88;
        v27 = v10 + 64;
        v28 = v10 + 72;
        v29 = v10 + 96;
        v30 = v10 + 104;
        v31 = v10 + 112;
        v32 = v10 + 120;
        v33 = concat256_128(v_truncsats32to16x8(v_slt64x4(*(v256_u *)&g_14615b300, v256(0xf, 0xf, 0xf, 0xf))), v_truncsats32to16x8(v_slt64x4(*(v256_u *)&g_14615b2e0, v256(0xf, 0xf, 0xf, 0xf))));
        v34 = v_shuffle64x4(v33, v33, 0, 2, 1, 3);
        v35 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v32, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)(uint64_t)v30, 0, 2)), v256(0, 0, 0, 0));
        v36 = concat256_128(v_truncsats32to16x8(v35), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)(uint64_t)v26, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2)), v256(0, 0, 0, 0))));
        v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v_eq32x8(v35, v35));
        v38 = (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37)));
        v39 = v_shuffle32x4(v38, v38, 0, 2, 1, 3);
        if (((uint8_t)v38 & 1) != 0) {
            *(uint32_u *)v27 = 0;
        }
        if (((uint8_t)(v39 >> 16) & 1) != 0) {
            *(uint32_u *)v28 = 0;
        }
        if (((uint8_t)(v39 >> 32) & 1) != 0) {
            *(uint32_u *)v25 = 0;
        }
        if (((uint8_t)(v39 >> 48) & 1) != 0) {
            *(uint32_u *)v26 = 0;
        }
        if (((uint8_t)(v39 >> 64) & 1) != 0) {
            *(uint32_u *)v29 = 0;
        }
        if (((uint8_t)(v39 >> 80) & 1) != 0) {
            *(uint32_u *)v30 = 0;
        }
        if (((uint8_t)(v39 >> 96) & 1) != 0) {
            *(uint32_u *)v31 = 0;
        }
        if (((uint8_t)(v39 >> 112) & 1) != 0) {
            *(uint32_u *)v32 = 0;
        }
        sub_144fc9930(&local_48, 0);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        sub_144fd9d80(local_48);
        v4->f0xb2_16 = v5 + 16;
        v4->f0xa8_64 = (uint64_t)v8;
        v7 = v4->f0xb0_16;
        a4 = local_4c;
    }
    v4->f0xb0_16 = v7 + 1;
    v40 = v8 + ((uint64_t)(uint16_t)v7 << 3);
    *(uint32_u *)v40 = a4;
    *(uint8_t *)(v40 + 4) = v3;
    *(uint8_t *)(v40 + 5) = v2;
    return;
}
