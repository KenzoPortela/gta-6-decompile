#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414535a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006170.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140327520.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14088cec0.h"
#include "unsorted/1408b2780.h"
#include "unsorted/140901c60.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/145069f10.h"
#include "unsorted/145091c20.h"
#include "unsorted/145091c60.h"
#include "unsorted/145168ba0.h"
#include "unsorted/14523d920.h"
#include "unsorted/14529f340.h"

int8_t sub_1414535a0(struct class_146404bd0 *a1)
{
    struct s_1414535a0_32 *v1;
    uint64_t v2, v4, v10, v34;
    uint32_t v3, v6, v7;
    struct s_1414535a0_33 *v5;
    void *v8, *v9, *v11, *v22;
    bool v12;
    uint128_t v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33,
        v35, v36, v37, v38, v39, v40, v41, v42;
    float v17;
    struct s_14529f360_0 *v29;
    uint8_t local_d9[1];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_68;

    v1 = (struct s_1414535a0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_141453a60(a1->f0x500_64, a1->f0x520_32);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = a1->f0x328_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
    local_98 = *(uint128_t *)(v9 + 112);
    sub_144dc3790(&local_98, &local_d8);
    v10 = sub_1403fbdf0(v1);
    v2 = sub_140d48a00(*(uint32_u *)(a1->f0x10_64 + 156));
    v11 = (void *)v1 + 112;
    local_a8 = *(uint128_t *)v11;
    sub_144dc3790(&local_a8, &local_c8);
    v12 = ((uint8_t)v2 | (uint8_t)v10) != 0;
    if (!v12) {
        v13 = local_c8;
        v2 = (v2 & 0xffffffffffffff00) | 1;
        v14 = v_fsub32x4(v13, local_d8);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        if (16.0f >= v17) {
            return v2;
        }
        if (100.0f >= v17) {
            v18 = v_fsub32x4(v13, *(uint128_u *)((void *)a1 + 1248));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                return v2;
            }
        }
    }
    if ((uint8_t)v10 == 0) {
        v2 = sub_141453bd0(a1);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v21 = local_d8;
    v22 = (void *)a1 + 1248;
    v23 = v_fsub32x4(*(uint128_t *)v22, v21);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (a1->f0x51c_f32 >= as_f32((uint32_t)v26)) {
        v27 = *(uint128_t *)(v9 + 80);
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, 0)) & 7) == 0) {
            return v2;
        }
        v28 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v_fmul32x4(rsqrtps(v26), v23), v27);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) >= 0.3f) {
            return v2;
        }
    }
    v29 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v29 == NULL) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_141453960)(v29,   &v30);
    if (!(as_f32((uint32_t)v30) > 0.5f)) {
        return 0;
    }
    v31 = v_fsub32x4(*(uint128_t *)v22, local_c8);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 9.0f)) {
        return 0;
    }
    v34 = sub_144d9f7c0(v1->f0x9c_32);
    if (v34 == 0) {
        return 0;
    }
    sub_144fb81a0(sub_144ecfea0(v34), &local_68, 1);
    sub_144fb81a0(sub_144e2c880(v34), &local_78, 1);
    v35 = local_68;
    v36 = v_fmul32x4(v35, (uint128_t)local_78);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.8f)) {
        return 0;
    }
    local_b8 = *(uint128_t *)v11;
    sub_144dc3790(&local_b8, &local_88);
    v37 = v_fsub32x4(v21, local_88);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40) & v_fmul32x4(rsqrtps(v40), v37), v35);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) >= 0.1f)) {
        return 0;
    }
    if (v12) {
        v42 = 0x40000000;
    } else {
        v42 = 0x40800000;
    }
    v2 = sub_1403ed6b0(a1->f0x10_64, &local_d8, v42, local_d9);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

void sub_141453960(struct s_14529f360_0 *a1)
{
    uint8_t local_a0[144];

    sub_1408b2e60(sub_14529f360(a1, 0), local_a0);
    sub_1414539a0(a1, local_a0);
    return;
}

void sub_1414539a0(struct s_14529f360_0 *a1, struct s_1414539a0_1 *a2)
{
    struct s_145091c60_0 *v1;

    v1 = (struct s_145091c60_0 *)sub_14529f360(a1, a2->f0x88_8 & 1);
    sub_1414539d0(v1, a2); return;
}

void sub_1414539d0(struct s_145091c60_0 *a1, struct s_145091c20_1 *a2)
{
    struct s_1414539d0_32 *v1;

    v1 = (struct s_1414539d0_32 *)sub_145091c20(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_141453a00(v1->f0x308_8, v1->f0x350_32); return;
}

float sub_141453a00(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_140006170(a2) == 0 || (a1 & 1) != 0) {
        v1 = 0;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_141453a40(a2) * 0.001f);
    }
    return as_f32(v1);
}

int32_t sub_141453a40(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_14088d610();
    return sub_144dc06d0(a1, (uint32_t)v1);
}

int8_t sub_141453a60(struct s_141453ac0_0 *a1, uint32_t a2)
{
    struct s_141453a60_32 *v1;
    struct s_141453a60_33 *v2;
    uint64_t v3, v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141453a60_32 *)sub_141453ac0(a1, a2);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return 0;
    }
    v2 = (struct s_141453a60_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_144eb37f0((void *)v2 + 64);
        if (v3 != 0) {
            return 1;
        }
        v4 = sub_14506c510((void *)v2 + 64, (uint32_t)(int8_t)v2->f0x40_8);
        return v4 != 0;
    }
    return 0;
}

void *sub_141453ac0(struct s_141453ac0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v10, v11;
    struct s_141453ac0_32 *v2;
    uint64_t v5, v8;
    struct s_141453ac0_33 *v6;
    struct s_141453ac0_34 *v9;

    v1 = a2 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a2 >> 22 && (v4 = v2->f0x30_32, (v3 & v4) == v4)) {
                v5 = v2->f0x0_64;
                if (v5 != 0) {
                    return (void *)(v5 + v1 * v2->f0x8_32);
                }
            }
        }
    }
    v6 = (struct s_141453ac0_33 *)sub_14523d920(a1->f0x130_16);
    if (v6 != NULL) {
        return sub_144eae890(v6->f0x160_32);
    }
    v7 = a1->f0x0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            return (void *)((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0);
        }
    }
    return NULL;
}

int32_t sub_141453bd0(struct class_146404bd0 *a1)
{
    struct s_141453bd0_32 *v1;
    uint32_t v2, v3, v7, v11;
    int32_t v4;
    uint8_t v5;
    void *v6;
    struct s_141453bd0_33 *v8;
    struct s_141453cf0_0 *v9;
    struct s_141453bd0_34 *v10;
    uint128_t v12;
    uint64_t v13;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_141453bd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x558_8 != 1) {
        return 0;
    }
    if (a1->f0x559_8 != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0x550_32 = v2;
        a1->f0x559_8 = 0;
        v3 = v2;
        v4 = v2;
    } else {
        v3 = a1->f0x550_32;
        v4 = *(uint32_u *)&g_14abbef40;
    }
    if ((int32_t)(v3 + a1->f0x554_32) <= v4) {
        return 0;
    }
    v5 = a1->f0x55c_8;
    if ((v5 & 1) != 0) {
        return 0;
    }
    v6 = (void *)a1 + 1344;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0) {
        return 0;
    }
    v7 = v1->f0x9c_32;
    if ((uint8_t)sub_140d48a00(v7) != 0) {
        return 0;
    }
    if (2.0f > a1->f0x2b0_f32) {
        return 0;
    }
    v8 = (struct s_141453bd0_33 *)sub_144dd79f0(v7);
    if (v8 != NULL) {
        v9 = (struct s_141453cf0_0 *)v8->f0x13b0_64;
        if (v9 != NULL) {
            v10 = (struct s_141453bd0_34 *)v8->f0x11e8_64;
            if (v10 != NULL) {
                v11 = (int16_t)v10->f0x28f8_16;
                a1->f0x55c_8 = v5 | 1;
                v12 = *(uint128_t *)((void *)a1 + 848);
                local_38 = *(uint128_t *)v6;
                local_48 = v12;
                v13 = sub_141453cf0(v9, &local_48, &local_38, v11, local_28);
                return v13;
            }
        }
    }
    return 0;
}

int32_t sub_141453cf0(struct s_141453cf0_0 *a1, void *a2, void *a3, int32_t a4, uint64_t a5)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x14_32;
    if (v1 <= a4 || a4 < 0 || v1 < 2) {
        v2 = 0;
    } else {
        v3 = (uint32_t)a4;
        v2 = 0;
        v4 = (void *)a1 + (v3 << 6) + 96;
        for (;;) {
            v3 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint32_t)v1);
            if (v3 >= (uint32_t)v1) break;
            v5 = a5;
            local_58 = *(uint128_t *)v4;
            local_68 = *(uint128_t *)(v4 - 64);
            local_78 = *(uint128_t *)a3;
            local_88 = *(uint128_t *)a2;
            if ((uint8_t)sub_14516ad30(&local_88, &local_78, &local_68, &local_58, v5, 0) == 0) {
                v4 = v4 + 64;
            } else {
                break;
            }
        }
    }
    return v2;
}
