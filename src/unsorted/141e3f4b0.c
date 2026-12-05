#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3f4b0.h"
#include "unsorted/140040120.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145cf1b70.h"
#include "unsorted/145ec3620.h"

void sub_141e3f4b0(void)
{
    uint128_t xmm10;
    uint32_t v1, v2, v8, v34;
    void *v3, *v5, *v11, *v19, *v28, *v32;
    uint64_t v4, v14, v15, v17, v18, v29, v31, v33;
    struct s_141e3f4b0_32 *v6;
    struct s_141e3f4b0_33 *v7;
    struct s_141e3f4b0_34 *v9;
    uint16_t v10, v27, v30;
    v256_t v12, v13, v16, v20, v21, v22, v23, v24, v26;
    uint128_t v25;

    sub_145ec4110();
    v1 = *(uint32_u *)&g_147bdf414;
    if (v1 > *(uint16_u *)&g_147bdf43a) {
        sub_145cf1b70(v1, *(uint16_u *)&g_147bdf438);
    }
    v2 = *(uint32_u *)&g_147bdf410;
    v3 = *(ptr_u *)&g_147bdf418;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
            v5 = v5 + 16;
        }
    }
    if ((uint32_t)v4 == v2) {
        return;
    }
    v6 = v3 + ((uint64_t)(uint32_t)v4 << 4);
    do {
        v7 = (struct s_141e3f4b0_33 *)v6->f0x8_64;
        if (v7 != NULL) {
            v8 = v6->f0x0_32;
            v9 = (struct s_141e3f4b0_34 *)sub_144f97130(24);
            *(uint128_u *)((void *)v9 + 4) = 0;
            v9->f0x14_32 = 0;
            v9->f0x0_32 = v8;
            if ((void *)&v9->f0x8_64 != v7) {
                v10 = v7->f0x8_16;
                if (v10 != 0) {
                    v9->f0x10_16 = v10;
                    v9->f0x12_16 = v10;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
                    v12 = concat256_128(__clobbered_ymm10h, xmm10);
                    v13 = v_eq32x8(v12, v12);
                    v14 = (uint64_t)v10 + 0x3fffffffffffffff;
                    v15 = v14 & 0x3fffffffffffffff;
                    v16 = or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v17 = 0;
                    v18 = 0;
                    do {
                        v19 = v11 + v17;
                        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                        v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 24), (uint128_t)((uint64_t)v19 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 16), (uint128_t)((uint64_t)v19 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 8), (uint128_t)((uint64_t)v19 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)((uint64_t)v19 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v22 = xor256(v13, v_shuffle64x4(v21, v21, 0, 2, 1, 3));
                        v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                        v24 = xor256(v13, v_shuffle64x4(v23, v23, 0, 2, 1, 3));
                        v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
                        v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v11,   v18,   trunc128_256(v26),   0,   extract128_256(v26, 128),   0);
                        v18 = v18 + 8;
                        v17 = v17 + 32;
                    } while (v15 - ((uint32_t)v14 & 7) + 8 != v18);
                    v9->f0x8_64 = (uint64_t)v11;
                    v27 = v9->f0x10_16;
                    if (v27 == 0) {
                        xmm10 = trunc128_256(v13);
                    } else {
                        v28 = (void *)v7->f0x0_64;
                        v29 = 0;
                        do {
                            *(uint32_u *)(v11 + v29) = *(uint32_u *)(v28 + v29);
                            v29 = v29 + 4;
                        } while ((uint32_t)v27 << 2 != v29);
                        xmm10 = trunc128_256(v13);
                    }
                }
            }
            v30 = *(uint16_u *)&g_147bdf438;
            if (v30 == *(uint16_u *)&g_147bdf43a) {
                sub_145cf1b70((uint64_t)v30 + 16, v30);
                v31 = *(uint16_u *)&g_147bdf438;
            } else {
                v31 = v30;
            }
            v32 = *(ptr_u *)&g_147bdf430;
            *(uint16_u *)&g_147bdf438 = v31 + 1;
            *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v31 << 3)) = v9;
        }
        if ((uint32_t)v4 == v2) {
            v33 = v2;
            v34 = v2;
            goto continue_b27;
        }
        v34 = (uint32_t)v4 + 1;
        for (;;) {
            if (v34 >= v2) {
                if (v34 == v2) break;
            } else {
                v33 = v34;
                if (*(uint32_u *)(v3 + (v33 << 4)) != 0) goto continue_b27;
            }
            v34 = v34 + 1;
        }
        v33 = v2;
        v34 = v2;
    continue_b27:
        v6 = v3 + (v33 << 4);
        v4 = v34;
    } while ((uint64_t)v6 != ((uint64_t)*(uint32_u *)&g_147bdf410 << 4) + *(uint64_u *)&g_147bdf418);
    return;
}
