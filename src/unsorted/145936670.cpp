#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145936670.h"
#include "unsorted/140057650.h"
#include "unsorted/141c477b0.h"
#include "unsorted/141c47850.h"

int8_t sub_145936670(struct s_145936670_0 *a1, uint64_t a2, struct s_145936670_2 *a3)
{
    void *v1, *v2, *v11, *v12, *v14, *v24, *v25;
    uint128_t v3, v13, v15, v23;
    struct s_141c47850_0 *v4;
    uint32_t v5, v17;
    uint64_t v6, v7, v8, v9, v10, v18, v19, v20, v21, v22, v27;
    struct s_141c47850_0 *v16;
    struct s_141c47850_0 *v26;
    uint8_t v28;
    uint32_t local_a4;
    uint64_t local_a0;

    v1 = ((char *)((void *)a3)) + 376;
    v2 = ((char *)((void *)a3)) + 392;
    a1->f0x60_8 = (a3->f0x208_32 & 0xfffffffd) == 1;
    a1->f0x44_32 = a3->f0x170_32;
    a1->f0x48_64 = a3->f0x198_64;
    v3 = *(uint128_u *)v2;
    *(uint128_u *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v3, v3, 0, 2, 1, 3);
    v4 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c33b40));
    v5 = (uint32_t)((struct class_14659e650 *)(v4))->sub_141c477b0(v1, ((char *)((void *)a3)) + 408);
    local_a4 = v5;
    v6 = ((struct class_14659e650 *)(v4))->sub_141c477b0(v1, ((char *)((void *)a3)) + 412);
    v7 = ((struct class_14659e650 *)(v4))->sub_141c477b0(v1, v2);
    v8 = ((struct class_14659e650 *)(v4))->sub_141c477b0(v1, ((char *)((void *)a3)) + 396);
    v9 = ((struct class_14659e650 *)(v4))->sub_141c477b0(v1, ((char *)((void *)a3)) + 400);
    v10 = ((struct class_14659e650 *)(v4))->sub_141c477b0(v1, ((char *)((void *)a3)) + 404);
    v11 = ((char *)((void *)a3)) + 440;
    v12 = ((char *)((void *)a3)) + 456;
    v13 = insert128(insert128(insert128((uint128_t)v5, (uint32_t)v6, 32, 32), (uint32_t)v7, 64, 32), (uint32_t)v9, 96, 32);
    *(uint128_u *)(((char *)((void *)a1)) + 168) = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle16x8(v13, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v13, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080))));
    a1->f0xb8_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)(uint32_t)v8, (uint128_t)(uint32_t)v10, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    a1->f0x28_32 = a3->f0x174_32;
    a1->f0x2c_64 = a3->f0x1d8_64;
    v14 = ((char *)((void *)a3)) + 468;
    v15 = *(uint128_u *)v12;
    local_a0 = (uint64_t)v14;
    *(uint128_u *)(((char *)((void *)a1)) + 52) = v_shuffle32x4(v15, v15, 0, 2, 1, 3);
    v16 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c338a0));
    v17 = (uint32_t)((struct class_14659e650 *)(v16))->sub_141c477b0(v11, ((char *)((void *)a3)) + 472);
    local_a4 = v17;
    v18 = ((struct class_14659e650 *)(v16))->sub_141c477b0(v11, ((char *)((void *)a3)) + 476);
    v19 = ((struct class_14659e650 *)(v16))->sub_141c477b0(v11, v12);
    v20 = ((struct class_14659e650 *)(v16))->sub_141c477b0(v11, ((char *)((void *)a3)) + 464);
    v21 = ((struct class_14659e650 *)(v16))->sub_141c477b0(v11, ((char *)((void *)a3)) + 460);
    v22 = ((struct class_14659e650 *)(v16))->sub_141c477b0(v11, v14);
    v23 = insert128(insert128(insert128((uint128_t)v17, (uint32_t)v18, 32, 32), (uint32_t)v19, 64, 32), (uint32_t)v20, 96, 32);
    *(uint128_u *)(((char *)((void *)a1)) + 192) = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle16x8(v23, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v23, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080))));
    a1->f0xd0_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)(uint32_t)v21, (uint128_t)(uint32_t)v22, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    a1->f0x124_32 = (uint32_t)((struct class_14659e650 *)(*(uint64_u *)&g_146c331e0))->sub_141c477b0(((char *)((void *)a3)) + 264, ((char *)((void *)a3)) + 280);
    v24 = ((char *)((void *)a3)) + 128;
    v25 = ((char *)((void *)a3)) + 156;
    a1->f0x11c_64 = a3->f0x118_64;
    a1->f0x12d_8 = a3->f0x120_8;
    a1->f0x62_8 = a3->f0x138_8;
    a1->f0x63_8 = a3->f0x139_8;
    *(uint128_u *)(((char *)((void *)a1)) + 100) = *(uint128_u *)(((char *)((void *)a3)) + 316);
    a1->f0x74_8 = a3->f0x14c_32 == 1;
    v26 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c32ea0));
    a1->f0xa4_f32 = 1.0f / (float)(int32_t)((struct class_14659e650 *)(v26))->sub_141c477b0(v24, v25);
    a1->f0xd8_f32 = 1.0f / (float)(int32_t)((struct class_14659e650 *)(v26))->sub_141c477b0(v24, ((char *)((void *)a3)) + 216);
    *(uint128_u *)(((char *)((void *)a1)) + 120) = *(uint128_u *)v25;
    a1->f0x8b_8 = a3->f0x98_8;
    v27 = a3->f0x90_64;
    a1->f0xdc_64 = ((uint64_t)(uint32_t)v27 << 32) | (uint32_t)(v27 >> 32);
    a1->f0xe4_64 = a3->f0xac_64;
    a1->f0x12c_8 = a3->f0xb4_8;
    a1->f0xec_32 = a3->f0xb8_32;
    *(v256_u *)(((char *)((void *)a1)) + 248) = *(v256_u *)(((char *)((void *)a3)) + 188);
    a1->f0x98_32 = (uint32_t)((struct class_14659e650 *)(*(uint64_u *)&g_146c330f8))->sub_141c477b0(((char *)((void *)a3)) + 224, ((char *)((void *)a3)) + 240);
    a1->f0x8c_8 = a3->f0xf8_8;
    a1->f0x8d_8 = a3->f0x103_8;
    a1->f0x90_64 = a3->f0xf0_64;
    a1->f0x128_8 = a3->f0x100_8;
    a1->f0x118_32 = a3->f0xfc_32;
    a1->f0x129_8 = a3->f0x101_8;
    a1->f0x12a_8 = a3->f0x102_8;
    v28 = a3->f0x104_8;
    a1->f0x12b_8 = v28;
    return v28;
}
