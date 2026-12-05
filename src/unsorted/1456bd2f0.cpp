#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456bd2f0.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/143422670.h"
#include "unsorted/143422700.h"
#include "unsorted/143422760.h"
#include "unsorted/143422800.h"
#include "unsorted/143422900.h"
#include "unsorted/144dd57c0.h"

struct class_146402540 *class_146402540::ctor()
{
    uint128_t v1, v6, v11, v16, v22, v27;
    void *v2, *v4, *v9, *v14, *v20, *v25;
    int32_t v3, v8, v13, v18, v24;
    uint32_t v5, v10, v15, v19, v21, v26;
    uint64_t v7, v12, v17, v23, v28;
    uint64_t local_50;
    uint8_t local_48[32];

    ((struct class_14640ad10 *)((struct class_14640ad10 *)this))->ctor();
    this->vt = ((struct class_146402540_vtbl *)((void *)&g_146402540));
    this->f0x350_64 = (uint64_t)&g_14640aa30;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 856)));
    ((struct s_140cf22d0_0 * (*)(FD_ANYARGS))sub_140cf22d0)(((char *)((void *)this)) + 892,   &v1);
    *(uint128_t *)(((char *)((void *)this)) + 928) = v_eq32x4(v1, v1);
    this->f0x3b0_64 = 0x100000000;
    this->f0x3b8_32 = 2;
    local_50 = (uint64_t)sub_143422670;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), this, 0, &local_50, 8);
    v2 = ((char *)((void *)this)) + 496;
    *(ptr_u *)&local_48[24] = (void *)sub_1403b4dc0;
    v3 = this->f0x330_32;
    if (v3 != 5) {
        this->f0x330_32 = v3 + 1;
        v4 = ((char *)(v2)) + ((int64_t)v3 << 6);
        *(v256_u *)v4 = *(v256_u *)local_48;
        *(uint32_u *)(((char *)(v4)) + 32) = 0x3f800000;
        *(uint128_u *)(((char *)(v4)) + 40) = 0;
        *(uint64_u *)(((char *)(v4)) + 53) = 0;
        v5 = this->f0x330_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            v7 = 0;
            do {
                v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + *(float_u *)(((char *)((void *)this)) + v7 + 528)), 0, 32);
                v7 = v7 + 64;
            } while ((uint64_t)v5 << 6 != v7);
        }
        this->f0x338_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v6)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_50 = (uint64_t)sub_143422700;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), this, 0, &local_50, 8);
    *(ptr_u *)&local_48[24] = (void *)sub_1403b4dc0;
    v8 = this->f0x330_32;
    if (v8 != 5) {
        this->f0x330_32 = v8 + 1;
        v9 = ((char *)(v2)) + ((int64_t)v8 << 6);
        *(v256_u *)v9 = *(v256_u *)local_48;
        *(uint32_u *)(((char *)(v9)) + 32) = 0x40a00000;
        *(uint128_u *)(((char *)(v9)) + 40) = 0;
        *(uint64_u *)(((char *)(v9)) + 53) = 0;
        v10 = this->f0x330_32;
        if (v10 == 0) {
            v11 = 0;
        } else {
            v11 = 0;
            v12 = 0;
            do {
                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + *(float_u *)(((char *)((void *)this)) + v12 + 528)), 0, 32);
                v12 = v12 + 64;
            } while ((uint64_t)v10 << 6 != v12);
        }
        this->f0x338_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_50 = (uint64_t)sub_143422760;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), this, 0, &local_50, 8);
    *(ptr_u *)&local_48[24] = (void *)sub_1403b4dc0;
    v13 = this->f0x330_32;
    if (v13 != 5) {
        this->f0x330_32 = v13 + 1;
        v14 = ((char *)(v2)) + ((int64_t)v13 << 6);
        *(v256_u *)v14 = *(v256_u *)local_48;
        *(uint32_u *)(((char *)(v14)) + 32) = 0x41200000;
        *(uint128_u *)(((char *)(v14)) + 40) = 0;
        *(uint64_u *)(((char *)(v14)) + 53) = 0;
        v15 = this->f0x330_32;
        if (v15 == 0) {
            v16 = 0;
        } else {
            v16 = 0;
            v17 = 0;
            do {
                v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + *(float_u *)(((char *)((void *)this)) + v17 + 528)), 0, 32);
                v17 = v17 + 64;
            } while ((uint64_t)v15 << 6 != v17);
        }
        this->f0x338_32 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v16)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_50 = (uint64_t)sub_143422800;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), this, 0, &local_50, 8);
    *(ptr_u *)&local_48[24] = (void *)sub_1403b4dc0;
    v18 = this->f0x330_32;
    if (v18 == 5) {
        v19 = 0;
    } else {
        this->f0x330_32 = v18 + 1;
        v20 = ((char *)(v2)) + ((int64_t)v18 << 6);
        *(v256_u *)v20 = *(v256_u *)local_48;
        *(uint32_u *)(((char *)(v20)) + 32) = 0x40400000;
        *(ptr_u *)(((char *)(v20)) + 40) = ((char *)((void *)this)) + 848;
        *(uint64_u *)(((char *)(v20)) + 48) = 0;
        *(uint32_u *)(((char *)(v20)) + 56) = 0;
        *(uint8_t *)(((char *)(v20)) + 60) = 0;
        v21 = this->f0x330_32;
        if (v21 == 0) {
            v22 = 0;
        } else {
            v22 = 0;
            v23 = 0;
            do {
                v22 = insert128(v22, as_u32(as_f32((uint32_t)v22) + *(float_u *)(((char *)((void *)this)) + v23 + 528)), 0, 32);
                v23 = v23 + 64;
            } while ((uint64_t)v21 << 6 != v23);
        }
        this->f0x338_32 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v22)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = (uint32_t)1 << ((uint8_t)v18 & 0x1f);
    }
    local_50 = (uint64_t)sub_143422900;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), this, 0, &local_50, 8);
    *(ptr_u *)&local_48[24] = (void *)sub_1403b4dc0;
    v24 = this->f0x330_32;
    if (v24 == 5) {
        return this;
    }
    this->f0x330_32 = v24 + 1;
    v25 = ((char *)(v2)) + ((int64_t)v24 << 6);
    *(v256_u *)v25 = *(v256_u *)local_48;
    *(uint32_u *)(((char *)(v25)) + 32) = 0x41200000;
    *(uint128_u *)(((char *)(v25)) + 40) = 0;
    *(uint32_u *)(((char *)(v25)) + 56) = v19;
    *(uint8_t *)(((char *)(v25)) + 60) = 0;
    v26 = this->f0x330_32;
    if (v26 == 0) {
        v27 = 0;
    } else {
        v27 = 0;
        v28 = 0;
        do {
            v27 = insert128(v27, as_u32(as_f32((uint32_t)v27) + *(float_u *)(((char *)((void *)this)) + v28 + 528)), 0, 32);
            v28 = v28 + 64;
        } while ((uint64_t)v26 << 6 != v28);
    }
    this->f0x338_32 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v27)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return this;
}

struct class_14640ad10 *class_14640ad10::ctor()
{
    this->f0xd_64 = 0;
    this->f0x8_64 = 0;
    this->vt = ((struct class_14640ad10_vtbl *)((void *)&g_14640ad10));
    this->f0x20_64 = 3;
    this->f0x1c8_32 = 0;
    this->f0x1e8_32 = 0;
    this->f0x1f0_64 = 0;
    this->f0x200_64 = 0;
    this->f0x210_32 = 0x3f800000;
    this->f0x230_64 = 0;
    this->f0x240_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x225_64 = 0;
    this->f0x250_32 = 0x3f800000;
    this->f0x270_64 = 0;
    this->f0x280_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x265_64 = 0;
    this->f0x290_32 = 0x3f800000;
    this->f0x2b0_64 = 0;
    this->f0x2c0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 664) = 0;
    this->f0x2a5_64 = 0;
    this->f0x2d0_32 = 0x3f800000;
    this->f0x2f0_64 = 0;
    this->f0x300_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x2e5_64 = 0;
    this->f0x310_32 = 0x3f800000;
    this->f0x330_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 792) = 0;
    this->f0x325_64 = 0;
    this->f0x338_64 = 0x3f800000;
    this->f0x340_32 = 0xff7fffff;
    this->f0x344_16 = 0;
    this->f0x346_8 = 0;
    return this;
}
