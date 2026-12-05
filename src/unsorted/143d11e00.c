#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d11e00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14006d010.h"
#include "unsorted/14006d200.h"
#include "unsorted/140077680.h"
#include "unsorted/140494be0.h"
#include "unsorted/1404b7d40.h"
#include "unsorted/140830720.h"
#include "unsorted/140a05ee0.h"
#include "unsorted/140d6e920.h"
#include "unsorted/14138b5e0.h"
#include "unsorted/141781930.h"
#include "unsorted/14205de70.h"
#include "unsorted/1420929d0.h"
#include "unsorted/143391ac0.h"
#include "unsorted/1438329b0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1454c0f00.h"
#include "unsorted/1457c0130.h"
#include "unsorted/145b11e20.h"

float sub_143d11e00(uint64_t a1, void *a2, void *a3, float a4)
{
    uint64_t v1;
    uint32_t v2, v7;
    struct s_143d11e00_32 *v3;
    struct s_144ec2da0_0 *v4;
    float v5, v6;

    v1 = (a1 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_143d11e00_32 *)sub_144e2a320(v2);
    v4 = (struct s_144ec2da0_0 *)sub_144ec2d10(v2);
    v5 = as_f32((uint32_t)sub_144ec2f00(v4));
    if (v5 == 0.0f) {
        v6 = as_f32((uint32_t)sub_144ec2d60(v4));
        if (v6 == 0.0f) {
            return f32_fma(a4, -0.1f, 1.0f) * v3->f0x1a4_f32;
        }
    }
    if (as_f32((uint32_t)sub_144ec2f00(v4)) > 0.0f) {
        *(uint32_u *)a3 = 0x3f800000;
        return 0.0f;
    }
    if (!(as_f32((uint32_t)sub_144ec2d60(v4)) > 0.0f)) {
        return 0.0f;
    }
    v7 = *(uint32_u *)(sub_140a06bf0(*(uint32_u *)v1) + 52);
    *(uint32_u *)a2 = 0x3f800000;
    return as_f32(v7);
}

void sub_143d11ef0(struct s_143d11ef0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint32_t v3, v7, v12, v14, v16, v17, v18, v21, v22, v23;
    struct s_143d11ef0_32 *v4;
    struct s_1450718c0_0 *v5;
    struct s_143d11ef0_33 *v6;
    struct s_143d11ef0_34 *v8;
    struct s_143d11ef0_35 *v9;
    float v10, v19, v20, v24, v25, v27;
    uint128_t v11;
    uint64_t v13, v26;
    struct s_140494be0_0 *v15;
    struct s_143d121e0_0 *v28;
    uint64_t local_70;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143d11ef0_32 *)sub_140830a60(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1450718c0_0 *)sub_144eb3750(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143d11ef0_33 *)sub_1450718b0(v5, 1);
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)v2;
    v8 = (struct s_143d11ef0_34 *)sub_144e2a320(v7);
    v9 = (struct s_143d11ef0_35 *)sub_140a06bf0(v7);
    v10 = v4->f0x1c_f32;
    v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 != 60.0f), (uint128_t)as_u32(v10), (uint128_t)v9->f0x34_32);
    sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, &local_70, v6->f0x2dac_16, v6->f0x2dae_8);
    v12 = *(uint32_u *)&g_14a9b3f50;
    v13 = sub_1404b7d40(sub_14501bc50(local_70), 0, 250, 0.5f, v12, 1);
    v14 = a1->f0x10_32;
    if ((uint8_t)v13 == 0) {
        a1->f0x10_32 = v14 & 0xfffffffe;
    } else if (((uint8_t)v14 & 1) == 0) {
        a1->f0x10_32 = v14 | 1;
        sub_1438329b0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    v15 = *(ptr_u *)&g_14a9b3e18;
    if ((uint8_t)sub_140494be0(v15, 0x36e8fb7d) == 0) {
        if ((uint8_t)sub_140494be0(v15, 0xbf006e16) == 0) {
            if ((uint8_t)sub_140494be0(v15, 0xc0275a6) == 0) {
                a1->f0x14_64 = 0;
                goto L_b29;
            }
            a1->f0x18_32 = 0;
            v16 = a1->f0x14_32;
            if (v16 != 0) {
                v17 = v16;
            } else {
                v18 = *(uint32_u *)&g_14abbef40;
                a1->f0x14_32 = v18;
                v17 = v18;
            }
            if (a1->f0x1c_8 != 0) {
                v19 = 1000.0f;
            } else {
                v20 = v8->f0x1a4_f32;
                if (v20 != 0.0f) {
                    v19 = 1000.0f;
                } else {
                    v19 = 2000.0f;
                }
            }
            if (!((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 > v19 + (float)(int64_t)(uint64_t)v17)) goto L_b29;
            *(uint32_u *)a2 = 0x3f800000;
            goto L_b29;
        }
    }
    a1->f0x14_32 = 0;
    v21 = a1->f0x18_32;
    if (v21 != 0) {
        v22 = v21;
    } else {
        v23 = *(uint32_u *)&g_14abbef40;
        a1->f0x18_32 = v23;
        v22 = v23;
    }
    if (a1->f0x1c_8 != 1) {
        v24 = 1000.0f;
    } else {
        v25 = v8->f0x1a4_f32;
        if (v25 != 0.0f) {
            v24 = 1000.0f;
        } else {
            v24 = 2000.0f;
        }
    }
    if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 > v24 + (float)(int64_t)(uint64_t)v22) {
        *(uint32_u *)a3 = 0x3f800000;
    }
L_b29:
    ((float (*)(FD_ANYARGS))sub_14006d3e0)(v8->f0x8_64,   &v26);
    if ((uint8_t)v26 != 0) {
        sub_144e9ec20(a2, a3);
    }
    v27 = v8->f0x1a4_f32;
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000))), v27) > as_f32((uint32_t)v11)) {
        *(uint32_u *)a2 = 0;
        *(uint32_u *)a3 = 0x3f800000;
    }
    v28 = (struct s_143d121e0_0 *)sub_141782080(*(uint32_u *)v2);
    if (v28 != NULL) {
        sub_143d121e0(v28);
    }
    return;
}

void sub_143d121e0(struct s_143d121e0_0 *a1)
{
    struct s_140494be0_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v8;
    uint64_t v7;

    v1 = *(ptr_u *)&g_14a9b3e18;
    if ((uint8_t)sub_140494be0(v1, 0xc876ab7) == 0) {
        a1->f0x10_32 = 0;
    } else {
        v2 = a1->f0x10_32;
        v3 = *(uint32_u *)&g_14abbef40;
        if (v2 != 0) {
            v4 = v2;
        } else {
            a1->f0x10_32 = v3;
            v4 = v3;
        }
        if (v4 + 250 < v3) {
            sub_145b11e20(a1, 0x6f0783f5, 0, 0, 0);
            v1 = *(ptr_u *)&g_14a9b3e18;
        }
    }
    if ((uint8_t)sub_140494be0(v1, 0x5f9369ae) != 0) {
        if ((uint8_t)sub_140494be0(v1, 0xc876ab7) == 0) {
            v5 = a1->f0x14_32;
            v6 = *(uint32_u *)&g_14abbef40;
            if (v5 != 0) {
                v7 = v5;
            } else {
                a1->f0x14_32 = v6;
                v7 = v6;
            }
            v8 = v7 + 500;
            if (v8 >= v6) {
                return;
            }
            if ((uint32_t)v7 + 1500 < v6) {
                a1->f0x14_32 = 0;
                sub_1457c0130(a1, 0); return;
            }
            if (a1->f0x2c_32 != 0 || a1->f0x28_8 != 0) {
                return;
            }
            sub_1457c0130(a1, ((uint64_t)v8 & 0xffffffffffffff00) | 1); return;
        }
    }
    a1->f0x14_32 = 0;
    if (a1->f0x2c_32 != 0) {
        sub_1457c0130(a1, 0); return;
    }
    return;
}

void sub_143d122d0(struct s_143d122d0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (*(uint8_t *)((v1 & 0xfffffffffffffff0) + 250) != 14) {
        sub_143d11ef0(a1, a2, a3); return;
    }
    sub_143d11e00(v1, a2, a3, a4); return;
}

void sub_143d12300(struct s_143d12300_0 *a1)
{
    uint32_t v1, v4, v7, v13, v17, v18, v19;
    void *v2, *v3;
    struct s_143d12300_32 *v5;
    struct s_143d12300_33 *v6;
    struct s_143d12300_34 *v8;
    uint8_t v9;
    uint128_t v10;
    float v11, v14;
    struct s_143d12300_35 *v12;
    uint64_t v15;
    struct s_143d12300_36 *v16;
    struct s_143d12300_37 *v20;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = *(uint32_u *)&g_14abbef4c;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2 + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_143d12300_32 *)sub_140830a60(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143d12300_33 *)sub_144e2a320(v4);
    local_70 = 0;
    local_74 = 0;
    sub_14205de70(v2);
    v7 = *(uint32_u *)v3;
    v8 = (struct s_143d12300_34 *)sub_144eb3750(v7);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = (uint8_t)sub_144da28f0(v8->f0x9c_32);
    }
    if (v9 != 0 || (v5->f0x10_32 & 0x40) != 0) {
        ((void (*)(FD_ANYARGS))sub_143d122d0)(a1, &local_74, &local_70, v1,   &v10);
        v11 = as_f32((uint32_t)v10);
    } else {
        v12 = (struct s_143d12300_35 *)sub_144e24670(v7);
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = v12->f0x10a8_32;
        }
        local_6c = v13;
        sub_14138b5e0(v7, &local_6c, v1);
        v14 = v6->f0x1a4_f32;
        v11 = as_f32(local_6c);
        local_70 = (uint32_t)-(int32_t)(v11 < v14) & 0x3f800000;
        local_74 = (uint32_t)-(int32_t)(0.0f <= v11 - v14) & 0x3f800000;
        ((float (*)(FD_ANYARGS))sub_14006d3e0)(v6->f0x8_64,   &v15);
        if ((uint8_t)v15 != 0) {
            sub_144e9ec20(&local_74, &local_70);
        }
    }
    v16 = (struct s_143d12300_36 *)sub_1454c0f00(*(uint32_u *)v3);
    v17 = a1->f0x10_32;
    if (((uint8_t)v17 & 4) != 0 || (v16 != NULL && v16->f0x10_32 != 0) || v5->f0x14_32 == 7) {
        a1->f0x10_32 = v17 & 0xfffffffb;
        v11 = 0.0f;
        v18 = 0;
        v19 = 0;
    } else {
        v18 = local_74;
        v19 = local_70;
    }
    a1->f0x28_f32 = v11;
    a1->f0x20_32 = v18;
    a1->f0x24_32 = v19;
    v20 = (struct s_143d12300_37 *)sub_144da0df0(*(uint32_u *)v3);
    if (v20 != NULL && (v20->f0x28_8 & 4) != 0) {
        sub_1420929d0(a1, v1);
    }
    return;
}
