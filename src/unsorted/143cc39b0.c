#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cc39b0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1453159b0.h"

int32_t sub_143cc39b0(struct s_143cc39b0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v7;
    struct s_143cc39b0_32 *v3, *v20, *v27, *v28, *v29;
    uint64_t v4, v5, v6, v21, v22, v23, v24, v26, v30, v31, v32, v33;
    v256_t v8, v9, v10, v11, v12, v13;
    uint128_t v14, v15, v16, v17;
    struct s_143cc39b0_34 *v18;
    struct s_143cc39b0_35 *v19;
    uint16_t v25;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1133];
    uint8_t local_948[400];
    uint8_t local_7b8[572];
    uint8_t local_578[40];
    uint8_t local_550[1256];

    v1 = a1->f0x33b0_32;
    if (v1 == 3) {
        v2 = (rbx & 0xffffffffffffff00) | a1->f0x33b8_8;
    } else {
        if (v1 == 4) {
            a1->f0x33b8_8 = a1->f0x33ae_16 != 0;
        }
        sub_144e71130(a1->f0x33a8_32);
        a1->f0x33ae_16 = 0;
        a1->f0x33b0_32 = 0;
        v3 = (struct s_143cc39b0_32 *)a1->f0x3390_64;
        if (v3 != NULL) {
            memset(v3, 0, (uint32_t)a1->f0x33ac_16 << 6);
            if (a1->f0x33ac_16 != 0) {
                v4 = 0;
                v5 = 42;
                do {
                    v4 = v4 + 1;
                    v6 = a1->f0x3390_64 + v5;
                    *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v6 = 0;
                    *(uint16_u *)(v6 - 2) = 0xffff;
                    v5 = v5 + 64;
                } while (v4 < a1->f0x33ac_16);
            }
        }
        *(uint32_u *)&local_948[368] = 0;
        *(uint128_u *)&local_948[376] = 0;
        *(ptr_u *)&local_948[392] = local_7b8;
        *(uint32_u *)&local_948[384] = 6;
        *(uint64_u *)&local_7b8[48] = 128;
        sub_144f63ee0(local_578);
        if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
            memcpy(local_de8, local_578, 1296);
        } else {
            v7 = *(uint32_u *)&local_578[36];
            *(v256_u *)local_de8 = *(v256_u *)local_578;
            *(uint64_u *)&local_de8[32] = 256;
            if (v7 != 0) {
                if (v7 >= 257) {
                    *(uint32_u *)&local_de8[32] = v7;
                }
                memcpy(local_dc0, local_550, (uint64_t)v7 << 2);
                *(uint32_u *)&local_de8[36] = v7;
            }
            v8 = *(v256_u *)&local_550[1056];
            v9 = *(v256_u *)&local_550[1088];
            v10 = *(v256_u *)&local_550[1024];
            *(v256_u *)&local_dc0[1101] = *(v256_u *)&local_550[1101];
            *(v256_u *)&local_dc0[1088] = v9;
            *(v256_u *)&local_dc0[1056] = v8;
            v11 = *(v256_u *)&local_550[1144];
            v12 = *(v256_u *)&local_550[1176];
            *(v256_u *)&local_dc0[1024] = v10;
            *(v256_u *)local_948 = v11;
            *(v256_u *)&local_948[32] = v12;
            v13 = *(v256_u *)&local_550[1224];
            *(v256_u *)&local_948[64] = *(v256_u *)&local_550[1208];
            *(v256_u *)&local_948[80] = v13;
        }
        v14 = *(uint32_u *)&g_1499f76b4;
        v15 = *(uint32_u *)&g_1499f76b8;
        v16 = *(uint32_u *)&g_1499f76b0;
        *(ptr_u *)local_de8 = local_948;
        v17 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 0x3320));
        v18 = (struct s_143cc39b0_34 *)sub_144febb80(local_de8);
        *(uint128_t *)local_578 = v17;
        local_df8 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        *(uint128_t *)&local_578[16] = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v17);
        sub_1453159b0(v18, local_578, &local_df8);
        *(uint64_u *)&local_dc0[1096] = 0x2007fd3fc4;
        *(uint64_u *)&local_dc0[1112] = 0x80090040;
        *(uint64_u *)&local_dc0[1104] = 2560;
        *(uint32_u *)&local_7b8[568] = 0;
        v19 = *(ptr_u *)local_de8;
        v19->f0x1f_8 = v19->f0x1f_8 & 0xfc;
        v19->f0x8_64 = sub_1452b3730(0);
        v18->f0x60_8 = 1;
        v19->f0x1f_8 = v19->f0x1f_8 | 0x20;
        *(ptr_u *)&local_948[376] = (void *)a1 + 0x3390;
        if (a1->f0x33b0_32 == 3) {
            sub_144e71130(a1->f0x33a8_32);
            a1->f0x33ae_16 = 0;
            a1->f0x33b0_32 = 0;
            v20 = (struct s_143cc39b0_32 *)a1->f0x3390_64;
            if (v20 == NULL) goto L_b34;
            memset(v20, 0, (uint32_t)a1->f0x33ac_16 << 6);
            if (a1->f0x33ac_16 != 0) {
                v21 = 0;
                v22 = 42;
                do {
                    v21 = v21 + 1;
                    v23 = a1->f0x3390_64 + v22;
                    *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v23 = 0;
                    *(uint16_u *)(v23 - 2) = 0xffff;
                    v22 = v22 + 64;
                } while (v21 < a1->f0x33ac_16);
            }
        }
        v24 = a1->f0x3390_64;
        if (v24 == 0) {
        L_b34:
            sub_144ec6720();
            v25 = a1->f0x33ac_16;
            v26 = (uint32_t)v25 << 6;
            v27 = (struct s_143cc39b0_32 *)sub_144f97130(v26);
            if (v25 != 0 && v27 != NULL) {
                v28 = v27;
                do {
                    *(v256_u *)((void *)v28 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v28 = v256(0, 0, 0, 0);
                    v28->f0x20_64 = 0xffffffff00000000;
                    v28->f0x28_16 = 0xffff;
                    v28 = (void *)v28 + 64;
                } while ((uint64_t)v28 != (uint64_t)v27 + v26);
            }
            a1->f0x3390_64 = (uint64_t)v27;
            sub_144ec6670();
            a1->f0x33b4_8 = 1;
            v24 = a1->f0x3390_64;
        }
        sub_144f65500(*(uint64_u *)local_de8, v24, a1->f0x33ac_16, 0);
        *(ptr_u *)(*(uint64_u *)local_de8 + 16) = (void *)a1 + 0x3390;
        if ((uint8_t)a2 == 0) {
            sub_1400d0610(local_de8, 0);
            if (a1->f0x33b0_32 == 4) {
                a1->f0x33b8_8 = a1->f0x33ae_16 != 0;
                sub_144e71130(a1->f0x33a8_32);
                a1->f0x33ae_16 = 0;
                a1->f0x33b0_32 = 0;
                v29 = (struct s_143cc39b0_32 *)a1->f0x3390_64;
                if (v29 != NULL) {
                    memset(v29, 0, (uint32_t)a1->f0x33ac_16 << 6);
                    if (a1->f0x33ac_16 != 0) {
                        v30 = 0;
                        v31 = 42;
                        do {
                            v30 = v30 + 1;
                            v32 = a1->f0x3390_64 + v31;
                            *(uint64_u *)(v32 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v32 = 0;
                            *(uint16_u *)(v32 - 2) = 0xffff;
                            v31 = v31 + 64;
                        } while (v30 < a1->f0x33ac_16);
                    }
                }
            }
        } else {
            sub_1400d0610(local_de8, 1);
        }
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x33b8_8;
        *(uint64_u *)&local_7b8[48] = 128;
        *(uint32_u *)&local_948[388] = 0;
        v33 = *(uint64_u *)&local_948[392];
        if ((uint64_t)local_7b8 != v33 && v33 != 0) {
            sub_144d9c130(v33);
        }
        *(uint32_u *)&local_948[384] = 6;
        *(uint64_u *)&local_948[392] = 0;
        sub_144f67c80(local_de8);
    }
    return v2;
}
