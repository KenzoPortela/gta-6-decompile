#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423400f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003b530.h"
#include "unsorted/14006e5d0.h"
#include "unsorted/14010e990.h"
#include "unsorted/140118560.h"
#include "unsorted/140119d70.h"
#include "unsorted/14011f640.h"
#include "unsorted/14012ac20.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/14019bd50.h"
#include "unsorted/1402aac10.h"
#include "unsorted/14031a7f0.h"
#include "unsorted/14045ecc0.h"
#include "unsorted/14050c330.h"
#include "unsorted/140591260.h"
#include "unsorted/140591410.h"
#include "unsorted/1405c63f0.h"
#include "unsorted/140669c40.h"
#include "unsorted/14080b2c0.h"
#include "unsorted/140b39840.h"
#include "unsorted/14102d7c0.h"
#include "unsorted/14108abf0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141601940.h"
#include "unsorted/14162dda0.h"
#include "unsorted/1419e9770.h"
#include "unsorted/141f8e960.h"
#include "unsorted/1422caea0.h"
#include "unsorted/1422db460.h"
#include "unsorted/14233c370.h"
#include "unsorted/14233fe20.h"
#include "unsorted/1425d7320.h"
#include "unsorted/1425f3710.h"
#include "unsorted/142618010.h"
#include "unsorted/1427f4bf0.h"
#include "unsorted/144033d60.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"
#include "unsorted/145178b90.h"
#include "unsorted/14530d380.h"
#include "unsorted/1453f9fa0.h"
#include "unsorted/14553b770.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14572a810.h"
#include "unsorted/14572a820.h"
#include "unsorted/14572a830.h"

int8_t class_1461b6090__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142340e90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b4740__vf3(((uint64_t)((struct class_1461b4740 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b6090__vf4(uint64_t a1, void *a2)
{
    sub_142340e90(a2);
    return a2;
}

void class_1461b6090::vf14()
{
    sub_142340e30(this); return;
}

void class_1461b6090::vf15()
{
    struct s_142340160_32 *v1;

    sub_144ec8b40();
    v1 = (struct s_142340160_32 *)sub_144ec8b50();
    *(uint8_t *)&g_1474fb480 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xbaab6434);
    sub_141601be0(((struct class_1461b4570 *)(this)));
    sub_142340d70(this); return;
}

struct class_1462f3930 *class_1461b6090::vf19(struct class_1462f3930 *a2)
{
    struct s_14080b2c0_0 *v1;
    uint8_t v2;
    uint128_t v3;
    uint64_t v4;
    uint32_t v5, v6, v7, v8;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[12];
    uint8_t local_30[12];

    sub_142340260(((struct s_140669d40_32 *)(this->f0x30_64)));
    sub_142340290(((struct class_1461b4740 *)(this)), ((struct s_14010e990_2 *)(&local_6c)));
    v1 = (struct s_14080b2c0_0 *)this->f0x30_64;
    v2 = *(uint8_t *)(((char *)(sub_14530dc70(v1))) + 341);
    sub_1423402d0(v1, &local_68);
    if (a2 != NULL) {
        v3 = local_68;
        v4 = this->f0x90_64;
        v5 = this->f0x98_32;
        v6 = this->f0x9c_32;
        v7 = this->f0xa4_32;
        v8 = local_6c;
        *(uint64_u *)local_30 = v4;
        *(uint64_u *)local_40 = v4;
        *(uint32_u *)&local_40[8] = v5;
        *(uint32_u *)&local_30[8] = v6;
        local_58 = v3;
        ((struct class_1462f3930 *)(a2))->ctor(v2, local_40, local_30, ((uint64_t)(&local_58)), v8, v7);
    }
    return a2;
}

struct s_142340260_16 *sub_142340260(struct s_14080b2c0_0 *a1)
{
    struct s_142340260_16 *v1;

    v1 = (struct s_142340260_16 *)sub_14080b2c0(a1);
    if (v1->f0x155_8 != 1) {
        return v1;
    }
    return ((struct s_14019bd50_35 *)(((struct s_14019bd50_35 * (*)(FD_ANYARGS))sub_1410db630)(((struct s_140591b00_0 *)(v1)))));
}

float sub_142340290(struct class_1461b4740 *a1, struct s_142340290_1 *a2)
{
    uint128_t v1;
    float v2;

    sub_140591ad0(((struct s_14050c330_0 *)(sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64))))), a2);
    ((struct s_142340260_16 * (*)(FD_ANYARGS))sub_142340260)(a1->f0x30_64,   &v1);
    v2 = as_f32((uint32_t)v1) * 255.0f;
    a2->f0x3_8 = f32_to_i32_trunc(v2);
    return v2;
}

void sub_1423402d0(struct s_14080b2c0_0 *a1, void *a2)
{
    uint128_t v1, v5, v6, v7;
    struct s_140591260_0 *v2;
    float v3, v4;
    uint8_t local_38[16];

    v1 = insert128((uint128_t)*(uint32_u *)&g_1492d7924, *(uint32_u *)&g_1492d7928, 32, 32);
    sub_1405c63f0(local_38);
    v2 = (struct s_140591260_0 *)sub_14080b2c0(a1);
    sub_14108ac40(v2, ((struct s_140007b80_0 *)(local_38)));
    v3 = *(float_u *)local_38;
    v4 = *(float_u *)&local_38[4];
    v5 = v_sitof32x4(v1);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 5, 5);
    v7 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3 + *(float_u *)&local_38[8]), 0, 4, 2, 3), (uint128_t)as_u32(v4), 0, 1, 4, 3), (uint128_t)as_u32(v4 + *(float_u *)&local_38[12]), 0, 1, 2, 4);
    *(uint128_u *)a2 = v_fadd32x4(v_fdiv32x4(v_select32x4(v_fcmp_olt32x4(v7, 0), u128(0x8000000080000000, 0x0), v_fmul32x4(v_fmin_x86_32x4(v6, v7), u128(0xc0000000c0000000, 0x4000000040000000))), v6), u128(0x3f8000003f800000, 0xbf800000bf800000));
    return;
}

struct class_1462f3930 *class_1462f3930::ctor(uint8_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)this))->ctor();
    this->vt = ((struct class_1462f3930_vtbl *)((void *)&g_1462f3930));
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)a3;
    *(uint128_u *)(((char *)((void *)this)) + 40) = *(uint128_u *)a4;
    *(uint128_u *)(((char *)((void *)this)) + 56) = *(uint128_u *)v1;
    this->f0x48_32 = v2;
    this->f0x4c_8 = a2;
    this->f0x50_32 = v3;
    return this;
}

int8_t class_1462f3930__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142340d60(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14233c620(v1);
    }
    return 1;
}

void *class_1462f3930__vf1(uint64_t a1, void *a2)
{
    sub_142340d60(a2);
    return a2;
}

void class_1462f3930::vf5()
{
    sub_142340470(this); return;
}

void sub_142340470(struct class_1462f3930 *a1)
{
    struct s_142340470_33 *v1;
    uint64_t v2, v13, v16, v20, v27, v29, v30, v31, v35, v36, v37, v39;
    uint128_t v3, v23, v24;
    float v4, v25, v28, v33;
    uint32_t v5, v11, v12, v38, v41;
    uint8_t v6, v10, v15, v18, v19;
    struct s_142340470_34 *v7;
    struct s_142340470_35 *v8;
    uint16_t v9;
    struct s_142340470_38 *v14, *v22, *v26, *v34, *v42;
    struct s_142340470_40 *v17;
    void *v21;
    struct s_142340470_44 *v32;
    struct s_142340470_47 *v40;
    uint8_t local_205;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[80];
    uint8_t local_138[80];

    if ((uint8_t)sub_142340b70(a1) == 0) {
        return;
    }
    v1 = (struct s_142340470_33 *)((struct class_1461b47f0 *)(a1))->sub_142340ba0();
    v2 = ((struct class_1461b47f0 *)(a1))->sub_142340c80();
    if (v1 == NULL || v2 == 0) {
        return;
    }
    local_1f8 = v2;
    *(uint64_u *)local_1f0 = 0x101053f4019999a;
    sub_1425f3710(local_1f0);
    v3 = *(uint32_u *)local_1f0;
    v4 = *(float_u *)&g_14693a05c;
    v5 = a1->f0x48_32;
    v6 = *(uint8_t *)&local_1f0[4];
    local_200 = *(uint8_t *)&local_1f0[5];
    local_1fc = v5;
    v7 = (struct s_142340470_34 *)sub_14031a7f0(1);
    v8 = (struct s_142340470_35 *)v7->f0x8_64;
    v9 = v1->f0x38_16;
    v10 = (v7->f0x12_8 >> 1) & 0xf;
    v11 = lshr32((uint32_t)v8->f0x38_16, v10);
    v12 = lshr32((uint32_t)v8->f0x3a_16, v10);
    local_204 = v1->f0x3a_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v14 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
    v15 = v14->f0x1237c_8;
    local_205 = v15;
    if (v15 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
        }
        sub_1453fa0a0(v14);
    }
    v16 = ((uint64_t)(sub_14011f9c0()));
    v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v18 = v17->f0x8_8;
    if (v16 == 0) {
        v19 = v18;
    } else {
        *(uint64_u *)local_198 = v16;
        if (v18 == 0) {
            sub_1455db994();
        }
        sub_140119d70(((struct s_140004430_0 *)(*(uint64_u *)v13)), 1, local_198, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v20 = *(uint64_u *)v13 + 0x1237c;
        if (*(uint8_t *)v20 == 1) {
            *(uint8_t *)v20 = 0;
        }
        v21 = (void *)*(uint64_t __seg_gs *)0x58;
        v19 = *(uint8_t *)(*(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (v19 == 0) {
        sub_1455db994();
    }
    v22 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
    *(ptr_u *)local_198 = v7;
    sub_140119d70(v22, 1, local_198, 0);
    v23 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v6 * 0.003921569f);
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_198[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_198[40] = 0x3f800000;
    *(v256_u *)&local_198[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[76] = 0;
    local_1a8 = 0;
    local_1d8 = v_shuffle32x4(v24, 0x3f800000, 0, 1, 2, 4);
    sub_1425d7680(local_198, &local_1d8, &local_1a8);
    sub_140b39840(((struct s_140b39840_0 *)(local_198)), 15, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = (float)(int32_t)local_200;
    v26 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
    v27 = *(uint64_u *)&g_149dd6f38;
    if (v26->f0x12320_64 != v27) {
        v26->f0x12320_64 = v27;
        v26->f0x12522_8 = v26->f0x12522_8 | 0x80;
    }
    v28 = (float)(int32_t)local_204;
    if (v26->f0x1237d_8 != 17) {
        v26->f0x1237d_8 = 17;
        v26->f0x12520_64 = ((uint32_t)(v26->f0x123fd_8 != 17) << 18) | (v26->f0x12520_64 & 0xfffffffffffbffff);
    }
    v29 = v26->f0x12190_32;
    v30 = v29 << 2;
    *(uint32_u *)(g_149ab3b80 + v30) = 1;
    *(uint32_u *)(g_149ab3be0 + v30) = 3;
    v26->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v29 << 3)) = ((uint64_u)(sub_14517a290(v26, 3, 24, g_149ab3bb0 + v30)));
    v31 = ((uint64_t)v26->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v32 = ((struct s_140124760_42 *)(*(ptr_u *)v31));
    v32->f0x0_64 = 0x3f800000bf800000;
    v32->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v32)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v32)) + 24) = 0xbf800000bf800000;
    v32->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v31 = ((char *)((void *)v32)) + 72;
    *(uint64_u *)(((char *)((void *)v32)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v32)) + 48) = 0xbf8000003f800000;
    v32->f0x38_64 = 0xffffffff00000000;
    v32->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v26);
    sub_141f8e960(((struct s_140b39840_0 *)(local_198)));
    v33 = (float)(int32_t)(v11 + (v11 == 0)) * (v28 * 0.2f) / ((float)(int32_t)(v12 + (v12 == 0)) * (float)(int32_t)(uint32_t)v9);
    local_1b8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, insert128(0x3b808081, as_u32(0.003921569f * v25), 0, 32), 0, 4, 2, 3), v3, 0, 1, 4, 3), (uint128_t)as_u32(v4), 0, 1, 2, 4);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_138[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_138[40] = 0x3f800000;
    *(v256_u *)&local_138[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[76] = 0;
    sub_1401202a0(&local_1c8, insert128(0x3f800000, as_u32(1.0f / v4), 0, 32));
    local_1e8 = local_1c8;
    sub_1425d7680(local_138, &local_1e8, &local_1b8);
    sub_142619cb0(*(uint64_u *)(local_1f8 + 40));
    sub_140b39840(((struct s_140b39840_0 *)(local_138)), 11, ((struct s_140004430_0 *)(v1->f0x28_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
    v35 = *(uint64_u *)&g_149dd6f38;
    if (v34->f0x12320_64 != v35) {
        v34->f0x12320_64 = v35;
        v34->f0x12522_8 = v34->f0x12522_8 | 0x80;
    }
    if (v34->f0x1237d_8 != 17) {
        v34->f0x1237d_8 = 17;
        v34->f0x12520_64 = ((uint32_t)(v34->f0x123fd_8 != 17) << 18) | (v34->f0x12520_64 & 0xfffffffffffbffff);
    }
    v36 = v34->f0x12190_32;
    v37 = v36 << 2;
    *(uint32_u *)(g_149ab3b80 + v37) = 1;
    *(uint32_u *)(g_149ab3be0 + v37) = 3;
    v34->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v36 << 3)) = ((uint64_u)(sub_14517a290(v34, 3, 24, g_149ab3bb0 + v37)));
    v38 = local_1fc;
    v39 = ((uint64_t)v34->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v40 = ((struct s_142340470_47 *)(*(ptr_u *)v39));
    v40->f0x0_32 = 0xbe4ccccd;
    v40->f0x4_f32 = v33;
    v40->f0x8_32 = 0;
    v40->f0xc_32 = v38;
    v40->f0x10_64 = 0;
    v40->f0x18_32 = 0xbe4ccccd;
    v41 = as_u32(v33) ^ 0x80000000;
    v40->f0x1c_32 = v41;
    v40->f0x20_32 = 0;
    v40->f0x24_32 = v38;
    v40->f0x28_64 = 0x3f80000000000000;
    *(ptr_u *)v39 = ((char *)((void *)v40)) + 72;
    v40->f0x30_32 = 0x3e4ccccd;
    v40->f0x34_32 = v41;
    v40->f0x38_32 = 0;
    v40->f0x3c_32 = v38;
    v40->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v34);
    sub_141f8e960(((struct s_140b39840_0 *)(local_138)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
    if (v42->f0x1237c_8 == 1) {
        v42->f0x1237c_8 = 0;
    }
    if (local_205 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v42 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
        }
        sub_1453f9fa0(v42);
    }
    return;
}

int8_t sub_142340b70(struct class_1462f3930 *a1)
{
    return (a1->f0x20_32 != 0) & (a1->f0x18_64 != 0) & a1->f0x4c_8 & (a1->f0xc_f32 > 0.0f);
}

void *class_1461b47f0::sub_142340ba0()
{
    uint32_t v1, v3, v8, v9, v18, v19;
    struct s_142340ba0_32 *v2;
    uint16_t v4, v14;
    void *v5, *v15;
    uint64_t v6, v7, v10, v16, v17;
    bool v11, v20;
    int32_t v12, v13, v21, v22;
    uint32_t local_14;

    sub_144033d60(&local_14, this->f0x18_64);
    v1 = local_14;
    if ((~v1 & 0x3fffff) == 0) {
        return NULL;
    }
    v2 = ((struct s_142340ba0_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v1)));
    v3 = this->f0x20_32;
    for (;;) {
        v4 = v2->f0x28_16;
        if (v4 == 0) goto continue_142340c19;
        v5 = (void *)v2->f0x20_64;
        v6 = (uint32_t)v4 - 1;
        v7 = 0;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2));
            if (v9 == v3) {
                v10 = v8;
                return *(ptr_u *)(v2->f0x30_64 + (v10 << 3));
            }
            v11 = v9 < v3;
            v12 = v11 ? (uint32_t)v6 : v8 - 1;
            v13 = v11 ? v8 + 1 : (uint32_t)v7;
            v6 = (uint32_t)v12;
            v7 = (uint32_t)v13;
        } while (v13 <= v12);
    continue_142340c19:
        v2 = (struct s_142340ba0_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            v2 = ((struct s_142340ba0_32 *)(*(ptr_u *)&g_14ab83b08));
            if (v2 == NULL) break;
            v14 = v2->f0x28_16;
            if (v14 == 0) {
                return NULL;
            }
            v15 = (void *)v2->f0x20_64;
            v16 = (uint32_t)v14 - 1;
            v17 = 0;
            do {
                v18 = (uint32_t)(v16 + v17) >> 1;
                v19 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v18 << 2));
                if (v19 == v3) {
                    v10 = v18;
                    return *(ptr_u *)(v2->f0x30_64 + (v10 << 3));
                }
                v20 = v19 < v3;
                v21 = v20 ? (uint32_t)v16 : v18 - 1;
                v22 = v20 ? v18 + 1 : (uint32_t)v17;
                v16 = (uint32_t)v21;
                v17 = (uint32_t)v22;
            } while (v22 <= v21);
            return NULL;
        }
    }
    return NULL;
}

uint64_t class_1461b47f0::sub_142340c80()
{
    uint32_t v1, v3, v8, v9, v18, v19;
    struct s_142340c80_32 *v2;
    uint16_t v4, v14;
    void *v5, *v15;
    uint64_t v6, v7, v10, v16, v17;
    bool v11, v20;
    int32_t v12, v13, v21, v22;
    uint32_t local_14;

    sub_144033d60(&local_14, this->f0x28_64);
    v1 = local_14;
    if ((~v1 & 0x3fffff) == 0) {
        return 0;
    }
    v2 = ((struct s_142340c80_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v1)));
    v3 = this->f0x30_32;
    for (;;) {
        v4 = v2->f0x28_16;
        if (v4 == 0) goto continue_142340cf9;
        v5 = (void *)v2->f0x20_64;
        v6 = (uint32_t)v4 - 1;
        v7 = 0;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2));
            if (v9 == v3) {
                v10 = v8;
                return *(uint64_u *)(v2->f0x30_64 + (v10 << 3));
            }
            v11 = v9 < v3;
            v12 = v11 ? (uint32_t)v6 : v8 - 1;
            v13 = v11 ? v8 + 1 : (uint32_t)v7;
            v6 = (uint32_t)v12;
            v7 = (uint32_t)v13;
        } while (v13 <= v12);
    continue_142340cf9:
        v2 = (struct s_142340c80_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            v2 = ((struct s_142340c80_32 *)(*(ptr_u *)&g_14ab83b08));
            if (v2 == NULL) break;
            v14 = v2->f0x28_16;
            if (v14 == 0) {
                return 0;
            }
            v15 = (void *)v2->f0x20_64;
            v16 = (uint32_t)v14 - 1;
            v17 = 0;
            do {
                v18 = (uint32_t)(v16 + v17) >> 1;
                v19 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v18 << 2));
                if (v19 == v3) {
                    v10 = v18;
                    return *(uint64_u *)(v2->f0x30_64 + (v10 << 3));
                }
                v20 = v19 < v3;
                v21 = v20 ? (uint32_t)v16 : v18 - 1;
                v22 = v20 ? v18 + 1 : (uint32_t)v17;
                v16 = (uint32_t)v21;
                v17 = (uint32_t)v22;
            } while (v22 <= v21);
            return 0;
        }
    }
    return 0;
}

void sub_142340d60(void *a1)
{
    *(uint32_u *)a1 = 0x6b71c061;
    return;
}

void sub_142340d70(struct class_1461b6090 *a1)
{
    void *v1, *v2;

    if (a1->f0xa8_8 != 0) {
        return;
    }
    if (a1->f0xa0_8 != 1) {
        sub_14572a820(((struct class_1461b4740 *)(a1)));
    } else {
        sub_14572a830(((struct class_1461b4740 *)(a1)));
    }
    sub_1427f8610(a1);
    if (a1->f0x90_64 == 0) {
        a1->f0xa8_8 = 1;
        return;
    }
    if (a1->f0x98_32 != 0) {
        v1 = ((char *)((void *)a1)) + 96;
        sub_14066a1e0(((struct s_1404f4210_37 *)(v1)), a1->f0xa1_8);
        sub_1422caea0(((struct s_1404f4210_37 *)(v1)), a1->f0x90_64, a1->f0x98_32);
        if (a1->f0x90_64 == 0) {
            a1->f0xa8_8 = 1;
            return;
        }
    }
    if (a1->f0x9c_32 != 0) {
        v2 = ((char *)((void *)a1)) + 120;
        sub_14066a1e0(((struct s_1404f4210_37 *)(v2)), a1->f0xa1_8);
        sub_1422caea0(((struct s_1404f4210_37 *)(v2)), a1->f0x90_64, a1->f0x9c_32);
    }
    a1->f0xa8_8 = 1;
    return;
}

void sub_142340e30(struct class_1461b6090 *a1)
{
    if (a1->f0xa8_8 != 1) {
        return;
    }
    if (a1->f0xa0_8 != 1) {
        sub_14572a810(((struct class_1461b4740 *)(a1)));
    } else {
        sub_1422db460(((struct class_1461b4740 *)(a1)));
    }
    sub_1427f8760(a1);
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 96)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 120)));
    a1->f0xa8_8 = 0;
    return;
}

void sub_142340e90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865250;
    return;
}
