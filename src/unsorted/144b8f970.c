#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b8f970.h"
#include "unsorted/140004b40.h"
#include "unsorted/140350610.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140e86880.h"
#include "unsorted/140f0a580.h"
#include "unsorted/140fee590.h"
#include "unsorted/142140150.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f67c80.h"
#include "unsorted/1453e9f50.h"

void sub_144b8f970(struct s_144b8f970_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v14;
    v256_t v2, v3, v4, v5, v6, v7;
    void *v8, *v9, *v10, *v12, *v13, *v15, *v21;
    uint64_t v11, v16, v17, v18, v19, v20, v25, v26;
    struct s_144b8f970_33 *v22;
    uint8_t v23;
    uint128_t v24;
    uint8_t local_dd9;
    uint64_t local_dd8;
    uint64_t local_dd0;
    uint8_t local_dc8[1264];
    uint8_t local_8d8[17];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    local_dd9 = a4;
    local_dd0 = (uint64_t)a3;
    *(uint8_t *)&local_8d8[16] = 12;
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
        *(v256_u *)local_8b8 = *(v256_u *)local_dc8;
        v1 = *(uint32_u *)&local_dc8[36];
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
    *(uint128_t *)&local_dc8[16] = 0;
    *(uint32_u *)&local_dc8[44] = 0;
    *(uint8_t *)&local_dc8[48] = 0;
    *(uint64_u *)&local_dc8[36] = 0x41200000;
    *(uint64_u *)&local_dc8[80] = 0;
    *(uint8_t *)&local_dc8[88] = 0;
    *(ptr_u *)local_dc8 = (void *)&g_1466e1998;
    sub_1453e9f50();
    *(uint8_t *)&local_dc8[116] = 0;
    v8 = (void *)a1 + 128;
    v9 = (void *)a1 + 32;
    *(uint64_u *)&local_dc8[72] = 0x3000001400;
    sub_140e879a0(*(uint64_u *)a2, v9, v8);
    v10 = (void *)a1 + 80;
    sub_140e87940(v10);
    v11 = *(uint64_u *)a2;
    v12 = (void *)a1 + 96;
    local_dd8 = (uint64_t)a2;
    sub_140004b40(v12);
    v13 = (void *)a1->f0x58_64;
    v14 = a1->f0x54_32;
    if (v14 == 0) {
        v15 = v13;
    } else {
        v16 = (uint64_t)v14 << 3;
        v17 = 0;
        for (;;) {
            v15 = v13 + v17;
            if (*(uint64_u *)v15 == v11) break;
            v17 = v17 + 8;
            if (v16 == v17) goto L_b19;
        }
        if (v16 - 8 != v17) {
            v18 = v17 + 8;
            do {
                v19 = *(uint64_u *)(v13 + v18);
                if (v19 != v11) {
                    *(uint64_u *)v15 = v19;
                    v15 = v15 + 8;
                }
                v18 = v18 + 8;
            } while (v16 != v18);
        }
    }
    v20 = (uint64_t)v14 << 3;
    v21 = v13 + v20;
    if (v15 != v21) {
        memmove(v15, v21, v20 + a1->f0x58_64 - (uint64_t)v21);
        a1->f0x54_32 = a1->f0x54_32 - (uint32_t)(((uint64_t)v21 - (uint64_t)v15) >> 3);
    }
L_b19:
    sub_144d9dab0(v12);
    v22 = (struct s_144b8f970_33 *)local_dd8;
    v23 = local_dd9;
    *(ptr_u *)&local_dc8[64] = v9;
    *(ptr_u *)&local_dc8[56] = v8;
    *(ptr_u *)&local_dc8[8] = v10;
    *(uint8_t *)&local_dc8[88] = *(uint8_t *)&local_dc8[88] | 0x20;
    *(uint128_t *)&local_dc8[96] = *(uint128_t *)v22->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_140e87920)(local_dd0, __noarg, v23,   &v24);
    *(uint32_u *)&local_dc8[112] = v24;
    v25 = sub_140fef080(local_8d8, local_dc8);
    a1->f0xb8_8 = (a1->f0xb8_8 & 0xfd) | ((uint8_t)v25 << 1);
    *(ptr_u *)local_8d8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v26 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(local_8b8);
    return;
}
