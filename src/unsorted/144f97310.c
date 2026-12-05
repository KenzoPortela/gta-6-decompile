#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f97310.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140049600.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400fb0d0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/1455db8cc.h"

struct s_144f97310_0 *sub_144f97310(struct s_144f97310_0 *a1, uint64_t a2, struct s_144f97310_2 *a3, uint32_t a4)
{
    void *v1, *v3, *v4, *v5;
    struct s_144f97310_37 *v2;
    uint64_t v6, v8, v9, v10;
    uint32_t v7;
    uint8_t local_44[16];
    uint8_t local_34[9];

    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_64 = a2;
    *(uint32_u *)local_44 = a3->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = *(ptr_u *)v1;
        *(uint32_u *)&local_44[4] = a3->f0x4_32;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
        }
        v4 = v3 + 5192;
    } else {
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_44[4] = a3->f0x4_32;
        v4 = v5 + 5192;
    }
    *(uint64_u *)&local_44[8] = a3->f0x8_64;
    sub_144f97500((void *)a1 + 16, local_44);
    a1->f0x78_8 = 0;
    a1->f0x7c_8 = 0;
    a1->f0x88_32 = a4;
    a1->f0x8c_32 = a3->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)v4;
    if (v6 == 0) {
        a1->f0x90_32 = 0;
    }
    a1->f0x90_32 = a3->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v4;
    }
    if (v6 == 0) {
        a1->f0x94_32 = 0;
    }
    a1->f0x94_32 = a3->f0x8_32;
    a1->f0x98_32 = a3->f0xc_32;
    v7 = *(uint32_u *)(a1->f0x8_64 + 948);
    if ((((int32_t)v7 < 1) | (a4 != 2)) == 0) {
        v8 = *(uint64_u *)&g_146df5b88;
        *(uint32_u *)local_34 = v7;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint32_u *)&local_34[4] = ((uint32_t)v9 & 0x7fff) % v7;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        *(uint8_t *)&local_34[8] = ((uint8_t)v10 >> 4) & 1;
        sub_142ec1340((void *)a1 + 120, local_34);
    }
    return a1;
}

void sub_144f97500(struct s_144f97500_0 *a1, struct s_144f97500_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = a2->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = a2->f0x4_32;
    }
    v3 = ((uint64_t)a1 + 15) & 0xfffffffffffffff0;
    if (v3 != 0) {
        v4 = a2->f0x8_64;
        *(uint32_u *)v3 = v1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(v3 + 4) = v2;
            if (v5 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)(v3 + 4) = v2;
        }
        *(uint64_u *)(v3 + 8) = v4;
    }
    a1->f0x50_64 = (uint64_t)sub_142ec1360;
    a1->f0x58_64 = (uint64_t)sub_142ec1440;
    a1->f0x60_64 = (uint64_t)sub_140004380;
    return;
}
