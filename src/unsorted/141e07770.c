#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e07770.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14067e840.h"
#include "unsorted/141d995e0.h"
#include "unsorted/14388a4d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145761eb0.h"
#include "unsorted/145bfdbd0.h"

void sub_141e07770(void)
{
    struct s_141e07770_33 *v1;
    uint32_t v2, v8, v9, v11;
    uint64_t v3, v6, v12;
    struct s_141e07770_34 *v4, *v10;
    void *v5, *v13;
    struct s_141e07770_35 *v7;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145bfdbd0(&g_148fef1d0);
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001b3;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 435) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_58);
    while (v4->f0x94_32 != -1) {
        sub_141d995e0(&g_148fef1d0, v4);
        v7 = *(ptr_u *)&g_14abcd238;
        v8 = v7->f0x4_32;
        v9 = v4->f0x94_32 + 1;
        for (;;) {
            if (v9 >= v8) {
                v4 = (void *)v7 + 96;
                break;
            }
            v10 = (struct s_141e07770_34 *)(v7->f0x8_64 + (uint64_t)v9 * 192);
            if (v10->f0x90_32 == v4->f0x90_32) {
                v4 = v10;
                break;
            }
            v9 = v9 + 1;
        }
    }
    if (*(int32_u *)&g_148fef1b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fef1b0);
        if (*(uint32_u *)&g_148fef1b0 == -1) {
            *(uint64_u *)&g_148fef190 = 0;
            *(uint32_u *)&g_148fef198 = 0;
            *(uint128_u *)&g_148fef1a0 = 0;
            atexit(sub_14388ac20);
            sub_1455db934(&g_148fef1b0);
        }
    }
    v11 = *(uint32_u *)&g_148fef214;
    *(uint32_u *)&g_148fef190 = 0x753de504;
    if (v11 == *(uint32_u *)&g_148fef210) {
        sub_145761eb0(&g_148fef210, (v11 > 1 ? v11 >> 1 : 1) + v11);
        v12 = *(uint32_u *)&g_148fef214;
    } else {
        v12 = v11;
    }
    v13 = *(ptr_u *)&g_148fef218;
    *(uint32_u *)&g_148fef214 = v12 + 1;
    *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = (void *)&g_148fef190;
    return;
}
