#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453154d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/1441fa860.h"
#include "unsorted/1441fa950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f96b80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1453159b0.h"
#include "unsorted/1453159d0.h"
#include "unsorted/1453b61d0.h"
#include "unsorted/145ec0e50.h"

void sub_1453154d0(struct s_1453154d0_0 *a1)
{
    struct s_1400d0320_1 *v1;
    struct s_1453154d0_32 *v2;
    uint32_t v3, v13, v14, v17;
    v256_t v4, v5, v6, v7, v8, v9;
    uint8_t v10;
    struct s_1453154d0_35 *v11;
    struct s_1400d0320_1 *v12;
    void *v15, *v32;
    struct s_1400d0320_1 *v16;
    struct s_1453154d0_33 *v18;
    uint16_t v19, v26;
    uint128_t v20, v30, v31;
    struct s_1405ca470_2 *v21, *v22;
    uint64_t v23, v25, v27, v33;
    struct s_1453154d0_36 *v24;
    struct s_1453154d0_38 *v28, *v29;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1133];
    uint8_t local_948[400];
    uint8_t local_7b8[572];
    uint8_t local_578[40];
    uint8_t local_550[1240];

    v1 = (struct s_1400d0320_1 *)sub_14520d610();
    v2 = (struct s_1453154d0_32 *)sub_1453159d0();
    if (*(uint8_t *)(a1->f0x8_64 + 51) == 1 && (int8_t)v2->f0x80_8 > -1) {
        return;
    }
    sub_1453b61d0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1405ca730(a1, &local_e18, v1, sub_144f96b80());
    *(uint32_u *)&local_948[368] = 0;
    *(uint128_u *)&local_948[376] = 0;
    *(ptr_u *)&local_948[392] = local_7b8;
    *(uint32_u *)&local_948[384] = 6;
    *(uint64_u *)&local_7b8[48] = 128;
    sub_1405ca410(local_578);
    if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
        memcpy(local_de8, local_578, 1280);
    } else {
        v3 = *(uint32_u *)&local_578[36];
        *(v256_u *)local_de8 = *(v256_u *)local_578;
        *(uint64_u *)&local_de8[32] = 256;
        if (v3 != 0) {
            if (v3 >= 257) {
                *(uint32_u *)&local_de8[32] = v3;
            }
            memcpy(local_dc0, local_550, (uint64_t)v3 << 2);
            *(uint32_u *)&local_de8[36] = v3;
        }
        v4 = *(v256_u *)&local_550[1024];
        v5 = *(v256_u *)&local_550[1101];
        v6 = *(v256_u *)&local_550[1088];
        *(v256_u *)&local_dc0[1056] = *(v256_u *)&local_550[1056];
        v7 = *(v256_u *)&local_550[1144];
        *(v256_u *)&local_dc0[1101] = v5;
        *(v256_u *)&local_dc0[1088] = v6;
        *(v256_u *)&local_dc0[1024] = v4;
        v8 = *(v256_u *)&local_550[1176];
        *(v256_u *)local_948 = v7;
        v9 = *(v256_u *)&local_550[1208];
        *(v256_u *)&local_948[32] = v8;
        *(v256_u *)&local_948[64] = v9;
    }
    *(ptr_u *)local_de8 = local_948;
    *(uint64_u *)&local_dc0[1096] = a1->f0x70_64;
    *(uint32_u *)&local_7b8[568] = 256;
    v10 = *(uint8_t *)&local_948[31] & 0xdc;
    *(uint64_u *)&local_948[8] = sub_1452b3730(256);
    *(uint8_t *)&local_948[31] = v10 | 0x22;
    sub_1400d0320(local_de8, v1, 0);
    v11 = (struct s_1453154d0_35 *)sub_1453159d0();
    if (*(uint8_t *)(a1->f0x8_64 + 51) == 1 && v11->f0x44_32 == 1) {
        v12 = (struct s_1400d0320_1 *)sub_145ec0e50(v11->f0x40_32);
        if (v12 != NULL) {
            sub_1400d0320(local_de8, v12, 0);
            v13 = *(uint32_u *)(sub_145ec0e50(v11->f0x40_32) + 156);
            sub_1441fa860(local_de8, v13);
        }
    }
    if (a1->f0x54_32 != 0) {
        v14 = 0;
        for (;;) {
            v15 = (void *)(a1->f0x58_64 + ((uint64_t)v14 << 4));
            v16 = *(ptr_u *)(v15 + 8);
            if (v16 == NULL) {
                sub_1441fa950((void *)a1 + 80, v15);
                v14 = v14 - 1;
            } else {
                sub_1400d0320(local_de8, v16, 0);
            }
            v17 = v14 + 1;
            if (v17 >= a1->f0x54_32) break;
            v14 = v17;
        }
    }
    v18 = (struct s_1453154d0_33 *)a1->f0x8_64;
    v19 = v18->f0x20_16;
    if (v19 != 0) {
        v20 = local_e18;
        v21 = (struct s_1405ca470_2 *)v18->f0x18_64;
        v22 = v21;
        v23 = 0;
        do {
            local_e08 = v20;
            sub_1405ca470(a1, &local_e28, v22, &local_e08);
            v24 = *(ptr_u *)(a1->f0x48_64 + (v23 << 3));
            if (v24 == NULL) goto continue_b19;
            *(uint128_t *)v24 = local_e28;
            *(uint128_t *)((void *)v24 + 16) = local_e18;
            *(ptr_u *)&local_948[376] = (void *)v24 + 32;
            if (v24->f0x40_32 == 3) {
                sub_144e710b0((void *)v24 + 32);
            }
            v25 = v24->f0x20_64;
            if (v25 == 0) {
                sub_144ec6720();
                v26 = v24->f0x3c_16;
                v27 = (uint32_t)v26 << 6;
                v28 = (struct s_1453154d0_38 *)sub_144f97130(v27);
                if (v26 != 0 && v28 != NULL) {
                    v29 = v28;
                    do {
                        *(v256_u *)((void *)v29 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v29 = v256(0, 0, 0, 0);
                        v29->f0x20_64 = 0xffffffff00000000;
                        v29->f0x28_16 = 0xffff;
                        v29 = (void *)v29 + 64;
                    } while ((uint64_t)v29 != (uint64_t)v28 + v27);
                }
                v24->f0x20_64 = (uint64_t)v28;
                sub_144ec6670();
                v24->f0x44_8 = 1;
                v25 = v24->f0x20_64;
            }
            sub_144f65500(*(uint64_u *)local_de8, v25, v24->f0x3c_16, 0);
            *(ptr_u *)(*(uint64_u *)local_de8 + 16) = (void *)v24 + 32;
            v30 = local_e28;
            v31 = *(uint32_u *)(a1->f0x8_64 + 44);
            v32 = (void *)sub_144febb80(local_de8);
            *(uint128_t *)local_578 = v20;
            local_df8 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            *(uint128_t *)&local_578[16] = v30;
            sub_1453159b0(v32, local_578, &local_df8);
            sub_1400d0610(local_de8, 1);
        continue_b19:
            v22 = (void *)v22 + 12;
            v23 = v23 + 1;
        } while ((uint64_t)v22 != (uint64_t)v21 + (uint64_t)v19 * 12);
    }
    *(uint64_u *)&local_7b8[48] = 128;
    *(uint32_u *)&local_948[388] = 0;
    v33 = *(uint64_u *)&local_948[392];
    if ((uint64_t)local_7b8 != v33 && v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&local_948[384] = 6;
    *(uint64_u *)&local_948[392] = 0;
    sub_144f67c80(local_de8);
    return;
}
