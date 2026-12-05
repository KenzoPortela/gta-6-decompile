#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450ba4e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007c20.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/140038190.h"
#include "unsorted/140048420.h"
#include "unsorted/14004bd60.h"
#include "unsorted/14006aa70.h"
#include "unsorted/1400856c0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/140196dd0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401f5ac0.h"
#include "unsorted/1401f5b00.h"
#include "unsorted/14021fda0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/141656a30.h"
#include "unsorted/141b83610.h"
#include "unsorted/14211f3f0.h"
#include "unsorted/144875fc0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e3f9a0.h"
#include "unsorted/144e3f9d0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7de50.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144f80f00.h"
#include "unsorted/14509e250.h"
#include "unsorted/14509f480.h"
#include "unsorted/14509f520.h"
#include "unsorted/14509fb10.h"
#include "unsorted/145162130.h"
#include "unsorted/1451e3fc0.h"
#include "unsorted/1452d02f0.h"
#include "unsorted/145352350.h"
#include "unsorted/145412a40.h"

void sub_1450ba4e0(struct s_1450ba4e0_0 *a1)
{
    uint8_t v1, v4;
    struct s_1450ba4e0_32 *v2;
    struct s_1450ba4e0_33 *v3;
    struct s_1450ba4e0_34 *v5;
    uint64_t v6, v10, v18, v19, v22, v23;
    struct s_1450ba4e0_36 *v7;
    uint32_t v8, v12;
    void *v9;
    uint128_t v11, v13, v16, v17;
    struct s_1450ba4e0_38 *v14;
    float v15, v21;
    struct s_1450ba4e0_39 *v20;
    struct s_14509eb20_1 *v24;

    if (a1->f0x100_64 == 0) {
        return;
    }
    sub_1450baa40(a1);
    v1 = a1->f0x10c_8;
    if ((v1 & 0x10) == 0) {
        v2 = (struct s_1450ba4e0_32 *)a1->f0x20_64;
        v3 = (struct s_1450ba4e0_33 *)sub_144e91330(v2);
        v4 = v2->f0x84_8;
        v5 = (struct s_1450ba4e0_34 *)sub_144e4c850(v2->f0x58_32, v4);
        if ((v5 != NULL && v5->f0x10_64 != 0) || ((v4 & 0x2f) == 42 && v3->f0xc8_64 != 0)) {
            v6 = ((uint64_t)v5 & 0xffffffffffffff00) | 16;
        } else if ((v2->f0x51_8 & 4) != 0) {
            v6 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((v2->f0x60_64 != 0) << 4);
        } else {
            v6 = 0;
        }
        a1->f0x10c_8 = (uint8_t)(v6 << 1) | (uint8_t)v6 | (v1 & 0xcf);
    }
    if ((a1->f0x10d_8 & 2) != 0) {
        v7 = (struct s_1450ba4e0_36 *)sub_145162130(*(uint32_u *)(a1->f0x100_64 + 156));
        if (v7 != NULL) {
            v8 = v7->f0x2c_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x30_64;
                v10 = 0;
                v11 = 0;
                v12 = 0;
                v13 = 0;
                do {
                    v14 = *(ptr_u *)(*(uint64_u *)(v9 + v10) + 224);
                    if ((v14->f0x9b_8 & 0x40) != 0) {
                        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + v14->f0x2c_f32), 0, 32);
                        v12 = v12 + 1;
                        v13 = v_fmuladd32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(pshufb(*(uint128_t *)((void *)v14 + 48), u128(0x8080800f8080800e, 0x8080800d8080800c))), v13);
                    }
                    v10 = v10 + 8;
                } while ((uint64_t)v8 << 3 != v10);
                if (v12 != 0) {
                    if (a1->f0xe4_32 == 0) {
                        sub_1450babf0(a1); return;
                    }
                    v15 = (float)(int64_t)(uint64_t)v12;
                    v16 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
                    v17 = rcpps(v16);
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = *(ptr_u *)(a1->f0xe8_64 + (v18 << 3));
                        v21 = v20->f0x2c_f32;
                        sub_14509eb20(a1, v20, a1->f0xf8_64 + v19, (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v13), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v21), insert128(v11, as_u32(as_f32((uint32_t)v11) / (v21 * v15)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        sub_1450ba7e0(a1, v20, a1->f0xf8_64 + v19);
                        v18 = v18 + 1;
                        v19 = v19 + 80;
                    } while (v18 < a1->f0xe4_32);
                    sub_1450babf0(a1); return;
                }
            }
        }
    }
    if (a1->f0xe4_32 == 0) {
        sub_1450babf0(a1); return;
    }
    v22 = 0;
    v23 = 0;
    for (;;) {
        v24 = *(ptr_u *)(a1->f0xe8_64 + (v22 << 3));
        sub_14509eb20(a1, v24, a1->f0xf8_64 + v23, 0xffffffff, 0x3f800000);
        sub_1450ba7e0(a1, v24, a1->f0xf8_64 + v23);
        v22 = v22 + 1;
        if (v22 >= a1->f0xe4_32) {
            sub_1450babf0(a1); return;
        }
        v23 = v23 + 80;
    }
}

void sub_1450ba7e0(struct s_1450ba7e0_0 *a1, struct s_1450ba7e0_1 *a2, struct s_1450ba7e0_2 *a3)
{
    uint8_t v1, v4, v5, v7;
    uint32_t v2;
    uint64_t v3, v6;
    uint16_t v8;
    struct s_1401df860_1 *v9;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x44_8;
    sub_144f81250(a3, &local_68);
    v2 = movemask32x4(v_fcmp_oeq32x4(0, local_68));
    if ((~(uint8_t)v2 & 7) == 0) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v4 = v1;
    } else {
        v3 = sub_1450ba8b0(a1, a2);
        v4 = a3->f0x44_8;
    }
    v5 = (uint8_t)v3 | v4;
    a3->f0x44_8 = v5;
    if ((v5 & 1) != 0) {
        v6 = sub_1401f5ac0(a1->f0x100_64, a2->f0x110_32);
        v7 = a3->f0x44_8;
        a3->f0x44_8 = (v7 & 0xdf) | (((uint8_t)v6 ^ 1) << 5);
        if ((((a2 == NULL) | v1 | ((v7 & 1) == 0)) & 1) == 0) {
            v8 = a3->f0x44_16;
            v9 = (struct s_1401df860_1 *)a1->f0x100_64;
            local_78 = *(uint128_t *)((void *)a3 + 48);
            sub_1401f5b00(v9, a2, &local_78, v8);
        }
    } else {
        a3->f0x44_8 = v4 & 0xde;
    }
    return;
}

int32_t sub_1450ba8b0(struct s_1450ba8b0_0 *a1, struct s_1450ba8b0_1 *a2)
{
    struct s_1450ba8b0_32 *v1;
    struct s_1450ba8b0_33 *v2;
    float v3;
    uint32_t v4;
    uint64_t v5, v6, v7, v9, v12;
    struct s_144e3f970_0 *v8;
    void *v10;
    uint16_t v11, v13;
    struct s_1450ba8b0_34 *v14;
    struct s_1450ba8b0_35 *v15;

    v1 = (struct s_1450ba8b0_32 *)a1->f0x100_64;
    v2 = (struct s_1450ba8b0_33 *)sub_144e258f0(v1);
    if (v2 != NULL) {
        if (v1->f0x30_8 == 4) {
            v3 = *(float_u *)(v2->f0x1a8_64 + 188);
            if (v3 != 0.0f) {
                v4 = v1->f0x9c_32;
                v5 = sub_144e3f9a0(v4);
                v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v5 != 0) goto L_b2;
                if ((uint8_t)sub_144e3f9d0(v4) != 0) goto L_b2;
            }
        }
        v7 = sub_140038190(v2, a2->f0x110_32);
        v8 = (struct s_144e3f970_0 *)v2->f0x170_64;
        v9 = sub_144e3f970(v8, (uint16_t)v7);
        v6 = (uint32_t)v9;
        if ((uint16_t)v7 != 0xffff) {
            if ((uint8_t)v9 == 0) {
                v10 = *(ptr_u *)(v2->f0x1a8_64 + 32);
                v11 = v7;
                for (;;) {
                    v12 = sub_144e3f970(v8, v11);
                    v6 = (uint32_t)v12;
                    v13 = *(uint16_u *)(v10 + (int64_t)(int16_t)v11 * 112 + 22);
                    if (v13 == 0xffff) break;
                    if ((uint8_t)v12 != 0) break;
                    v11 = v13;
                }
            }
        }
    } else {
        v6 = 0;
    }
L_b2:
    if ((uint8_t)sub_14509f520(a2->f0xf0_32) != 0) {
        return v6;
    }
    v14 = (struct s_1450ba8b0_34 *)sub_145162130(*(uint32_u *)(a1->f0x100_64 + 156));
    if (v14 == NULL) {
        return v6;
    }
    v15 = (struct s_1450ba8b0_35 *)sub_1450baa10(v14->f0x2c_32, v14->f0x30_64, a2->f0xa0_32);
    if (v15 != NULL) {
        if ((((v15->f0xf9_8 & 0x40) == 0) & (uint8_t)v6) == 0) {
            return sub_14509fb10(v15);
        }
        v6 = (v6 & 0xffffffffffffff00) | 1;
    }
    return v6;
}

void *sub_1450baa10(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1450baa10_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            if (*(uint32_u *)(v2->f0xe0_64 + 160) == a3) {
                return (void *)v2;
            }
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return NULL;
}

void sub_1450baa40(struct s_1450baa40_0 *a1)
{
    uint64_t rdi;
    struct s_1450baa40_33 *v1;
    uint64_t v2;
    int16_t v3, v5;
    struct s_1450baa40_35 *v4;
    void *v6;
    float v7;
    struct s_1450baa40_37 *v8;
    uint128_t v9;
    int32_t v10;
    struct s_1450baa40_38 *v11;
    struct s_1450baa40_39 *v12;

    if ((int8_t)a1->f0x10c_8 > -1 || a1->f0xe4_32 == 0) {
        return;
    }
    v1 = (struct s_1450baa40_33 *)sub_144e258f0(a1->f0x100_64);
    v2 = (rdi & 0xffffffffffffff00) | 4;
    if (v1 != NULL) {
        v3 = (uint16_t)sub_140038190(v1, *(uint32_u *)(*(uint64_u *)a1->f0xe8_64 + 272));
        if (v3 != -1) {
            v4 = (struct s_1450baa40_35 *)v1->f0x170_64;
            if (v4 != NULL) {
                v5 = *(uint16_u *)(v4->f0x180_64 + ((uint64_t)(uint32_t)v3 << 1));
                if (v5 != -1) {
                    v6 = (void *)v4->f0x158_64;
                    if (v6 != NULL) {
                        v7 = *(float_u *)(v6 + (uint64_t)(uint32_t)v5 * 24);
                        v8 = (struct s_1450baa40_37 *)a1->f0xf8_64;
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(v1->f0x1a8_64 + 32) + (int64_t)v3 * 112 + 50),   &v9);
                        v10 = f32_to_i32_trunc((as_f32((uint32_t)v9) - v7) * 4.0f / as_f32((uint32_t)v9));
                        v8->f0x44_8 = v8->f0x44_8 | (as_f32((uint32_t)v9) > v7);
                        v2 = (uint32_t)((uint8_t)v10 < 4 ? v10 : 4);
                    }
                }
            }
        }
    }
    if (a1->f0x10e_8 == (uint8_t)v2) {
        return;
    }
    a1->f0x10e_8 = v2;
    v11 = (struct s_1450baa40_38 *)sub_14509f480(*(uint32_u *)(a1->f0x100_64 + 156));
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1450baa40_39 *)sub_144e9db80(v11->f0x14_32, v11->f0x18_64, *(uint32_u *)(*(uint64_u *)a1->f0xe8_64 + 160));
    if (v12 != NULL) {
        if ((uint8_t)(v2 - 1) < 3) {
            v12->f0x1e_16 = 0;
            sub_14061c450(v12, insert128(0x3eaaaaab, as_u32(f32_min_x86(f32_fma((float)(int32_t)(int8_t)v2, 0.33333334f, 0.25f), 1.0f)), 0, 32));
            v12->f0x27_8 = v12->f0x27_8 | 0x20;
        } else {
            sub_14061c450(v12, 0.0);
            v12->f0x27_8 = v12->f0x27_8 & 0xdf;
        }
    }
    return;
}

void sub_1450babf0(struct s_1450babf0_0 *a1)
{
    struct s_1450babf0_32 *v1;
    struct s_1450babf0_33 *v2;
    uint8_t v3, v11, v12, v13, v15, v16, v17, v18, v21, v22, v55;
    uint32_t v4, v8, v27, v28, v29, v57;
    void *v5, *v9, *v14;
    uint64_t v6, v7, v10, v25, v26;
    uint128_t v19, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53;
    struct s_1450babf0_34 *v20;
    struct s_1451e3ff0_1 *v23;
    int32_t v24, v59;
    struct s_141656ab0_0 *v54;
    struct s_144876ce0_0 *v56;
    struct s_1451e3ff0_1 *v58;
    uint32_t local_b4;
    uint8_t local_b0[20];
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0) {
        return;
    }
    if (a1 == NULL || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = (struct s_1450babf0_32 *)a1->f0x100_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1450babf0_33 *)sub_145162130(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x2c_32;
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = (void *)v2->f0x30_64;
            v6 = 0;
            for (;;) {
                v7 = sub_1452d02f0(*(uint64_u *)(v5 + v6));
                v3 = v7;
                if ((uint8_t)v7 != 0) break;
                if (((uint64_t)v4 << 3) - 8 != v6) {
                    v6 = v6 + 8;
                } else {
                    break;
                }
            }
        }
    }
    v8 = a1->f0xf4_32;
    if (v8 == 0) {
        sub_14004bd60(a1->f0xbc_32); return;
    }
    v9 = (void *)a1->f0xf8_64;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    do {
        v14 = v9 + v10;
        v15 = *(uint8_t *)(v14 + 68);
        v16 = v11 | v15;
        v17 = v12 | ((v15 & 2) >> 1);
        v10 = v10 + 80;
        v18 = v13 | (*(float_u *)(v14 + 12) > 0.0f);
        v11 = v16;
        v12 = v17;
        v13 = v18;
    } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 6) != v10);
    v19 = sub_14004bd60(a1->f0xbc_32);
    if ((v3 & v17) == 0) {
        return;
    }
    if ((v16 & 1) != 0 || (v18 & (as_f32((uint32_t)v19) > 0.0f)) == 0) {
        return;
    }
    *(uint64_u *)local_b0 = 0;
    *(uint64_u *)&local_b0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_b0[16] = 0;
    v20 = (struct s_1450babf0_34 *)sub_144e7de50(a1->f0x100_64, 0xffffffff);
    if (v20 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(v20->f0x188_32) != 0) {
        sub_145412a40(local_b0, (uint64_t)v20->f0x188_32 | 0xffffffff00000000);
    }
    v21 = (uint8_t)(v20->f0x4_32 >> 20) & 3;
    if (v21 == 0) {
        return;
    }
    v22 = v20->f0x17c_8;
    v23 = *(ptr_u *)local_b0;
    if (v22 == 0 && v23 == NULL) {
        return;
    }
    if (v21 != 1) {
        if (!(a1->f0x108_f32 > v20->f0x18c_f32)) {
            return;
        }
    }
    if (v23 != NULL) {
        v24 = (uint32_t)sub_145352f90(v23);
        if (v24 >= 1) {
            v25 = 0;
            v26 = (uint32_t)(v24 - 1);
            do {
                v27 = (uint32_t)(v25 + v26) >> 1;
                v28 = (uint32_t)sub_145352f70(v23, v27);
                if (v28 < 0x7f1c9882) {
                    v25 = v27 + 1;
                } else {
                    if (v28 == 0x7f1c9882) {
                        sub_1451e3fc0(&local_b4, v23, v27);
                        v29 = local_b4;
                        if (v29 + 2 < 3) break;
                        local_98 = *(uint128_t *)((void *)a1 + 112);
                        sub_144dc3790(&local_98, local_88);
                        v30 = *(uint128_t *)&a1->f0x40_32;
                        v31 = *(uint128_t *)((void *)a1 + 80);
                        v32 = *(uint128_t *)((void *)a1 + 96);
                        v33 = v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
                        v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
                        v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v37 = rsqrtps(v36);
                        v38 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v30, 2, 0, 5, 4);
                        v39 = v_shuffle32x4(v_shuffle32x4(v30, v31, 4, 5, 2, 3), v32, 0, 5, 2, 3);
                        v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
                        v41 = v_fadd32x4(v38, v40);
                        v42 = v_fsub32x4(v38, v40);
                        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v44 = a1->f0x68_32;
                        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                        v46 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
                        v47 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
                        v48 = (uint32_t)v43;
                        v49 = a1->f0x40_32;
                        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                        v51 = a1->f0x54_32;
                        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                        v53 = (uint32_t)v_fcmp_olt32x4(0, v35);
                        v54 = (struct s_141656ab0_0 *)sub_144dd3550(sub_144ddb100(0), v29, 194);
                        local_78 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v45) & v_fcmp_olt32x4(v50, v45), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v52), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v36, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
                        v55 = (uint8_t)sub_141656a30(v54, a1, a1, local_88, &local_78);
                        if (v55 == 255) {
                            return;
                        }
                        v56 = (struct s_144876ce0_0 *)sub_144876d40(v55);
                        sub_144876ce0(v56, 0xe38fcf16, *(uint32_u *)(g_149e8c6c0 + ((uint64_t)v22 << 2)), 0x7f1c9882);
                        return;
                    }
                    v26 = v27 - 1;
                }
            } while ((int32_t)v25 <= (int32_t)v26);
        }
    }
    if (v22 > 3) {
        return;
    }
    v57 = *(uint32_u *)(g_149e8c6c0 + ((uint64_t)v22 << 2));
    if (v57 != 0) {
        sub_141b83610(local_b0, v57);
        v58 = *(ptr_u *)local_b0;
        if (v58 != NULL) {
            v59 = (uint32_t)sub_145352f00(v58, 0x7f1c9882);
            if (v59 >= 0) {
                sub_1451e3fc0(&local_b4, v58, (uint32_t)v59);
            }
        }
    }
    return;
}
