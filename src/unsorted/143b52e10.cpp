#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b52e10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140040510.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14013b010.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140305b90.h"
#include "unsorted/1404dfa80.h"
#include "unsorted/140759c40.h"
#include "unsorted/1407a0c80.h"
#include "unsorted/140810f10.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140c4ff40.h"
#include "unsorted/140d72970.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140f10590.h"
#include "unsorted/141147910.h"
#include "unsorted/141437660.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/14184a2b0.h"
#include "unsorted/14207fbe0.h"
#include "unsorted/142cbd780.h"
#include "unsorted/143b1efa0.h"
#include "unsorted/143b52d90.h"
#include "unsorted/144a32540.h"
#include "unsorted/144a41130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f16110.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fdef30.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145307e30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145722460.h"

int32_t class_14652cc68::vf1(uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 > 5) {
        v1 = 2;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a4 != 1) {
                return 0;
            }
            this->sub_143b52ef0();
            return 1;
        case 1:
            if (a4 == 2) {
                sub_140f108f0(this->f0x50_32);
            } else {
                if (a4 == 1) {
                    this->sub_143b52fc0();
                    return 1;
                }
                if (a4 != 0) {
                    return 0;
                }
                this->sub_143b52f10();
            }
            break;
        case 2:
            if (a4 == 1) {
                this->sub_143b530c0();
                return 1;
            }
            if (a4 != 0) {
                return 0;
            }
            this->sub_143b53030();
            break;
        case 3:
            if (a4 == 2) {
                this->sub_143b53470();
            } else {
                if (a4 == 1) {
                    this->sub_143b533d0();
                    return 1;
                }
                if (a4 != 0) {
                    return 0;
                }
                this->sub_143b53140();
            }
            break;
        case 4:
            if (a4 != 1) {
                return 0;
            }
            this->sub_143b53480();
            return 1;
        case 5:
            if (a4 != 1) {
                return 0;
            }
            this->sub_143b53500();
            return 1;
        default:
            __unreachable();
        }
        v1 = 0;
    }
    return v1;
}

void class_14652cc68::sub_143b52ef0()
{
    if (this->f0x30_64 == 0) {
        return;
    }
    sub_140813660(((struct class_1463da560 *)(this)), 1); return;
}

void class_14652cc68::sub_143b52f10()
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;
    uint128_t v5;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = sub_140d732c0();
    this->f0x50_32 = v1;
    v2 = (void *)this->f0x30_64;
    if (v2 != NULL) {
        v3 = *(uint32_u *)&g_14928daf4;
        v4 = *(uint32_u *)&g_14928daf0;
        v5 = *(uint32_u *)&g_14928daec;
        local_68 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_68, local_58);
        sub_145722460((uint32_t)v1, 1, local_58, v5, v4, v3, 0xbf800000);
    }
    return;
}

__regs_t class_14652cc68::sub_143b52fc0()
{
    uint64_t v1, v2;
    float v3;
    uint128_t local_18;

    if (this->f0x30_64 == 0) {
        v1 = 0;
    } else {
        v2 = sub_140f11470(this->f0x50_32, &local_18, 1);
        if ((uint32_t)v2 != 1) {
            v3 = this->f0x8_f32;
            if (!(v3 > 5.0f)) {
                return __regs(  v2,   (uint128_t)as_u32(v3));
            }
            v1 = 0;
        } else {
            *(uint128_t *)(((char *)((void *)this)) + 64) = local_18;
            v1 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
        }
    }
    return __tailcall(sub_140813660(((struct class_1463da560 *)(this)), v1));
}

void class_14652cc68::sub_143b53030()
{
    void *v1;
    uint64_t v2;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = ((char *)((void *)this)) + 84;
    if ((uint8_t)sub_1453080e0(v1) == 0) {
        v2 = *(uint64_u *)&g_14928dae0;
        local_30 = 0x3fffff;
        sub_1400bf810(v2, &local_30, 0);
        if ((~local_30 & 0x3fffff) != 0) {
            local_28 = 0;
            local_2c = 0;
            sub_1407a0f90(((struct s_1404dfad0_0 *)(v1)), &local_30, ((struct s_140214c90_1 *)(&g_14aaeb6ec)), &local_2c, 26, 1, 1, ((uint64_t)(&local_28)));
        }
    }
    return;
}

void class_14652cc68::sub_143b530c0()
{
    uint64_t v1;
    uint16_t v2;
    uint32_t local_14;

    v1 = *(uint64_u *)&g_14928dae0;
    local_14 = 0x3fffff;
    sub_1400bf810(v1, &local_14, 0);
    if ((uint8_t)sub_143b540a0() == 0) {
        v2 = 0;
        sub_140813660(((struct class_1463da560 *)(this)), v2);
        return;
    }
    if (this->f0x30_64 != 0) {
        if ((uint8_t)sub_144f16110(local_14) != 0) {
            v2 = (uint64_t)((uint8_t)sub_14184a2b0(0, (__clobbered_rdx & 0xffffffffffff0000) | 1) != 0) * 3;
            sub_140813660(((struct class_1463da560 *)(this)), v2);
            return;
        }
        if (this->f0x30_64 != 0) {
            return;
        }
    }
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 84)));
    v2 = 0;
    sub_140813660(((struct class_1463da560 *)(this)), v2);
    return;
}

void class_14652cc68::sub_143b53140()
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    float v5, v6, v7;
    uint32_t v22;
    uint32_t local_23c;
    uint128_t local_238;
    uint128_t local_228;
    uint32_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f8[105];

    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)&g_14928dae0;
        local_23c = 0x3fffff;
        sub_1400bf810(v2, &local_23c, 0);
        v3 = *(uint128_t *)(((char *)(v1)) + 112);
        v4 = *(uint128_t *)(((char *)((void *)this)) + 64);
        v5 = this->f0x44_f32;
        local_228 = v3;
        sub_144dc3790(&local_228, local_1f8);
        v6 = *(float_u *)&local_1f8[4];
        local_238 = v3;
        sub_144dc3790(&local_238, &local_218);
        v7 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v4) - as_f32(local_218), v6 - v5)));
        v8 = (uint128_t)as_u32(v7 * 0.63661975f);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
        v12 = v_sitof32x4(v11);
        v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)));
        v14 = v_fmul32x4(v13, v13);
        v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
        v16 = v11 & u128(0x100000001, 0x100000001);
        v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
        v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
        v20 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
        sub_14207fbe0(((struct s_14087f790_0 *)(local_1f8)));
        v22 = local_23c;
        *(uint16_u *)local_1f8 = 1;
        *(uint32_u *)&local_1f8[4] = 5;
        *(uint8_t *)&local_1f8[8] = 26;
        *(uint32_u *)&local_1f8[12] = v22;
        *(uint128_t *)&local_1f8[16] = v_shuffle32x4(v_shuffle32x4(0, v21, 4, 1, 2, 3), v20, 0, 4, 1, 5);
        *(uint128_t *)&local_1f8[32] = v_shuffle32x4(v_shuffle32x4(0, v20 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v21, 0, 4, 1, 5);
        *(uint64_u *)&local_1f8[48] = 0;
        *(uint64_u *)&local_1f8[56] = 0x3f8000003f800000;
        *(uint128_t *)&local_1f8[64] = v4;
        *(uint8_t *)&local_1f8[97] = 1;
        *(uint8_t *)&local_1f8[104] = 1;
        sub_140c50080(((struct s_1409ab5e0_0 *)(local_208)));
        sub_143b1f0a0(((struct s_14075c920_0 *)(((char *)((void *)this)) + 24)), ((struct s_140c50860_1 *)(local_1f8)), ((struct s_1407f30f0_0 *)(local_208)));
        sub_140c50220(((struct s_140579ad0_0 *)(local_1f8)));
    }
    return;
}

__regs_t class_14652cc68::sub_143b533d0()
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    float v3;
    struct s_143b533d0_32 *v4;
    void *v7;

    v1 = this->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = this->f0x8_f32;
        if (!(v3 > 5.0f)) {
            return __regs(  v2,   (uint128_t)as_u32(v3));
        }
        return __tailcall(sub_140813660(((struct class_1463da560 *)(this)), 0));
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = this->f0x8_f32;
        if (!(v3 > 5.0f)) {
            return __regs(  v2,   (uint128_t)as_u32(v3));
        }
        return __tailcall(sub_140813660(((struct class_1463da560 *)(this)), 0));
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) == v1 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                this->sub_143b537c0(((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32)));
                return __tailcall(sub_140813660(((struct class_1463da560 *)(this)), (__clobbered_rdx & 0xffffffffffff0000) | 4));
            }
        }
    }
    v3 = this->f0x8_f32;
    if (!(v3 > 5.0f)) {
        return __regs(  v2,   (uint128_t)as_u32(v3));
    }
    return __tailcall(sub_140813660(((struct class_1463da560 *)(this)), 0));
}

void class_14652cc68::sub_143b53470()
{
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 84))); return;
}

__regs_t class_14652cc68::sub_143b53480()
{
    uint128_t xmm0;
    struct s_143b53480_32 *v1;
    uint64_t v2, v3, v5;
    float v4;

    v1 = (struct s_143b53480_32 *)this->f0x28_64;
    v2 = this->f0x30_64;
    if (((v2 == 0) | (v1 == NULL)) == 0) {
        v3 = sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 9);
        if (v3 != 0) {
            return __regs(  v3,   xmm0);
        }
        v4 = this->f0x8_f32;
        if (!(v4 > *(float_u *)&g_14abbef4c)) {
            xmm0 = (uint128_t)as_u32(v4);
            return __regs(  v3,   xmm0);
        }
        v5 = (__clobbered_rdx & 0xffffffffffff0000) | 5;
    } else {
        v3 = (uint64_t)v1 | v2;
        if (v3 != 0) {
            return __regs(  v3,   xmm0);
        }
        v5 = 0;
    }
    return __tailcall(sub_140813660(((struct class_1463da560 *)(this)), v5));
}

uint64_t class_14652cc68::sub_143b53500()
{
    this->sub_143b53520();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140813660)(((struct class_1463da560 *)(this)), 4)));
}

void class_14652cc68::sub_143b53520()
{
    struct s_143b53520_33 *v1;
    struct s_1404dfa80_0 *v2;
    struct s_143b53520_34 *v3;
    uint64_t v4, v5, v6, v8, v16, v17, v18;
    bool v7, v19;
    void *v9, *v10;
    struct class_146216120 *v11;
    struct s_143b53520_36 *v12;
    uint32_t v13, v14, v15;
    uint128_t v20;
    uint8_t local_70[60];

    if (this->f0x30_64 == 0) {
        return;
    }
    v1 = (struct s_143b53520_33 *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1404dfa80_0 *)sub_144fdf400(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_1466c97f0 *)((struct class_1466c97f0 *)v10))->ctor(((struct s_1400016d0_33 *)(this->f0x30_64)));
            *(uint8_t *)(((char *)(v10)) + 340) = 1;
            sub_1404dfa80(v2, 1);
            v11 = (struct class_146216120 *)sub_140871a00();
            if (v11 == NULL) {
                sub_144a43e40(((struct class_1466c97f0 *)(v10)));
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v13 = ((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32;
                v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                v16 = v12->f0x20_64;
                v12->f0x10_32 = v12->f0x10_32 - 1;
                v17 = v15 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v17 << 2)) = ((uint32_t)v16 & 0x1ffff) | (v15 & 0xfffe0000);
                    v18 = v12->f0x20_64;
                    v19 = v16 == v18;
                    v12->f0x20_64 = v19 ? (v16 & 0xffffffff00000000) + v17 + 0x100000000 : v18;
                    if (v16 != v18) {
                        v16 = v19 ? v16 : v18;
                    } else {
                        break;
                    }
                }
                if (v12->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v12, v10); return;
            }
            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v20 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v20;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v11))->ctor(3, ((struct s_1400016d0_33 *)(v10)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(*(uint32_u *)(this->f0x28_64 + 156), v11);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

void class_14652cc68::sub_143b537c0(struct s_1400016d0_33 *a2)
{
    struct s_143b537c0_32 *v1, *v25;
    struct s_143b537c0_33 *v2;
    uint128_t v3, v5, v22, v24;
    float v4;
    uint32_t v6;
    v256_t v7, v8, v9, v10, v11, v12;
    void *v13, *v23;
    uint64_t v14, v15, v16, v17, v19, v27;
    uint16_t v18;
    struct s_143b537c0_37 *v20, *v21;
    struct s_140e23c50_0 *v26;
    uint128_t local_1178;
    uint128_t local_1168;
    uint128_t local_1158;
    uint128_t local_1148;
    uint8_t local_1138[16];
    uint8_t local_1128[29];
    uint8_t local_1108[40];
    uint8_t local_10e0[8];
    uint8_t local_10d8[2032];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    __chkstk();
    sub_145302dc0(((char *)((void *)this)) + 40, a2);
    v1 = (struct s_143b537c0_32 *)this->f0x28_64;
    local_1148 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_1148, &local_1178);
    v2 = (struct s_143b537c0_33 *)sub_144e63d10(v1->f0x9c_32);
    v3 = local_1178;
    v4 = *(float_u *)(v2->f0x928_64 + 40) + 0.1f;
    *(uint32_u *)&local_438[368] = 0;
    v5 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1108)));
    if (*(uint8_t *)(*(uint64_u *)local_1108 + 30) != 3) {
        memcpy(local_8d8, local_1108, 1264);
    } else {
        v6 = *(uint32_u *)&local_1108[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_1108;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v6 != 0) {
            if (v6 >= 257) {
                *(uint32_u *)&local_8d8[32] = v6;
            }
            memcpy(local_8b0, local_10e0, (uint64_t)v6 << 2);
            *(uint32_u *)&local_8d8[36] = v6;
        }
        v7 = *(v256_u *)&local_10d8[1016];
        v8 = *(v256_u *)&local_10d8[1093];
        v9 = *(v256_u *)&local_10d8[1080];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_10d8[1048];
        v10 = *(v256_u *)&local_10d8[1136];
        *(v256_u *)&local_8b0[1101] = v8;
        *(v256_u *)&local_8b0[1088] = v9;
        *(v256_u *)&local_8b0[1024] = v7;
        v11 = *(v256_u *)&local_10d8[1168];
        *(v256_u *)local_438 = v10;
        v12 = *(v256_u *)&local_10d8[1184];
        *(v256_u *)&local_438[32] = v11;
        *(v256_u *)&local_438[48] = v12;
    }
    *(ptr_u *)local_1108 = local_10d8;
    *(uint128_u *)&local_1108[8] = 0;
    *(uint64_u *)&local_1108[24] = 0x20ffffffff;
    *(uint32_u *)&local_1108[32] = 0;
    *(uint8_t *)&local_1108[36] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = local_1108;
    *(v256_u *)&local_10d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[40] = 0xffff;
    *(v256_u *)&local_10d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[104] = 0xffff;
    *(v256_u *)&local_10d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[168] = 0xffff;
    *(v256_u *)&local_10d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[232] = 0xffff;
    *(v256_u *)&local_10d8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[296] = 0xffff;
    *(v256_u *)&local_10d8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[360] = 0xffff;
    *(v256_u *)&local_10d8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[424] = 0xffff;
    *(v256_u *)&local_10d8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[488] = 0xffff;
    *(v256_u *)&local_10d8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[552] = 0xffff;
    *(v256_u *)&local_10d8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[616] = 0xffff;
    *(v256_u *)&local_10d8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[680] = 0xffff;
    *(v256_u *)&local_10d8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[744] = 0xffff;
    *(v256_u *)&local_10d8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[808] = 0xffff;
    *(v256_u *)&local_10d8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[872] = 0xffff;
    *(v256_u *)&local_10d8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[936] = 0xffff;
    *(v256_u *)&local_10d8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1000] = 0xffff;
    *(v256_u *)&local_10d8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1064] = 0xffff;
    *(v256_u *)&local_10d8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1128] = 0xffff;
    *(v256_u *)&local_10d8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1192] = 0xffff;
    *(v256_u *)&local_10d8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1256] = 0xffff;
    *(v256_u *)&local_10d8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1320] = 0xffff;
    *(v256_u *)&local_10d8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1384] = 0xffff;
    *(v256_u *)&local_10d8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1448] = 0xffff;
    *(v256_u *)&local_10d8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1512] = 0xffff;
    *(v256_u *)&local_10d8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1576] = 0xffff;
    *(v256_u *)&local_10d8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1640] = 0xffff;
    *(v256_u *)&local_10d8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1704] = 0xffff;
    *(v256_u *)&local_10d8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1768] = 0xffff;
    *(v256_u *)&local_10d8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1832] = 0xffff;
    *(v256_u *)&local_10d8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1896] = 0xffff;
    *(v256_u *)&local_10d8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1960] = 0xffff;
    *(v256_u *)&local_10d8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[2024] = 0xffff;
    if (*(uint32_u *)&local_1108[32] == 3) {
        sub_144e71130(*(uint32_u *)&local_1108[24]);
        *(uint16_u *)&local_1108[30] = 0;
        *(uint32_u *)&local_1108[32] = 0;
        v13 = *(ptr_u *)local_1108;
        if (v13 == NULL) goto L_b22;
        memset(v13, 0, (uint32_t)*(uint16_u *)&local_1108[28] << 6);
        if (*(uint16_u *)&local_1108[28] != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)local_1108 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)&local_1108[28]);
        }
    }
    v17 = *(uint64_u *)local_1108;
    if (v17 == 0) {
    L_b22:
        sub_144ec6720();
        v18 = *(uint16_u *)&local_1108[28];
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_143b537c0_37 *)sub_144f97130(v19);
        if (v18 != 0 && v20 != NULL) {
            v21 = v20;
            do {
                *(v256_u *)(((char *)((void *)v21)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                v21->f0x20_64 = 0xffffffff00000000;
                v21->f0x28_16 = 0xffff;
                v21 = ((struct s_1400dd220_37 *)(((char *)((void *)v21)) + 64));
            } while ((uint64_t)v21 != (uint64_t)v20 + v19);
        }
        *(ptr_u *)local_1108 = v20;
        sub_144ec6670();
        *(uint8_t *)&local_1108[36] = 1;
        v17 = *(uint64_u *)local_1108;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v17)), *(uint16_u *)&local_1108[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_1108;
    v22 = local_1178;
    v23 = (void *)sub_144febb80(local_8d8);
    local_1168 = v_shuffle32x4(v3, v_fsub32x4(v3, v5), 0, 1, 6, 3);
    local_1158 = v22;
    sub_1451ae4b0(v23, &local_1158, &local_1168);
    *(uint64_u *)&local_8b0[1096] = 0x20020c4;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) != 0) {
        local_1178 = v_shuffle32x4(v22, v_fadd32x4(v5, *(uint128_u *)*(uint64_u *)local_1108), 0, 1, 6, 3);
    }
    v24 = local_1178;
    *(uint64_u *)&local_1128[20] = 0xfffcffff;
    *(uint8_t *)&local_1128[28] = *(uint8_t *)&local_1128[28] & 0xfc;
    *(uint128_t *)local_1128 = v24;
    v25 = (struct s_143b537c0_32 *)this->f0x28_64;
    *(uint32_u *)&local_1128[16] = (uint32_t)as_u128(atan2f(v25->f0x44_32, v25->f0x54_32));
    sub_141147910(v25, ((struct s_140077fc0_33 *)(local_1128)));
    v26 = (struct s_140e23c50_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v26 != NULL) {
        *(uint64_u *)&local_1138[8] = 2;
        *(uint64_u *)local_1138 = 0x3f000000bf800000;
        sub_140e232d0(v26, 0xd1bf11c7, 3, 0.0, 0, 0, ((uint64_t)(local_1138)));
    }
    this->sub_143b53520();
    sub_144e510e0(((struct class_1463708a0 *)(local_1108)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v27 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v27 && v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

uint64_t sub_143b540a0(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_14927f9b0 + (uint64_t)*(uint32_u *)(*(uint64_u *)&g_14aad3cd0 + 56) + 1;
    return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 < *(int32_u *)&g_14927f9ac);
}
