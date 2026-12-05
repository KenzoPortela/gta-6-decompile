#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419102e0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1407c7600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

uint64_t sub_1419102e0(uint64_t a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2, v15, v16, v22, v23, v24, v25, v26, v27, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v13, v14, v17, v18, v20, v21, v28;
    uint8_t v10, v11;
    struct s_1419102e0_32 *v12;
    void *v19;

    sub_1400fd6e0(&g_14ab54e58);
    v1 = *(uint32_u *)&g_14ab54e80;
    if (v1 != 0) {
        if (a1 != 0) {
            v2 = v1 - 1;
            v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
            v5 = *(uint64_u *)&g_14ab54e88;
            v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
            v7 = *(uint64_u *)(v5 + (v6 << 4));
            if (((v7 == a1) | (v7 == 0)) == 0) {
                for (;;) {
                    v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
                    v8 = v6 << 4;
                    v9 = *(uint64_u *)(v5 + v8);
                    v10 = v9 != 0;
                    if ((v10 & (v9 != a1)) == 0) {
                        v11 = v10;
                        break;
                    }
                }
            } else {
                v11 = v7 != 0;
            }
            if (v11 != 0) {
                v12 = *(ptr_u *)(v5 + (v6 << 4) + 8);
                if (v12 != NULL) {
                    sub_140522430(&g_14ab54e58);
                    return (uint64_t)v12;
                }
            }
        }
    }
    v12 = (struct s_1419102e0_32 *)sub_144f97130(96);
    if (v12 == NULL) {
        sub_140522430(&g_14ab54e58);
        return (uint64_t)v12;
    }
    *(uint64_u *)v12 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v12 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v12 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)v12 + 24) = 0xff7fffffff7fffff;
    v12->f0x30_64 = 0;
    *(uint128_t *)((void *)v12 + 32) = 0;
    v12->f0x40_64 = 127;
    v12->f0x38_64 = 0xffffffff00000000;
    v12->f0x48_32 = 0;
    v12->f0x54_32 = 1000;
    v12->f0x58_8 = (v12->f0x58_8 & 0x80) | 3;
    sub_1419105a0(v12, a2, a3);
    v13 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v15 = *(uint32_u *)&g_14ab54e80;
        if (v15 == 0) goto continue_b21;
        v16 = v15 - 1;
        v17 = *(uint64_u *)&g_14ab54e88;
        v18 = v16 & ((uint32_t)(v14 >> 33) ^ (uint32_t)v14);
        v19 = (void *)(v17 + (v18 << 4));
        v20 = *(uint64_u *)v19;
        if (v20 != a1) {
            while (v20 != 0) {
                v18 = (uint32_t)(((uint64_t)v19 - v17 + 16) >> 4) & v16;
                v19 = (void *)(v17 + (v18 << 4));
                v20 = *(uint64_u *)v19;
                if (v20 == a1) goto L_b24;
            }
            if (*(uint32_u *)&g_14ab54e84 == v15 * 75 / 100) goto continue_b21;
            *(uint64_u *)v19 = a1;
            *(uint32_u *)&g_14ab54e84 = *(uint32_u *)&g_14ab54e84 + 1;
            v21 = *(uint64_u *)&g_14ab54e88;
            v22 = (uint32_t)(((uint64_t)v19 - v21) >> 4);
            v23 = *(uint32_u *)&g_14ab54e80;
            if (v23 == v22) {
                v24 = v22;
                *(ptr_u *)(v21 + ((uint64_t)v24 << 4) + 8) = v12;
                sub_140522430(&g_14ab54e58);
                return (uint64_t)v12;
            }
            v25 = v22;
            do {
                if (*(uint64_u *)(v21 + ((uint64_t)v25 << 4)) != 0) {
                    *(ptr_u *)(v21 + ((uint64_t)v25 << 4) + 8) = v12;
                    sub_140522430(&g_14ab54e58);
                    return (uint64_t)v12;
                }
                v26 = v25 + 1;
                v25 = v26;
            } while (v23 != v25);
            v27 = v23;
            *(ptr_u *)(v21 + ((uint64_t)v27 << 4) + 8) = v12;
            sub_140522430(&g_14ab54e58);
            return (uint64_t)v12;
        }
        for (;;) {
        L_b24:
            if (v15 == (uint32_t)v18) break;
            v28 = (uint32_t)v18;
            if (*(uint64_u *)(v17 + (v28 << 4)) == 0) goto continue_141910566;
            *(ptr_u *)(v17 + ((uint64_t)(uint32_t)v28 << 4) + 8) = v12;
            sub_140522430(&g_14ab54e58);
            return (uint64_t)v12;
        continue_141910566:
            v18 = (uint32_t)v18 + 1;
        }
        v29 = v15;
        *(ptr_u *)(v17 + ((uint64_t)v29 << 4) + 8) = v12;
        sub_140522430(&g_14ab54e58);
        return (uint64_t)v12;
    continue_b21:
        sub_1419105c0(v15 << 1);
    }
}

int8_t sub_1419105a0(struct s_1419105a0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint8_t v1;

    a1->f0x20_64 = a2;
    v1 = a1->f0x58_8 & 0xe3;
    a1->f0x58_8 = ((a3 >> 3) & 0x1c) | v1;
    return v1;
}

void sub_1419105c0(uint32_t a1)
{
    void *v1, *v10, *v16;
    uint32_t v2, v3, v21;
    uint64_t v4, v9, v17, v18, v19, v20, v22;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    struct s_1419105c0_32 *v23;

    v1 = *(ptr_u *)&g_14ab54e88;
    v2 = *(uint32_u *)&g_14ab54e80;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    *(uint64_u *)&g_14ab54e88 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint32_u *)&g_14ab54e80 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = (void *)(v4 + 48);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(v10 - 48) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v10 - 32) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v10 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = v10 + 64;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v16 = v1;
    do {
        v17 = *(uint64_u *)v16;
        if (v17 == 0) goto continue_b16;
        v18 = *(uint64_u *)&g_14ab54e88;
        v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = *(uint32_u *)&g_14ab54e80 - 1;
        v22 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21;
        v23 = (struct s_1419105c0_32 *)(v18 + (v22 << 4));
        if (v23->f0x0_64 != 0) {
            for (;;) {
                v22 = (uint32_t)(((v22 << 4) + (v18 + 16) - v18) >> 4) & v21;
                v23 = (struct s_1419105c0_32 *)(v18 + (v22 << 4));
                if (v23->f0x0_64 == 0) break;
            }
        }
        v23->f0x0_64 = v17;
        v23->f0x8_64 = *(uint64_u *)(v16 + 8);
        *(uint64_u *)v16 = 0;
    continue_b16:
        v16 = v16 + 16;
    } while ((uint64_t)v16 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
