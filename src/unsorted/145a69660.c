#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a69660.h"
#include "unsorted/14047c8a0.h"
#include "unsorted/140cba630.h"
#include "unsorted/1416471a0.h"
#include "unsorted/1417bd7f0.h"
#include "unsorted/1428fa410.h"
#include "unsorted/14501f4a0.h"

uint64_t sub_145a69660(uint32_t a1, uint32_t a2)
{
    int32_t v1, v2;
    uint8_t v3, v4;
    uint64_t v5, v7, v9, v13, v15, v17, v18, v20;
    struct s_140cc26b0_3 *v6;
    struct s_140cc26b0_3 *v8;
    struct s_140cc26b0_3 *v10;
    uint16_t v11, v12;
    struct s_140cc26b0_3 *v14;
    struct s_140cc26b0_3 *v16;
    struct s_140cc26b0_3 *v19;
    uint8_t local_76[14];
    uint128_t local_68;

    v1 = a1 + 15;
    v2 = a2 + 15;
    sub_14501f4a0(local_76, 0, (uint16_t)((int32_t)(v1 > -1 ? (uint32_t)v1 : a1 + 30) >> 4), (uint16_t)a2, 1, 0, 255, 1, 1);
    v3 = *(uint8_t *)&local_76[13];
    v4 = v3 | 0x10;
    *(uint8_t *)&local_76[13] = v4;
    v5 = sub_145a69950(0);
    v6 = *(ptr_u *)&g_1492c7450;
    *(uint8_t *)&local_76[7] = v5;
    local_68 = u128(0x4180000041800000, 0xc1700000);
    *(uint64_u *)&g_1492c7450 = sub_140cc24a0(0xa40094, 0, v6, local_76, &local_68, 0, 0, 1, 0);
    *(uint16_u *)&local_76[2] = (uint16_t)((v2 > -1 ? (uint32_t)v2 : a2 + 30) >> 4);
    v7 = sub_145a69950(1);
    v8 = *(ptr_u *)&g_1492c7458;
    *(uint8_t *)&local_76[7] = v7;
    local_68 = 0;
    *(uint64_u *)&g_1492c7458 = sub_140cc24a0(0xa40094, 0, v8, local_76, &local_68, 0, 0, 1, 0);
    v9 = sub_145a69950(2);
    v10 = *(ptr_u *)&g_1492c7460;
    *(uint8_t *)&local_76[7] = v9;
    local_68 = 0;
    *(uint64_u *)&g_1492c7460 = sub_140cc24a0(0xa40094, 0, v10, local_76, &local_68, 0, 0, 1, 0);
    *(uint8_t *)&local_76[13] = v3 & 0xef;
    v11 = (uint16_t)(((a1 >> 31) + a1) >> 1);
    *(uint16_u *)local_76 = v11;
    v12 = (uint16_t)(((a2 >> 31) + a2) >> 1);
    *(uint16_u *)&local_76[2] = v12;
    v13 = sub_145a69950(3);
    v14 = *(ptr_u *)&g_1492c7468;
    *(uint8_t *)&local_76[7] = v13;
    local_68 = 0;
    *(uint64_u *)&g_1492c7468 = sub_140cc24a0(0xa40094, 0, v14, local_76, &local_68, 0, 0, 1, 0);
    *(uint8_t *)&local_76[13] = v4;
    v15 = sub_145a69950(4);
    v16 = *(ptr_u *)&g_1492c7470;
    *(uint8_t *)&local_76[7] = v15;
    local_68 = u128(0x4180000000000000, 0xc1700000);
    v17 = sub_140cc24a0(0xa40094, 0, v16, local_76, &local_68, 0, 0, 1, 0);
    *(uint16_u *)local_76 = v11;
    *(uint64_u *)&g_1492c7470 = v17;
    *(uint16_u *)&local_76[2] = v12;
    v18 = sub_145a69950(5);
    v19 = *(ptr_u *)&g_1492c7478;
    *(uint8_t *)&local_76[7] = v18;
    local_68 = 0;
    *(uint64_u *)&g_1492c7478 = sub_140cc24a0(0x9e0094, 0, v19, local_76, &local_68, 0, 0, 1, 0);
    *(uint64_u *)&g_1492c7480 = sub_1416471a0(*(uint64_u *)&g_1492c7458, *(uint64_u *)&g_1492c7480);
    *(uint64_u *)&g_1492c7488 = sub_1416471a0(*(uint64_u *)&g_1492c7470, *(uint64_u *)&g_1492c7488);
    v20 = sub_1416471a0(*(uint64_u *)&g_1492c7478, *(uint64_u *)&g_1492c7490);
    *(uint64_u *)&g_1492c7490 = v20;
    return v20;
}

uint64_t sub_145a69950(uint64_t a1)
{
    return (uint64_t)0x1a0a0a0a0a0a >> ((uint8_t)((uint32_t)a1 << 3) & 0x3f);
}
