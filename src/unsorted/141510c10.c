#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141510c10.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a590.h"
#include "unsorted/14010a690.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1417e1280.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/14540ca30.h"

int32_t sub_141510c10(uint32_t a1, uint8_t a2, void *a3, struct s_1400d0320_1 *a4)
{
    struct s_141510c10_32 *v1;
    void *v2, *v10, *v21, *v26;
    uint32_t v3, v17;
    v256_t v4, v5, v6, v7, v8, v9;
    uint128_t v11;
    struct s_141510c10_35 *v12;
    uint16_t v13, v31;
    uint64_t v14, v18, v19, v22, v23, v24, v25, v27, v28, v29, v30, v32, v35;
    struct s_141510c10_36 *v15, *v16;
    struct s_141510c10_38 *v20;
    struct s_141510c10_41 *v33, *v34;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[16];
    uint8_t local_dd8[40];
    uint8_t local_db0[1272];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = (struct s_141510c10_32 *)sub_144e4c850(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)(v1->f0x10_64 + 32);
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
        v3 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v3 != 0) {
            if (v3 >= 257) {
                *(uint32_u *)&local_8b8[32] = v3;
            }
            memcpy(local_890, local_db0, (uint64_t)v3 << 2);
            *(uint32_u *)&local_8b8[36] = v3;
        }
        v4 = *(v256_u *)&local_db0[1056];
        v5 = *(v256_u *)&local_db0[1088];
        v6 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_890[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_890[1088] = v5;
        *(v256_u *)&local_890[1056] = v4;
        v7 = *(v256_u *)&local_db0[1144];
        v8 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_890[1024] = v6;
        *(v256_u *)local_418 = v7;
        *(v256_u *)&local_418[32] = v8;
        v9 = *(v256_u *)&local_db0[1240];
        *(v256_u *)&local_418[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_418[96] = v9;
    }
    *(ptr_u *)local_8b8 = local_418;
    v10 = (void *)sub_144febb80(local_8b8);
    v11 = *(uint128_t *)(v2 + 48);
    local_e08 = *(uint128_t *)(v2 + 32);
    local_df8 = v11;
    sub_14010a690(v10, a3, &local_df8, &local_e08);
    v12 = *(ptr_u *)local_8b8;
    v12->f0x1f_8 = (v12->f0x1f_8 & 0xe7) | 8;
    *(uint64_u *)&local_890[1096] = 0x2a40;
    *(uint64_u *)&local_890[1112] = 0x40010;
    *(uint32_u *)&local_288[568] = 128;
    v12->f0x1f_8 = (v12->f0x1f_8 & 0xf8) | 4;
    v12->f0x8_64 = sub_1452b3730(128);
    *(uint64_u *)&local_dd8[16] = 0;
    *(ptr_u *)&local_418[376] = local_dd8;
    *(uint128_t *)local_dd8 = 0;
    *(uint64_u *)&local_dd8[24] = 0x20ffffffff;
    *(uint32_u *)&local_dd8[32] = 0;
    *(uint8_t *)&local_dd8[36] = 0;
    sub_144ec6720();
    v13 = *(uint16_u *)&local_dd8[28];
    v14 = (uint32_t)v13 << 6;
    v15 = (struct s_141510c10_36 *)sub_144f97130(v14);
    if (v13 != 0 && v15 != NULL) {
        v16 = v15;
        do {
            *(v256_u *)((void *)v16 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v16 = v256(0, 0, 0, 0);
            v16->f0x20_64 = 0xffffffff00000000;
            v16->f0x28_16 = 0xffff;
            v16 = (void *)v16 + 64;
        } while ((uint64_t)v16 != (uint64_t)v15 + v14);
    }
    *(ptr_u *)local_dd8 = v15;
    sub_144ec6670();
    *(uint8_t *)&local_dd8[36] = 1;
    sub_144f65500(*(uint64_u *)local_8b8, *(uint64_u *)local_dd8, *(uint16_u *)&local_dd8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_dd8;
    if (a4 != NULL) {
        sub_144f64030(local_8b8, a4, 0);
    }
    *(uint64_u *)local_de8 = 0;
    *(ptr_u *)&local_de8[8] = (void *)sub_1417e13b0;
    sub_1451ae490(local_8b8, local_de8);
    if ((uint8_t)sub_1400d0610(local_8b8, 0) == 0) {
        v17 = 0;
    } else {
        if (*(uint16_u *)&local_dd8[30] != 0) {
            v18 = 32;
            v19 = 0;
            do {
                v20 = (struct s_141510c10_38 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_dd8 + v18));
                if (v20 != NULL && (v20->f0x30_8 & 0xfe) == 2) {
                    v17 = ((uint64_t)local_dd8 & 0xffffffffffffff00) | 1;
                    goto L_b28;
                }
                v19 = v19 + 1;
                v18 = v18 + 64;
            } while (v19 < *(uint16_u *)&local_dd8[30]);
        }
        sub_144e71130(*(uint32_u *)&local_dd8[24]);
        *(uint16_u *)&local_dd8[30] = 0;
        *(uint32_u *)&local_dd8[32] = 0;
        v21 = *(ptr_u *)local_dd8;
        if (v21 != NULL) {
            memset(v21, 0, (uint32_t)*(uint16_u *)&local_dd8[28] << 6);
            if (*(uint16_u *)&local_dd8[28] != 0) {
                v22 = 0;
                v23 = 42;
                do {
                    v22 = v22 + 1;
                    v24 = *(uint64_u *)local_dd8 + v23;
                    *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v24 = 0;
                    *(uint16_u *)(v24 - 2) = 0xffff;
                    v23 = v23 + 64;
                } while (v22 < *(uint16_u *)&local_dd8[28]);
            }
        }
        v25 = *(uint64_u *)local_8b8 + 31;
        *(uint8_t *)v25 = *(uint8_t *)v25 & 0xe7;
        *(ptr_u *)&local_418[376] = local_dd8;
        if (*(uint32_u *)&local_dd8[32] == 3) {
            sub_144e71130(*(uint32_u *)&local_dd8[24]);
            *(uint16_u *)&local_dd8[30] = 0;
            *(uint32_u *)&local_dd8[32] = 0;
            v26 = *(ptr_u *)local_dd8;
            if (v26 == NULL) goto L_b39;
            memset(v26, 0, (uint32_t)*(uint16_u *)&local_dd8[28] << 6);
            if (*(uint16_u *)&local_dd8[28] != 0) {
                v27 = 0;
                v28 = 42;
                do {
                    v27 = v27 + 1;
                    v29 = *(uint64_u *)local_dd8 + v28;
                    *(uint64_u *)(v29 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v29 = 0;
                    *(uint16_u *)(v29 - 2) = 0xffff;
                    v28 = v28 + 64;
                } while (v27 < *(uint16_u *)&local_dd8[28]);
            }
        }
        v30 = *(uint64_u *)local_dd8;
        if (v30 == 0) {
        L_b39:
            sub_144ec6720();
            v31 = *(uint16_u *)&local_dd8[28];
            v32 = (uint32_t)v31 << 6;
            v33 = (struct s_141510c10_41 *)sub_144f97130(v32);
            if (v31 != 0 && v33 != NULL) {
                v34 = v33;
                do {
                    *(v256_u *)((void *)v34 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v34 = v256(0, 0, 0, 0);
                    v34->f0x20_64 = 0xffffffff00000000;
                    v34->f0x28_16 = 0xffff;
                    v34 = (void *)v34 + 64;
                } while ((uint64_t)v34 != (uint64_t)v33 + v32);
            }
            *(ptr_u *)local_dd8 = v33;
            sub_144ec6670();
            *(uint8_t *)&local_dd8[36] = 1;
            v30 = *(uint64_u *)local_dd8;
        }
        sub_144f65500(*(uint64_u *)local_8b8, v30, *(uint16_u *)&local_dd8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_dd8;
        if ((uint8_t)sub_1400d0610(local_8b8, 0) != 0) {
            v17 = ((uint64_t)local_dd8 & 0xffffffffffffff00) | 1;
        } else {
            v17 = 0;
        }
    }
L_b28:
    sub_144e510e0(local_dd8);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v35 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v35 && v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(local_8b8);
    return v17;
}
