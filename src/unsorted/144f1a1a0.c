#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f1a1a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004c80.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401ea900.h"
#include "unsorted/140317110.h"
#include "unsorted/140358c00.h"
#include "unsorted/140f345e0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/14172cfe0.h"
#include "unsorted/1423f9110.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213fe0.h"
#include "unsorted/14524bcd0.h"

void sub_144f1a1a0(void)
{
    struct s_144f1a1a0_32 *v1;
    uint32_t v2, v4, v11, v14, v15, v16, v17, v19, v23;
    void *v3, *v5, *v6, *v9, *v18, *v22;
    struct s_144f1a1a0_34 *v7;
    uint16_t v8;
    uint64_t v10, v12, v13, v21;
    uint8_t v20;

    sub_140004b40(&g_149d27548);
    v1 = *(ptr_u *)&g_1475a4600;
    if (v1 == NULL) {
        sub_144d9dab0(&g_149d27548); return;
    }
    if (v1->f0x10_32 == 0) {
        sub_144d9dab0(&g_149d27548); return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            if ((uint8_t)sub_144f862d0() == 0) {
                if (v1->f0xc_32 == 0) {
                    sub_144d9dab0(&g_149d27548); return;
                }
                v2 = 0;
                for (;;) {
                    v3 = (void *)v1->f0x0_64;
                    v4 = v2 & 0xffffff;
                    if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b15;
                    v5 = v3 + v4 * v1->f0x8_32;
                    sub_14524bcd0(v5);
                    v6 = v5 + 72;
                    v7 = *(ptr_u *)v6;
                    v8 = v7->f0x1e_16;
                    if (((uint8_t)v8 & 8) == 0) goto continue_b15;
                    v9 = *(ptr_u *)v5;
                    v10 = *(uint64_u *)(v9 + 176);
                    if (v10 != (uint64_t)sub_144f6f700) {
                        if ((uint8_t)((fn_t)v10)(v5)   == 0) goto continue_b15;
                        v7 = *(ptr_u *)v6;
                        v11 = v7->f0x1e_16;
                        v9 = *(ptr_u *)v5;
                    } else {
                        v11 = v8;
                    }
                    v7->f0x1e_16 = v11 | 0x800;
                    v12 = *(uint64_u *)(v9 + 16);
                    if (v12 != (uint64_t)class_1461dc430__vf2) {
                        ((fn_t)v12)(v5, v9);
                    } else {
                        class_1461dc430__vf2((struct class_1461dc430 *)v5);
                    }
                    v13 = *(uint64_u *)v6 + 30;
                    *(uint16_u *)v13 = *(uint16_u *)v13 & 0xf7ff;
                continue_b15:
                    v14 = v2 + 1;
                    if (v14 >= v1->f0xc_32) {
                        sub_144d9dab0(&g_149d27548); return;
                    }
                    v2 = v14;
                }
            }
        }
    }
    v15 = v1->f0xc_32;
    if (v15 == 0) {
        sub_144d9dab0(&g_149d27548); return;
    }
    v16 = 0;
    v17 = v15;
    do {
        v18 = (void *)v1->f0x0_64;
        v19 = v16 & 0xffffff;
        v20 = (v18 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v19 << 2)) & v1->f0x30_32) != 0);
        if (v20 == 0) {
            v21 = v19 * v1->f0x8_32;
            v22 = v18 + v21;
            VCALL(v22, 3)(v22, v21, v18, v20);
            v17 = v1->f0xc_32;
        }
        v23 = v16 + 1;
        v16 = v23;
    } while (v16 < v17);
    sub_144d9dab0(&g_149d27548); return;
}

void class_1461dc430__vf2(struct class_1461dc430 *self)
{
    sub_144f1a340(self->f0x40_64, *(uint64_u *)(self->f0x48_64 + 16)); return;
}

void sub_144f1a340(struct s_144f1a340_0 *a1, struct s_144f1a340_1 *a2)
{
    struct s_144f1a340_32 *v1;
    uint64_t v2, v10, v11, v16, v17, v18, v44, v52;
    void *v3, *v13, *v20;
    bool v4;
    uint32_t v5, v6, v8, v9, v12, v14, v15, v19, v21, v43;
    struct s_144f1a340_33 *v7;
    struct s_144db5c70_0 *v22;
    struct s_144db5c70_0 *v23;
    uint8_t v24;
    uint128_t v25, v26, v28, v29, v32, v34, v35, v37, v38, v41, v45, v46, v48, v49, v54;
    float v27, v30, v31, v33, v36, v39, v40, v42, v47, v50, v51, v53, v55;
    uint32_t local_94;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144f1a340_32 *)a1->f0x290_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x348_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = VCALL(v3, 11)(v3);
        }
    }
    v4 = v2 == *(uint64_u *)&g_14ab56e38;
    if (a2 == NULL) {
        return;
    }
    v5 = a2->f0x14_32;
    sub_144e66270(v5);
    sub_145213fe0((uint8_t)v5, 0xffffffff, &local_88);
    sub_145213ee0(&local_88, local_90);
    v6 = *(uint32_u *)local_90;
    v7 = (struct s_144f1a340_33 *)sub_144dd3550(sub_144ddb100(5), v6, 12);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x8_32;
    if ((int32_t)v8 < 1) {
        v9 = 0xffffffff;
    } else {
        v10 = 0;
        v11 = v8 - 1;
        do {
            v12 = (uint32_t)(v10 + v11) >> 1;
            if (v8 > v12) {
                v13 = (void *)v7 + ((uint64_t)v12 << 3);
                v14 = *(uint32_u *)(v13 + 12);
                if (v14 >= 0x606068c4) {
                    if (v14 == 0x606068c4) {
                        v9 = *(uint32_u *)(v13 + 16);
                        goto L_b16;
                    }
                    v11 = v12 - 1;
                    continue;
                }
            }
            v10 = v12 + 1;
        } while ((int32_t)v10 <= (int32_t)v11);
        v9 = 0xffffffff;
    }
L_b16:
    sub_144dd3330(v9, &local_7c);
    sub_144f1a9b0(&local_88, local_7c);
    v15 = v7->f0x8_32;
    if ((int32_t)v15 < 1) {
        v16 = 0xffffffff;
    } else {
        v17 = 0;
        v18 = v15 - 1;
        do {
            v19 = (uint32_t)(v17 + v18) >> 1;
            if (v15 > v19) {
                v20 = (void *)v7 + ((uint64_t)v19 << 3);
                v21 = *(uint32_u *)(v20 + 12);
                if (v21 >= 0x9838d707) {
                    if (v21 == 0x9838d707) {
                        v16 = *(uint32_u *)(v20 + 16);
                        goto L_b26;
                    }
                    v18 = v19 - 1;
                    continue;
                }
            }
            v17 = v19 + 1;
        } while ((int32_t)v17 <= (int32_t)v18);
        v16 = 0xffffffff;
    }
L_b26:
    sub_144dd3330(v16, &local_80);
    sub_144f1a9b0(local_90, local_80);
    v22 = (struct s_144db5c70_0 *)local_88;
    if (v22 == NULL) {
        return;
    }
    v23 = *(ptr_u *)local_90;
    if (v23 == NULL) {
        return;
    }
    v24 = (v2 != 0) & v4;
    sub_144f1a7f0(&local_94, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v22, local_94,   &v25);
    ((uint64_t (*)(FD_ANYARGS))sub_144f1a840)(0, v24,   &v26);
    v27 = as_f32((uint32_t)v26) * as_f32((uint32_t)v25);
    if (v27 != 0.0f) {
        sub_144f1a7f0(&local_94, 0);
        ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v23, local_94,   &v28);
        ((uint64_t (*)(FD_ANYARGS))sub_144f1a8a0)(0, v24,   &v29);
        v30 = as_f32((uint32_t)v29) * as_f32((uint32_t)v28);
        v31 = f32_min_x86(v27, as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 != 0.0f), 0, 32), insert128(v26, as_u32(v27 * *(float_u *)&g_14abbef4c / v30), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) + a1->f0x2d8_f32);
        a1->f0x2d8_f32 = v31;
        ((void (*)(FD_ANYARGS))sub_144f1aa10)(v31 / v27 - v27 + 1.0f, insert128(v26, as_u32(v27), 0, 32),   &v32);
        v33 = f32_min_x86(as_f32((uint32_t)v32), v27);
    } else {
        a1->f0x2d8_32 = 0;
        v33 = 0.0f;
    }
    a1->f0x2fc_f32 = v33;
    sub_144f1a7f0(&local_94, 1);
    ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v22, local_94,   &v34);
    ((uint64_t (*)(FD_ANYARGS))sub_144f1a840)(1, v24,   &v35);
    v36 = as_f32((uint32_t)v35) * as_f32((uint32_t)v34);
    if (v36 != 0.0f) {
        sub_144f1a7f0(&local_94, 1);
        ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v23, local_94,   &v37);
        ((uint64_t (*)(FD_ANYARGS))sub_144f1a8a0)(1, v24,   &v38);
        v39 = as_f32((uint32_t)v38) * as_f32((uint32_t)v37);
        v40 = f32_min_x86(v36, as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 != 0.0f), 0, 32), insert128(v35, as_u32(v36 * *(float_u *)&g_14abbef4c / v39), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) + a1->f0x2dc_f32);
        a1->f0x2dc_f32 = v40;
        ((void (*)(FD_ANYARGS))sub_144f1aa10)(v40 / v36 - v36 + 1.0f, insert128(v35, as_u32(v36), 0, 32),   &v41);
        v42 = f32_min_x86(as_f32((uint32_t)v41), v36);
    } else {
        a1->f0x2dc_32 = 0;
        v42 = 0.0f;
    }
    a1->f0x300_f32 = v42;
    v43 = 2;
    v44 = 0;
    do {
        sub_144f1a7f0(&local_94, (uint8_t)v43);
        ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v22, local_94,   &v45);
        ((uint64_t (*)(FD_ANYARGS))sub_144f1a840)(v43, v24,   &v46);
        v47 = as_f32((uint32_t)v46) * as_f32((uint32_t)v45);
        if (v47 != 0.0f) {
            sub_144f1a7f0(&local_94, (uint8_t)v43);
            ((uint64_t (*)(FD_ANYARGS))sub_144db33a0)(v23, local_94,   &v48);
            ((uint64_t (*)(FD_ANYARGS))sub_144f1a8a0)(v43, v24,   &v49);
            v50 = as_f32((uint32_t)v49) * as_f32((uint32_t)v48);
            if (f32_lessgreater(v50, 0.0f)) {
                v51 = v47 * *(float_u *)&g_14abbef4c / v50;
            } else if (!f32_unordered(v50, 0.0f)) {
                v51 = 1.0f;
            } else {
                v51 = v47 * *(float_u *)&g_14abbef4c / v50;
            }
            v52 = (uint64_t)a1 + (v44 << 2) + 736;
            v53 = f32_min_x86(v47, v51 + *(float_u *)v52);
            *(float_u *)v52 = v53;
            ((void (*)(FD_ANYARGS))sub_144f1a810)(1.0f + (v53 / v47 - v47), insert128(v46, as_u32(v47), 0, 32),   &v54);
            v55 = f32_min_x86(as_f32((uint32_t)v54), v47);
        } else {
            *(uint32_u *)((void *)a1 + (v44 << 2) + 736) = 0;
            v55 = 0.0f;
        }
        *(float_u *)((void *)a1 + (v44 << 2) + 772) = v55;
        v43 = v43 + 1;
        v44 = v44 + 1;
    } while (v44 != 7);
    return;
}

int32_t sub_144f1a7f0(void *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 > 8) {
        *(uint32_u *)a1 = 0;
        return 0;
    }
    v1 = *(uint32_u *)(g_1461d23f8 + ((uint64_t)a2 << 2));
    *(uint32_u *)a1 = v1;
    return v1;
}

void sub_144f1a810(float a1, uint128_t a2)
{
    sub_144f1a900(&g_149d27350, 0.0f, a2, 0.0f, 0x3f800000, a1);
    return;
}

uint64_t sub_144f1a840(int32_t a1, uint8_t a2)
{
    struct s_144f1a840_32 *v1;
    uint128_t v2;
    float v3;

    v1 = *(ptr_u *)&g_14aab7e28;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xbea4_32;
    }
    if (a2 != 0) {
        v3 = *(float_u *)(g_149d27150 + ((uint64_t)*(uint8_t *)&g_149d2715c << 2));
        if (v3 == 0.0f) {
            return (uint64_t)&g_149d17640;
        }
    }
    return sub_144d9ff70((void *)&g_149d26cb8 + (int64_t)a1 * 56, v2);
}

uint64_t sub_144f1a8a0(int32_t a1, uint8_t a2)
{
    struct s_144f1a8a0_32 *v1;
    uint128_t v2;
    float v3;

    v1 = *(ptr_u *)&g_14aab7e28;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xbea4_32;
    }
    if (a2 != 0) {
        v3 = *(float_u *)(g_149d27150 + ((uint64_t)*(uint8_t *)&g_149d2715c << 2));
        if (v3 == 0.0f) {
            return (uint64_t)&g_149d17640;
        }
    }
    return sub_144d9ff70((void *)&g_149d26eb0 + (int64_t)a1 * 56, v2);
}

float sub_144f1a900(struct s_144d9ff70_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v4;
    uint128_t v3;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    if (a4 - v2 >= 0.0f) {
        v3 = 0;
    } else {
        v3 = (uint128_t)as_u32((v2 - a4) / (v1 - a4));
    }
    v4 = as_f32((uint32_t)sub_144d9ff70(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 - v1), 0x3f800000, v3)));
    return f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + -1.0f), 0x3f800000, (uint128_t)as_u32(f32_max_x86(0.0f, v4)))), a3 - a2, a2);
}

void *sub_144f1a9b0(void *a1, uint32_t a2)
{
    *(uint64_u *)a1 = 0;
    sub_144f1a9d0(a1, a2);
    return a1;
}

uint64_t sub_144f1a9d0(void *a1, uint32_t a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144ea3f00)(a1, sub_144dd3550(sub_144ddb100(5), a2, 26));
}

void sub_144f1aa10(float a1, uint128_t a2)
{
    sub_144f1a900(&g_149d27318, 0.0f, a2, 0.0f, 0x3f800000, a1);
    return;
}
