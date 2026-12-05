#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302a510.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401167c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140b48a70.h"
#include "unsorted/141b37510.h"
#include "unsorted/14300e070.h"
#include "unsorted/14302a4a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e52400.h"
#include "unsorted/144f97130.h"
#include "unsorted/145916100.h"
#include "unsorted/1459161d0.h"
#include "unsorted/145b2d240.h"
#include "unsorted/145ed1cf0.h"

void sub_14302a510(struct s_14302a510_0 *a1)
{
    uint64_t v1;
    uint16_t v2;

    a1->f0x10_64 = (uint64_t)&g_1463b8cf0;
    sub_14300e400((void *)a1 + 24);
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v2 = a1->f0xa_16;
    if (v2 != 0) {
        sub_1459161d0(a1->f0x0_64, v2); return;
    }
    return;
}

void sub_14302a570(uint32_t a1)
{
    struct s_14302a510_0 *v1;
    struct s_145ed1cf0_0 *v2;
    uint64_t v3, v4, v7, v10, v13, v16;
    struct s_14302a570_32 *v5;
    uint32_t v6, v12, v18, v19;
    struct s_14302a570_33 *v8;
    void *v9, *v15;
    struct s_14302a570_34 *v11;
    struct s_14302a570_35 *v14, *v20;
    struct s_14302a570_36 *v17;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (a1 != 32) {
        return;
    }
    v1 = *(ptr_u *)&g_1499a9f98;
    if (v1 != NULL) {
        sub_14302a510(v1);
        sub_144d9c130(v1);
    }
    v2 = (struct s_145ed1cf0_0 *)sub_144f97130(40);
    if (v2 != NULL) {
        sub_145ed1cf0(v2);
    }
    *(ptr_u *)&g_1499a9f98 = v2;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    sub_144e52400(&g_147f03370, (uint32_t)v4 & 0x7fff);
    v5 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff000000ce;
    v6 = v5->f0x4_32 + 1;
    v7 = 0xffffffffffffff40;
    for (;;) {
        if (v6 == 1) {
            v8 = (void *)v5 + 96;
            break;
        }
        v9 = (void *)v5->f0x8_64;
        v10 = v7 + 192;
        if (*(uint32_u *)(v9 + v7 + 336) == 206) {
            v8 = v9 + v10;
            break;
        }
        v6 = v6 - 1;
        v7 = v10;
    }
    sub_1403c9020(local_58);
    if (v8->f0x94_32 != -1) {
        sub_145b2d240(v8);
    }
    v11 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff000000d1;
    v12 = v11->f0x4_32 + 1;
    v13 = 0xffffffffffffff40;
    for (;;) {
        if (v12 == 1) {
            v14 = (void *)v11 + 96;
            break;
        }
        v15 = (void *)v11->f0x8_64;
        v16 = v13 + 192;
        if (*(uint32_u *)(v15 + v13 + 336) == 209) {
            v14 = v15 + v16;
            break;
        }
        v12 = v12 - 1;
        v13 = v16;
    }
    sub_1403c9020(local_58);
    for (;;) {
    continue_b18:
        if (v14->f0x94_32 == -1) break;
        sub_145916100(*(uint64_u *)&g_1499a9f98, v14);
        v17 = *(ptr_u *)&g_14abcd238;
        v18 = v17->f0x4_32;
        v19 = v14->f0x94_32 + 1;
        for (;;) {
            if (v19 >= v18) break;
            v20 = (struct s_14302a570_35 *)(v17->f0x8_64 + (uint64_t)v19 * 192);
            if (v20->f0x90_32 == v14->f0x90_32) {
                v14 = v20;
                goto continue_b18;
            }
            v19 = v19 + 1;
        }
        v14 = (void *)v17 + 96;
    }
    sub_141b37510(209, &g_147f03348, 3); return;
}

void sub_14302a7f0(void)
{
    struct s_14302a510_0 *v1;

    v1 = *(ptr_u *)&g_1499a9f98;
    if (v1 != NULL) {
        sub_14302a510(v1);
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1499a9f98 = 0;
    return;
}

int8_t sub_14302a830(void)
{
    sub_14302a570(2);
    return 1;
}
