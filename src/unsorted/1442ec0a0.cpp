#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ec0a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/140128cb0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402d6680.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140c8c270.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/140d26940.h"
#include "unsorted/140e77600.h"
#include "unsorted/140e789a0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/141d561c0.h"
#include "unsorted/142bf2400.h"
#include "unsorted/143a402d0.h"
#include "unsorted/143ebf590.h"
#include "unsorted/1442c1e50.h"
#include "unsorted/1442c9120.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/14519eaa0.h"
#include "unsorted/14519eab0.h"
#include "unsorted/1455db8cc.h"

struct class_1465caa80 *class_1465d5af0__vf4(uint64_t a1, uint64_t a2)
{
    struct s_1442ec0a0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465caa80 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465caa80 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465caa80 *)(v8))->ctor(a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14659e650 *class_1465d5af0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cc6fa0));
}

struct class_1465caa80 *class_1465caa80::ctor(uint64_t a2)
{
    v256_t v1;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1465caa80_vtbl *)((void *)&g_1465caa80));
    sub_140c8c270(((struct class_1461bf888 *)(((char *)((void *)this)) + 32)));
    sub_141317f00(((char *)((void *)this)) + 192);
    v1 = *(v256_t *)&g_14617b5c0;
    this->f0xcc_64 = 0x400000000;
    this->f0xd4_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 216) = v1;
    this->f0xf8_32 = 0xbf800000;
    this->f0xfc_8 = 34;
    this->f0xfd_8 = this->f0xfd_8 & 0xc0;
    return this;
}

int8_t class_1465caa80__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb8d0a564) | (a2 == 0x29432610);
}

void *class_1465caa80__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x29432610;
    return a2;
}

struct class_1465caa80 *class_1465caa80::vf3(uint32_t a2)
{
    struct s_1442ec200_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint128_t class_1465caa80::vf4(void *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(a2, a3);
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
        local_48 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = *(uint128_t *)(((char *)((void *)this)) + 144);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v9 = (uint64_t)v8;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8), v_fsub32x4(v2, local_38));
        v1 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    }
    this->f0xf4_32 = v1;
    return v1;
}

void class_1465caa80::vf6()
{
    struct s_1442ec3c0_33 *v1;
    uint32_t v2, v7, v9, v10, v11;
    struct s_1442ec3c0_34 *v3;
    uint64_t v4, v6;
    int32_t v5;
    struct s_1442ec3c0_35 *v8;
    uint128_t v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30;
    float v14, v28, v29;
    uint128_t local_68;
    uint64_t local_58;
    uint128_t local_48;

    sub_140e77c50(((struct s_140e77940_0 *)(((char *)((void *)this)) + 32)));
    this->f0xfd_8 = this->f0xfd_8 & 0xdf;
    v1 = (struct s_1442ec3c0_33 *)sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442ec3c0_34 *)sub_144da10f0(v2);
    if (v3 == NULL || (v3->f0x3c0_8 & 8) == 0) {
        v4 = __clobbered_r8;
    } else {
        v5 = v3->f0x3b8_32;
        if (v5 < 1) {
            v4 = __clobbered_r8;
        } else {
            v6 = 0;
            do {
                v7 = (uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v6 << 2) + 850) << 16;
                if (v7 == 0x430000) {
                    v4 = v7;
                    goto L_b10;
                }
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
            v4 = v7;
        }
    }
    v8 = (struct s_1442ec3c0_35 *)sub_144e371c0(v2);
    if (v8 != NULL) {
        if (v8->f0x54_f32 > 0.1f) {
            v8->f0x62_8 = 1;
        }
    }
L_b10:
    if (*(int32_u *)&g_149a9f9e8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149a9f9e8);
        if (*(uint32_u *)&g_149a9f9e8 != -1) {
            v4 = __clobbered_r8;
        } else {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a9f9b0))->ctor(0x5ab11fa3);
            *(ptr_u *)&g_149a9f9b0 = (void *)&g_146719cd0;
            *(uint16_u *)&g_149a9f9e0 = 0;
            v9 = *(uint32_u *)&g_149a9f9bc;
            if ((*(uint64_u *)&g_149a9f9d0 | *(uint64_u *)&g_149a9f9c0) == 0) {
                v10 = *(uint32_u *)&g_149a9f9b8;
            } else {
                v10 = (uint32_t)((fn_t)*(uint64_u *)&g_149a9f9d8)(&g_149a9f9c0);
            }
            *(uint8_t *)&g_149a9f9e0 = (uint8_t)sub_1409d3e70(v10 + v9, 0);
            atexit(sub_1442ec6a0);
            sub_1455db934(&g_149a9f9e8);
            v4 = __clobbered_r8;
        }
    }
    if ((uint8_t)sub_140e789a0(this->f0x3c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1442c47b0(this->f0xc8_32) == 0) {
        return;
    }
    v11 = v1->f0x9c_32;
    if ((uint8_t)sub_140a39500(v11) == 0) {
        return;
    }
    v12 = *(uint128_t *)(((char *)((void *)this)) + 112);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v13 = v_fsub32x4(v12, local_48);
    if (*(uint8_t *)&g_149a9f9e0 != 1) {
        v14 = this->f0xf4_f32;
        if (v14 == 0.0f) {
            return;
        }
        v15 = *(uint128_t *)(((char *)((void *)this)) + 144);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        v21 = (uint64_t)v20;
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v20), v13);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = 0.0f;
        v29 = as_f32((uint32_t)v27) * v14;
    } else {
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(sub_144d9f7c0(v11)))), &local_58, 1);
        v30 = v_fmul32x4((uint128_t)local_58, v13);
        v28 = 0.0f;
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        v4 = (v4 & 0xffffffffffffff00) | 1;
    }
    if (v28 > v29) {
        sub_1442c9230(this, __noarg, v4); return;
    }
    return;
}

void sub_1442ec6a0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a9f9b0))->dtor(); return;
}

void class_1465caa80::ctor_2()
{
    int32_t v1;
    struct s_1442ec6b0_32 *v2;
    uint32_t v3;

    this->vt = ((struct class_1465caa80_vtbl *)((void *)&g_1465caa80));
    v1 = this->f0xd4_32;
    if (v1 >= 0) {
        sub_142bf2990((uint32_t)v1);
        this->f0xd4_32 = 0xffffffff;
    }
    v2 = (struct s_1442ec6b0_32 *)this->f0xc0_64;
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        v2->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}
