#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f4a090.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1400bc230.h"
#include "unsorted/14018a690.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140308f80.h"
#include "unsorted/140794d70.h"
#include "unsorted/140ce4b20.h"
#include "unsorted/14152de20.h"
#include "unsorted/144da2350.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451ea970.h"

void sub_144f4a090(struct s_144f4a090_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9, v17;
    uint64_t v2, v6, v16;
    uint8_t v3;
    struct s_144f4a090_32 *v7;
    void *v10, *v11, *v12, *v13;
    struct s_144f4a270_0 *v14;
    struct s_144f4a090_33 *v15;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[4];

    v1 = a1->f0xb1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)((void *)a1 + (v2 << 2) + 2848);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b12;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b12;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b12;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b12;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b12;
        v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
        v12 = v11 + 48;
        v13 = v11 + 156;
        v14 = (struct s_144f4a270_0 *)sub_144f4a2a0(*(uint8_t *)v12, *(uint32_u *)v13);
        if (v14 == NULL) goto continue_b12;
        v15 = (struct s_144f4a090_33 *)sub_144f4a270(v14, a1->f0xbe0_32);
        if (v15 == NULL) goto continue_b12;
        v16 = sub_144f4a2f0(a1, v11, v15, &local_60, &local_64);
        v17 = local_60;
        v15->f0xac_32 = v17;
        v15->f0xb0_32 = local_64;
        v15->f0xca_8 = (v15->f0xca_8 & 0x7f) | ((uint8_t)v16 << 7);
        if ((v3 & 1) == 0 && (v15->f0xcb_8 & 4) != 0) {
            sub_1451eb920(v11, local_5c, &local_68);
            v3 = (uint8_t)sub_1451ebbb0(*(uint8_t *)v12, *(uint32_u *)v13, local_68, v17) != 0 ? 1 : (uint32_t)v3;
        }
        v15->f0xcb_8 = v15->f0xcb_8 & 0xfb;
        v4 = a1->f0xb1c_32;
    continue_b12:
        v2 = v2 + 1;
    } while (v2 < v4);
    if ((v3 & 1) != 0) {
        sub_1400bc230(a1); return;
    }
    return;
}

void *sub_144f4a270(struct s_144f4a270_0 *a1, uint32_t a2)
{
    if (a1->f0x1c_32 != a2) {
        if (a1->f0xec_32 == a2) {
            return (void *)a1 + 208;
        }
        a1 = (struct s_144f4a270_0 *)(a1->f0x1bc_32 == a2 ? (uint64_t)a1 + 416 : 0);
    }
    return (void *)a1;
}

void *sub_144f4a2a0(uint8_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144f4a2a0_32 *v2;

    if (a1 != 2) {
        if (a1 == 3) {
            v1 = sub_140309110(a2);
            if (v1 != 0) {
                return (void *)(v1 + 0x2d10);
            }
        }
    } else {
        v2 = (struct s_144f4a2a0_32 *)sub_144e24670(a2);
        if (v2 != NULL && v2->f0x8_64 >= 16) {
            return (void *)v2 + 1808;
        }
    }
    return NULL;
}

int8_t sub_144f4a2f0(struct s_144f4a2f0_0 *a1, struct s_144f4a2f0_1 *a2, struct s_144f4a2f0_2 *a3, void *a4, uint64_t a5)
{
    uint128_t xmm0;
    uint128_t xmm2;
    void *v1, *v30;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v23, v24, v25, v26, v29, v31, v36, v37, v38,
        v39, v40;
    float v13, v28, v32, v33, v41;
    uint8_t v14;
    struct s_144f4a2f0_32 *v15;
    struct s_144f4a2f0_33 *v16;
    uint32_t v17, v18, v19, v20, v35;
    int32_t v21, v22, v27, v43;
    struct s_144f4a2f0_34 *v34;
    struct s_144f4a2f0_36 *v42;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0x7f7fffff;
    *(uint32_u *)v1 = 0xff7fffff;
    if (a2->f0x30_8 != 2) {
        sub_144eb3fe0(a2, local_78, local_88);
        v2 = *(uint128_t *)((void *)a2 + 80);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = *(uint128_t *)local_78;
        v8 = v_fmul32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 3072), v7), v2), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6));
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fmul32x4(v_fsub32x4(*(uint128_u *)((void *)a3 + 72), *(uint128_u *)local_88), *(uint128_u *)((void *)a3 + 84));
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)a3 + 32), v7), *(uint128_u *)((void *)a3 + 44));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        *(float_u *)a4 = v13;
        *(float_u *)a4 = v13 - a3->f0x3c_f32;
        v14 = ((v_fcmp_ugt32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) | ((v_fcmp_ugt32x4(0, v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    } else {
        v15 = (struct s_144f4a2f0_32 *)sub_144e24670(a2->f0x9c_32);
        if (v15 == NULL) {
            return 0;
        }
        v16 = (struct s_144f4a2f0_33 *)v15->f0x700_64;
        if (v16->f0x1640_32 != 1) {
            *(uint32_u *)local_78 = 0xffffffff;
            *(uint32_u *)local_88 = 0xffffffff;
            v17 = v16->f0x15f4_32;
            v18 = v16->f0x160c_32;
            if (a3->f0xb4_32 != v18 || v17 != a3->f0xb8_32) {
                sub_144f4aaf0(v16, a1->f0xbe0_32, v17, local_78, local_88);
                v19 = *(uint32_u *)local_78;
                a3->f0xc0_32 = v19;
                v20 = *(uint32_u *)local_88;
                a3->f0xbc_32 = v20;
                a3->f0xb4_32 = v18;
                a3->f0xb8_32 = v17;
                v21 = v20;
                v22 = v19;
            } else {
                v21 = a3->f0xbc_32;
                v22 = a3->f0xc0_32;
            }
            if (((v22 == -1) | (v21 == v22)) == 0) {
                if (v21 != -1) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v16, insert128(xmm0, as_u32((float)v22), 0, 32), 1,   &v23);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v16, insert128(__clobbered_xmm2, as_u32((float)v21), 0, 32), 1,   &v24);
                    v25 = v_shuffle32x4(v24, v23, 0, 4, 2, 3);
                    v26 = v_fmax_x86_32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
                    v21 = !(as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)) >= as_f32((uint32_t)v26)) ? v22 : v21;
                    xmm2 = __clobbered_xmm2;
                } else {
                    v21 = v22;
                }
            } else if (v21 == -1) goto L_144f4a45e;
            v27 = v21 - 1;
            if (v21 == 0) {
                if (a3->f0xc9_8 == 255) {
                    return 1;
                }
                v28 = as_f32(*(uint32_u *)(sub_144f4a770(a3) + 140) ^ 0x80000000);
                v29 = 0x3f800000;
            } else {
                v29 = insert128(xmm2, as_u32((float)v27), 0, 32);
                v28 = 0.0f;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v16, v29, 1,   &v30,   &v31);
            v32 = as_f32((uint32_t)v31) + v28;
            *(float_u *)a4 = v32;
            if (a3->f0xc9_8 == 255) {
                v33 = v32;
            } else {
                v34 = (struct s_144f4a2f0_34 *)sub_144f4a770(a3);
                v30 = (void *)a5;
                *(float_u *)v30 = as_f32(as_u32(v32) ^ 0x80000000) / v34->f0x8c_f32;
                v33 = *(float_u *)a4;
            }
            *(float_u *)a4 = v33 - a3->f0x3c_f32;
            return (int32_t)v16->f0x15f4_32 <= v21 + 1;
        }
    L_144f4a45e:
        if ((uint8_t)sub_144eb5740(v15->f0x5d0_16, v15->f0x5d8_16) == 0 || a3->f0xc9_8 == 255) {
            return 0;
        }
        v35 = (uint32_t)sub_144f4aa40((void *)v15 + 1488, (void *)a1 + 3040);
        if (v35 != -1) {
            v36 = *(uint128_u *)((void *)a3 + 72);
            local_68 = v36;
            if ((uint8_t)sub_1451b06a0(v16, &local_68, local_78, local_88, &local_8c, 1, 0xffffffff, 0xffffffff, 1) != 0) {
                v37 = v_fsub32x4(*(uint128_t *)local_78, v36);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 56.25f)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v16, insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)local_88 + as_f32(local_8c)), 0, 32), 1,   &v40);
                    v41 = as_f32((uint32_t)v40) - *(float_u *)(sub_144f4a770(a3) + 140);
                    *(float_u *)a4 = v41;
                    v42 = (struct s_144f4a2f0_36 *)sub_144f4a770(a3);
                    *(float_u *)a5 = as_f32(as_u32(v41) ^ 0x80000000) / v42->f0x8c_f32;
                    *(float_u *)a4 = *(float_u *)a4 - a3->f0x3c_f32;
                    v43 = (int16_t)v15->f0x6e8_16;
                    return (int32_t)(v35 + 1) >= v43;
                }
            }
        }
        v14 = 0;
    }
    return v14;
}

uint64_t sub_144f4a750(struct s_144f4a750_0 *a1, uint128_t a2, uint8_t a3)
{
    uint128_t xmm0;

    return sub_144f4a930(a1, insert128(xmm0, as_u32((float)(int32_t)a1->f0x1684_32 + a1->f0x1690_f32), 0, 32), a2, a3);
}

void *sub_144f4a770(struct s_144f4a770_0 *a1)
{
    struct s_144f4a770_32 *v1;
    int8_t v2;

    v1 = (struct s_144f4a770_32 *)sub_144f4a7b0(a1);
    if (v1 != NULL) {
        v2 = a1->f0xc9_8;
        if (v2 >= 0) {
            return (void *)((uint64_t)(uint32_t)v2 * 176 + v1->f0x10_64);
        }
    }
    return NULL;
}

uint64_t sub_144f4a7b0(struct s_144f4a7b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144f4a7f0(a1->f0x1c_32);
    return v1 != 0 ? v1 + (uint64_t)(uint32_t)(int16_t)a1->f0x42_16 * 80 + 8 : v1;
}

uint64_t sub_144f4a7f0(uint32_t a1)
{
    return sub_144f4a800(a1);
}

uint64_t sub_144f4a800(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v20;
    void *v5, *v9;
    uint128_t v6, v10;
    bool v15;
    uint64_t v16, v18;
    struct s_144f4a800_32 *v17;
    uint8_t v19;

    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a1e78c0;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_14a1e78c8;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a1) goto continue_144f4a8fd;
                v14 = (v8 << 4) | v13;
                v15 = v14 == -1;
                if (v15) {
                    return 0;
                }
                v16 = (v15 ? 0 : ((v13 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 272) + 16) + 8;
                v17 = *(ptr_u *)v16;
                v18 = sub_144da2350((void *)v17 + 3172);
                if ((*(uint8_t *)v18 & 1) == 0) {
                    v19 = 0;
                } else {
                    v19 = v17->f0xbe0_16 != 0xffff;
                }
                if (v19 == 0) {
                    return 0;
                }
                return *(uint64_u *)v16;
            continue_144f4a8fd:
                v20 = (v12 - 1) & v12;
                v12 = v20;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

float sub_144f4a930(struct s_144f4a930_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint8_t v1;
    bool v2;
    float v3, v4, v8, v9, v12;
    int32_t v5, v6, v7, v14, v15;
    uint32_t v10;
    void *v11, *v13;

    v1 = (as_f32((uint32_t)a2) > as_f32((uint32_t)a3)) & a4;
    v2 = v1 != 0;
    if (v2) {
        if (v1 == 0) {
            v3 = as_f32((uint32_t)a3);
            a3 = a2;
            v4 = 1.0f;
        } else {
            v3 = as_f32((uint32_t)a3);
            a3 = a2;
            v4 = -1.0f;
        }
    } else if (v2) {
        v3 = as_f32((uint32_t)a2);
        v4 = -1.0f;
    } else {
        v3 = as_f32((uint32_t)a2);
        v4 = 1.0f;
    }
    if (v3 >= as_f32((uint32_t)a3)) {
        return 0.0f;
    }
    v5 = f32_to_i32_trunc(v3);
    if (v5 < 0) {
        return 0.0f;
    }
    v6 = f32_to_i32_trunc(as_f32((uint32_t)a3));
    if ((int32_t)a1->f0x15f0_32 <= v6) {
        return 0.0f;
    }
    v7 = v5 + 1;
    v8 = v3 - (float)v5;
    v9 = as_f32((uint32_t)a3) - (float)v6;
    if ((float)v7 > as_f32((uint32_t)a3)) {
        if (!(v8 >= v9)) {
            return (v9 - v8) * v4 * *(float_u *)((void *)a1 + (uint64_t)(uint32_t)v5 * 160 + 160);
        }
        v10 = 0;
    } else {
        v11 = (void *)a1 + (uint64_t)(uint32_t)v5 * 160;
        v12 = (1.0f - v8) * *(float_u *)(v11 + 160);
        v13 = v11 + 320;
        v14 = v7;
        while (v14 < v6) {
            v12 = v12 + *(float_u *)v13;
            v15 = v14 + 1;
            v13 = v13 + 160;
            v14 = v15;
        }
        if (v6 >= 1 && v9 > 0.0f) {
            v12 = f32_fma(v9, *(float_u *)((void *)a1 + 16 + (uint64_t)(uint32_t)v6 * 160 + 144), v12);
        }
        v10 = as_u32(v12 * v4);
    }
    return as_f32(v10);
}

int32_t sub_144f4aa40(struct s_144eb6c10_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = (uint32_t)(sub_144eb6c10(a1) - 1);
    return sub_144f4aa70(a1, a2, 0, v1);
}

int32_t sub_144f4aa70(struct s_144eb6c10_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    uint32_t v2, v3, v4, v5, v7;
    uint64_t v6;

    if (*(uint16_u *)a2 == 0xffff) {
        return 0xffffffff;
    }
    v1 = (uint32_t)sub_144eb6c10(a1);
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = (int32_t)a3 < 0 ? 0 : (a3 < v2 ? a3 : v2);
    v4 = (int32_t)a4 < 0 ? 0 : (a4 < v2 ? a4 : v2);
    if (v4 < v3) {
        return 0xffffffff;
    }
    v5 = *(uint32_u *)a2;
    v6 = v3;
    v7 = v4 - v3 + 1;
    while (v5 != *(uint32_u *)((void *)a1 + (v6 << 3))) {
        if (v7 == 1) {
            return 0xffffffff;
        }
        v6 = v6 + 1;
        v7 = v7 - 1;
    }
    return v6;
}

void sub_144f4aaf0(struct s_144f4aaf0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v10;
    int32_t v2, v8, v12;
    uint32_t v3, v5, v9, v13;
    int64_t v4, v11;
    uint8_t v6;
    uint64_t v7;
    bool v14;

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    v2 = a1->f0x15f0_32;
    if (v2 < 1) {
        return;
    }
    if (a2 > 0xfffeffff) {
        return;
    }
    if (a1->f0x1640_32 != 0) {
        v3 = a1->f0x68_32;
        if (v3 > 0xfffeffff || !(((uint16_t)a2 == 0xffff) ^ ((uint16_t)v3 != 0xffff))) {
            return;
        }
    }
    v4 = (int32_t)a3;
    v5 = a3;
    v6 = (int32_t)a3 > -1;
    v7 = *(uint32_u *)a4;
    v8 = v2;
    v9 = 0xffffffff;
    v10 = (void *)a1 + v4 * 160 + 104;
    do {
        if ((v6 & 1) != 0 && (uint32_t)v7 == -1) {
            v7 = v5;
            if (*(uint32_u *)((void *)a1 + 16 + v7 * 160 + 88) == a2) {
                *(uint32_u *)a4 = v5;
                if (*(uint32_u *)v1 != -1) break;
                v8 = a1->f0x15f0_32;
                v9 = 0xffffffff;
            } else {
                v7 = 0xffffffff;
            }
        }
        v11 = v8;
        if (v9 != -1 || v4 >= v11) goto continue_b10;
        if (*(uint32_u *)v10 != a2) {
            v9 = 0xffffffff;
            goto continue_b10;
        }
        *(uint32_u *)v1 = a3;
        if (*(uint32_u *)a4 != -1) break;
        v12 = a1->f0x15f0_32;
        v11 = v12;
        v7 = 0xffffffff;
        v8 = v12;
        v9 = a3;
    continue_b10:
        v13 = v5 - 1;
        v4 = v4 + 1;
        v10 = v10 + 160;
        a3 = (uint32_t)a3 + 1;
        v14 = (int32_t)v5 > 0;
        v6 = v14;
        v5 = v13;
    } while (v14 || v4 < v11);
    return;
}
