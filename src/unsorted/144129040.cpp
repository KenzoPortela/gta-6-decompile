#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144129040.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000a040.h"
#include "unsorted/140017050.h"
#include "unsorted/140048710.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/140127220.h"
#include "unsorted/140188d30.h"
#include "unsorted/14018d860.h"
#include "unsorted/140263800.h"
#include "unsorted/140317110.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140574300.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140890e50.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140c5db50.h"
#include "unsorted/1411cd990.h"
#include "unsorted/1412a96b0.h"
#include "unsorted/141326ec0.h"
#include "unsorted/1415869c0.h"
#include "unsorted/1416200d0.h"
#include "unsorted/14336d9f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e665b0.h"
#include "unsorted/144f54ee0.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450864d0.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213f90.h"
#include "unsorted/145272b00.h"
#include "unsorted/1452b2e40.h"
#include "unsorted/1452b3070.h"

uint64_t class_1465abb10__vf1(uint64_t a1, uint64_t a2)
{
    struct s_144129040_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e8e1e8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fb408));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_1465aa610 *)((struct class_1465aa610 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e8e1e8)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e8e1e8)));
    return (uint64_t)v8;
}

void sub_144129100(void)
{
    return;
}

void *class_1465abb10__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1499fb410)), a2);
    return a2;
}

void class_1465abb10__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e8e1e8))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e8e1e8))); return;
}

struct class_1465aa610 *class_1465aa610::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465aa610_vtbl *)((void *)&g_1465aa610));
    this->f0x68_32 = 0;
    this->f0x6c_16 = this->f0x6c_16 | 0x7ff;
    this->f0x6e_8 = (this->f0x6e_8 & 0xe0) | 0xf;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 104)), 0);
    this->f0x70_64 = 0;
    this->f0x78_16 = this->f0x78_16 | 0x7ff;
    this->f0x7a_8 = (this->f0x7a_8 & 0xe0) | 0xf;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 116)), 0);
    this->f0x7c_64 = 0;
    this->f0x84_16 = this->f0x84_16 | 0x7ff;
    this->f0x86_8 = (this->f0x86_8 & 0xe0) | 0xf;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 128)), 0);
    this->f0x88_32 = 0;
    this->f0x92_8 = this->f0x92_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 140)), 0);
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0xffffffff00000000;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xbc_8 = this->f0xbc_8 & 0xf8;
    return this;
}

struct class_1465aa610 *class_1465aa610::deleting_dtor(uint32_t a2)
{
    struct s_144129230_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fb408));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465aa610::vf1()
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 140)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 104)), 0);
    this->f0x70_32 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 116)), 0);
    this->f0x7c_32 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 128)), 0);
    this->f0x88_32 = 0;
    this->f0xb8_32 = 0;
    this->f0xbc_8 = this->f0xbc_8 & 0xf8;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0xffffffff00000000;
    this->f0xa8_32 = 0;
    sub_144129ca0(this); return;
}

void class_1465aa610::vf2()
{
    struct s_1441293a0_32 *v1;
    struct s_1441293a0_33 *v2;
    void *v3, *v8, *v17, *v18, *v27, *v28, *v36;
    uint64_t v4;
    uint32_t v5, v7, v12, v22, v32;
    struct s_1441293a0_35 *v6;
    struct s_1441293a0_36 *v9;
    uint128_t v10, v11, v15, v20, v21, v25, v30, v31;
    struct s_1441293a0_38 *v13;
    float v14, v24, v34;
    struct s_1441293a0_39 *v16;
    struct s_1441293a0_40 *v19;
    struct s_1441293a0_42 *v23;
    struct s_1441293a0_43 *v26;
    struct s_1441293a0_44 *v29;
    struct s_1441293a0_46 *v33;
    struct s_1441293a0_47 *v35;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_1441298a0(this) == 0) {
        return;
    }
    v1 = (struct s_1441293a0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 140)));
    if (v1 != NULL) {
        v2 = (struct s_1441293a0_33 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
        sub_1403d9dd0(&local_58, *(uint32_u *)(v2->f0x20_64 + 612), v2->f0x9c_32);
        v3 = (void *)(v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_68 = local_58;
        sub_145020110(((struct s_14501fd90_1 *)(v3)), &local_68, 1);
        if ((this->f0xbc_8 & 2) != 0) {
            v4 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            if (v4 == 0) {
                v5 = 0x1ffff;
            } else {
                v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            }
            local_ec = v5;
            sub_1433729e0(&local_ec);
        }
    }
    if (this->f0xb8_32 != 0) {
        sub_1441299b0(this);
    }
    v8 = ((char *)((void *)this)) + 104;
    v9 = (struct s_1441293a0_36 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
    if (v9 != NULL) {
        sub_145272b00(((void *)(v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0))), &local_d8);
        v10 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 0.5f);
        v11 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), u128(0x3f800000, 0x0), local_d8);
        v12 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v13 = (struct s_1441293a0_38 *)sub_144dd1230(v12);
        if (v13 != NULL && (v13->f0x10_8 & 1) != 0 && v13->f0x14_32 != 0) {
            v14 = v13->f0x18_f32;
            if (v14 > -100000000.0f) {
                v15 = (uint128_t)as_u32(v14);
                goto L_b15;
            }
        }
        local_78 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
        sub_144dc3790(&local_78, local_e8);
        v15 = sub_141588890(local_e8, 0);
    L_b15:
        v16 = (struct s_1441293a0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
        if (!(as_f32((uint32_t)v15) > as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)))) {
            sub_1409519a0(v16, 1, 0x7585d45d);
        } else {
            v17 = (void *)(v16->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_88 = v11;
            sub_145020110(((struct s_14501fd90_1 *)(v17)), &local_88, 1);
        }
    }
    v18 = ((char *)((void *)this)) + 116;
    v19 = (struct s_1441293a0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
    if (v19 != NULL) {
        sub_145272b00(((void *)(v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0))), &local_d8);
        v20 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 0.5f);
        v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), u128(0x3f800000, 0x0), local_d8);
        v22 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v23 = (struct s_1441293a0_42 *)sub_144dd1230(v22);
        if (v23 != NULL && (v23->f0x10_8 & 1) != 0 && v23->f0x14_32 != 0) {
            v24 = v23->f0x18_f32;
            if (v24 > -100000000.0f) {
                v25 = (uint128_t)as_u32(v24);
                goto L_b24;
            }
        }
        local_98 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
        sub_144dc3790(&local_98, local_e8);
        v25 = sub_141588890(local_e8, 0);
    L_b24:
        v26 = (struct s_1441293a0_43 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
        if (!(as_f32((uint32_t)v25) > as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)))) {
            sub_1409519a0(v26, 1, 0x7585d45d);
        } else {
            v27 = (void *)(v26->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_a8 = v21;
            sub_145020110(((struct s_14501fd90_1 *)(v27)), &local_a8, 1);
        }
    }
    v28 = ((char *)((void *)this)) + 128;
    v29 = (struct s_1441293a0_44 *)sub_144da31b0(((struct s_140837590_37 *)(v28)));
    if (v29 == NULL) {
        return;
    }
    sub_145272b00(((void *)(v29->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v29->f0x7e_8 * 0x8ad0 + 0x8ac0))), &local_d8);
    v30 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 0.5f);
    v31 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0x3f800000, 0x0), local_d8);
    v32 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v33 = (struct s_1441293a0_46 *)sub_144dd1230(v32);
    if (v33 != NULL && (v33->f0x10_8 & 1) != 0 && v33->f0x14_32 != 0) {
        v34 = v33->f0x18_f32;
        if (v34 > -100000000.0f) goto L_b33;
    }
    local_b8 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
    sub_144dc3790(&local_b8, local_e8);
    v34 = as_f32((uint32_t)sub_141588890(local_e8, 0));
L_b33:
    v35 = (struct s_1441293a0_47 *)sub_144da31b0(((struct s_140837590_37 *)(v28)));
    if (!(v34 > as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2)))) {
        sub_1409519a0(v35, 1, 0x7585d45d);
    } else {
        v36 = (void *)(v35->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_c8 = v31;
        sub_145020110(((struct s_14501fd90_1 *)(v36)), &local_c8, 1);
    }
    return;
}

void *class_1465aa610__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1ecee2d6;
    return a2;
}

uint64_t class_1465aa610__vf8(void)
{
    return 0xa578396;
}

int8_t sub_1441298a0(struct class_1465aa610 *a1)
{
    struct s_1441298a0_32 *v1;
    uint64_t v2, v5;
    void *v3;
    uint32_t v4;
    uint8_t local_28[16];

    if ((a1->f0xbc_8 & 4) != 0) {
        return (a1->f0xbc_8 & 4) >> 2;
    }
    if (a1->f0x98_64 != 0) {
        v1 = (struct s_1441298a0_32 *)a1->f0xb0_64;
        if (v1 != NULL) {
            v2 = sub_1452b2e40(((struct class_1465f4550 *)(v1->f0x10_64)), v1->f0x1c_32);
            a1->f0xbc_8 = (a1->f0xbc_8 & 0xfb) | ((uint8_t)v2 << 2);
            return (a1->f0xbc_8 & 4) >> 2;
        }
    }
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 152)), 0x617334f2);
    if (a1->f0x98_64 == 0) {
        return (a1->f0xbc_8 & 4) >> 2;
    }
    *(uint128_t *)local_28 = 0;
    sub_140263800(0x617334f2, local_28, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    if (*(uint32_u *)&local_28[4] == 0) {
        a1->f0xbc_8 = a1->f0xbc_8 | 4;
        v3 = *(ptr_u *)&local_28[8];
        if (v3 == NULL) {
            return (a1->f0xbc_8 & 4) >> 2;
        }
    } else {
        v3 = *(ptr_u *)&local_28[8];
        v4 = *(uint32_u *)v3;
        if (v4 <= 0xfffffffd) {
            if ((uint32_t)sub_1412a9840(v4) != 0) {
                sub_144129ca0(a1);
                v5 = sub_1412a9840(v4);
                a1->f0xb0_64 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_14ab73a30)), v4, (uint32_t)v5, 0, 0)));
            }
        }
    }
    sub_144d9c130(((uint64_t)(v3)));
    return (a1->f0xbc_8 & 4) >> 2;
}

void sub_1441299b0(struct class_1465aa610 *a1)
{
    struct s_1441299b0_33 *v1;
    struct s_1451fcd90_0 *v2, *v15;
    uint32_t v3, v4, v7, v8, v10, v11, v17, v20, v21, v22, v24, v25;
    uint64_t v5, v6, v18, v19, v23;
    uint8_t v9, v12;
    void *v13, *v16;
    int32_t v14;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint128_t local_3e8;
    uint8_t local_3d8[756];
    uint8_t local_5e[23];

    if ((*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 232) & 1) != 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    v1 = (struct s_1441299b0_33 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    sub_1403d9dd0(&local_3e8, *(uint32_u *)(v1->f0x20_64 + 612), v1->f0x9c_32);
    *(uint128_t *)local_3d8 = local_3e8;
    *(uint8_t *)&local_5e[22] = 0;
    v2 = (struct s_1451fcd90_0 *)a1->f0x98_64;
    v3 = a1->f0xb8_32 == 1 ? (uint32_t)0xd8cb019a : 0x90df813a;
    v4 = (uint32_t)sub_1451fcdb0(v2);
    if (v4 != 0) {
        if (v2 != NULL) {
            v5 = 0;
            v6 = v4 - 1;
            do {
                v7 = (uint32_t)(v5 + v6) >> 1;
                v8 = (uint32_t)sub_1451fcd90(v2, v7);
                if (v8 < v3) {
                    v5 = v7 + 1;
                } else {
                    if (v8 <= v3) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v2, a1->f0xa4_32, v7);
                        goto L_144129aa5;
                    }
                    v6 = v7 - 1;
                }
            } while ((int32_t)v5 <= (int32_t)v6);
        }
    }
    local_3f0 = 0xffffffffffffffff;
L_144129aa5:
    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f0, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 140)), ((uint64_t)(local_3d8)), 1);
    v9 = a1->f0xbc_8 & 0xfd;
    a1->f0xbc_8 = v9;
    v10 = a1->f0xb8_32;
    if (v10 != 2) {
        v11 = v10;
        v12 = v9;
    } else {
        v13 = ((char *)((void *)a1)) + 104;
        v14 = (uint32_t)sub_144129c20(((struct s_141620590_1 *)(v13)));
        if (v14 != -1) {
            *(uint32_u *)&local_3d8[752] = 200;
            v15 = (struct s_1451fcd90_0 *)a1->f0x98_64;
            v16 = ((char *)(v13)) + (int64_t)v14 * 12;
            v17 = (uint32_t)sub_1451fcdb0(v15);
            if (v17 != 0) {
                if (v15 != NULL) {
                    v18 = 0;
                    v19 = v17 - 1;
                    do {
                        v20 = (uint32_t)(v18 + v19) >> 1;
                        v21 = (uint32_t)sub_1451fcd90(v15, v20);
                        if (v21 < 0xee6ea4ba) {
                            v18 = v20 + 1;
                        } else {
                            if (v21 == 0xee6ea4ba) {
                                sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v15, a1->f0xa4_32, v20);
                                goto L_144129b79;
                            }
                            v19 = v20 - 1;
                        }
                    } while ((int32_t)v18 <= (int32_t)v19);
                }
            }
            local_3f8 = 0xffffffffffffffff;
        L_144129b79:
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f8, ((struct s_140094bc0_1 *)(v16)), ((uint64_t)(local_3d8)), 1);
            *(uint32_u *)(((char *)(v16)) + 8) = *(uint32_u *)&g_14abbef40;
        }
        v22 = *(uint32_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 648);
        v23 = sub_144f54fa0(v22);
        v24 = a1->f0xbc_32;
        v25 = a1->f0xb8_32;
        v11 = v25;
        v12 = v23 == 0 ? v24 : (v25 != 2 ? v24 : (uint32_t)((uint8_t)v24 | 2));
    }
    a1->f0xbc_8 = (v12 & 0xfe) | (v11 == 1);
    a1->f0xb8_32 = 0;
    sub_144de1380(local_5e);
    return;
}

int32_t sub_144129c20(struct s_144129c20_0 *a1)
{
    uint32_t v1;
    uint8_t local_18[12];

    *(uint32_u *)&local_18[8] = a1->f0x8_32;
    *(uint64_u *)local_18 = a1->f0x0_64;
    if (sub_144da31b0(((struct s_140837590_37 *)(local_18))) == 0) {
        v1 = 0;
    } else {
        *(uint32_u *)&local_18[8] = a1->f0x14_32;
        *(uint64_u *)local_18 = a1->f0xc_64;
        if (sub_144da31b0(((struct s_140837590_37 *)(local_18))) == 0) {
            v1 = 1;
        } else {
            *(uint32_u *)&local_18[8] = a1->f0x20_32;
            *(uint64_u *)local_18 = a1->f0x18_64;
            if (sub_144da31b0(((struct s_140837590_37 *)(local_18))) == 0) {
                v1 = 2;
            } else {
                v1 = 0xffffffff;
            }
        }
    }
    return v1;
}

void sub_144129ca0(struct class_1465aa610 *a1)
{
    if (a1->f0xb0_64 == 0) {
        return;
    }
    sub_1408925f0(((char *)((void *)a1)) + 176); return;
}

void class_1465aa610::dtor()
{
    this->vt = ((struct class_1465aa610_vtbl *)((void *)&g_1465aa610));
    sub_144129ca0(this);
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
