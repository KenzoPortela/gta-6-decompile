#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449f0570.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14016c040.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140647160.h"
#include "unsorted/140bca140.h"
#include "unsorted/141829d30.h"
#include "unsorted/141ca4760.h"
#include "unsorted/141ca4790.h"
#include "unsorted/141ff9330.h"
#include "unsorted/14294ecf0.h"
#include "unsorted/1430ef8a0.h"
#include "unsorted/1449c19a0.h"
#include "unsorted/1449e61a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/145299740.h"
#include "unsorted/145299790.h"
#include "unsorted/1452fe1d0.h"
#include "unsorted/1453e5ef0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455059c0.h"
#include "unsorted/145e88a80.h"

int32_t class_1466aed10::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449f0570_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449f0570_32 *)this->f0x10_64;
    if (v1 == NULL || v1->f0xfa_8 != 1) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449f0720(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449f0670(this);
            return 0;
        case 1:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449f09b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449f0780(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1449f0c00(this->f0x250_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1449f0b30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449f0a30(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_1449f0c10(v1->f0x9c_32, ((struct s_1402f0ce0_36 *)(this->f0x258_64)));
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_1449f0670(struct class_1466aed10 *a1)
{
    struct s_1449f0670_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;

    v1 = (struct s_1449f0670_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144dc4490(v2) != 0) {
        v3 = v2;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
        v3 = v1->f0x9c_32;
    }
    v4 = ((uint64_t)(sub_144dc4490(v3)));
    a1->f0x258_64 = v4 == 0 ? v4 : v4 + 32;
    v5 = a1->f0x250_32;
    if (v5 != 0) {
        if ((uint8_t)sub_14294eff0(v5) != 0) {
            a1->f0x254_8 = 1;
            sub_14294f050(v5); return;
        }
    }
    return;
}

void sub_1449f0720(struct class_1466aed10 *a1)
{
    uint64_t v1;

    if (a1->f0x254_8 != 1) {
        v1 = ((uint64_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 528))) & 7) == 0) << 1) + 1;
    } else {
        if ((uint8_t)sub_141ca4790(a1->f0x250_32, 1) == 0) {
            return;
        }
        v1 = 2;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v1); return;
}

void sub_1449f0780(struct class_1466aed10 *a1)
{
    uint32_t v1;
    struct s_1449f0780_32 *v2;
    struct s_1449f0780_33 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v10;
    struct s_1449f0780_34 *v11;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[92] = 0x40800000;
    *(uint32_u *)&local_188[212] = 0x42700000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_48 = 0;
    local_38 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    sub_145e88a80(((struct s_143d67490_2 *)(local_188)), ((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
    v1 = *(uint32_u *)&local_188[64];
    if (!((v1 >> 23) & 1)) {
        *(uint32_u *)&local_188[64] = v1 | 0x800000;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_188[92] = 0x40a00000;
    v3 = (struct s_1449f0780_33 *)a1->f0x10_64;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v2->f0x20_64;
        v7 = v4 == v6;
        v2->f0x20_64 = v7 ? (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v8 = v2->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v2->f0x30_32;
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v2->f0x8_32 * (uint32_t)v4;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v10);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_188)), 2, 0.0);
            v11 = (struct s_1449f0780_34 *)sub_145299740(v3->f0x9c_32);
            if (v11 != NULL) {
                v11->f0x22c_32 = 0xfffffffb;
            }
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v10)), 0);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

uint128_t sub_1449f09b0(struct class_1466aed10 *a1)
{
    uint128_t v1;
    void *v2;
    uint32_t local_c;

    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
    }
    local_c = a1->f0x1d4_32;
    ((void (*)(FD_ANYARGS))sub_1449f0c40)(a1, a1->f0x10_64, &local_c,   &v1);
    v2 = (void *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        return sub_1453e5ef0(v2, local_c);
    }
    return v1;
}

void sub_1449f0a30(struct class_1466aed10 *a1)
{
    uint64_t v1, v3, v4, v5, v7;
    struct s_1449f0a30_32 *v2;
    bool v6;
    void *v8, *v9;
    uint8_t local_38[21];

    v1 = ((uint64_t)(sub_141ca4760(a1->f0x250_32)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            *(uint64_u *)local_38 = 0xf0000000e;
            *(uint64_u *)&local_38[8] = 0x500000005;
            *(uint32_u *)&local_38[16] = 1;
            *(uint8_t *)&local_38[20] = 0;
            ((struct class_1466b7fc0 *)((struct class_1466b7fc0 *)v9))->ctor_2(v1, ((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), 0, 6, 0xffffffff, 0, 0, ((uint64_t)(local_38)));
            *(uint8_t *)(((char *)(v9)) + 1342) = 1;
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v9)), 0); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

__regs_t sub_1449f0b30(struct class_1466aed10 *a1)
{
    uint128_t v1;
    uint64_t v2;
    void *v3, *v6;
    uint8_t v4;
    float v5;
    uint32_t local_1c;

    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3);
    }
    local_1c = a1->f0x1d4_32;
    ((void (*)(FD_ANYARGS))sub_1449f0c40)(a1, a1->f0x10_64, &local_1c,   &v1,   &v2);
    v3 = (void *)a1->f0x20_64;
    v4 = a1->f0x68_32 == 0;
    if (((v3 == NULL) | v4) != 0) {
        return __regs(  (v2 & 0xffffffffffffff00) | v4,   v1);
    }
    v5 = as_f32(local_1c);
    sub_1453e5ef0(v3, v5);
    v6 = ((char *)(v3)) + 1104;
    if (!(1.0f > v5)) {
        return __tailcall(sub_1449f0f80(((struct s_1449f0f70_0 *)(v6))));
    }
    return __tailcall(sub_1449f0f70(((struct s_1449f0f70_0 *)(v6))));
}

void sub_1449f0c00(uint32_t a1)
{
    sub_14294f0f0(a1); return;
}

void sub_1449f0c10(uint32_t a1, struct s_1455059c0_0 *a2)
{
    if (sub_144dc4490(a1) == 0) {
        return;
    }
    sub_1455059c0(a2, 1); return;
}

void sub_1449f0c40(struct class_1466aed10 *a1, struct s_1449f0c40_1 *a2, void *a3)
{
    uint128_t v1, v2, v6, v9, v12, v14, v15, v18, v19, v20, v21, v24, v26;
    float v3, v4, v8, v10, v11, v13, v22, v23, v25;
    struct s_1449f0c40_32 *v5;
    uint64_t v7;
    uint32_t v16, v17;
    uint8_t local_e8[16];
    uint8_t local_d8[24];
    uint8_t local_b8[8];
    uint128_t local_a8;

    sub_140bca730(((void *)(a1->f0x258_64 + 0x3d18)), 2, 3, 1);
    sub_140bca730(((void *)(a1->f0x258_64 + 0x3d18)), 4, 3, 1);
    if (!(*(float_u *)a3 > 0.0f)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_e8);
        v1 = *(uint128_t *)local_e8;
        v2 = v_fmul32x4(v1, v1);
        v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
        v4 = as_f32(rsqrtss(as_u32(v3)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) > 0.1f)) {
            v5 = (struct s_1449f0c40_32 *)a1->f0x258_64;
            if (v5->f0x3e05_8 == 0) goto L_b6;
        }
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v7 = (a1->f0x140_32 >> 10) & 1;
    VCALL(a2, 138)(a2, &local_a8, v7);
    VCALL(a2, 142)(a2, local_b8, v7);
    v8 = *(float_u *)&local_b8[4];
    v9 = atan2f(v8, *(uint32_u *)local_b8);
    v10 = as_f32((uint32_t)v9) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v8) & 0x40c90fdb);
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v10, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    v15 = local_a8;
    v16 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v10), insert128(v9, as_u32(v10), 0, 32), v14), v14);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, v15)) & 3) == 0) {
        v17 = v16;
    } else {
        v18 = v_fsub32x4(v6, v15);
        v19 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
        v20 = atan2f(v19, v18);
        v21 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)) & 0x40c90fdb;
        v22 = as_f32((uint32_t)v21) + as_f32((uint32_t)v20);
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v24 = fmodf(v23 + v22, 6.2831855f);
        v25 = as_f32((uint32_t)v24) - v23;
        v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
        v17 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v22), insert128(v21, as_u32(v22), 0, 32), v26), v26);
    }
    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)local_e8 = *(uint32_u *)a3;
    *(uint32_u *)&local_e8[4] = v17;
    *(uint32_u *)&local_d8[16] = v16;
    sub_1452fe1d0(((struct s_1401774e0_36 *)(a1)), local_d8);
    *(uint32_u *)&local_d8[20] = a1->f0x140_32;
    sub_1430ef8a0(((struct s_1402f0ce0_36 *)(a1->f0x258_64)), ((struct s_140372780_2 *)(local_e8)));
    *(uint32_u *)a3 = *(uint32_u *)local_e8;
    v5 = (struct s_1449f0c40_32 *)a1->f0x258_64;
L_b6:
    if ((uint8_t)sub_141ff9330(*(uint32_u *)(v5->f0x0_64 + 156), v5->f0x3dcc_32) == 0) {
        a1->f0x240_8 = 0;
    } else {
        a1->f0x240_8 = 1;
        sub_1451ba480(((struct s_1401774e0_36 *)(a1)), 4);
    }
    return;
}

void sub_1449f0f70(struct s_1449f0f70_0 *a1)
{
    a1->f0x1d_16 = 1;
    return;
}

void sub_1449f0f80(struct s_1449f0f80_0 *a1)
{
    a1->f0x1d_16 = 256;
    return;
}
