#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419078b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a0c0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1412cc890.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e24640.h"
#include "unsorted/144e24670.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144fe3370.h"
#include "unsorted/144fe3470.h"
#include "unsorted/1451ae870.h"

void class_1466cd5c0::vf12(struct s_1400016d0_33 *a2)
{
    struct s_1419078b0_32 *v1, *v11, *v12;
    int32_t v2;
    uint128_t v3, v4, v5, v6, v8, v13, v14, v15, v16, v23, v24, v25, v29;
    float v7, v18, v26, v27, v30, v31;
    struct s_1419078b0_34 *v9;
    uint8_t v10;
    uint64_t v17, v21, v28;
    uint16_t v19;
    struct s_1419078b0_35 *v20;
    struct s_1419078b0_36 *v22;
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_68;

    v1 = (struct s_1419078b0_32 *)this->f0x8_64;
    if ((*(uint8_t *)(((char *)(sub_144da0df0(v1->f0x9c_32))) + 40) & 0x10) == 0) {
        return;
    }
    v2 = this->f0x3c_32;
    if (v2 < 1 || v2 > (int32_t)a2->f0x15f0_32) {
        return;
    }
    sub_144fe3470(local_88, v1, 0);
    v3 = *(uint128_t *)local_88;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, insert128(__clobbered_xmm3, as_u32((float)(int32_t)(this->f0x3c_32 - 1)), 0, 32), 1,   &v8);
    this->f0x58_32 = v8;
    this->f0x5c_f32 = as_f32((uint32_t)v8) / f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32))), 1.0f);
    v9 = (struct s_1419078b0_34 *)sub_144dd0bd0(this->f0x78_32);
    if (this->f0x34_32 == 3) {
        if (v9 == NULL) {
            v10 = 1;
            goto L_b25;
        }
        v11 = (struct s_1419078b0_32 *)this->f0x8_64;
        if ((uint8_t)sub_1412cdd00(v11, v9->f0x9c_32) == 0) {
            VCALL(v11, 142)(v11, local_88, 0);
            v12 = (struct s_1419078b0_32 *)this->f0x8_64;
            VCALL(v12, 138)(v12, &local_68, 0);
            VCALL(v9, 138)(v9, &local_78, 1);
            v13 = local_68;
            v14 = local_78;
            v15 = *(uint64_u *)local_88;
            v16 = v_fmul32x4(v_shuffle64x2(v15, v15, 0, 0), v_fsub32x4(v_shuffle64x2(v14, v14, 0, 0), v_shuffle64x2(v13, v13, 0, 0)));
            if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b10;
            v17 = *(uint32_u *)(this->f0x8_64 + 156);
        } else {
            v17 = v11->f0x9c_32;
        }
        sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(v17))), 1);
    L_b10:;
    } else if (v9 == NULL) {
        return;
    }
    v18 = this->f0x60_f32;
    if (v18 == -1.0f) {
        return;
    }
    v19 = this->f0x70_16;
    if (v19 == 0) {
        return;
    }
    v20 = (struct s_1419078b0_35 *)this->f0x68_64;
    v21 = (uint32_t)v19 << 5;
    while (v20->f0x0_64 != (uint64_t)v9) {
        if (v21 == 32) {
            return;
        }
        v20 = ((struct s_1412ccb70_33 *)(((char *)((void *)v20)) + 32));
        v21 = v21 - 32;
    }
    v22 = (struct s_1419078b0_36 *)sub_144e24640(v9->f0x9c_32);
    if (v22 == NULL || (v22->f0x644_8 & 1) == 0) {
        return;
    }
    if (this->f0x40_8 != v22->f0x1a8_8 && this->f0x38_32 == v22->f0x1a4_32) {
        v20->f0x8_32 = v22->f0x1ac_32;
        sub_144fe3470(local_88, v9, 0);
        v23 = *(uint128_t *)local_88;
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        v20->f0x14_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26);
        v28 = v22->f0x19c_64;
        v20->f0xc_64 = ((uint64_t)(uint32_t)v28 << 32) | (uint32_t)(v28 >> 32);
    }
    v29 = sub_141907bf0(this, v20, this->f0x34_32 == 1);
    v30 = this->f0x60_f32;
    v31 = as_f32((uint32_t)v29) - v30;
    if (!(f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31) > 0.5f)) {
        if (!(0.0f >= as_f32((uint32_t)v29)) || !(v30 > 0.0f)) {
            return;
        }
    }
    v10 = 0;
L_b25:
    sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(*(uint32_u *)(this->f0x8_64 + 156)))), v10);
    return;
}

uint128_t sub_141907bf0(struct class_1466cd5c0 *a1, struct s_141907bf0_1 *a2, uint8_t a3)
{
    float v1;
    uint128_t v2;
    uint8_t local_2a[1];
    uint8_t local_29[1];
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint32_t local_20;
    uint32_t local_1c;

    sub_141907cb0(a1, a2, &local_20, local_2a, ((uint64_t)(&local_1c)), ((uint64_t)(local_29)));
    if (a3 != 0) {
        sub_144fe3370(((struct s_1400016d0_33 *)(a1->f0x8_64)), local_24, local_28, 1);
        v1 = a2->f0xc_f32 - as_f32(local_20);
    } else {
        sub_144fe3370(((struct s_1400016d0_33 *)(a2->f0x0_64)), local_24, local_28, 1);
        v1 = as_f32(local_1c) + a2->f0xc_f32;
    }
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(a1->f0x58_f32 * a2->f0x14_f32 / v1), u128(0x4220000042200000, 0x4220000042200000));
    return ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1.5f), 0, 32) & v2;
}

void sub_141907cb0(struct class_1466cd5c0 *a1, struct s_141907cb0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_141907cb0_32 *v1;
    void *v2, *v3, *v7, *v8, *v13, *v15;
    uint64_t v4, v6, v22, v29;
    uint32_t v5, v11;
    struct s_141907cb0_33 *v9;
    uint16_t v10;
    bool v12, v14;
    float v16, v17, v18, v20, v21, v27, v28;
    struct s_141907cb0_34 *v19;
    uint8_t v23, v24;
    struct s_141907cb0_36 *v25;
    struct s_141907cb0_37 *v26;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[4];
    uint8_t local_6c[4];

    v1 = (struct s_141907cb0_32 *)a2->f0x0_64;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = sub_144e24670(v1->f0x9c_32);
    if (v4 == 0) {
        *(uint32_u *)v3 = 0;
        *(uint32_u *)a3 = 0;
        *(uint8_t *)v2 = 1;
        *(uint8_t *)a4 = 1;
    } else {
        sub_144fe3370(v1, local_6c, &local_74, 1);
        sub_144fe3370(((struct s_1400016d0_33 *)(a1->f0x8_64)), local_70, &local_78, 1);
        v5 = a1->f0x38_32;
        v6 = (uint64_t)v5 & 0xffff;
        if (v6 == 0xffff || (uint32_t)v6 > 4799) {
            v7 = (void *)&g_14615b980;
            v8 = (void *)&g_1466cd5b8;
        } else {
            v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v6 << 3) + 3120)));
            if (v9 == NULL) {
                v7 = (void *)&g_14615b980;
                v8 = (void *)&g_1466cd5b8;
            } else {
                v10 = v9->f0x8_16;
                v11 = v5 >> 16;
                v12 = v9->f0x48_16 != 0;
                if (v11 >= v10) {
                    v7 = (void *)&g_14615b980;
                    v8 = (void *)&g_1466cd5b8;
                } else if (((v10 != 0) | v12) == 0) {
                    v7 = (void *)&g_14615b980;
                    v8 = (void *)&g_1466cd5b8;
                } else {
                    v13 = (void *)v9->f0x0_64;
                    if (v13 == NULL) {
                        v7 = (void *)&g_14615b980;
                        v8 = (void *)&g_1466cd5b8;
                    } else {
                        v14 = ((uint8_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)v11 * 52 + 16) & 8) == 0;
                        v7 = v14 ? (void *)&g_14615b980 : (void *)&g_146159ce0;
                        v8 = v14 ? (void *)&g_1466cd5b8 : (void *)&g_14615a6b4;
                    }
                }
            }
        }
        v15 = (void *)(v4 + 96);
        v16 = a2->f0x14_f32 * 0.04f;
        v17 = v16 * *(float_u *)v7;
        v18 = v16 * *(float_u *)v8;
        v19 = (struct s_141907cb0_34 *)sub_144e24640(*(uint32_u *)(a2->f0x0_64 + 156));
        if (v19 == NULL || (v19->f0x646_8 & 2) == 0) {
            v20 = 0.0f;
        } else {
            v20 = v19->f0x184_f32;
        }
        v21 = f32_max_x86(v20, v17) + as_f32(local_78);
        *(float_u *)a3 = v21;
        v22 = ((uint64_t)(sub_140008bd0(((struct s_140008bd0_0 *)(v15)), 17)));
        v23 = 1;
        if (v22 == 0 || v22 == a1->f0x8_64) {
            v24 = v23;
        } else {
            v24 = *(float_u *)(((char *)(sub_14006a0c0(v15, 17))) + 4) > v21;
        }
        *(uint8_t *)a4 = v24;
        v25 = (struct s_141907cb0_36 *)a1->f0x10_64;
        v26 = (struct s_141907cb0_37 *)sub_1451aef30(v25->f0x0_32, v25->f0x98_64);
        if (v26 == NULL) {
            v27 = 0.0f;
        } else {
            v27 = as_f32(v26->f0x4c_32);
        }
        v28 = f32_max_x86(v27, v18) + as_f32(local_74);
        *(float_u *)v3 = v28;
        v29 = ((uint64_t)(sub_140008bd0(((struct s_140008bd0_0 *)(v15)), 18)));
        if (v29 != 0 && v29 != a1->f0x8_64) {
            v23 = *(float_u *)(((char *)(sub_14006a0c0(v15, 18))) + 4) > v28;
        }
        *(uint8_t *)v2 = v23;
    }
    return;
}
