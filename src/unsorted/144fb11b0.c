#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb11b0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a570.h"
#include "unsorted/14010a580.h"
#include "unsorted/14010a590.h"
#include "unsorted/14010a690.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14207edd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb16d0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"

void sub_144fb11b0(struct s_144fb11b0_0 *a1, uint64_t a2)
{
    struct s_144fb11b0_32 *v1, *v23, *v24, *v34;
    uint64_t v2, v3, v4, v20, v22, v26, v33, v35, v36, v37;
    uint32_t v5;
    v256_t v6, v7, v8, v9, v10, v11, v15, v29, v30, v31;
    void *v12, *v18, *v28, *v32;
    uint128_t v13, v14, v16, v17;
    struct s_144fb11b0_34 *v19;
    uint16_t v21;
    struct s_144fb11b0_36 *v25;
    uint8_t v27;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[1312];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    if ((uint8_t)sub_144fb16d0(a1) != 0) {
        if (a1->f0x20_32 == 3) {
            return;
        }
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v1 = (struct s_144fb11b0_32 *)a1->f0x0_64;
        if (v1 != NULL) {
            memset(v1, 0, (uint32_t)a1->f0x1c_16 << 6);
            if (a1->f0x1c_16 != 0) {
                v2 = 0;
                v3 = 42;
                do {
                    v2 = v2 + 1;
                    v4 = a1->f0x0_64 + v3;
                    *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v4 = 0;
                    *(uint16_u *)(v4 - 2) = 0xffff;
                    v3 = v3 + 64;
                } while (v2 < a1->f0x1c_16);
            }
        }
        *(uint32_u *)&local_418[368] = 0;
        *(uint128_u *)&local_418[376] = 0;
        *(ptr_u *)&local_418[392] = local_288;
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_288[568] = 0;
        sub_14010a590(local_dd8);
        if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
            memcpy(local_8b8, local_dd8, 1312);
        } else {
            v5 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8b8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8b8[32] = 256;
            if (v5 != 0) {
                if (v5 >= 257) {
                    *(uint32_u *)&local_8b8[32] = v5;
                }
                memcpy(local_890, &local_dd8[40], (uint64_t)v5 << 2);
                *(uint32_u *)&local_8b8[36] = v5;
            }
            v6 = *(v256_u *)&local_dd8[1096];
            v7 = *(v256_u *)&local_dd8[1128];
            v8 = *(v256_u *)&local_dd8[1064];
            *(v256_u *)&local_890[1101] = *(v256_u *)&local_dd8[1141];
            *(v256_u *)&local_890[1088] = v7;
            *(v256_u *)&local_890[1056] = v6;
            v9 = *(v256_u *)&local_dd8[1184];
            v10 = *(v256_u *)&local_dd8[1216];
            *(v256_u *)&local_890[1024] = v8;
            *(v256_u *)local_418 = v9;
            *(v256_u *)&local_418[32] = v10;
            v11 = *(v256_u *)&local_dd8[1280];
            *(v256_u *)&local_418[64] = *(v256_u *)&local_dd8[1248];
            *(v256_u *)&local_418[96] = v11;
        }
        *(ptr_u *)local_8b8 = local_418;
        v12 = (void *)a1->f0x28_64;
        v13 = *(uint128_t *)((void *)a1 + 48);
        v14 = *(uint128_t *)((void *)a1 + 64);
        v15 = *(v256_u *)(v12 + 64);
        *(v256_u *)&local_dd8[16] = *(v256_u *)(v12 + 80);
        *(v256_u *)local_dd8 = v15;
        v16 = *(uint128_t *)(v12 + 112);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_dd8[48] = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
        v18 = (void *)sub_144febb80(local_8b8);
        local_df8 = v13;
        local_de8 = v14;
        sub_14010a690(v18, local_dd8, &local_de8, &local_df8);
        v19 = *(ptr_u *)local_8b8;
        v19->f0x1f_8 = (v19->f0x1f_8 & 0xe7) | 8;
        *(uint32_u *)&local_288[568] = 384;
        v19->f0x1f_8 = (v19->f0x1f_8 & 0xf8) | 6;
        v19->f0x8_64 = sub_1452b3730(384);
        *(uint64_u *)&local_dd8[8] = 0;
        sub_14010a580(a1, &local_dd8[8]);
        *(ptr_u *)local_dd8 = a1;
        sub_1451ae490(local_8b8, local_dd8);
        *(ptr_u *)&local_418[376] = a1;
        if (a1->f0x20_32 == 3) {
            sub_144e710b0(a1);
        }
        v20 = a1->f0x0_64;
        if (v20 == 0) {
            sub_144ec6720();
            v21 = a1->f0x1c_16;
            v22 = (uint32_t)v21 << 6;
            v23 = (struct s_144fb11b0_32 *)sub_144f97130(v22);
            if (v21 != 0 && v23 != NULL) {
                v24 = v23;
                do {
                    *(v256_u *)((void *)v24 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v24 = v256(0, 0, 0, 0);
                    v24->f0x20_64 = 0xffffffff00000000;
                    v24->f0x28_16 = 0xffff;
                    v24 = (void *)v24 + 64;
                } while ((uint64_t)v24 != (uint64_t)v23 + v22);
            }
            a1->f0x0_64 = (uint64_t)v23;
            sub_144ec6670();
            a1->f0x24_8 = 1;
            v20 = a1->f0x0_64;
        }
        sub_144f65500(*(uint64_u *)local_8b8, v20, a1->f0x1c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = a1;
        v25 = (struct s_144fb11b0_36 *)sub_144febb80(a2);
        v26 = sub_14010a570(local_8b8);
        v27 = v25->f0xe8_8;
        v28 = (void *)v25->f0xc0_64;
        v25->f0xe8_8 = (uint64_t)v27 + 1;
        v29 = *(v256_u *)v26;
        v30 = *(v256_u *)(v26 + 32);
        v31 = *(v256_u *)(v26 + 64);
        v32 = v28 + ((uint32_t)v27 << 7);
        *(v256_u *)(v32 + 96) = *(v256_u *)(v26 + 96);
        *(v256_u *)(v32 + 64) = v31;
        *(v256_u *)(v32 + 32) = v30;
        *(v256_u *)v32 = v29;
        if (*(uint8_t *)&local_890[1126] == 1 && v25->f0xe0_32 != 0) {
            *(uint128_u *)(v25->f0xd8_64 + ((uint64_t)((uint32_t)v25->f0xe8_8 - 1) << 4)) = *(uint128_t *)&local_890[1032];
        }
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_418[388] = 0;
        v33 = *(uint64_u *)&local_418[392];
        if ((uint64_t)local_288 != v33 && v33 != 0) {
            sub_144d9c130(v33);
        }
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_418[392] = 0;
        sub_144f67c80(local_8b8);
    } else {
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v34 = (struct s_144fb11b0_32 *)a1->f0x0_64;
        if (v34 != NULL) {
            memset(v34, 0, (uint32_t)a1->f0x1c_16 << 6);
            if (a1->f0x1c_16 != 0) {
                v35 = 0;
                v36 = 42;
                do {
                    v35 = v35 + 1;
                    v37 = a1->f0x0_64 + v36;
                    *(uint64_u *)(v37 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v37 = 0;
                    *(uint16_u *)(v37 - 2) = 0xffff;
                    v36 = v36 + 64;
                } while (v35 < a1->f0x1c_16);
            }
        }
    }
    return;
}
