#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141819250.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140037fc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1403df830.h"
#include "unsorted/14086f090.h"
#include "unsorted/1411bc610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145232960.h"

int32_t sub_141819250(struct s_141819290_0 *a1)
{
    uint64_t v1;

    sub_140004b40(&g_1475b30f8);
    v1 = sub_141819290(a1);
    sub_144d9dab0(&g_1475b30f8);
    return v1;
}

int32_t sub_141819290(struct s_141819290_0 *a1)
{
    uint64_t v1, v3, v4, v7, v8, v10, v12, v17, v18, v20, v21, v23, v24, v26, v29, v30, v31;
    uint32_t v2, v5, v6, v14, v22, v27, v28;
    void *v9, *v16, *v25;
    uint8_t v11, v13;
    bool v15;
    uint16_t v19;
    v256_t v32;
    struct s_141819290_32 *v33;

    v1 = sub_145232960(a1, 68);
    v2 = *(uint32_u *)&g_1475a7ed0;
    v3 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (uint32_t)(v4 >> 33) ^ (uint32_t)v4;
    if (v1 != 0 && v2 != 0) {
        v6 = v2 - 1;
        v7 = *(uint64_u *)&g_1475a7ed8;
        v8 = v6 & v5;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        v11 = v10 != 0;
        if (v10 != 0 && v10 != v1) {
            do {
                v8 = (uint32_t)(((v8 << 4) + (v7 + 16) - v7) >> 4) & v6;
                v9 = (void *)(v7 + (v8 << 4));
                v12 = *(uint64_u *)v9;
                v13 = v12 != 0;
                v11 = v13;
            } while ((v13 & (v12 != v1)) != 0);
        }
        if (v11 != 0) {
            v14 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                v15 = v2 == v14;
                if (v15) break;
                v16 = (void *)(v7 + ((uint64_t)v14 << 4));
                if (*(uint64_u *)v16 == 0) goto continue_141819502;
                if (v15) break;
                v17 = *(uint16_u *)(v16 + 8);
                v18 = (v17 << 1) + (uint64_t)g_1475a8ee0;
                *(uint16_u *)v18 = *(uint16_u *)v18 + 1;
                return v17;
            continue_141819502:
                v14 = v14 + 1;
            }
        }
    }
    v19 = *(uint16_u *)&g_1475a96e0;
    v20 = (uint64_t)v19 << 1;
    *(uint16_u *)&g_1475a96e0 = *(uint16_u *)(g_1475a92e0 + v20);
    v21 = v2;
    for (;;) {
        if ((uint32_t)v21 == 0) goto continue_b27;
        v22 = v21 - 1;
        v23 = *(uint64_u *)&g_1475a7ed8;
        v24 = v22 & v5;
        v25 = (void *)(v23 + (v24 << 4));
        v26 = *(uint64_u *)v25;
        if (v26 != v1) {
            while (v26 != 0) {
                v24 = (uint32_t)(((uint64_t)v25 - v23 + 16) >> 4) & v22;
                v25 = (void *)(v23 + (v24 << 4));
                v26 = *(uint64_u *)v25;
                if (v26 == v1) goto L_b30;
            }
            v27 = *(uint32_u *)&g_1475a7ed4;
            if (v27 == (uint32_t)v21 * 75 / 100) goto continue_b27;
            *(uint64_u *)v25 = v1;
            *(uint32_u *)&g_1475a7ed4 = v27 + 1;
            v28 = ((uint64_t)v25 - v23) >> 4;
            for (;;) {
                if ((uint32_t)v21 == v28) goto break_b26;
                v29 = v28;
                if (*(uint64_u *)(v23 + (v29 << 4)) != 0) {
                    v21 = v29;
                    goto break_b26;
                }
                v28 = v28 + 1;
            }
        }
        for (;;) {
        L_b30:
            if ((uint32_t)v21 == (uint32_t)v24) break;
            v30 = (uint32_t)v24;
            if (*(uint64_u *)(v23 + (v30 << 4)) != 0) {
                v21 = v30;
                goto break_b26;
            }
            v24 = (uint32_t)v24 + 1;
        }
        break;
    continue_b27:
        sub_141819780((uint32_t)v21 << 1);
        v21 = *(uint32_u *)&g_1475a7ed0;
    }
break_b26:
    *(uint16_u *)(v23 + ((uint64_t)(uint32_t)v21 << 4) + 8) = v19;
    *(uint16_u *)(g_1475a8ee0 + v20) = 1;
    v31 = ((uint32_t)v19 << 6) + ((uint64_t)v19 << 2);
    *(uint32_u *)(g_1475a9722 + v31) = a1->f0x40_32;
    v32 = *(v256_u *)a1;
    *(v256_u *)(g_1475a9702 + v31) = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)(g_1475a96e2 + v31) = v32;
    v33 = (struct s_141819290_32 *)sub_141819520(a1);
    *(ptr_u *)(g_1475a7ee0 + ((uint64_t)v19 << 3)) = v33;
    v33->f0x8_64 = v1;
    return (uint64_t)v19;
}

uint64_t sub_141819520(struct s_141819530_0 *a1)
{
    return sub_141819530(a1);
}

struct class_1461eced8 *sub_141819530(struct s_141819530_0 *a1)
{
    struct class_1461eced8 *v1;

    v1 = (struct class_1461eced8 *)sub_144f97130(344);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461eced8;
    }
    v1->f0x10_32 = a1->f0x0_8;
    v1->f0x14_32 = a1->f0x1_8;
    v1->f0x18_32 = a1->f0x4_8;
    v1->f0x1c_32 = 0;
    *(uint128_u *)((void *)v1 + 32) = v_zext8to32x4(a1->f0x5_32);
    v1->f0x30_64 = v_zext8to32x4((uint32_t)a1->f0x9_16);
    v1->f0x38_32 = 4;
    v1->f0x3c_8 = a1->f0xb_8;
    v1->f0x40_32 = a1->f0xc_8;
    v1->f0x44_32 = 0;
    *(uint128_u *)((void *)v1 + 72) = v_zext8to32x4(a1->f0xd_32);
    v1->f0x58_64 = v_zext8to32x4((uint32_t)a1->f0x11_16);
    v1->f0x60_32 = 4;
    v1->f0x64_8 = a1->f0x13_8;
    v1->f0x68_32 = a1->f0x14_8;
    v1->f0x6c_32 = 0;
    *(uint128_u *)((void *)v1 + 112) = v_zext8to32x4(a1->f0x15_32);
    v1->f0x80_64 = v_zext8to32x4((uint32_t)a1->f0x19_16);
    v1->f0x88_32 = 4;
    v1->f0x8c_8 = a1->f0x1b_8;
    v1->f0x90_32 = a1->f0x1c_8;
    v1->f0x94_32 = 0;
    *(uint128_u *)((void *)v1 + 152) = v_zext8to32x4(a1->f0x1d_32);
    v1->f0xa8_64 = v_zext8to32x4((uint32_t)a1->f0x21_16);
    v1->f0xb0_32 = 4;
    v1->f0xb4_8 = a1->f0x23_8;
    v1->f0xb8_32 = a1->f0x24_8;
    v1->f0xbc_32 = 0;
    *(uint128_u *)((void *)v1 + 192) = v_zext8to32x4(a1->f0x25_32);
    v1->f0xd0_64 = v_zext8to32x4((uint32_t)a1->f0x29_16);
    v1->f0xd8_32 = 4;
    v1->f0xdc_8 = a1->f0x2b_8;
    v1->f0xe0_32 = a1->f0x2c_8;
    v1->f0xe4_32 = 0;
    *(uint128_u *)((void *)v1 + 232) = v_zext8to32x4(a1->f0x2d_32);
    v1->f0xf8_64 = v_zext8to32x4((uint32_t)a1->f0x31_16);
    v1->f0x100_32 = 4;
    v1->f0x104_8 = a1->f0x33_8;
    v1->f0x108_32 = a1->f0x34_8;
    v1->f0x10c_32 = 0;
    *(uint128_u *)((void *)v1 + 272) = v_zext8to32x4(a1->f0x35_32);
    v1->f0x120_64 = v_zext8to32x4((uint32_t)a1->f0x39_16);
    v1->f0x128_32 = 4;
    v1->f0x12c_8 = a1->f0x3b_8;
    v1->f0x130_32 = a1->f0x3c_8;
    v1->f0x134_32 = 0;
    *(uint128_u *)((void *)v1 + 312) = v_zext8to32x4(a1->f0x3d_32);
    v1->f0x148_64 = v_zext8to32x4((uint32_t)a1->f0x41_16);
    v1->f0x150_32 = 4;
    v1->f0x154_8 = a1->f0x43_8;
    return v1;
}

void sub_141819780(uint32_t a1)
{
    struct s_141819780_32 *v1, *v17;
    uint32_t v2, v3, v16;
    uint64_t v4, v9, v18, v19, v20, v21;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    void *v10;
    struct s_141819780_33 *v22;

    v1 = *(ptr_u *)&g_1475a7ed8;
    v2 = *(uint32_u *)&g_1475a7ed0;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint64_u *)&g_1475a7ed8 = v4;
    *(uint32_u *)&g_1475a7ed0 = v3;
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
    v16 = v3 - 1;
    v17 = v1;
    do {
        v18 = v17->f0x0_64;
        if (v18 == 0) goto continue_141819943;
        v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = v16 & ((uint32_t)(v20 >> 33) ^ (uint32_t)v20);
        v22 = (struct s_141819780_33 *)(v4 + (v21 << 4));
        if (v22->f0x0_64 != 0) {
            for (;;) {
                v21 = (uint32_t)(((v21 << 4) + (v4 + 16) - v4) >> 4) & v16;
                v22 = (struct s_141819780_33 *)(v4 + (v21 << 4));
                if (v22->f0x0_64 == 0) break;
            }
        }
        v22->f0x0_64 = v18;
        v22->f0x8_16 = v17->f0x8_16;
        v17->f0x0_64 = 0;
    continue_141819943:
        v17 = (void *)v17 + 16;
    } while ((uint64_t)v17 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
