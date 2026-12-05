#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14154a390.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005c700.h"
#include "unsorted/14006d200.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a630.h"
#include "unsorted/1401128b0.h"
#include "unsorted/14014b530.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1404570c0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141841490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144f16df0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145058cd0.h"
#include "unsorted/14515d910.h"

uint64_t sub_14154a390(void *a1, uint64_t a2, uint32_t a3, struct class_146544a30 *a4)
{
    struct s_14154a390_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_14154a390_33 *v8;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 26) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 416) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadc0));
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
                a4 = ((struct class_146544a30 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544a30 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadc0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 26) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_14154a4c0(struct s_14154a4c0_0 *a1, uint64_t a2, struct s_14154a4c0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_146544a30 *)((struct class_146544a30 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_146544a30::vf1()
{
    uint64_t v1;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    this->sub_14154acc0();
    if ((uint8_t)sub_144f16df0(*(uint32_u *)(v1 + 156)) != 0) {
        sub_14154a550(this);
    }
    sub_14154a660(this); return;
}

void sub_14154a550(struct s_14154a550_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (a1->f0x14_32 != 0) {
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3));
            VCALL(v3, 7)(v3, v1);
            v2 = v2 + 1;
        } while (v2 < a1->f0x14_32);
    }
    return;
}

void sub_14154a590(struct s_14154a590_0 *a1, uint64_t a2)
{
    struct s_14154a590_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14154a590_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 203) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1616)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadc0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146544a30 *class_146544a30::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146544a30_vtbl *)((void *)&g_146544a30));
    this->f0x18_64 = (uint64_t)this + 32;
    this->f0x10_64 = 3;
    this->f0x38_64 = 0x3f8000003f800000;
    this->f0x40_64 = 0;
    this->f0x48_16 = 0;
    this->f0x4a_32 = 0xffffffff;
    this->f0x78_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x6d_64 = 0;
    this->f0x80_32 = 0xffffffff;
    this->f0x84_64 = 0;
    this->f0x8c_16 = 0;
    this->f0x8e_8 = 1;
    return this;
}

uint64_t sub_14154a660(struct s_14154a660_0 *a1)
{
    void *v1, *v4, *v12, *v13, *v21;
    uint64_t v2, v3, v5, v7, v8, v9, v18, v19;
    struct s_14154a660_35 *v6;
    int16_t v10;
    uint32_t v11;
    struct s_14154a660_38 *v14;
    struct s_14154a660_39 *v15, *v25;
    struct s_14154a660_40 *v16;
    uint16_t v17, v22, v23, v24;
    struct s_14154a660_42 *v20;
    uint8_t local_50[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a1->f0x14_32 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
            VCALL(v4, 2)(v4, v1);
            v2 = a1->f0x14_32;
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    v5 = ((uint64_t)(((char *)(sub_144e25990(*(uint32_u *)(((char *)(v1)) + 156)))) + 24));
    v6 = ((struct s_14002eb40_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v5 + 8) + 32)));
    v7 = v6->f0x88_64;
    *(ptr_u *)&local_50[8] = v6;
    if (v7 == 0) {
        return (uint64_t)v6;
    }
    v8 = (uint32_t)sub_141841490((uint32_t)v2, a1->f0x40_32) > 2 ? (uint64_t)0 : 0x1002017ff3fe0;
    v9 = 0;
    do {
        v6 = ((struct s_14002eb40_35 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 248)));
        v10 = *(uint16_u *)(((char *)((void *)v6)) + (v9 << 1) + 362);
        if (v10 == -1) goto continue_b18;
        sub_144e25ab0(((struct class_146208640 *)(*(uint64_u *)v5)), ((struct s_1402c5990_0 *)(local_50)), (uint32_t)v10);
        v11 = *(uint32_u *)local_50;
        v12 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v6 = (struct s_14154a660_35 *)(uint64_t)((uint32_t)(uint16_t)v11 << 4);
        v13 = ((char *)(v12)) + (uint64_t)v6;
        if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v11 >> 16)) goto continue_b18;
        v14 = ((struct s_14154a660_38 *)(*(ptr_u *)v13));
        if (v14 == NULL) {
            v6 = (struct s_14154a660_35 *)v13;
            goto continue_b18;
        }
        v15 = (struct s_14154a660_39 *)v14->f0x8_64;
        v16 = (struct s_14154a660_40 *)v15->f0x20_64;
        if (v16 == NULL) {
            v6 = (struct s_14154a660_35 *)v15;
            goto continue_b18;
        }
        if (v16->f0x10_8 == 6) {
            v17 = *(uint16_u *)&local_50[4];
            if (v17 != 0xfffe) {
                v18 = ((uint64_t)(sub_1403dc2f0(v14, v17)));
                if ((uint16_t)v18 == 0xffff || (uint16_t)v18 >= v16->f0x9a_16) {
                    v6 = (struct s_14154a660_35 *)v18;
                    goto continue_b18;
                }
                v19 = (uint16_t)v18;
                if (*(uint64_u *)(v16->f0x70_64 + (v19 << 3)) == 0) {
                    v6 = (struct s_14154a660_35 *)v19;
                    goto continue_b18;
                }
                v20 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v12 = (void *)v20->f0x28_64;
                v15 = (struct s_14154a660_39 *)(((uint64_t)v20 & 0xffffffffffff0000) | 0xffff);
                if (*(uint16_u *)(((char *)(v12)) + (uint64_t)v6 + 8) != (uint16_t)(v11 >> 16)) {
                    v6 = (struct s_14154a660_35 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v15 << 4);
                    *(uint64_u *)(((char *)((void *)v6)) + *(uint64_u *)(*(uint64_u *)&local_50[8] + 136) + 8) = v8;
                    goto continue_b18;
                }
            }
        }
        v21 = *(ptr_u *)(((char *)(v12)) + (uint64_t)v6);
        if (v21 == NULL) {
            v22 = 0xffff;
            v6 = (struct s_14154a660_35 *)(uint64_t)((uint32_t)v22 << 4);
            *(uint64_u *)(((char *)((void *)v6)) + *(uint64_u *)(*(uint64_u *)&local_50[8] + 136) + 8) = v8;
        } else {
            v23 = *(uint16_u *)&local_50[4];
            if (v23 == 0xfffe) {
                v24 = 0xfffe;
                v6 = (struct s_14154a660_35 *)(uint64_t)((uint32_t)v24 << 4);
                *(uint64_u *)(((char *)((void *)v6)) + *(uint64_u *)(*(uint64_u *)&local_50[8] + 136) + 8) = v8;
            } else {
                v25 = (struct s_14154a660_39 *)sub_1403dc2f0(v21, v23);
                v6 = (struct s_14154a660_35 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v25 << 4);
                *(uint64_u *)(((char *)((void *)v6)) + *(uint64_u *)(*(uint64_u *)&local_50[8] + 136) + 8) = v8;
            }
        }
    continue_b18:
        v9 = v9 + 1;
    } while (v9 != 9);
    return (uint64_t)v6;
}

void sub_14154a820(struct s_14154a820_0 *a1, struct s_14154a820_1 *a2)
{
    struct s_14154a820_33 *v1;
    uint32_t v2, v18;
    struct s_14154a820_35 *v3;
    int32_t v4, v15;
    void *v5, *v6, *v9, *v10;
    uint64_t v7, v21, v23, v24;
    int16_t v8, v11, v14, v17, v25, v52;
    struct s_14154a820_40 *v12;
    uint16_t v13, v32, v47;
    struct s_14154a820_41 *v16;
    float v19;
    struct s_14154a820_43 *v20;
    uint128_t v22, v26, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v48, v49, v50, v51;
    struct s_14154a820_45 *v27;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24)));
    v2 = (uint32_t)sub_14010a630(v1, *(uint32_u *)(*(uint64_u *)(v1->f0x1a8_64 + 32) + (int64_t)(int16_t)a1->f0x10_16 * 112 + 8));
    if (v2 != -1) {
        v3 = (struct s_14154a820_35 *)sub_14515d910(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x94_32;
            if (v4 >= 1) {
                v5 = (void *)v3->f0x98_64;
                v6 = *(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248);
                v7 = 0;
                do {
                    v8 = *(uint16_u *)(((char *)(v6)) + ((int64_t)*(int16_u *)(*(uint64_u *)(((char *)(v5)) + (v7 << 3)) + 4512) << 1));
                    if (v8 == -1) goto continue_14154a979;
                    v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x1a8_64 + 24) + 24) + 40);
                    v10 = ((char *)(v9)) + (int64_t)v8 * 80;
                    v11 = *(uint16_u *)(((char *)(v10)) + 70);
                    if (v11 < 0 || v9 == NULL) goto continue_14154a979;
                    v12 = ((struct s_14014b5c0_32 *)(((char *)(v10)) + (v11 - (uint64_t)*(uint16_u *)(((char *)(v10)) + 72)) * 80));
                    do {
                        v13 = v12->f0x48_16;
                        if (v2 == v13) {
                            a1->f0x50_32 = v7;
                            goto L_b13;
                        }
                        v14 = v12->f0x46_16;
                        v12 = ((struct s_14014b5c0_32 *)(((char *)((void *)v12)) + (v14 - (uint64_t)v13) * 80));
                    } while (v14 > -1);
                continue_14154a979:
                    v7 = v7 + 1;
                } while (v7 != (uint64_t)v4);
            }
        }
    }
L_b13:
    v15 = a1->f0x50_32;
    if (v15 < 0) {
        return;
    }
    v16 = (struct s_14154a820_41 *)sub_14515d910(a2->f0x9c_32);
    v17 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + ((int64_t)*(int16_u *)(*(uint64_u *)(v16->f0x98_64 + ((int64_t)v15 << 3)) + 4512) << 1));
    if (v17 == -1) {
        return;
    }
    sub_14154ac50(((void *)(*(uint64_u *)(v1->f0x1a8_64 + 64))), a1->f0x10_16, &local_11c, &local_120, ((uint64_t)(&local_118)));
    v18 = local_11c;
    v19 = as_f32(local_120);
    v20 = (struct s_14154a820_43 *)VCALL(a2, 22)(a2, __noarg, &local_11c, &local_120);
    v21 = ((int64_t)v17 << 4) + ((int64_t)v17 << 6);
    v22 = *(uint128_t *)(v20->f0x28_64 + v21 + 16);
    v23 = *(uint64_u *)(VCALL(a2, 22)(a2)   + 40);
    v24 = v23 + v21;
    v25 = *(uint16_u *)(v24 + 70);
    if (v25 < 0 || v23 == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v22;
        return;
    }
    v26 = local_118;
    v27 = (struct s_14154a820_45 *)((v25 - (uint64_t)*(uint16_u *)(v24 + 72)) * 80 + v24);
    do {
        v28 = *(uint128_t *)v27;
        v29 = v27->f0xc_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = *(uint128_t *)(((char *)((void *)v27)) + 16);
        v32 = v27->f0x48_16;
        v33 = v_fadd32x4(v28, v28);
        v34 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v35 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
        v36 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v37 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v38 = v_fmuladd32x4(v_fneg32x4(v30), v37, v_fmul32x4(v34, v33));
        v39 = v_fmuladd32x4(v35, v33, v_fmul32x4(v36, v30));
        v40 = v_fmuladd32x4(v_fneg32x4(v37), v35, v_fneg32x4(v_fmuladd32x4(v34, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        if (v2 == v32) {
            local_108 = v26;
            sub_145058cd0(((struct s_140822e30_0 *)(local_f8)), ((struct s_14001b8c0_0 *)(&local_108)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < as_f32(v18 ^ 0x80000000)), (uint128_t)v18, (uint128_t)as_u32(v19)));
            v41 = *(uint128_t *)local_f8;
            v42 = *(uint128_t *)&local_f8[16];
            v43 = (uint32_t)v40;
            v44 = *(uint128_t *)&local_f8[32];
            v45 = (uint32_t)v38;
            v46 = (uint32_t)v39;
            v47 = v27->f0x48_16;
            v48 = v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            v49 = v_fmuladd32x4(v44, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
            v50 = v_fmuladd32x4(v44, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
        } else {
            v47 = v32;
            v48 = v_shuffle32x4(v38, v_shuffle32x4(v40, v39, 0, 5, 2, 3), 4, 5, 2, 3);
            v49 = v_shuffle32x4(v39, v_shuffle32x4(v38, v40, 0, 5, 2, 3), 4, 5, 2, 3);
            v50 = v_shuffle32x4(v40, v_shuffle32x4(v39, v38, 0, 5, 2, 3), 4, 5, 2, 3);
        }
        v51 = (uint32_t)v22;
        v52 = v27->f0x46_16;
        v22 = v_fmuladd32x4(v50, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v48, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v31)));
        v27 = ((struct s_140112df0_0 *)(((char *)((void *)v27)) + (v52 - (uint64_t)v47) * 80));
    } while (v52 > -1);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v22;
    return;
}

void sub_14154ac50(void *a1, int16_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    struct s_14154ac50_33 *v3;

    v1 = (void *)a5;
    if (a1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + ((uint64_t)(uint32_t)a2 << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_1405d49f0_32 *)(*(ptr_u *)v2));
    if (v3->f0x8c_8 == 0) {
        *(float_u *)a3 = v3->f0x88_f32 + v3->f0x80_f32;
        *(float_u *)a4 = v3->f0x88_f32 + v3->f0x84_f32;
    }
    if (v1 != NULL) {
        *(uint128_t *)v1 = *(uint128_t *)(((char *)(v2)) + 112);
    }
    return;
}

void class_146544a30::sub_14154acc0()
{
    void *v1, *v2, *v9, *v13, *v19, *v31, *v34;
    struct s_14154acc0_32 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v28, v29, v30, v38;
    uint128_t v10, v14;
    struct s_14154acc0_33 *v20;
    uint8_t v21, v26;
    struct s_14154acc0_34 *v22;
    uint64_t v23, v32, v33;
    struct s_14154acc0_35 *v24;
    int32_t v25;
    struct s_14154acc0_39 *v27;
    struct s_14154acc0_41 *v35;
    int16_t v36, v37;
    uint8_t local_4c[12];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_14154acc0_32 *)sub_144fe37f0(*(uint32_u *)v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v3->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14154ad6f;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = (void *)v3->f0x28_64;
                v20 = ((struct s_14154acc0_33 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v20 == NULL) {
                    return;
                }
                if (v20->f0x3c_32 != 0) {
                    v21 = v20->f0x40_32 != 0;
                } else {
                    v21 = 0;
                }
                this->f0x8d_8 = v21;
                v22 = (struct s_14154acc0_34 *)sub_144e25990(*(uint32_u *)v2);
                if (v20->f0x10_16 != 0) {
                    *(ptr_u *)&local_4c[4] = ((char *)((void *)this)) + 32;
                    v23 = 0;
                    do {
                        *(uint32_u *)local_4c = 0xffffffff;
                        v24 = (struct s_14154acc0_35 *)v22->f0x18_64;
                        if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)(*(uint64_u *)(v24->f0x1a8_64 + 24) + 24))), *(uint32_u *)(v20->f0x8_64 + (v23 << 2)), local_4c) == 0) goto continue_b22;
                        v25 = *(uint32_u *)local_4c;
                        if ((uint16_t)sub_144e25cf0(((struct class_146208640 *)(v24)), (uint32_t)v25) == 0xffff || (v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v22->f0x18_64 + 424) + 24) + 24) + 40) + (int64_t)v25 * 80 + 64) & 8, v26 == 0)) goto continue_b22;
                        v27 = (struct s_14154acc0_39 *)sub_14154b010(((struct s_140001440_32 *)(v1)), (uint32_t)v25);
                        if (v27 == NULL) goto continue_b22;
                        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0x8d_8) != 0) {
                            v27->f0x8_8 = v27->f0x8_8 | 1;
                        }
                        VCALL(v27, 1)(v27, v1, (uint32_t)v25);
                        v28 = this->f0x14_32;
                        if (v28 == this->f0x10_32) {
                            v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                            if (v29 < 4) {
                                v30 = v28;
                                v31 = *(ptr_u *)&local_4c[4];
                            } else {
                                v31 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                                v30 = this->f0x14_32;
                            }
                            if (v30 != 0) {
                                memcpy(v31, ((void *)(this->f0x18_64)), (uint64_t)v30 << 3);
                            }
                            v32 = this->f0x18_64;
                            if (((v32 == 0) | (*(uint64_u *)&local_4c[4] == v32)) == 0) {
                                sub_144d9c130(v32);
                            }
                            this->f0x18_64 = (uint64_t)v31;
                            this->f0x10_32 = v29;
                            v33 = this->f0x14_32;
                        } else {
                            v33 = v28;
                            v31 = (void *)this->f0x18_64;
                        }
                        this->f0x14_32 = v33 + 1;
                        *(ptr_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v33 << 3)) = v27;
                    continue_b22:
                        v23 = v23 + 1;
                    } while (v23 < v20->f0x10_16);
                }
                sub_1401e2bc0(this);
                v34 = ((char *)(v1)) + 32;
                v35 = ((struct s_14154acc0_41 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v34 + 248)));
                v36 = v35->f0x16a_16;
                if (v36 != 0) {
                    this->f0x4a_16 = (uint16_t)sub_144e25cf0(((struct class_146208640 *)(v22->f0x18_64)), (uint32_t)v36);
                    v35 = ((struct s_14154acc0_41 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v34 + 248)));
                }
                v37 = v35->f0x16c_16;
                if (v37 == 0) {
                    return;
                }
                this->f0x4c_16 = (uint16_t)sub_144e25cf0(((struct class_146208640 *)(v22->f0x18_64)), (uint32_t)v37);
                return;
            continue_14154ad6f:
                v38 = (v16 - 1) & v16;
                v16 = v38;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_14154afd0(struct s_14154afd0_0 *a1, struct s_14154afd0_1 *a2, int32_t a3)
{
    if (a3 >= 0) {
        a1->f0x10_16 = (uint16_t)sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24))), (uint32_t)a3);
    }
    return;
}

void *sub_14154b010(struct s_14154b010_0 *a1, int32_t a2)
{
    void *v1, *v8, *v9;
    struct s_14154b010_37 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;

    if (a2 == -1) {
        return NULL;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(a1->f0x9c_32))) + 24) + 424) + 24) + 24) + 40);
    if ((*(uint8_t *)(((char *)(v1)) + (int64_t)a2 * 80 + 64) & 8) == 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe67a0));
    if (v2->f0x10_32 >= v2->f0xc_32) {
        return NULL;
    }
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
            *(v256_u *)(((char *)(v9)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v9)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v9 = v256(0, 0, 0, 0);
            ((struct class_146511d70 *)((struct class_146511d70 *)v9))->ctor();
            *(ptr_u *)v9 = (void *)&g_146512060;
            return v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

struct class_146511d70 *class_146511d70::ctor()
{
    uint8_t v1;

    v1 = this->f0x8_8;
    this->vt = ((struct class_146511d70_vtbl *)((void *)&g_146511d70));
    this->f0x10_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_32 = 0xffffffff;
    this->f0x8_8 = (v1 & 0xfc) | 2;
    return this;
}
