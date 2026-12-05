#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b73320.h"
#include "unsorted/140001000.h"
#include "unsorted/1400709b0.h"
#include "unsorted/1401c3760.h"
#include "unsorted/140888bf0.h"
#include "unsorted/140bccbe0.h"
#include "unsorted/14121e850.h"
#include "unsorted/1412d1940.h"
#include "unsorted/141d8c400.h"
#include "unsorted/143ddd4e0.h"
#include "unsorted/143dddad0.h"
#include "unsorted/143e08de0.h"
#include "unsorted/144525b00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455448d0.h"
#include "unsorted/1455db8cc.h"

void sub_145b73320(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    sub_145b73380();
    sub_145b73490(a1, a2, a3, a4, v1);
    v2 = *(uint32_u *)&g_1498c1830;
    sub_1400709b0(*(uint64_u *)&g_1498c1838, (v2 << 3) + (v2 << 5)); return;
}

void sub_145b73380(void)
{
    sub_145b73390(); return;
}

void sub_145b73390(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)(sub_14121e850(46) + 8);
    sub_145b733d0((v1 & 0x7ffffffffffff000) | ((uint64_t)((uint32_t)v1 & 0xff8) + 8) | 5); return;
}

void sub_145b733d0(uint64_t a1)
{
    void *v1;
    uint64_t local_10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + 6104);
    local_10 = a1;
    *(uint32_u *)&g_14aae3900 = (uint32_t)sub_141d8c400(v1, &g_14aae3908, 11, 48, 24, 8, &local_10, sub_143e08de0, &g_14aae3900);
    *(uint32_u *)&g_14aae3904 = 0;
    return;
}

void sub_145b73490(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_145b73490_32 *v1;
    uint64_t v2, v6, v7, v8, v9, v11;
    uint8_t v3;
    uint32_t v4, v5, v10, v12, v13, v14, v15, v16;
    uint8_t local_50[16];

    *(uint32_u *)&local_50[12] = a4;
    *(uint32_u *)&local_50[8] = a3;
    v1 = (struct s_145b73490_32 *)sub_14121e850(46);
    v2 = v1->f0x8_64;
    v3 = (uint32_t)1 << (v1->f0x72_8 & 0x1f);
    v4 = *(uint32_u *)&g_1498c16ec;
    *(uint64_u *)local_50 = v2;
    *(uint32_u *)&g_1498c16ec = v4 + 1;
    sub_145b73670((void *)&g_1498c16f0 + (uint64_t)v4 * 48, local_50, a1, v3);
    v5 = *(uint32_u *)&g_1498c16ec;
    v6 = v2 & 0x7ffffffffffff000;
    v7 = (uint32_t)v2 & 0xff8;
    v8 = v2 >> 12;
    v9 = v7 + 8;
    *(uint64_u *)local_50 = v6 | v9 | 5;
    *(uint32_u *)&g_1498c16ec = v5 + 1;
    sub_145b73670((void *)&g_1498c16f0 + (uint64_t)v5 * 48, local_50, a2, 8);
    v10 = *(uint32_u *)&g_1498c16ec;
    v11 = v7 + 16;
    v12 = *(uint32_u *)&local_50[8];
    *(uint64_u *)local_50 = v6 | v11 | 5;
    *(uint32_u *)&g_1498c16ec = v10 + 1;
    sub_145b73670((void *)&g_1498c16f0 + (uint64_t)v10 * 48, local_50, v12, 16);
    v13 = *(uint32_u *)&g_1498c16ec;
    v14 = *(uint32_u *)&local_50[12];
    *(uint32_u *)&g_1498c16ec = v13 + 1;
    *(uint64_u *)local_50 = (((v8 | ((uint64_t)1 << ((uint64_t)((uint32_t)v2 >> 3) & 0x3f))) << 12) & 0x7ffffffffffff000) | v9 | 5;
    sub_145b73670((void *)&g_1498c16f0 + (uint64_t)v13 * 48, local_50, v14, 8);
    v15 = *(uint32_u *)&g_1498c16ec;
    v16 = a5;
    *(uint32_u *)&g_1498c16ec = v15 + 1;
    *(uint64_u *)local_50 = (((((uint64_t)3 << ((uint8_t)(v2 >> 3) & 0x3f)) | v8) << 12) & 0x7ffffffffffff000) | v11 | 5;
    sub_145b73670((void *)&g_1498c16f0 + (uint64_t)v15 * 48, local_50, v16, 8);
    return;
}

struct s_145b73670_0 *sub_145b73670(struct s_145b73670_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v6, v7;
    uint32_t v3;
    void *v5, *v8;
    uint64_t local_40;

    a1->f0x4_32 = a3;
    v1 = (uint32_t)a4;
    v2 = *(uint64_u *)a2;
    v3 = (-(uint32_t)a4 & (uint32_t)(a4 + 23)) + ((uint32_t)v2 & 0xff8);
    a1->f0x8_32 = v3;
    a1->f0xc_32 = a4;
    a1->f0x10_64 = v2;
    v4 = sub_144d9c140(v1, v3 * a3);
    a1->f0x18_64 = v4;
    v5 = (void *)a1 + 32;
    *(uint128_u *)v5 = 0;
    v6 = *(uint64_u *)a2;
    v7 = a1->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + 6104);
    local_40 = v6;
    a1->f0x0_32 = (uint32_t)sub_141d8c400(v8, v4, a3, v7, 24, v1, &local_40, sub_140888bf0, a1);
    sub_1455448d0(v5, a3);
    return a1;
}
