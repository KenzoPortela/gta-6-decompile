#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c3a1c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1409a3510.h"
#include "unsorted/141d68f70.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145335670.h"

uint64_t sub_141c3a1c0(void *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_30[40];

    local_48 = *(uint128_t *)a1;
    sub_145335670(&local_48, &local_50);
    v1 = local_50;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[32] = 0;
    *(uint128_u *)&local_30[8] = 0;
    *(uint32_u *)&local_30[24] = 0;
    v2 = v1 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
    v3 = ((v2 >> 47) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3) * 0x2594fa42abfe1511 + 0x7927fb4e8c3fbc99;
    v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
    *(uint64_u *)&local_30[16] = v6;
    sub_141c3a280(local_30);
    return v6;
}

void sub_141c3a280(struct s_141c3a280_0 *a1)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v15, v16, v21, v22, v23;
    uint64_t v2, v13, v17;
    void *v3, *v7, *v20;
    uint128_t v4, v8;
    uint8_t v14;
    v256_t v18, v19;
    uint8_t local_c0[17];
    uint8_t local_a8[144];

    sub_140004b40(&g_147bd78e0);
    v1 = *(uint32_u *)&g_147bd7930;
    if (v1 != 0) {
        v2 = a1->f0x10_64;
        v3 = *(ptr_u *)&g_147bd7938;
        v4 = (uint8_t)v2 & 0x7f;
        v5 = (uint32_t)v2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 2320;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)(v7 + 16 + v11 * 144 + 16) != v2) goto continue_141c3a304;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) goto break_b11;
                    v13 = (v11 & 0xf) * 144 + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 2320) + 144;
                    v14 = *(uint8_t *)v13;
                    if (v14 == 255) {
                        sub_144d9dab0(&g_147bd78e0); return;
                    }
                    *(uint8_t *)v13 = v14 + 1;
                    sub_144d9dab0(&g_147bd78e0); return;
                continue_141c3a304:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b11:
    *(uint64_u *)&local_a8[32] = a1->f0x20_64;
    *(v256_u *)local_a8 = *(v256_u *)a1;
    *(uint64_u *)&local_a8[48] = 0x3f800000;
    *(uint64_u *)&local_a8[56] = 0;
    *(uint64_u *)&local_a8[64] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[72] = 0;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint64_u *)&local_a8[88] = 0x3f800000;
    *(uint128_t *)&local_a8[96] = 0;
    *(uint32_u *)&local_a8[112] = 0x1ffff;
    *(uint64_u *)&local_a8[120] = 0;
    *(uint16_u *)&local_a8[128] = 257;
    *(uint8_t *)&local_a8[130] = 0;
    sub_141d68f70(local_c0, local_a8);
    if (*(uint8_t *)&local_c0[16] == 1) {
        v16 = *(uint32_u *)&local_c0[12];
        v17 = (v16 & 0xf) * 144 + ((uint64_t)(v16 >> 4) * 2320 + *(uint64_u *)local_c0);
        *(uint64_u *)(v17 + 48) = *(uint64_u *)&local_a8[32];
        *(v256_u *)(v17 + 16) = *(v256_u *)local_a8;
        v18 = *(v256_u *)&local_a8[80];
        v19 = *(v256_u *)&local_a8[112];
        *(v256_u *)(v17 + 64) = *(v256_u *)&local_a8[48];
        *(v256_u *)(v17 + 96) = v18;
        *(v256_u *)(v17 + 128) = v19;
    }
    v20 = *(ptr_u *)&g_147bd7938;
    v21 = *(uint32_u *)&g_147bd7930 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 2320 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    *(ptr_u *)&g_147bd7920 = v20;
    *(uint32_u *)&g_147bd7928 = v21;
    *(uint32_u *)&g_147bd792c = v22;
    sub_144d9dab0(&g_147bd78e0); return;
}
