#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b917b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/140350610.h"
#include "unsorted/140e146d0.h"
#include "unsorted/140f0a580.h"
#include "unsorted/140fee590.h"
#include "unsorted/142140150.h"
#include "unsorted/143222a00.h"
#include "unsorted/144b90460.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/14540ca30.h"

void sub_144b917b0(void *a1, uint128_t a2, uint64_t a3, struct s_144b917b0_3 *a4)
{
    uint128_t v1, v14, v16;
    uint32_t v2, v19;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_144b917b0_33 *v9;
    uint64_t v10, v12, v13, v15, v17, v20, v24;
    struct s_144b917b0_35 *v11;
    struct s_1450caf90_0 *v18;
    void *v21, *v23;
    struct s_1450caf90_0 *v22;
    uint8_t local_e88[9];
    uint128_t local_e78;
    uint8_t local_e68[117];
    uint8_t local_de8[40];
    uint8_t local_dc0[8];
    uint8_t local_db8[1216];
    uint8_t local_8f8[17];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint128_u *)&local_e68[20] = 0;
    *(uint128_u *)&local_e68[8] = 0;
    *(uint32_u *)&local_e68[44] = 0;
    *(uint8_t *)&local_e68[48] = 0;
    *(uint64_u *)&local_e68[36] = 0x41200000;
    *(uint128_u *)&local_e68[56] = 0;
    *(uint64_u *)&local_e68[80] = 0;
    *(ptr_u *)local_e68 = (void *)&g_1466e1998;
    sub_1453e9f50();
    *(uint8_t *)&local_e68[116] = 0;
    *(uint64_u *)&local_e68[72] = 0x2000001400;
    *(uint64_u *)&local_e68[24] = a3;
    v1 = *(uint128_t *)a1;
    *(uint8_t *)&local_8f8[16] = 9;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    *(uint128_t *)&local_e68[96] = v1;
    *(uint32_u *)&local_e68[112] = a2;
    *(uint8_t *)&local_e68[88] = 0;
    sub_140f0a580(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1264);
    } else {
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        v2 = *(uint32_u *)&local_de8[36];
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_dc0, (uint64_t)v2 << 2);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v3 = *(v256_u *)&local_db8[1016];
        v4 = *(v256_u *)&local_db8[1093];
        v5 = *(v256_u *)&local_db8[1080];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db8[1048];
        v6 = *(v256_u *)&local_db8[1136];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_db8[1168];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_db8[1184];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[48] = v8;
    }
    *(ptr_u *)local_de8 = local_db8;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint64_u *)&local_de8[24] = 0x1ffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)local_8f8 = (void *)&g_1466e1980;
    *(ptr_u *)&local_438[376] = local_de8;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    sub_144f65500(local_438, local_db8, 1, 0);
    v9 = *(ptr_u *)local_8d8;
    v9->f0x10_64 = (uint64_t)local_de8;
    *(uint32_u *)&local_2a8[568] = 384;
    v9->f0x1f_8 = v9->f0x1f_8 | 4;
    v10 = *(uint64_u *)local_8d8 + 31;
    *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfc) | 2;
    v11 = *(ptr_u *)local_8d8;
    v11->f0x8_64 = sub_1452b3730(384);
    if ((uint8_t)sub_140fef080(local_8f8, local_e68) != 0) {
        if (*(uint16_u *)&local_de8[30] != 0) {
            v12 = 32;
            v13 = 0;
            do {
                if (sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_de8 + v12)) == 0) goto continue_b22;
                if (*(uint8_t *)(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_de8 + v12)) + 48) != 3) goto continue_b22;
                v14 = *(uint128_t *)a1;
                v15 = *(uint64_u *)(*(uint64_u *)local_de8 + v12);
                v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_e78 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14);
                v17 = sub_144b90460(&local_e78, insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.5f), 0, 32), v15);
                v18 = (struct s_1450caf90_0 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_de8 + v12));
                *(ptr_u *)local_e88 = v18;
                if (v18 != NULL) {
                    sub_1450caf90(v18, local_e88);
                }
                *(uint8_t *)&local_e88[8] = v17;
                v19 = a4->f0x4_32;
                if (v19 != a4->f0x0_32) {
                    v20 = v19;
                } else {
                    sub_143223690(a4, (v19 < 2 ? 1 : v19 >> 1) + v19);
                    v20 = a4->f0x4_32;
                }
                v21 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v20 + 1;
                v22 = *(ptr_u *)local_e88;
                if (v21 != NULL) {
                    v23 = v21 + ((uint64_t)(uint32_t)v20 << 4);
                    *(ptr_u *)v23 = v22;
                    if (v22 != NULL) {
                        sub_1450caf90(v22, v23);
                    }
                    *(uint8_t *)(v23 + 8) = *(uint8_t *)&local_e88[8];
                    v22 = *(ptr_u *)local_e88;
                }
                if (v22 != NULL) {
                    sub_1450cb0e0(v22, local_e88);
                }
            continue_b22:
                v13 = v13 + 1;
                v12 = v12 + 64;
            } while (v13 < *(uint16_u *)&local_de8[30]);
        }
    }
    sub_144e510e0(local_de8);
    *(ptr_u *)local_8f8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v24 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v24 && v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return;
}
