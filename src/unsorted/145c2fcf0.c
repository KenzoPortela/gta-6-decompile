#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c2fcf0.h"
#include "unsorted/140014c60.h"
#include "unsorted/141db4810.h"
#include "unsorted/143a69fc0.h"
#include "unsorted/144d9a260.h"

void sub_145c2fcf0(void)
{
    uint32_t v1, v3, v4;
    void *v2;
    v256_t v5, v6, v7;
    uint64_t v8;
    uint8_t local_a0[17];
    uint8_t local_88[128];

    v1 = *(uint32_u *)&g_149247e2c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149247e30;
        v3 = v1;
        for (;;) {
            if (*(uint64_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint64_u *)v2 = 0;
                *(uint32_u *)&g_149247e2c = v4;
                v3 = v4;
            }
            if (v3 == 0) break;
            v2 = v2 + 128;
        }
    }
    *(uint64_u *)local_88 = 0x30c4edff75b22870;
    *(uint32_u *)&local_88[16] = 2;
    *(uint32_u *)&local_88[32] = 0x442eaf97;
    *(uint64_u *)&local_88[48] = 0x3dcccccd3fb33333;
    *(uint64_u *)&local_88[56] = 0x3fb333334019999a;
    *(uint64_u *)&local_88[64] = 0x3f19999a;
    *(uint64_u *)&local_88[72] = 0x3f19999a00000000;
    *(uint32_u *)&local_88[80] = 0x72a40c6d;
    *(uint64_u *)&local_88[96] = 0x3dcccccd3fb33333;
    *(uint64_u *)&local_88[104] = 0x3fb333334019999a;
    *(uint64_u *)&local_88[112] = 0xbf19999a;
    *(uint64_u *)&local_88[120] = 0xbf19999a00000000;
    sub_145c2fde0(local_a0, local_88);
    if (*(uint8_t *)&local_a0[16] == 1) {
        v5 = *(v256_u *)&local_88[16];
        v6 = *(v256_u *)&local_88[48];
        v7 = *(v256_u *)&local_88[80];
        v8 = *(uint64_u *)local_a0 + ((uint64_t)*(uint32_u *)&local_a0[12] << 7);
        *(v256_u *)(v8 + 96) = *(v256_u *)&local_88[96];
        *(v256_u *)(v8 + 80) = v7;
        *(v256_u *)(v8 + 48) = v6;
        *(v256_u *)(v8 + 16) = v5;
    }
    return;
}

void sub_145c2fde0(struct s_145c2fde0_0 *a1, void *a2)
{
    uint32_t v1, v3, v10, v12, v13, v14;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
    continue_b1:
        v1 = *(uint32_u *)&g_149247e28;
        if (v1 != 0) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = *(uint64_u *)&g_149247e30;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
            v8 = (void *)(v5 + (v7 << 7));
            v9 = *(uint64_u *)v8;
            while (v9 != v2) {
                if (v9 != 0) goto continue_145c2fec5;
                v10 = *(uint32_u *)&g_149247e2c;
                if (v10 == v1 * 75 / 100) {
                    sub_145c2ff20(v1 << 1);
                    goto continue_b1;
                }
                *(uint64_u *)v8 = v2;
                v11 = 1;
                *(uint32_u *)&g_149247e2c = v10 + 1;
                v12 = (uint32_t)(((uint64_t)v8 - v5) >> 7);
                if (v1 == v12) {
                    v7 = v1;
                    goto break_b10;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 7)) != 0) goto break_b10;
                    v13 = (uint32_t)v7 + 1;
                    if (v1 == v13) {
                        v7 = v1;
                        goto break_b10;
                    }
                    v7 = v13;
                }
            continue_145c2fec5:
                v7 = (uint32_t)(((uint64_t)v8 - v5 + 128) >> 7) & v3;
                v8 = (void *)(v5 + (v7 << 7));
                v9 = *(uint64_u *)v8;
            }
            if (v1 == (uint32_t)v7) {
                v11 = 0;
                v7 = v1;
                break;
            }
            do {
                if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 7)) != 0) {
                    v11 = 0;
                    goto break_b10;
                }
                v14 = (uint32_t)v7 + 1;
                v7 = v14;
            } while (v1 != v14);
            v11 = 0;
            v7 = v1;
            break;
        }
        sub_145c2ff20(v1 << 1);
    }
break_b10:
    a1->f0x0_64 = v5;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v11;
    return;
}

void sub_145c2ff20(uint32_t a1)
{
    void *v1, *v10, *v16, *v22;
    uint32_t v2, v3, v20;
    uint64_t v4, v9, v17, v18, v19, v21;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14, v23, v24, v25;

    v1 = *(ptr_u *)&g_149247e30;
    v2 = *(uint32_u *)&g_149247e28;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(16, (uint64_t)v3 << 7);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint64_u *)&g_149247e30 = v4;
    *(uint32_u *)&g_149247e28 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = (void *)(v4 + 384);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(v10 - 384) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v10 - 256) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v10 - 128) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = v10 + 512;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v16 = v1;
    for (;;) {
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            v18 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            v20 = (uint32_t)(v19 >> 33) ^ (uint32_t)v19;
            for (;;) {
                v21 = (uint64_t)(v20 & (v3 - 1)) << 7;
                v22 = (void *)(v4 + v21);
                if (*(uint64_u *)v22 == 0) break;
                v20 = (v21 + (v4 + 128) - v4) >> 7;
            }
            *(uint64_u *)v22 = v17;
            v23 = *(v256_u *)(v16 + 16);
            v24 = *(v256_u *)(v16 + 48);
            v25 = *(v256_u *)(v16 + 96);
            *(v256_u *)(v22 + 80) = *(v256_u *)(v16 + 80);
            *(v256_u *)(v22 + 16) = v23;
            *(v256_u *)(v22 + 48) = v24;
            *(v256_u *)(v22 + 96) = v25;
            *(uint64_u *)v16 = 0;
        }
        v16 = v16 + 128;
        if ((uint64_t)v16 == ((uint64_t)v2 << 7) + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
