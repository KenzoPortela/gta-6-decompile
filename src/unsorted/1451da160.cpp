#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451da160.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140051bc0.h"
#include "unsorted/1400bc200.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140320100.h"
#include "unsorted/14068b830.h"
#include "unsorted/140a0f6d0.h"
#include "unsorted/143bec150.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144f47950.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/145088850.h"
#include "unsorted/14515d910.h"
#include "unsorted/1455db8cc.h"

int32_t class_146514d80::vf6(struct s_1451da160_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v30, v31;
    uint8_t v2, v3;
    uint64_t v4, v13, v14, v15, v21, v22, v24, v25, v26, v28;
    uint128_t v5, v7, v8, v9, v10, v23;
    void *v6, *v16;
    float v11, v12, v18, v19;
    struct s_1451da160_35 *v17;
    int64_t v20;
    struct s_1451da160_36 *v27, *v29;
    uint128_t local_98;

    v1 = a8;
    v2 = a5;
    v3 = a9;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    v4 = ((int32_t (*)(FD_ANYARGS))class_146514c20__vf6)((struct class_146514c20 *)this, a2, a3, __noarg, v2, 0, __noarg, v1, v3, 0);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    this->sub_1451da510();
    v5 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v6 = *(ptr_u *)&g_149c3b740;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (this->f0x194_32 != 0) {
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5), *(uint128_u *)(((char *)(v6)) + ((uint32_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) << 4) + 32));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = 0;
        v14 = 0;
        do {
            sub_1451da550(((struct s_143bec150_0 *)(this->f0x1a0_64 + v13)), a3->f0x9c_32);
            v15 = this->f0x1a0_64 + v13;
            if (*(uint8_t *)(v15 + 7) == 0 && as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)) * 0.016666668f >= 1.0f) {
                v16 = (void *)(v15 + 4);
                if (*(uint8_t *)v16 != 0) {
                    *(uint16_u *)v16 = 256;
                    *(uint8_t *)(v15 + 6) = 0;
                }
            }
            if (*(uint8_t *)(v15 + 5) != 1) goto continue_b10;
            v17 = ((struct s_1451da160_35 *)(*(ptr_u *)(this->f0x70_64 + (v14 << 3) + 8)));
            if (v17->f0x50_64 == 0) goto continue_b10;
            v18 = v17->f0x1c_f32;
            v19 = f32_min_x86(0.004255319f * (float)(int32_t)(uint32_t)*(uint8_t *)(v15 + 4), 1.0f);
            if (v18 != 0.0f) {
                v20 = this->f0x310_32;
                v21 = v15 + 32;
                if (v19 > 0.01f) goto L_b26;
            } else {
                v20 = this->f0x30c_32;
                v21 = v15 + 16;
                if (v19 > 0.01f) goto L_b26;
            }
            v22 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_1451da710(((struct s_1451da710_0 *)(v17)), v20, ((void *)(v21)), v22);
            goto continue_b10;
        L_b26:
            v23 = *(uint128_t *)v21;
            local_98 = v_fmuladd32x4(v_fmul32x4(v23, u128(0xbe4ccccc3ba3d700, 0x3ba3d700be4ccccc)), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v23);
            v24 = (uint64_t)&local_98;
            v25 = 0;
            sub_1451da710(((struct s_1451da710_0 *)(v17)), v20, ((void *)(v24)), v25);
        continue_b10:
            v14 = v14 + 1;
            v13 = v13 + 80;
        } while (v14 < this->f0x194_32);
    }
    v26 = (uint64_t)this->vt->vf44;
    if (v26 != (uint64_t)class_146514d80__vf44) {
        ((fn_t)v26)(this, a2);
    } else {
        class_146514d80__vf44(this, ((struct s_140320100_1 *)(a2)));
    }
    v27 = (struct s_1451da160_36 *)sub_144e333d0(32, 4, 1, 1);
    this->f0x300_64 = (uint64_t)v27;
    sub_1451da650(((struct s_1451da650_0 *)(((char *)((void *)this)) + 792)), ((struct s_140005a50_0 *)(v27)));
    sub_1451da650(((struct s_1451da650_0 *)(((char *)((void *)this)) + 832)), ((struct s_140005a50_0 *)(this->f0x300_64 + 16)));
    v28 = sub_1450903f0(this->f0x170_32);
    v29 = (struct s_1451da160_36 *)this->f0x300_64;
    if ((uint8_t)v28 != 0) {
        v30 = ((uint32_t)v29->f0xe_16 << 16) | 0x7c;
        v31 = ((uint32_t)v29->f0x1e_16 << 16) | 0x7c;
    } else {
        v30 = 0xffff;
        v31 = 0xffff;
    }
    v29->f0xc_32 = v30 & 0xff00ffff;
    v29->f0x1c_32 = v31 & 0xff00ffff;
    v4 = (uint32_t)v4;
    if (*(float_u *)&g_14908f71c > a2->f0x810_f32) {
        v29->f0xc_32 = v30 | 0xff0000;
        v29->f0x1c_32 = v31 | 0xff0000;
    }
    return v4;
}

void class_146514d80::sub_1451da510()
{
    if (this->f0x36c_32 != 0) {
        this->sub_14068b910(((char *)((void *)this)) + 904, 0);
        this->f0x36c_32 = 0;
    }
    return;
}

void sub_1451da550(struct s_1451da550_0 *a1, uint32_t a2)
{
    struct s_1451da550_32 *v1;
    void *v2;
    struct s_1451da550_33 *v3;
    uint8_t v4, v7, v8, v12;
    uint64_t v5;
    float v6, v10, v11;
    struct s_1451da550_34 *v9;

    v1 = (struct s_1451da550_32 *)sub_14515d910(a2);
    if (v1 == NULL) {
        a1->f0x5_8 = 0;
    } else {
        v2 = (void *)v1->f0x98_64;
        v3 = (struct s_1451da550_33 *)sub_1400bc200(v1->f0x94_32, v2, a1->f0x0_32);
        if (v3 == NULL) {
            if (a1->f0x4_8 != 0) {
                a1->f0x4_8 = 0;
                v4 = 1;
            } else {
                v4 = 0;
            }
            a1->f0x5_8 = v4;
            a1->f0x6_8 = 0;
        } else {
            v5 = v3->f0x1190_64;
            if ((v5 >> 38) & 1) {
                v6 = 1.0f;
                v7 = f32_to_i32_trunc(f32_min_x86(1.0f, v6) * 255.0f);
                v8 = 127;
            } else {
                v9 = (struct s_1451da550_34 *)v3->f0x1180_64;
                v7 = 1;
                v10 = v9->f0x3c_f32;
                if (v10 != 0.0f) {
                    v8 = 1;
                    v11 = f32_max_x86(0.0f, f32_min_x86(1.0f, v9->f0x60_f32 / v10) * (1.0f - v3->f0x12d0_f32));
                    if (v11 > 0.0f) {
                        v7 = f32_to_i32_trunc(f32_min_x86(1.0f, v11) * 255.0f);
                        v8 = 127;
                    }
                } else {
                    v8 = 1;
                }
            }
            if (a1->f0x4_8 != v7) {
                a1->f0x4_8 = v7;
                v12 = 1;
            } else {
                v12 = 0;
            }
            a1->f0x5_8 = v12;
            a1->f0x6_8 = v8;
            a1->f0x7_8 = (uint8_t)(v5 >> 38) & 1;
        }
    }
    return;
}

void sub_1451da650(struct s_1451da650_0 *a1, struct s_1451da650_1 *a2)
{
    uint32_t v1, v4, v6;
    struct s_1451da650_32 *v2;
    struct s_1451da650_34 *v3;
    struct s_1451da650_36 *v5;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451da6f0(((void *)(a1->f0x0_64))) == 0) {
        a1->f0x18_64 = 0;
        *(uint128_u *)&a1->f0x8_64 = 0;
        v1 = 0;
    } else {
        v2 = (struct s_1451da650_32 *)a1->f0x8_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (*(uint64_u *)(v2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
        }
    }
    a2->f0x0_32 = v1;
    v3 = (struct s_1451da650_34 *)a1->f0x10_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (*(uint64_u *)(v3->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    a2->f0x4_32 = v4;
    v5 = (struct s_1451da650_36 *)a1->f0x18_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (*(uint64_u *)(v5->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    a2->f0x8_32 = v6;
    return;
}

int8_t sub_1451da6f0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (*(uint32_u *)a1 & 0x1fffffff) != 0;
}

void sub_1451da710(struct s_1451da710_0 *a1, int32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    uint16_t v2, v3;
    uint64_t v4;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = a1->f0x8e_16;
    if (a4 == 0) {
        v3 = v2 | v1;
    } else {
        v3 = ~v1 & v2;
    }
    a1->f0x8e_16 = v3;
    v4 = ((uint64_t)(sub_144f48a00(((void *)(a1->f0x48_64)), (uint32_t)a2)));
    *(uint128_t *)(v4 + 32) = *(uint128_t *)a3;
    return;
}
