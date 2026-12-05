#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143422f20.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/140901c60.h"
#include "unsorted/144425b40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faa920.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/1453e1710.h"

void class_1464025a0::vf4(void *a2)
{
    struct s_143422f20_32 *v1;
    struct s_1406b8d70_0 *v2;
    uint128_t v3, v8, v11, v12, v13, v14, v15, v23;
    uint64_t v4, v5, v25, v26, v27, v28, v30, v34;
    float v6, v7, v9;
    uint32_t v10, v16;
    v256_t v17, v18, v19, v20, v21, v22;
    struct s_143422f20_37 *v24, *v31, *v32;
    uint16_t v29;
    struct s_143422f20_36 *v33;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[32];
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    local_e58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_e58, &local_e48);
    v3 = sub_1409112e0(v1);
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = as_f32((uint32_t)v3) + *(float_u *)(g_1461709b0 + ((uint64_t)(((uint32_t)v5 & 0x7fff) < 0x3fff) << 2));
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v8 = fmodf(v7 + v6, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v1->f0x9c_32;
    v11 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    local_e68 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v12 = sub_144425bc0(&local_e68, v10);
    sub_1453e1710(local_e28, v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v6), insert128(v3, as_u32(v6), 0, 32), v11), v11), insert128(v12, as_u32(as_f32((uint32_t)v12) * 0.017453292f), 0, 32), &local_e48);
    v13 = *(uint128_t *)&local_e28[16];
    v14 = v_fadd32x4(local_e48, u128(0x3f800000, 0x0));
    v15 = *(uint32_u *)(((char *)(sub_1406b8d70(v2))) + 324);
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v16 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v16 != 0) {
            if (v16 >= 257) {
                *(uint32_u *)&local_8d8[32] = v16;
            }
            memcpy(local_8b0, local_dc0, (uint64_t)v16 << 2);
            *(uint32_u *)&local_8d8[36] = v16;
        }
        v17 = *(v256_u *)&local_dc0[1056];
        v18 = *(v256_u *)&local_dc0[1088];
        v19 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v18;
        *(v256_u *)&local_8b0[1056] = v17;
        v20 = *(v256_u *)&local_dc0[1144];
        v21 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v19;
        *(v256_u *)local_438 = v20;
        *(v256_u *)&local_438[32] = v21;
        v22 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v22;
    }
    v23 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13, v14);
    *(ptr_u *)local_8d8 = local_438;
    *(uint64_u *)&local_8b0[1096] = 0x20021c4;
    *(uint64_u *)&local_8b0[1112] = 0x40000;
    *(ptr_u *)&local_438[376] = ((char *)((void *)this)) + 24;
    if (this->f0x38_32 == 3) {
        sub_144e71130(this->f0x30_32);
        this->f0x36_16 = 0;
        this->f0x38_32 = 0;
        v24 = (struct s_143422f20_37 *)this->f0x18_64;
        if (v24 == NULL) goto L_b18;
        memset(v24, 0, (uint32_t)this->f0x34_16 << 6);
        if (this->f0x34_16 != 0) {
            v25 = 0;
            v26 = 42;
            do {
                v25 = v25 + 1;
                v27 = this->f0x18_64 + v26;
                *(uint64_u *)(v27 - 10) = 0xffffffff00000000;
                *(uint8_t *)v27 = 0;
                *(uint16_u *)(v27 - 2) = 0xffff;
                v26 = v26 + 64;
            } while (v25 < this->f0x34_16);
        }
    }
    v28 = this->f0x18_64;
    if (v28 == 0) {
    L_b18:
        sub_144ec6720();
        v29 = this->f0x34_16;
        v30 = (uint32_t)v29 << 6;
        v31 = (struct s_143422f20_37 *)sub_144f97130(v30);
        if (v29 != 0 && v31 != NULL) {
            v32 = v31;
            do {
                *(v256_u *)(((char *)((void *)v32)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v32 = v256(0, 0, 0, 0);
                v32->f0x20_64 = 0xffffffff00000000;
                v32->f0x28_16 = 0xffff;
                v32 = ((struct s_1400dd220_37 *)(((char *)((void *)v32)) + 64));
            } while ((uint64_t)v32 != (uint64_t)v31 + v30);
        }
        this->f0x18_64 = (uint64_t)v31;
        sub_144ec6670();
        this->f0x3c_8 = 1;
        v28 = this->f0x18_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v28)), this->f0x34_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)this)) + 24;
    v33 = (struct s_143422f20_36 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v14;
    *(uint128_t *)&local_de8[16] = v23;
    local_e38 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    sub_1453159b0(v33, local_de8, &local_e38);
    v33->f0x60_8 = 1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint128_t *)(((char *)((void *)this)) + 64) = v23;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v34 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v34 && v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}
