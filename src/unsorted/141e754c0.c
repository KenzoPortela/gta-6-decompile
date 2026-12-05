#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e754c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/14019c160.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/143b6f810.h"
#include "unsorted/143b6fb90.h"
#include "unsorted/143b6fc10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b3cd70.h"

void sub_141e754c0(void)
{
    uint128_t xmm8;
    struct s_141e754c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v24, v25, v26, v30, v32, v36, v38, v44, v45;
    struct s_141e754c0_33 *v4;
    void *v5, *v12, *v13, *v15, *v16, *v18, *v21, *v22, *v33, *v37, *v39, *v42, *v46, *v48, *v50;
    struct s_141e754c0_34 *v7;
    uint16_t v8, v14, v17, v19, v20, v23, v43, v47;
    int64_t v9, v10;
    struct s_141e754c0_35 *v11;
    v256_t v27, v28, v29, v31, v34, v35, v40, v41, v49;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[64];

    sub_145b3cd70();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_a8, 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff0000015d;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 349) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_a8);
    if (v4->f0x94_32 != -1) {
        sub_143b6fe00(*(uint64_u *)&g_14abcd240, v4, *(uint64_u *)&g_149276cf0);
    }
    v7 = *(ptr_u *)&g_149276cf0;
    v8 = v7->f0x8_16;
    if (v8 != 0) {
        *(v256_u *)local_148 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v9 = v8;
        for (;;) {
            v10 = v9 - 1;
            if ((uint8_t)sub_143b6fad0((v10 << 5) + *(uint64_u *)*(uint64_u *)&g_149276cf0) != 0) goto continue_b21;
            v11 = *(ptr_u *)&g_149276cf0;
            v12 = (void *)v11->f0x0_64;
            v13 = v12 + ((uint32_t)(uint16_t)v10 << 5);
            v14 = v11->f0x8_32 - 1;
            v11->f0x8_16 = v14;
            v15 = v12 + ((uint32_t)v14 << 5);
            *(uint8_t *)(v13 + 4) = *(uint8_t *)(v15 + 4);
            *(uint32_u *)v13 = *(uint32_u *)v15;
            if ((uint16_t)v10 == v14) {
                *(uint64_u *)(v13 + 24) = *(uint64_u *)(v15 + 24);
            } else {
                v16 = v13 + 16;
                v17 = *(uint16_u *)v16;
                v18 = v15 + 16;
                v19 = *(uint16_u *)v18;
                if (v17 == v19) {
                    v20 = v17;
                    v21 = *(ptr_u *)(v13 + 8);
                } else {
                    v22 = v13 + 18;
                    if (*(uint16_u *)v22 == 0) {
                        v20 = v17;
                        v23 = v19;
                    } else {
                        v24 = *(uint64_u *)(v13 + 8);
                        if (v24 == 0) {
                            v20 = v17;
                            v23 = v19;
                        } else {
                            sub_144d9c130(v24);
                            v20 = *(uint16_u *)v16;
                            v23 = *(uint16_u *)v18;
                        }
                    }
                    if (v20 != v23) {
                        *(uint16_u *)v16 = v23;
                        *(uint16_u *)v22 = v23;
                        if (v23 == 0) {
                            *(uint64_u *)(v13 + 8) = 0;
                            *(uint64_u *)(v13 + 24) = *(uint64_u *)(v15 + 24);
                            goto continue_b21;
                        }
                        v25 = (uint64_t)((uint32_t)v23 << 4) * 5;
                        v21 = (void *)sub_144d9c140(16, v25);
                        v26 = v25 - 80;
                        v27 = concat256_128(__clobbered_ymm8h, xmm8);
                        v28 = v_eq32x8(v27, v27);
                        v29 = *(v256_u *)local_148;
                        v30 = (v26 / 80 + 4) & 0xfffffffffffffffc;
                        v31 = zext256_64(mulhi_u64(v26, 0xcccccccccccccccd));
                        v32 = 0;
                        v33 = v21;
                        do {
                            v34 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)v33), zext256_64((uint64_t)v33), 0, 0, 0, 0), v256(0xf0, 0xa0, 0x50, 0x0));
                            v35 = xor256(v28, or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v29), or256(v_lshr64x4(v_shuffle64x4(v31, v31, 0, 0, 0, 0), 6), v29)), v_eq64x4(v34, v256(0, 0, 0, 0))));
                            if ((trunc8_256(v35) & 1) != 0) {
                                *(uint64_u *)(trunc64_256(v34) + 64) = 0;
                            }
                            v36 = v_truncsats32to16x4(extract128_256(v35, 128));
                            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v35)) >> 32) & 1) != 0) {
                                *(uint64_u *)(extract64_256(v34, 64) + 64) = 0;
                            }
                            if (((uint8_t)v36 & 1) != 0) {
                                *(uint64_u *)(extract64_256(v34, 128) + 64) = 0;
                            }
                            if (((uint8_t)(v36 >> 32) & 1) != 0) {
                                *(uint64_u *)(extract64_256(v34, 192) + 64) = 0;
                            }
                            v32 = v32 + 4;
                            v33 = v33 + 320;
                        } while (v30 != v32);
                        *(ptr_u *)(v13 + 8) = v21;
                        v20 = *(uint16_u *)v16;
                        xmm8 = trunc128_256(v28);
                    } else {
                        v21 = *(ptr_u *)(v13 + 8);
                    }
                }
                if (v20 == 0) {
                    *(uint64_u *)(v13 + 24) = *(uint64_u *)(v15 + 24);
                } else {
                    v37 = *(ptr_u *)(v15 + 8);
                    v38 = 0;
                    do {
                        v39 = v37 + v38;
                        v40 = *(v256_u *)v39;
                        v41 = *(v256_u *)(v39 + 32);
                        v42 = v21 + v38;
                        *(v256_u *)(v42 + 48) = *(v256_u *)(v39 + 48);
                        *(v256_u *)(v42 + 32) = v41;
                        *(v256_u *)v42 = v40;
                        v38 = v38 + 80;
                    } while ((uint64_t)((uint32_t)v20 << 4) * 5 != v38);
                    *(uint64_u *)(v13 + 24) = *(uint64_u *)(v15 + 24);
                }
            }
        continue_b21:
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        v7 = *(ptr_u *)&g_149276cf0;
    }
    v43 = v7->f0x18_16;
    if (v43 == 0) {
        return;
    }
    v44 = (uint64_t)((uint32_t)((uint64_t)v43 * 3) << 4) - 48;
    v45 = (uint64_t)v43 + 1;
    do {
        if ((uint8_t)sub_143b6fb90(v7->f0x10_64 + v44) == 0) {
            v46 = (void *)v7->f0x10_64;
            v47 = v7->f0x18_32 - 1;
            v7->f0x18_16 = v47;
            v48 = v46 + ((uint32_t)((uint64_t)v47 * 3) << 4);
            v49 = *(v256_u *)v48;
            v50 = v46 + ((uint32_t)((uint64_t)(uint16_t)(v45 - 2) * 3) << 4);
            *(v256_u *)(v50 + 16) = *(v256_u *)(v48 + 16);
            *(v256_u *)v50 = v49;
        }
        v45 = v45 - 1;
        v44 = v44 - 48;
    } while (v45 > 1);
    return;
}
