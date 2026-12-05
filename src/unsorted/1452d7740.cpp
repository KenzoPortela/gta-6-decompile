#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d7740.h"
#include "unsorted/140001000.h"
#include "unsorted/140008a30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140129c60.h"
#include "unsorted/14026f7a0.h"
#include "unsorted/1404e29c0.h"
#include "unsorted/1404e2a60.h"
#include "unsorted/140602480.h"
#include "unsorted/1424e5cb0.h"
#include "unsorted/144ec73e0.h"
#include "unsorted/144ec7420.h"
#include "unsorted/144ec7640.h"
#include "unsorted/145207690.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a2faf0.h"

void sub_1452d7740(struct s_1452d7740_0 *a1, uint128_t a2)
{
    struct s_1452d7740_32 *v1, *v25, *v26;
    uint32_t v2, v5, v12, v14, v21;
    void *v3, *v8, *v17;
    uint128_t v4, v6, v11, v13, v15, v20, v24;
    uint64_t v7, v9, v16, v18;
    float v10, v19, v22, v23;
    uint8_t local_58[48];

    v1 = (struct s_1452d7740_32 *)a1->f0x10_64;
    v2 = v1->f0x109c_32;
    v3 = ((char *)((void *)v1)) + 1744;
    if (v2 != -1) {
        v4 = *(uint32_u *)(((char *)(v3)) + (uint64_t)v2 * 112 + 4);
    } else {
        *(uint64_u *)&local_58[40] = 0;
        v5 = v1->f0x6c4_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = 0;
            do {
                v8 = ((char *)((void *)v1)) + v7;
                if (*(uint32_u *)(((char *)(v8)) + 1780) == 0) {
                    v9 = (uint64_t)local_58 + ((int64_t)*(int32_u *)(((char *)(v8)) + 1784) << 2) + 40;
                    *(float_u *)v9 = *(float_u *)v9 + *(float_u *)(((char *)(v8)) + 1748);
                }
                v7 = v7 + 112;
            } while ((uint64_t)v5 * 112 != v7);
            v6 = *(uint64_u *)&local_58[40];
        }
        v10 = v1->f0x1078_f32;
        v11 = v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v10), insert128(0x3f800000, as_u32(1.0f - v10), 0, 32), 0, 4, 2, 3), v6);
        v4 = insert128(0x40000000, as_u32(2.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))), 0, 32);
    }
    v1->f0x107c_32 = v4;
    v12 = v1->f0x10d0_32;
    if (v12 != -1) {
        v13 = *(uint32_u *)(((char *)(v3)) + (uint64_t)v12 * 112 + 4);
    } else {
        *(uint64_u *)&local_58[40] = 0;
        v14 = v1->f0x6c4_32;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v16 = 0;
            do {
                v17 = ((char *)((void *)v1)) + v16;
                if (*(uint32_u *)(((char *)(v17)) + 1780) == 1) {
                    v18 = (uint64_t)local_58 + ((int64_t)*(int32_u *)(((char *)(v17)) + 1784) << 2) + 40;
                    *(float_u *)v18 = *(float_u *)v18 + *(float_u *)(((char *)(v17)) + 1748);
                }
                v16 = v16 + 112;
            } while ((uint64_t)v14 * 112 != v16);
            v15 = *(uint64_u *)&local_58[40];
        }
        v19 = v1->f0x10ac_f32;
        v20 = v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v19), insert128(0x3f800000, as_u32(1.0f - v19), 0, 32), 0, 4, 2, 3), v15);
        v13 = insert128(0x40000000, as_u32(2.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), 0, 32);
    }
    v1->f0x10b0_32 = v13;
    v21 = v1->f0x1104_32;
    if (v21 != -1) {
        v22 = *(float_u *)(((char *)(v3)) + (uint64_t)v21 * 112 + 4);
    } else {
        v23 = v1->f0x10e0_f32;
        v24 = v_fdiv32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f - v23), 0, 32), (uint128_t)as_u32(v23), 0, 4, 2, 3), v_shuffle32x4(v13, v4, 0, 4, 2, 3));
        v22 = 2.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    }
    v1->f0x10e4_f32 = v22;
    sub_144ec7420(a1, a2);
    if (v1->f0x10a2_8 == 1) {
        if (v1->f0x109c_32 != -1 || v1->f0x1104_32 != -1) {
            sub_1404e2a60(a1, 0);
        } else {
            sub_1452d7bb0(a1, 0, a2);
        }
    } else {
        v1->f0x1098_32 = 0;
        v1->f0x1070_64 = 0;
        *(uint128_u *)&v1->f0x1080_64 = 0;
    }
    if (v1->f0x10d6_8 != 1) {
        v1->f0x10cc_32 = 0;
        v1->f0x10a4_64 = 0;
        *(uint128_u *)&v1->f0x10b4_64 = 0;
    } else if (v1->f0x10d0_32 != -1 || v1->f0x1104_32 != -1) {
        sub_1404e2a60(a1, 1);
    } else {
        sub_1452d7bb0(a1, 1, a2);
    }
    if (v1->f0x110a_8 == 1) {
        if (v1->f0x1104_32 == -1) {
            v25 = (struct s_1452d7740_32 *)a1->f0x10_64;
            v1->f0x10e8_32 = v25->f0x1098_32;
            v1->f0x10ec_32 = v25->f0x10cc_32;
        }
        if (v1->f0x1108_8 != 1) {
            sub_1452d8430(a1, a2);
        } else {
            sub_1404e29c0(a1, a2);
        }
    } else {
        v1->f0x1100_32 = 0;
        v1->f0x10d8_64 = 0;
        *(uint128_u *)&v1->f0x10e8_32 = 0;
    }
    sub_1452d7ad0(((struct s_14026f7a0_33 *)(a1->f0x10_64)));
    v26 = (struct s_1452d7740_32 *)a1->f0x10_64;
    v26->f0x1080_64 = 0;
    v26->f0x10b4_64 = 0;
    v26->f0x10e8_64 = 0;
    return;
}

uint64_t sub_1452d7ad0(struct s_1452d7ad0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v12;
    uint64_t v2, v3, v5, v6, v10, v13;
    int32_t v4, v9;
    void *v7, *v8;
    float v11;
    uint64_t local_8;

    local_8 = rax;
    local_8 = 0;
    v1 = a1->f0x6c4_32;
    if (v1 == 0) {
        return local_8;
    }
    v2 = (uint64_t)v1 * 112;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 1780);
        if (v4 != -1 && v4 != 2) {
            v5 = (uint64_t)&local_8 + ((int64_t)v4 << 2);
            *(float_u *)v5 = 1.0f + *(float_u *)v5;
        }
        v3 = v3 + 112;
    } while (v2 != v3);
    v6 = 0;
    do {
        v7 = ((char *)((void *)a1)) + v6;
        v8 = ((char *)(v7)) + 1792;
        *(uint32_u *)v8 = 0;
        v9 = *(uint32_u *)(((char *)(v7)) + 1780);
        if (v9 == -1 || v9 == 2) goto continue_b13;
        v10 = (uint64_t)a1 + 4208 + (int64_t)v9 * 52;
        if (*(uint8_t *)(v10 + 50) != 1) {
            v11 = 0.0f;
        } else {
            v12 = *(uint32_u *)(v10 + ((int64_t)*(int32_u *)(((char *)(v7)) + 1784) << 2) + 24);
            *(uint32_u *)v8 = v12;
            v11 = as_f32(v12);
        }
        if (a1->f0x110a_8 == 1) {
            v13 = (int64_t)v9 << 2;
            *(float_u *)v8 = v11 + *(float_u *)(((char *)((void *)a1)) + v13 + 4336) / *(float_u *)(((char *)((void *)&local_8)) + v13);
        }
    continue_b13:
        v6 = v6 + 112;
    } while (v2 != v6);
    return local_8;
}

int32_t sub_1452d7bb0(struct s_1452d7bb0_0 *a1, uint32_t a2, float a3)
{
    struct s_1452d7bb0_32 *v1;
    void *v2, *v6;
    uint64_t v3, v4, v5, v9, v10, v12, v13, v15;
    float v7, v11, v14;
    uint128_t v8;
    uint8_t local_b8[56];
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = (struct s_1452d7bb0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)v1)) + (uint64_t)a2 * 52;
    local_70 = 0;
    *(uint64_u *)&local_80[8] = 0;
    *(uint64_u *)local_80 = 0;
    if (v1->f0x6c4_32 == 0) {
        v3 = 0;
    } else {
        v4 = 1784;
        v5 = 0;
        do {
            v6 = ((char *)((void *)v1)) + v4;
            if (*(uint32_u *)(((char *)(v6)) - 4) == a2) {
                v7 = *(float_u *)(((char *)(v6)) - 36);
                sub_144ec7640(((struct s_1402c61c0_0 *)(v1->f0x2a8_64)),   ((uint128_t)(&v8)));
                v9 = (uint64_t)local_b8 + ((int64_t)*(int32_u *)v6 << 2);
                v10 = v9 + 64;
                v11 = 1.0f + *(float_u *)v10;
                v12 = v9 + 56;
                *(float_u *)v12 = f32_fma(as_f32((uint32_t)v8), *(float_u *)(((char *)(v6)) - 32), v7) + *(float_u *)v12;
                v13 = v9 + 72;
                v14 = *(float_u *)v13 + *(float_u *)(((char *)(v6)) - 16);
                *(float_u *)v10 = v11;
                *(float_u *)v13 = v14;
                v1 = (struct s_1452d7bb0_32 *)a1->f0x10_64;
            }
            v3 = v1->f0x6c4_32;
            v5 = v5 + 1;
            v4 = v4 + 112;
        } while (v5 < v3);
        v15 = *(uint64_u *)&local_80[8];
        if (f32_lessgreater(as_f32((uint32_t)v15), 0.0f) || f32_unordered(as_f32((uint32_t)v15), 0.0f)) {
            if (f32_lessgreater(as_f32((uint32_t)(v15 >> 32)), 0.0f) || f32_unordered(as_f32((uint32_t)(v15 >> 32)), 0.0f)) {
                local_70 = v_fdiv32x4((uint128_t)local_70, (uint128_t)v15);
                v3 = sub_1452d7d10(a1, ((struct s_1452d7d10_1 *)(((char *)(v2)) + 4208)), a2, ((struct s_140008a30_3 *)(&local_70)), ((uint64_t)(local_80)), a3);
                return v3;
            }
        }
    }
    *(uint64_u *)(((char *)(v2)) + 4232) = 0;
    *(uint32_u *)(((char *)(v2)) + 4248) = 0;
    return v3;
}

int8_t sub_1452d7d10(struct s_1452d81c0_0 *a1, struct s_1452d7d10_1 *a2, uint32_t a3, struct s_1452d7d10_3 *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint64_t v2, v19;
    float v3, v5, v7, v9, v15, v17, v25, v26, v27, v30, v33, v35, v40, v41, v43, v46;
    uint8_t v4, v14, v49;
    uint128_t v6, v8, v10, v11, v12, v13, v16, v18, v20, v21, v22, v23, v24, v28, v29, v31, v32, v34,
        v36, v37, v38, v39, v42, v45, v47, v48;
    bool v44;
    uint32_t local_9c;

    local_9c = 0;
    v1 = (void *)a5;
    if (a2->f0x30_8 != 0 || a2->f0x33_8 == 1) {
        local_9c = 0x7f7fffff;
    } else {
        sub_1452d81c0(a1, a2->f0x0_32, a3, &local_9c);
    }
    v2 = *(uint64_u *)v1;
    v3 = as_f32(a6);
    v4 = a2->f0x33_8;
    v5 = a4->f0x4_f32;
    if (v4 == 1) {
        v6 = (uint128_t)as_u32(v5 - (a2->f0x24_f32 + a4->f0x0_f32) + a2->f0x20_f32);
    } else {
        v6 = (uint128_t)as_u32(v5 - a4->f0x0_f32);
    }
    v7 = as_f32((uint32_t)v6) / ((1.0f / as_f32((uint32_t)(v2 >> 32)) + 1.0f / as_f32((uint32_t)v2)) * v3);
    v8 = insert128(v6, as_u32(v7), 0, 32);
    v9 = as_f32(local_9c);
    v10 = (uint32_t)~(int32_t)-(int32_t)(0.0f == v7) & 0x3f800000;
    v11 = (uint128_t)as_u32(f32_min_x86(v9, as_f32(as_u32(v7) & 0x7fffffff)));
    v12 = v_fdiv32x4((uint128_t)v2, v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 1, 0, 6, 7));
    v13 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = movemask64x2(v_shuffle32x4(v13, v13, 0, 0, 5, 5));
    if ((v14 & 1) != 0) {
        v15 = 1.0f;
    } else {
        v15 = as_f32((uint32_t)v12);
    }
    v16 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(0, v8, 4, 1, 2, 3), v_shuffle32x4(v8, v8, -1, 4, -1, -1)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
    if ((v14 & 2) != 0) {
        v17 = 1.0f;
    } else {
        v17 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    }
    v18 = as_u32(v9) & 0x7fffffff;
    v19 = a2->f0x10_64;
    v20 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = v_fsub32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v20);
    v22 = (uint128_t)v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = v_fmul32x4(v_fmax_x86_32x4(0, v_fsub32x4(v22, v_fcmp_uge32x4(v21, 0) & (v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), v_select32x4(v_fcmp_olt32x4((uint128_t)v19, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4((uint128_t)v19, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (a2->f0x31_8 != 0) {
        v24 = 0;
    } else {
        v25 = a2->f0x8_f32;
        v26 = 1.0f - v25;
        v27 = v26 * v15 / v25;
        if (as_f32(as_u32(as_f32((uint32_t)(v19 >> 32)) * v27) & 0x7fffffff) > as_f32((uint32_t)v22)) {
            v28 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
            v29 = insert128(v28, as_u32(as_f32((uint32_t)v28) * v27), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v30 = as_f32((uint32_t)v29) - as_f32((uint32_t)v23 & 0x7fffffff);
            v31 = insert128(v29, as_u32(v30), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 < as_f32((uint32_t)v31)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v31);
            v24 = v_shuffle32x4(0, insert128(v32, as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) == 0.0f), 0, 32) & 0x3f800000))), 0, 32), 4, 1, 2, 3);
        } else {
            v33 = v25 * v17 / v26;
            if (!(as_f32(as_u32(as_f32((uint32_t)v19) * v33) & 0x7fffffff) > as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3)))) {
                v24 = 0;
            } else {
                v34 = insert128(v23, as_u32(as_f32((uint32_t)v23) * v33), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v35 = as_f32((uint32_t)v34) - as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3) & 0x7fffffff);
                v36 = insert128(v34, as_u32(v35), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v37 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 < as_f32((uint32_t)v36)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v36);
                v24 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v37, as_u32(as_f32((uint32_t)v37) * as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) == 0.0f), 0, 32) & 0x3f800000))), 0, 32), -1, 4, -1, -1);
            }
        }
    }
    v38 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
    v39 = v_fsub32x4(v16, v24);
    v40 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
    v41 = as_f32((uint32_t)v38) - v40;
    v42 = v_fmul32x4(v39, v16);
    v43 = f32_min_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v39 & 0x7fffffff));
    v44 = !(v41 * as_f32((uint32_t)v38) >= 0.0f);
    if (v44 || !(as_f32((uint32_t)v42) >= 0.0f)) {
        v45 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42)), v16, v39);
        a2->f0x18_f32 = f32_fma(v43, as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)v24));
        if (v44) {
            v38 = insert128(v38, as_u32(v41), 0, 32);
        }
        a2->f0x1c_f32 = f32_fma(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)), as_f32(as_u32(v41) & 0x7fffffff)), as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) == 0.0f), 0, 32) & 0x3f800000)), v40);
        v46 = as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3));
        if ((((uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(a4->f0x0_f32 - a4->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3dcccccd) | (uint32_t)v_fcmp_une32x4(v23, 0)) | v4 | (f32_lessgreater(v46, 0.0f) | f32_unordered(v46, 0.0f))) & 1) != 0) {
            return v4;
        }
    } else {
        v47 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
        a2->f0x18_64 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(v16, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v16, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(insert128(v20, as_u32(v43), 0, 32), insert128(v47, as_u32(f32_min_x86(as_f32((uint32_t)v47), as_f32(as_u32(v41) & 0x7fffffff))), 0, 32), 0, 4, 2, 3), v24);
        v48 = v_fcmp_une32x4(v23, 0);
        v49 = movemask64x2(v_shuffle32x4(v48, v48, 0, 0, 5, 5));
        if ((((v49 >> 1) | (!(0.1f > as_f32(as_u32(a4->f0x0_f32 - a4->f0x4_f32) & 0x7fffffff)) | v49) | v4) & 1) != 0) {
            return v4;
        }
    }
    a2->f0x30_8 = 1;
    return v4;
}

struct s_1452d81c0_16 *sub_1452d81c0(struct s_1452d81c0_0 *a1, float a2, uint32_t a3, void *a4)
{
    struct s_1452d81c0_34 *v1;
    struct s_144ec73e0_0 *v2;
    uint128_t v3;
    bool v4;
    float v5, v6, v7, v8, v12;
    struct s_1452d81c0_16 *v9, *v10;
    struct s_1452d81c0_36 *v11;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    local_3c = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_4c = 0;
    sub_1452d83e0(((void *)(*(uint64_u *)(a1->f0x8_64 + 56))), a3, &local_3c, &local_40, ((uint64_t)(&local_44)), ((uint64_t)(&local_48)), ((uint64_t)(&local_4c)));
    v1 = (struct s_1452d81c0_34 *)a1->f0x10_64;
    v2 = (struct s_144ec73e0_0 *)v1->f0x2a8_64;
    if (v2 == NULL) {
        v3 = 0x3f800000;
    } else {
        v3 = sub_144ec73e0(v2);
    }
    v4 = f32_lessgreater(as_f32((uint32_t)v3), 0.0f);
    if (v4 || f32_unordered(as_f32((uint32_t)v3), 0.0f)) {
        if (a2 > 0.0f) {
            v5 = as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v6 = a2 / (v5 * *(float_u *)(v1->f0x2a0_64 + 120));
            v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
            v8 = as_f32(local_48);
            v9 = (struct s_1452d81c0_16 *)v1->f0x2a0_64;
            *(float_u *)a4 = v5 * v9->f0x78_f32 * (f32_min_x86(as_f32(local_44), v7 * v8 * as_f32(local_40)) + as_f32(local_3c));
            return v9;
        }
    }
    if (!v4 && !f32_unordered(as_f32((uint32_t)v3), 0.0f)) {
        v7 = 0.0f;
        v8 = 0.0f;
        v5 = as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v9 = (struct s_1452d81c0_16 *)v1->f0x2a0_64;
        *(float_u *)a4 = v5 * v9->f0x78_f32 * (f32_min_x86(as_f32(local_44), v7 * v8 * as_f32(local_40)) + as_f32(local_3c));
        return v9;
    }
    v10 = (struct s_1452d81c0_16 *)v1->f0x2a0_64;
    if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v11 = (struct s_1452d81c0_36 *)v10->f0x10_64;
    v5 = as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v12 = as_f32(as_u32(a2) ^ 0x80000000) / (v5 * *(float_u *)((v11 != NULL ? (uint64_t)v11 : (uint64_t)&g_1492e3158) + 28));
    v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
    v8 = as_f32(local_4c);
    v1 = (struct s_1452d81c0_34 *)a1->f0x10_64;
    v9 = (struct s_1452d81c0_16 *)v1->f0x2a0_64;
    *(float_u *)a4 = v5 * v9->f0x78_f32 * (f32_min_x86(as_f32(local_44), v7 * v8 * as_f32(local_40)) + as_f32(local_3c));
    return v9;
}

void sub_1452d83e0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = ((char *)(a1)) + (uint64_t)a2 * 24;
    *(float_u *)a3 = f32_max_x86(0.0f, *(float_u *)(((char *)(v4)) + 108));
    *(float_u *)a4 = f32_max_x86(0.0f, *(float_u *)(((char *)(v4)) + 112));
    *(float_u *)v3 = f32_max_x86(0.0f, *(float_u *)(((char *)(v4)) + 116));
    *(float_u *)v2 = f32_max_x86(0.0f, *(float_u *)(((char *)(v4)) + 120));
    *(float_u *)v1 = f32_max_x86(0.0f, *(float_u *)(((char *)(v4)) + 124));
    return;
}

void sub_1452d8430(struct s_1452d8430_0 *a1, float a2)
{
    struct s_1452d8430_32 *v1, *v3;
    float v2, v8, v12, v15, v16;
    uint128_t v4, v9;
    uint64_t v5, v6, v10, v11, v13, v14;
    void *v7;
    uint8_t local_a8[56];
    uint8_t local_70[16];
    uint64_t local_60;

    v1 = (struct s_1452d8430_32 *)a1->f0x10_64;
    v2 = v1->f0x10e0_f32;
    if (v2 != 1.0f) {
        if (v2 != 0.0f) {
            local_60 = 0;
            *(uint64_u *)&local_70[8] = 0;
            *(uint64_u *)local_70 = 0;
            if (v1->f0x6c4_32 == 0) {
                v3 = v1;
                v4 = 0;
            } else {
                v3 = v1;
                v5 = 1780;
                v6 = 0;
                do {
                    v7 = ((char *)((void *)v3)) + v5;
                    if (*(uint32_u *)v7 != -1) {
                        v8 = *(float_u *)(((char *)(v7)) - 32);
                        sub_144ec7640(((struct s_1402c61c0_0 *)(v3->f0x2a8_64)),   ((uint128_t)(&v9)));
                        v10 = (uint64_t)local_a8 + ((int64_t)*(int32_u *)v7 << 2);
                        v11 = v10 + 64;
                        v12 = 1.0f + *(float_u *)v11;
                        v13 = v10 + 56;
                        *(float_u *)v13 = f32_fma(as_f32((uint32_t)v9), *(float_u *)(((char *)(v7)) - 28), v8) + *(float_u *)v13;
                        v14 = v10 + 72;
                        v15 = *(float_u *)v14 + *(float_u *)(((char *)(v7)) - 12);
                        *(float_u *)v11 = v12;
                        *(float_u *)v14 = v15;
                        v3 = (struct s_1452d8430_32 *)a1->f0x10_64;
                    }
                    v6 = v6 + 1;
                    v5 = v5 + 112;
                } while (v6 < v3->f0x6c4_32);
                v4 = *(uint64_u *)&local_70[8];
            }
            *(uint32_u *)local_70 = (uint32_t)sub_1452078e0(0, v3);
            *(uint32_u *)&local_70[4] = (uint32_t)sub_1452078e0(1, ((struct s_14026f7a0_33 *)(a1->f0x10_64)));
            if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
                v16 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
                if (v16 != 0.0f) {
                    local_60 = v_fdiv32x4((uint128_t)local_60, v4);
                    sub_1452d7d10(a1, ((struct s_1452d7d10_1 *)(((char *)((void *)v1)) + 4312)), 2, ((struct s_140008a30_3 *)(&local_60)), ((uint64_t)(local_70)), a2);
                    return;
                }
            }
        }
    }
    v1->f0x1100_32 = 0;
    v1->f0x10d8_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 4328) = 0;
    return;
}
