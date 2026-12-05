#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d532e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140643cd0.h"
#include "unsorted/141b5cb20.h"
#include "unsorted/141d49650.h"
#include "unsorted/14258df30.h"
#include "unsorted/14275b000.h"
#include "unsorted/142a895e0.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/145352350.h"

void sub_141d532e0(void)
{
    struct s_141d532e0_32 *v1;
    uint32_t v2, v13, v14, v16, v27, v28;
    uint64_t v3, v6, v9, v10, v11, v17, v20, v22, v23, v24;
    struct s_141d532e0_33 *v4, *v15;
    void *v5, *v8, *v12, *v19, *v21, *v25;
    struct s_141d532e0_34 *v7;
    struct s_141d532e0_35 *v18, *v29;
    struct s_141d532e0_36 *v26;
    uint64_t local_358;
    uint64_t local_350;
    uint8_t local_348[128];
    uint8_t local_2c8[64];
    uint8_t local_248[256];
    uint8_t local_148[264];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_2c8, 0, 0);
    *(uint64_u *)&local_2c8[29] = 0;
    *(uint64_u *)&local_2c8[24] = 0;
    *(uint32_u *)&local_2c8[37] = 1;
    *(uint8_t *)&local_2c8[41] = 1;
    *(uint64_u *)&local_2c8[44] = 0;
    *(uint64_u *)&local_2c8[56] = 0;
    *(v256_u *)local_348 = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2c8[16] = 0xffffffff00000059;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 89) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_2c8);
    if (v4->f0x94_32 == -1) {
        v7 = *(ptr_u *)&g_14abcd238;
    } else {
        v8 = (void *)v4 + 148;
        do {
            sub_140643cd0();
            v9 = sub_141b5cb20(v4);
            sub_140643cd0();
            sub_141d49b50(local_348, 256, v4);
            sub_142a895e0(local_248, local_348, v9 + 1);
            v10 = v4->f0x80_64;
            v11 = (int8_t)v4->f0x8f_8 < 0 ? (uint64_t)&v4->f0x80_64 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10);
            local_350 = v11;
            if (*(uint8_t *)v11 != 0) {
                sub_144dac8f0(local_148, &local_350, 256);
                v12 = (void *)strrchr(local_248, 46);
                local_358 = (uint64_t)v12;
                if (v12 != NULL) {
                    sub_145352540(local_148, &local_358, 256);
                }
            }
            sub_14258e470(&local_358, local_248);
            v7 = *(ptr_u *)&g_14abcd238;
            v13 = v7->f0x4_32;
            v14 = *(uint32_u *)v8 + 1;
            for (;;) {
                if (v14 >= v13) {
                    v4 = (void *)v7 + 96;
                    break;
                }
                v15 = (struct s_141d532e0_33 *)(v7->f0x8_64 + (uint64_t)v14 * 192);
                if (v15->f0x90_32 == v4->f0x90_32) {
                    v4 = v15;
                    break;
                }
                v14 = v14 + 1;
            }
            v8 = (void *)v4 + 148;
        } while (v4->f0x94_32 != -1);
    }
    sub_1401bd1f0(local_2c8, 0, 0);
    *(uint64_u *)&local_2c8[29] = 0;
    *(uint64_u *)&local_2c8[24] = 0;
    *(uint32_u *)&local_2c8[37] = 1;
    *(uint8_t *)&local_2c8[41] = 1;
    *(uint64_u *)&local_2c8[44] = 0;
    *(uint64_u *)&local_2c8[56] = 0;
    *(v256_u *)local_348 = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2c8[16] = 0xffffffff0000005c;
    v16 = v7->f0x4_32 + 1;
    v17 = 0xffffffffffffff40;
    for (;;) {
        if (v16 == 1) {
            v18 = (void *)v7 + 96;
            break;
        }
        v19 = (void *)v7->f0x8_64;
        v20 = v17 + 192;
        if (*(uint32_u *)(v19 + v17 + 336) == 92) {
            v18 = v19 + v20;
            break;
        }
        v16 = v16 - 1;
        v17 = v20;
    }
    sub_1403c9020(local_2c8);
    if (v18->f0x94_32 == -1) {
        sub_14275b000(&g_147455b50);
        return;
    }
    v21 = (void *)v18 + 148;
    do {
        sub_140643cd0();
        v22 = sub_141b5cb20(v18);
        sub_140643cd0();
        sub_141d49b50(local_348, 256, v18);
        sub_142a895e0(local_248, local_348, v22 + 1);
        v23 = v18->f0x80_64;
        v24 = (int8_t)v18->f0x8f_8 < 0 ? (uint64_t)&v18->f0x80_64 : (v23 == 0 ? (uint64_t)&g_14678d1bb : v23);
        local_350 = v24;
        if (*(uint8_t *)v24 != 0) {
            sub_144dac8f0(local_148, &local_350, 256);
            v25 = (void *)strrchr(local_248, 46);
            local_358 = (uint64_t)v25;
            if (v25 != NULL) {
                sub_145352540(local_148, &local_358, 256);
            }
        }
        sub_14258e470(&local_358, local_248);
        v26 = *(ptr_u *)&g_14abcd238;
        v27 = v26->f0x4_32;
        v28 = *(uint32_u *)v21 + 1;
        for (;;) {
            if (v28 >= v27) {
                v18 = (void *)v26 + 96;
                break;
            }
            v29 = (struct s_141d532e0_35 *)(v26->f0x8_64 + (uint64_t)v28 * 192);
            if (v29->f0x90_32 == v18->f0x90_32) {
                v18 = v29;
                break;
            }
            v28 = v28 + 1;
        }
        v21 = (void *)v18 + 148;
    } while (v18->f0x94_32 != -1);
    sub_14275b000(&g_147455b50);
    return;
}
