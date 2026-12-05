#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de88b0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140e12db0.h"
#include "unsorted/141326ec0.h"
#include "unsorted/141a205c0.h"
#include "unsorted/141d64cf0.h"
#include "unsorted/142a99240.h"
#include "unsorted/1452713f0.h"
#include "unsorted/145885f00.h"
#include "unsorted/145b3a3b0.h"

void sub_141de88b0(void)
{
    struct s_141de88b0_32 *v1;
    uint32_t v2, v8, v14;
    uint64_t v3, v6, v9, v12, v15, v18;
    struct s_141de88b0_33 *v4;
    void *v5, *v11, *v17;
    struct s_141de88b0_34 *v7;
    struct s_141de88b0_35 *v10;
    struct s_141de88b0_36 *v13;
    struct s_141de88b0_37 *v16;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145271bd0(&g_1475a1320, 0x15c936dc);
    sub_145271bd0(&g_1475a1278, 0x4e4227ed);
    sub_145271bd0(&g_1475a12e8, 0xdbc5e867);
    sub_145271bd0(&g_1475a12b0, 0x4765353d);
    sub_145271bd0(&g_1475a1400, 0x330fd829);
    sub_145271bd0(&g_1475a1358, 0xf9d4c8c4);
    sub_145271bd0(&g_1475a13c8, 0xdb7cbe83);
    sub_145271bd0(&g_1475a1390, 0x5aaf7be7);
    sub_140e12db0(&g_1475a1254, 0x4cf1fa49, 1500.0f);
    sub_140e12db0(&g_1475a1264, 0x26920581, 10.0f);
    sub_14132ad80(&g_1475a1438, 0xd0e7eae7);
    sub_142a9e610(&g_1475a1450, 0xa8af396f);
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000280;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 640) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_58);
    if (v4->f0x94_32 != -1) {
        sub_145885f00(&g_1475a10a8, v4, 0);
    }
    v7 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000281;
    v8 = v7->f0x4_32 + 1;
    v9 = 0xffffffffffffff40;
    for (;;) {
        if (v8 == 1) {
            v10 = (void *)v7 + 96;
            break;
        }
        v11 = (void *)v7->f0x8_64;
        v12 = v9 + 192;
        if (*(uint32_u *)(v11 + v9 + 336) == 641) {
            v10 = v11 + v12;
            break;
        }
        v8 = v8 - 1;
        v9 = v12;
    }
    sub_1403c9020(local_58);
    if (v10->f0x94_32 != -1) {
        sub_145885f00(&g_1475a0f00, v10, 1);
    }
    v13 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000283;
    v14 = v13->f0x4_32 + 1;
    v15 = 0xffffffffffffff40;
    for (;;) {
        if (v14 == 1) {
            v16 = (void *)v13 + 96;
            break;
        }
        v17 = (void *)v13->f0x8_64;
        v18 = v15 + 192;
        if (*(uint32_u *)(v17 + v15 + 336) == 643) {
            v16 = v17 + v18;
            break;
        }
        v14 = v14 - 1;
        v15 = v18;
    }
    sub_1403c9020(local_58);
    if (v16->f0x94_32 != -1) {
        sub_145b3a3b0(v16);
    }
    *(uint64_u *)&g_1475a1620 = *(uint64_u *)&g_1475a1628;
    return;
}
