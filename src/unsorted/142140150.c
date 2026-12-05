#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142140150.h"
#include "unsorted/140350610.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140f0a580.h"
#include "unsorted/140fee590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f67c80.h"
#include "unsorted/1453e9f50.h"

int32_t sub_142140150(struct s_142140150_0 *a1, void *a2, uint128_t a3)
{
    uint32_t v1;
    v256_t v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9, v10;
    uint8_t local_dc8[1264];
    uint8_t local_8d8[17];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    *(uint8_t *)&local_8d8[16] = 9;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_140f0a580(local_dc8);
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8b8, local_dc8, 1264);
    } else {
        v1 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, &local_dc8[40], (uint64_t)v1 << 2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v2 = *(v256_u *)&local_dc8[1064];
        v3 = *(v256_u *)&local_dc8[1141];
        v4 = *(v256_u *)&local_dc8[1128];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_dc8[1096];
        v5 = *(v256_u *)&local_dc8[1184];
        *(v256_u *)&local_890[1101] = v3;
        *(v256_u *)&local_890[1088] = v4;
        *(v256_u *)&local_890[1024] = v2;
        v6 = *(v256_u *)&local_dc8[1216];
        *(v256_u *)local_418 = v5;
        v7 = *(v256_u *)&local_dc8[1232];
        *(v256_u *)&local_418[32] = v6;
        *(v256_u *)&local_418[48] = v7;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(ptr_u *)local_8d8 = (void *)&g_1466e1980;
    *(uint32_u *)&local_dc8[32] = 0;
    *(uint32_u *)&local_dc8[44] = 0;
    *(uint64_u *)&local_dc8[36] = 0x41200000;
    *(uint64_u *)&local_dc8[64] = 0;
    *(uint64_u *)&local_dc8[80] = 0;
    *(ptr_u *)local_dc8 = (void *)&g_1466e1998;
    sub_1453e9f50();
    *(uint128_t *)&local_dc8[96] = *(uint128_t *)a2;
    *(uint32_u *)&local_dc8[112] = a3;
    *(uint64_u *)&local_dc8[72] = sub_14073fd80();
    *(uint8_t *)&local_dc8[116] = 1;
    *(uint64_u *)&local_dc8[56] = a1->f0x28_64;
    *(uint8_t *)&local_dc8[88] = (a1->f0x55_8 << 4) | (a1->f0x54_8 << 2) | 0x22;
    v8 = a1->f0x0_64;
    *(uint64_u *)&local_dc8[16] = v8;
    *(uint64_u *)&local_dc8[24] = v8;
    *(uint64_u *)&local_dc8[8] = a1->f0x18_64;
    *(uint8_t *)&local_dc8[48] = 0;
    v9 = sub_140fef080(local_8d8, local_dc8);
    *(ptr_u *)local_8d8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v10 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v10 && v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(local_8b8);
    return v9;
}
