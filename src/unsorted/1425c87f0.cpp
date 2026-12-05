#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c87f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003c490.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140654c80.h"
#include "unsorted/1413c9d70.h"
#include "unsorted/141dbfc10.h"
#include "unsorted/141dbfdc0.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/142985b00.h"
#include "unsorted/142985c00.h"
#include "unsorted/1440ed4c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/144fb5500.h"
#include "unsorted/144fb5540.h"

void sub_1425c87f0(uint64_t a1, struct s_1425c87f0_1 *a2)
{
    sub_1425c8ee0(((void *)(a2->f0x0_64)), a2->f0xa_16); return;
}

struct class_146202de0 *class_146202de0::vf0(uint32_t a2)
{
    struct s_140109d40_0 *v1;

    v1 = (struct s_140109d40_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_140109d30(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146202de0::vf1()
{
    struct s_140109d40_0 *v1;

    v1 = (struct s_140109d40_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_140109d30(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_64 = 0;
    return;
}

int32_t class_146202de0::vf3()
{
    struct s_1425c8890_32 *v1;

    v1 = (struct s_1425c8890_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x6_16;
}

int32_t class_146202de0::vf4()
{
    struct s_1425c88b0_32 *v1;

    v1 = (struct s_1425c88b0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x4_16;
}

void *class_146202de0::vf5(void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3;
    uint32_t v2;
    struct s_1425c88d0_32 *v4;

    v1 = (void *)a6;
    v2 = a5;
    v3 = (void *)a7;
    v4 = (struct s_1425c88d0_32 *)this->f0x8_64;
    if (v4 == NULL) {
        *(uint8_t *)v3 = 0;
        *(uint128_t *)a2 = *(uint128_t *)v1;
    } else {
        *(uint8_t *)v3 = v4->f0x0_8 & 1;
        sub_144fb5540(((struct s_1402871a0_32 *)(v4)), a2, a3, a4, v2 != 0);
    }
    return a2;
}

int32_t class_146202de0::vf6(float a2, float a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v17, v19, v20, v21, v23, v24;
    uint8_t v2, v3, v22;
    float v4, v8, v9;
    struct s_1425c8920_32 *v5;
    int32_t v6, v7, v10, v11, v12, v13, v14, v15, v16, v18;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = as_f32(a5);
    v5 = (struct s_1425c8920_32 *)this->f0x8_64;
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v6 = v5->f0x6_16;
    v7 = v5->f0x4_16;
    v8 = (float)v6;
    v9 = (float)v7;
    v10 = f32_to_i32_trunc(v9 * a3);
    v11 = ~(v10 >> 31) & v10;
    v12 = f32_to_i32_trunc(f32_round_ceil(v8 * a4));
    v13 = v12 < v6 ? v12 : v6;
    v14 = f32_to_i32_trunc(f32_round_ceil(v9 * v4));
    v15 = v14 < v7 ? v14 : v7;
    if (v11 >= v15) {
        return 0xffffffff;
    }
    v16 = f32_to_i32_trunc(v8 * a2);
    v17 = v2 + (uint32_t)v3;
    v18 = ~(v16 >> 31) & v16;
    v19 = v17 < 256 ? v17 : 256;
    if (v18 >= v13) {
        return 0xffffffff;
    }
    v20 = v18;
    v21 = v11;
    for (;;) {
        v22 = (uint8_t)sub_142985c00(v5, v20, v21, v1);
        if (v22 >= v3 && v22 <= (uint8_t)(v19 - 1 + (v19 == 0))) {
            return (uint32_t)v22;
        }
        v23 = v20 + 1;
        if ((uint32_t)v13 != v23) {
            v20 = v23;
        } else {
            v24 = v21 + 1;
            if (v24 == (uint32_t)v15) break;
            v20 = v18;
            v21 = v24;
        }
    }
    return 0xffffffff;
}

int8_t class_146202de0::vf7(struct s_1413ca230_32 *a2)
{
    int8_t v1;
    uint64_t v2, v3, v5, v6, v7;
    uint8_t v4;
    uint8_t local_168[60];
    uint8_t local_12c[36];
    uint8_t local_108[256];

    *(v256_u *)&local_108[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    v1 = a2->f0x37_8;
    v2 = a2->f0x28_64;
    *(uint64_u *)&local_168[43] = 0x9d9d9693907c5889;
    *(uint64_u *)&local_168[51] = 0x37a69681a7a09a84;
    *(uint64_u *)&local_168[32] = 0x535d90908d8c8d80;
    *(uint64_u *)&local_168[40] = 0x93907c58899b8789;
    *(uint8_t *)&local_168[59] = 1;
    v3 = 0;
    v4 = 227;
    do {
        v5 = (uint64_t)local_168 + v3;
        *(uint8_t *)(v5 + 60) = *(uint8_t *)(v5 + 32) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 27);
    sub_144e4cc20(local_108, ((void *)("%s/%s.msk")), local_12c, v1 < 0 ? (uint64_t)&a2->f0x28_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb));
    if (*(uint8_t *)&local_168[59] == 1) {
        v6 = 0xffffffffffffffe5;
        do {
            *(uint8_t *)(local_168 + v6 + 87) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    v7 = sub_142985b00(local_108);
    if (v7 != 0) {
        this->f0x8_64 = v7;
    }
    return v7 != 0;
}

struct class_146202da0 *class_146202da0::vf0(uint32_t a2)
{
    uint64_t v1;

    if (this->f0x20a_16 != 0) {
        v1 = this->f0x200_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1440ed4c0(((struct s_141992b00_0 *)(((char *)((void *)this)) + 64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_146202da0::vf6(uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint128_t xmm12;
    int32_t v1;
    uint128_t v2, v5, v8, v9, v13, v14, v15, v19, v20, v21, v22, v23;
    uint8_t v3, v27;
    void *v4, *v10, *v18;
    uint32_t v6, v7, v16, v24, v25, v26, v28, v29;
    uint64_t v11, v12;
    struct s_1425c8b90_32 *v17;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_ec[12];
    uint8_t local_dc[4];

    v1 = this->f0x250_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v3 = a6;
    v4 = ((char *)((void *)this)) + 48;
    v5 = v_shuffle64x2(u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)v4, 0, 2);
    v6 = a7 + (uint32_t)v3;
    v7 = v6 < 256 ? v6 : 256;
    v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v2);
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(a4, insert128(0x3f800000, as_u32(1.0f - as_f32(a5)), 0, 32), 0, 4, 2, 3), v2);
    v10 = ((char *)((void *)this)) + 528;
    v11 = (uint64_t)this + ((int64_t)v1 << 2) + 528;
    do {
        v12 = this->f0x200_64 + ((uint64_t)*(uint32_u *)v10 << 6);
        v13 = *(uint128_t *)(v12 + 16);
        v14 = v_fsub32x4(v9, v13);
        v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(a2, insert128(0x3f800000, as_u32(1.0f - a3), 0, 32), 0, 4, 2, 3), v_fneg32x4(v2)), v13);
        if ((v_fcmp_ugt32x4(insert128(v14, (uint64_t)v15, 64, 64) ^ u128(0x8000000080000000, 0x8000000080000000), v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b3;
        if (*(uint8_t *)(v12 + 49) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_1476b9180, local_ec, *(uint32_u *)v12);
            v16 = *(uint32_u *)local_ec & 0xfffffff;
            sub_144da2320(((uint64_t)(v16 == 0xfffffff ? 0xffffffff : v16) << 2) + *(uint64_u *)&g_14abcc598, local_dc);
            if ((uint8_t)sub_144da2360(local_dc) == 0) goto continue_b3;
        }
        v17 = ((struct s_1400065c0_32 *)(*(ptr_u *)sub_144fb5500(((struct class_146306520 *)(&g_1476b9178)), *(uint32_u *)v12)));
        if (v17 == NULL) goto continue_b3;
        v18 = (void *)v17->f0x10_64;
        if (v18 == NULL) goto continue_b3;
        v19 = *(uint128_t *)v4;
        v20 = v_fmin_x86_32x4(insert128(v15, (uint64_t)v14, 64, 64), v5);
        v21 = v_fmul32x4(v19, v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19));
        v22 = v_smax32x4(v_ftosi_rtz32x4(v_fmul32x4(v21, v20 ^ u128(0x8000000080000000, 0x8000000080000000))), 0);
        v23 = v_smin32x4(v_ftosi_rtz32x4(v_fround_rup32x4(v_fmul32x4(v21, v_shuffle64x2(v20, v20, 1, 2)))), v_ftosi_rtz32x4(v19));
        if ((~v_sext32to64x2((uint64_t)v_sgt32x4(v23, v22)) & v_eq32x4(xmm12, xmm12) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b3;
        local_f4 = (uint32_t)(v23 >> 32);
        *(uint64_u *)&local_ec[4] = v11;
        local_f0 = v22;
        v24 = v22;
        v25 = (uint32_t)(v22 >> 32);
        do {
            v26 = v24;
            do {
                v27 = (uint8_t)sub_142985c00(v18, v26, v25, a8);
                if (v27 >= v3 && v27 <= (uint8_t)(v7 - 1 + (v7 == 0))) {
                    return (uint32_t)v27;
                }
                v28 = v26 + 1;
                v26 = v28;
            } while ((uint32_t)v23 != v26);
            v11 = *(uint64_u *)&local_ec[4];
            v29 = v25 + 1;
            v24 = local_f0;
            v25 = v29;
        } while (v25 != local_f4);
    continue_b3:
        v10 = ((char *)(v10)) + 4;
    } while ((uint64_t)v10 != v11);
    return 0xffffffff;
}

void *sub_1425c8e70(uint32_t a1)
{
    void *v1, *v3;
    uint64_t v2;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 7;
        v1 = (void *)sub_144d9c140(16, v2);
        v3 = v1;
        do {
            if (v3 != NULL) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v3)) + 40)), 0, 0);
                *(uint128_u *)(((char *)(v3)) + 108) = 0;
                *(uint128_u *)(((char *)(v3)) + 96) = 0;
            }
            v3 = ((char *)(v3)) + 128;
            v2 = v2 - 128;
        } while (v2 != 0);
    }
    return v1;
}

void sub_1425c8ee0(void *a1, uint16_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_141dbfc10(a1, a2); return;
}
