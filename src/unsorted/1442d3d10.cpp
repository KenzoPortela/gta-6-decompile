#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442d3d10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140064010.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/141825690.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fab520.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451ae770.h"
#include "unsorted/1453159b0.h"

int32_t sub_1442d3d10(struct class_1462f7170 *a1, uint64_t a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6)
{
    uint8_t v1, v19;
    uint64_t v2, v11, v14, v24, v26;
    uint32_t v3;
    v256_t v4, v5, v6, v7, v8, v9;
    uint16_t v10, v25;
    struct s_1442d3d10_35 *v12, *v13;
    int64_t v15;
    struct s_1442d3d10_34 *v16;
    void *v17;
    uint128_t v18, v20, v21, v23;
    struct s_144fac560_0 *v22;
    uint64_t local_e18;
    uint8_t local_e10[37];
    uint128_t local_de8;
    uint8_t local_dd8[1296];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = a6;
    v2 = a5;
    local_e18 = a2;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v3 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v3 != 0) {
            if (v3 >= 257) {
                *(uint32_u *)&local_8c8[32] = v3;
            }
            memcpy(local_8a0, &local_dd8[40], (uint64_t)v3 << 2);
            *(uint32_u *)&local_8c8[36] = v3;
        }
        v4 = *(v256_u *)&local_dd8[1096];
        v5 = *(v256_u *)&local_dd8[1128];
        v6 = *(v256_u *)&local_dd8[1064];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dd8[1141];
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1056] = v4;
        v7 = *(v256_u *)&local_dd8[1184];
        v8 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)&local_8a0[1024] = v6;
        *(v256_u *)local_428 = v7;
        *(v256_u *)&local_428[32] = v8;
        v9 = *(v256_u *)&local_dd8[1264];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_dd8[1248];
        *(v256_u *)&local_428[80] = v9;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)local_e10 = v2;
    *(uint128_u *)&local_e10[8] = 0;
    *(uint64_u *)&local_e10[24] = 0x1ffffffff;
    *(uint32_u *)&local_e10[32] = 0;
    *(uint8_t *)&local_e10[36] = 0;
    *(ptr_u *)&local_428[376] = local_e10;
    if (v2 == 0) {
        sub_144ec6720();
        v10 = *(uint16_u *)&local_e10[28];
        v11 = (uint32_t)v10 << 6;
        v12 = (struct s_1442d3d10_35 *)sub_144f97130(v11);
        if (v10 != 0 && v12 != NULL) {
            v13 = v12;
            do {
                *(v256_u *)(((char *)((void *)v13)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v13 = v256(0, 0, 0, 0);
                v13->f0x20_64 = 0xffffffff00000000;
                v13->f0x28_16 = 0xffff;
                v13 = ((struct s_1400dd220_37 *)(((char *)((void *)v13)) + 64));
            } while ((uint64_t)v13 != (uint64_t)v12 + v11);
        }
        *(ptr_u *)local_e10 = v12;
        sub_144ec6670();
        *(uint8_t *)&local_e10[36] = 1;
        v2 = *(uint64_u *)local_e10;
        v14 = *(uint64_u *)local_8c8;
        v15 = *(uint16_u *)&local_e10[28];
    } else {
        v14 = (uint64_t)local_428;
        v15 = 1;
    }
    sub_144f65500(((struct class_146208640 *)(v14)), ((void *)(v2)), v15, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_e10;
    v16 = (struct s_1442d3d10_34 *)sub_144febb80(local_8c8);
    v17 = (void *)local_e18;
    v18 = (uint32_t)a4;
    v19 = a6;
    v16->f0x60_8 = v19 & 1;
    v20 = *(uint128_t *)v17;
    v21 = *(uint128_t *)a3;
    local_de8 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    *(uint128_t *)local_dd8 = v20;
    *(uint128_t *)&local_dd8[16] = v21;
    sub_1453159b0(v16, local_dd8, &local_de8);
    *(uint64_u *)&local_8a0[1104] = 0x800200;
    *(uint64_u *)&local_8a0[1096] = (v1 & 2) == 0 ? (uint64_t)0x2004003e84 : 0x4002084;
    *(uint8_t *)&local_8a0[1124] = 14;
    if (a1 == NULL) {
        v22 = NULL;
    } else {
        v22 = (struct s_144fac560_0 *)((struct class_1462f7170 *)(a1))->vf31();
    }
    ((void (*)(FD_ANYARGS))sub_144fac560)(v22, 0, ((uint64_t)&local_de8 & 0xffffffffffff0000) | 0xffff,   &v23);
    *(uint32_u *)&local_8a0[1120] = v23;
    *(uint64_u *)&local_8a0[1112] = (v19 & 2) == 0 ? (uint64_t)0xc0000 : 0x20000c1e00;
    *(uint64_u *)&local_dd8[192] = 0;
    *(v256_u *)&local_dd8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_dd8 = v256(0, 0, 0, 0);
    v24 = sub_141825c70(((struct s_1400016d0_33 *)(a1)), local_dd8);
    sub_1451ae770(((struct s_140095710_0 *)(local_8c8)), local_dd8, (uint32_t)v24, 1);
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    v25 = *(uint16_u *)&local_e10[30];
    sub_144e510e0(((struct class_1463708a0 *)(local_e10)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v26 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return ((uint64_t)local_dd8 & 0xffffffffffffff00) | (uint8_t)(v25 != 0);
}
