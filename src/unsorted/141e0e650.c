#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e0e650.h"
#include "unsorted/140113370.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/140b59e40.h"
#include "unsorted/1415069b0.h"
#include "unsorted/14175bdf0.h"
#include "unsorted/145a99bd0.h"

void sub_141e0e650(void)
{
    uint64_t v1, v4, v6, v9;
    uint8_t v2;
    uint16_t v3;
    v256_t v5;
    struct s_141e0e650_32 *v7;
    uint128_t v8;
    struct s_141e0e650_33 *v10;
    struct s_141e0e650_34 *v11;
    struct s_141e0e650_35 *v12;
    uint8_t local_78[40];
    uint8_t local_48[40];

    v1 = sub_14175c750(0);
    v2 = (uint8_t)sub_14175c750(1);
    sub_145a99f60(local_48);
    v3 = *(uint16_u *)&g_149dd6f40;
    *(uint16_u *)&local_48[16] = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&local_48[18] = v3;
    *(uint8_t *)&local_48[20] = *(uint8_t *)&g_14a9583d8;
    *(uint8_t *)&local_48[22] = 4;
    *(uint16_u *)&local_48[23] = (uint8_t)v1 | ((uint32_t)v2 << 8);
    *(uint64_u *)&local_48[25] = 0;
    *(uint64_u *)&local_48[31] = 0;
    *(uint8_t *)&local_48[39] = ((uint8_t)v1 != v2) << 7;
    v4 = 0;
    do {
        v5 = *(v256_u *)local_48;
        v6 = *(uint8_t *)(g_149164e18 + v4);
        *(uint64_u *)&local_78[32] = *(uint64_u *)&local_48[32];
        v7 = *(ptr_u *)&g_149164e10;
        *(v256_u *)local_78 = v5;
        *(uint64_u *)local_78 = *(uint64_u *)(v7->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v7->f0xc68_64 + (v6 << 2)) >> 15) & 0x1ff) << 3));
        *(uint64_u *)(g_149164e48 + (v4 << 3)) = sub_141506d90(local_78);
        v4 = v4 + 1;
    } while (v4 != 27);
    v8 = *(uint128_u *)local_48;
    v9 = *(uint8_t *)&g_149164e33;
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_48[16];
    v10 = *(ptr_u *)&g_149164e10;
    *(uint128_t *)local_78 = v8;
    *(uint16_u *)&local_78[23] = 0x5757;
    *(uint64_u *)&local_78[25] = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)local_78 = *(uint64_u *)(v10->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v10->f0xc68_64 + (v9 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_149164f20 = sub_141506d90(local_78);
    *(uint16_u *)&local_78[23] = 6168;
    *(uint64_u *)&local_78[25] = 0;
    *(uint64_u *)&local_78[32] = 0;
    v11 = *(ptr_u *)&g_149164e10;
    *(uint64_u *)local_78 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149164e33 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_149164f28 = sub_141506d90(local_78);
    *(uint16_u *)&local_78[23] = 6682;
    *(uint64_u *)&local_78[25] = 0;
    *(uint64_u *)&local_78[32] = 0;
    v12 = *(ptr_u *)&g_149164e10;
    *(uint64_u *)local_78 = *(uint64_u *)(v12->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v12->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149164e33 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_149164f30 = sub_141506d90(local_78);
    return;
}
