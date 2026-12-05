#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e6c4d0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14082f3a0.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/140cba630.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dacfe0.h"
#include "unsorted/145647140.h"
#include "unsorted/145b24210.h"

uint64_t sub_141e6c4d0(void)
{
    uint32_t v1;
    uint16_t v2, v26;
    void *v3, *v4, *v7, *v11, *v12, *v14, *v18, *v20;
    uint64_t v5, v8, v9, v13, v15, v17, v19, v21, v22, v23, v24, v25, v27, v28;
    struct s_141e6c4d0_34 *v6;
    struct s_141e6c4d0_33 *v10;
    struct s_141e6c4d0_32 *v16;
    uint64_t local_50d0;
    uint8_t local_50c8[28];
    uint8_t local_50a8[37];
    uint8_t local_5080[37];
    uint8_t local_5058[20480];

    __chkstk();
    *(uint64_u *)local_50c8 = 0;
    *(uint32_u *)&local_50c8[8] = 0;
    *(uint64_u *)&local_50c8[16] = 0;
    *(uint32_u *)&local_50c8[24] = 0;
    sub_141e6c7d0(local_50c8);
    v1 = *(uint32_u *)&g_1476765d4;
    local_50d0 = v1;
    if (v1 != 0) {
        v2 = *(uint16_u *)&local_50c8[8];
        v3 = *(ptr_u *)&g_1476765d8;
        v4 = *(ptr_u *)local_50c8;
        if (*(uint16_u *)&local_50c8[24] != 1024) {
            if (v2 != 1024) {
                v5 = 0;
                do {
                    v6 = *(ptr_u *)(v3 + (v5 << 3));
                    v7 = v4 + ((uint64_t)(uint32_t)(int16_t)v6->f0x2e_16 << 6);
                    *(uint32_u *)(v7 + 24) = ((v6->f0xd0_32 & 2) << 23) | (((uint32_t)v6->f0x25_8 << 16) | v6->f0x28_16);
                    v8 = sub_144dacfe0(v6->f0x24_8);
                    v5 = v5 + 1;
                    *(float_u *)(v7 + 60) = (float)(int64_t)(uint64_t)(uint32_t)v8;
                } while (local_50d0 != v5);
            } else {
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v3 + (v9 << 3));
                    v11 = v4 + ((uint64_t)(uint32_t)(int16_t)v10->f0x2e_16 << 6);
                    v12 = v11 + 24;
                    v10->f0x2c_16 = *(uint16_u *)v12;
                    *(uint32_u *)v12 = ((v10->f0xd0_32 & 2) << 23) | (((uint32_t)v10->f0x25_8 << 16) | v10->f0x28_16);
                    v13 = sub_144dacfe0(v10->f0x24_8);
                    v9 = v9 + 1;
                    *(float_u *)(v11 + 60) = (float)(int64_t)(uint64_t)(uint32_t)v13;
                } while (local_50d0 != v9);
            }
        } else {
            v14 = *(ptr_u *)&local_50c8[16];
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v3 + (v15 << 3));
                v17 = (uint32_t)(int16_t)v16->f0x2e_16;
                if (v2 == 1024) {
                    v16->f0x2c_16 = *(uint16_u *)(v4 + (v17 << 6) + 24);
                }
                v18 = v4 + (v17 << 6);
                *(uint32_u *)(v18 + 24) = ((v16->f0xd0_32 & 2) << 23) | (((uint32_t)v16->f0x25_8 << 16) | v16->f0x28_16);
                v19 = sub_144dacfe0(v16->f0x24_8);
                v15 = v15 + 1;
                *(float_u *)(v18 + 60) = (float)(int64_t)(uint64_t)(uint32_t)v19;
                v20 = v14 + v17 * 24;
                v16->f0x98_64 = *(uint64_u *)v20;
                v16->f0xa0_32 = *(uint32_u *)(v20 + 8);
                v16->f0xa4_32 = *(uint32_u *)(v20 + 12);
                v16->f0xa8_32 = *(uint32_u *)(v20 + 16);
            } while (local_50d0 != v15);
        }
    }
    memset(local_5058, 0, 0x5000);
    v21 = *(uint64_u *)&g_147676560;
    *(ptr_u *)local_5080 = local_5058;
    *(uint64_u *)&local_5080[8] = 0x5000;
    *(uint128_u *)&local_5080[16] = 0;
    *(uint64_u *)&local_5080[29] = 0;
    v22 = sub_140ad0ad0(5120, 4, 1, local_5080, 264, 0, 45, 0, v21);
    v23 = *(uint64_u *)&g_148d7a9d0;
    v24 = *(uint64_u *)local_50c8;
    *(uint64_u *)&g_147676560 = v22;
    *(uint64_u *)local_50a8 = v24;
    *(uint64_u *)&local_50a8[8] = 0x10000;
    *(uint128_u *)&local_50a8[16] = 0;
    *(uint64_u *)&local_50a8[29] = 0;
    v25 = sub_140ad0ad0(1024, 64, 1, local_50a8, 264, 0, 45, 0, v23);
    v26 = *(uint16_u *)&local_50c8[26];
    *(uint64_u *)&g_148d7a9d0 = v25;
    if (v26 != 0) {
        v27 = *(uint64_u *)&local_50c8[16];
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if (*(uint16_u *)&local_50c8[10] != 0) {
        v28 = *(uint64_u *)local_50c8;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    return v25;
}

void sub_141e6c7d0(uint64_t a1)
{
    struct s_141e6c7d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_141e6c7d0_33 *v4;
    void *v5;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000136;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 310) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 != -1) {
        sub_145b24210(v4, a1); return;
    }
    return;
}
