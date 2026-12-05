#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c8c530.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c490.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140059e60.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140117f00.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14044a6e0.h"
#include "unsorted/140787e30.h"
#include "unsorted/1418b7760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458ef390.h"
#include "unsorted/1459fea40.h"
#include "unsorted/145ec5130.h"
#include "unsorted/145ec5920.h"

void sub_142c8c530(void)
{
    struct s_142c8c530_33 *v1;
    uint32_t v2, v9, v10, v17, v20, v21, v23, v25, v26, v27, v28, v29;
    uint64_t v3, v6, v8, v12, v13, v16;
    struct s_142c8c530_34 *v4;
    void *v5, *v11, *v18, *v19, *v22, *v24;
    struct s_142c8c530_35 *v7;
    struct s_142c8c530_36 *v14;
    struct s_140788ba0_0 *v15;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[128];
    uint8_t local_f8[156];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_f8, 0, 0);
    *(uint64_u *)&local_f8[29] = 0;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint32_u *)&local_f8[37] = 1;
    *(uint8_t *)&local_f8[41] = 1;
    *(uint64_u *)&local_f8[44] = 0;
    *(uint64_u *)&local_f8[56] = 0;
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[16] = 0xffffffff000001db;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 475) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_f8);
    if (v4->f0x94_32 == -1) {
        return;
    }
    memset(local_178, 0, 288);
    sub_1401bd1f0(local_178, 0, 0);
    *(uint64_u *)&local_178[48] = 0;
    *(uint32_u *)&local_178[56] = 0;
    *(uint64_u *)&local_178[64] = 0;
    *(uint32_u *)&local_178[72] = 0;
    *(uint64_u *)&local_178[80] = 0;
    *(uint32_u *)&local_178[88] = 0;
    *(uint64_u *)&local_178[96] = 0;
    *(uint32_u *)&local_178[104] = 0;
    *(uint64_u *)&local_178[112] = 0;
    *(uint32_u *)&local_178[120] = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = 0;
    *(uint32_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint32_u *)&local_f8[40] = 0;
    *(uint64_u *)&local_f8[48] = 0;
    *(uint32_u *)&local_f8[56] = 0;
    *(uint64_u *)&local_f8[64] = 0;
    *(uint32_u *)&local_f8[72] = 0;
    *(uint64_u *)&local_f8[80] = 0;
    *(uint32_u *)&local_f8[88] = 0;
    *(uint64_u *)&local_f8[96] = 0;
    *(uint32_u *)&local_f8[104] = 0;
    *(uint64_u *)&local_f8[112] = 0;
    *(uint32_u *)&local_f8[120] = 0;
    *(uint64_u *)&local_f8[128] = 0;
    *(uint32_u *)&local_f8[136] = 0;
    *(uint64_u *)&local_f8[144] = 0;
    *(uint32_u *)&local_f8[152] = 0;
    v7 = *(ptr_u *)&g_147c26480;
    *(uint128_u *)&local_178[28] = 0;
    *(uint128_t *)&local_178[16] = 0;
    sub_1403c9020(v7);
    *(uint128_u *)v7 = *(uint128_t *)local_178;
    *(uint128_t *)local_178 = 0;
    if ((void *)local_178 != v7) {
        v7->f0x14_32 = 0;
        v8 = v7->f0x18_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v7->f0x10_32 = 0;
        v9 = *(uint32_u *)&local_178[20];
        v10 = *(uint32_u *)&local_178[16];
        if (((v10 != 0) | (v9 == 0)) != 1) {
            v7->f0x18_64 = 0;
            v7->f0x10_32 = 0;
            v11 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
            v7->f0x18_64 = (uint64_t)v11;
            if (v11 == NULL) {
                __trap("bp");
            }
            v7->f0x10_32 = v9;
            memcpy(v11, *(uint64_u *)&local_178[24], (uint64_t)*(uint32_u *)&local_178[20] << 2);
            v12 = v7->f0x18_64;
            v7->f0x10_64 = *(uint64_u *)&local_178[16];
            *(uint64_u *)&local_178[16] = 0;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        } else {
            v7->f0x10_32 = v10;
            v7->f0x14_32 = v9;
            *(uint32_u *)&local_178[20] = 0;
        }
        v7->f0x18_64 = 0;
        v7->f0x18_64 = *(uint64_u *)&local_178[24];
        *(uint64_u *)&local_178[24] = 0;
        *(uint32_u *)&local_178[16] = 0;
    }
    sub_145ec5920((void *)v7 + 32, &local_178[32]);
    sub_145ec5130(&local_178[32]);
    *(uint32_u *)&local_178[20] = 0;
    v13 = *(uint64_u *)&local_178[24];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_178[16] = 0;
    *(uint64_u *)&local_178[24] = 0;
    sub_1403c9020(local_178);
    v14 = *(ptr_u *)&g_147c26480;
    sub_144e4cc20(local_178, "%s.%s", v4, "zmt");
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_17c = 4;
    v15 = (struct s_140788ba0_0 *)sub_1459fea40(local_178, 1, &local_17c, 0);
    if (v15 == NULL) {
        return;
    }
    v16 = sub_1458ef390(v15, v14);
    sub_140788ba0(v15);
    sub_144d9c130(v15);
    if ((uint8_t)v16 == 0) {
        return;
    }
    v17 = v14->f0x14_32;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)v14->f0x18_64;
    v19 = v18;
    do {
        v20 = *(uint32_u *)v19;
        v21 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v20 % *(uint32_u *)&g_14abcc550) << 2));
        if (v21 == -1) goto continue_b34;
        v22 = *(ptr_u *)&g_14abcc538;
        v23 = v21;
        for (;;) {
            v24 = v22 + (uint64_t)v23 * 12;
            if (*(uint32_u *)v24 == v20) break;
            v25 = *(uint32_u *)(v24 + 8);
            if (v25 == -1) goto continue_b34;
            v23 = v25;
        }
        v26 = *(uint32_u *)(v24 + 4);
        if (v26 == -1) goto continue_b34;
        v27 = v26 & 0x3fffff;
        if (v27 == 0x3fffff) goto continue_b34;
        v28 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v27;
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_184, v28);
        v29 = local_184 & 0xfffffff;
        sub_144da2320(((uint64_t)(v29 == 0xfffffff ? 0xffffffff : v29) << 2) + *(uint64_u *)&g_14abcc598, &local_180);
        if ((uint8_t)sub_144da2360(&local_180) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_180, v28);
            sub_14044a6e0(local_180, (__clobbered_rdx & 0xffffffffffff0000) | 34, 3);
        }
    continue_b34:
        v19 = v19 + 4;
    } while ((uint64_t)v19 != (uint64_t)v18 + ((uint64_t)v17 << 2));
    return;
}
