#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145236bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/140049600.h"
#include "unsorted/140064010.h"
#include "unsorted/14006d010.h"
#include "unsorted/14019b370.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14078b640.h"
#include "unsorted/14193a210.h"
#include "unsorted/14193a2e0.h"
#include "unsorted/143d6a5e0.h"
#include "unsorted/1443d5910.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450563d0.h"

void sub_145236bc0(struct s_145236bc0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v3, v30, v47;
    uint32_t v4, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v22, v26, v45;
    struct s_145236bc0_32 *v5;
    struct s_145236bc0_34 *v6;
    void *v12, *v16, *v44, *v46, *v50;
    uint128_t v13, v17, v24, v25, v27, v29, v33, v35, v36, v37;
    struct s_145236bc0_35 *v23;
    struct s_145236bc0_36 *v28;
    float v31, v32, v38, v39, v40, v42, v48;
    uint8_t v34, v51;
    struct s_145236bc0_38 *v41;
    uint16_t v43;
    struct s_145236bc0_39 *v49;
    bool v52;
    uint8_t local_b8[24];
    uint32_t local_a0;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = v2 + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_145236bc0_32 *)sub_144fe37f0(v4);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = v5->f0x30_32;
        if (v7 == 0) {
            v6 = NULL;
        } else {
            v8 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (void *)v5->f0x38_64;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & (v7 - 1);
                v16 = v12 + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_145236cac;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) {
                            v6 = NULL;
                            goto break_b11;
                        }
                        v6 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                        goto break_b11;
                    continue_145236cac:
                        v22 = (v19 - 1) & v19;
                        v19 = v22;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    v6 = NULL;
                    break;
                }
                v14 = v15 + 1;
            }
        }
    }
break_b11:
    v23 = (struct s_145236bc0_35 *)sub_144ec2d10(v4);
    if (v6 == NULL || v23 == NULL) {
        return;
    }
    if ((*(uint8_t *)(v2 + 250) & 0xfe) == 10) {
        sub_1452370d0((void *)a1 + 2320, (void *)v6 + 188, 0.0, a2, 0x3f800000);
    } else {
        v24 = sub_145237130(v1, v23);
        v25 = v23->f0x140_32;
        v26 = *(uint32_u *)v3;
        v27 = v_shuffle32x4(v_shuffle32x4(v24, v25, 0, 4, 2, 3), v24, 0, 1, 4, 4);
        v28 = (struct s_145236bc0_36 *)sub_144eb3750(v26);
        if (v28 != NULL) {
            if ((uint8_t)sub_144e52850(v28->f0x9c_32) != 0) {
                sub_143d6a5e0(local_b8, v24, v25);
                v29 = *(uint128_t *)local_b8;
                *(uint32_u *)local_b8 = 0;
                sub_144ec2e30(local_b8, 0.0f);
                local_a0 = 0;
                sub_144ec2e30(&local_a0, 0.0f);
                sub_14078b640(v23, 0x74d5e09100000000, local_b8, &local_a0);
                v30 = as_f32((uint32_t)v29) > 0.0f ? (uint64_t)&local_a0 : (uint64_t)local_b8;
                v31 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)v30, *(uint32_u *)(v30 + 4)));
                v27 = insert128(v29, as_u32(as_f32((uint32_t)v29) * f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31)), 0, 32);
            }
        }
        v32 = as_f32((uint32_t)v27) * v6->f0xbc_f32;
        v33 = insert128(v27, as_u32(v32), 0, 32);
        if (v6->f0x160_8 == 1) {
            if ((uint8_t)sub_144e67180(v26) != 0) {
                v34 = *(uint8_t *)(v2 + 48);
                if ((uint8_t)sub_144dd12a0(v34, v26, local_b8) == 0) {
                    v35 = 0;
                } else {
                    v35 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v34 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_b8 << 4));
                }
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
                v39 = as_f32(rsqrtss(as_u32(v38)));
                v40 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38));
                if (5.0f > v40) {
                    v33 = insert128(0xbdcccccd, as_u32(f32_fma(v40, -0.1f, 1.5f) * v32), 0, 32);
                }
            }
        }
        v41 = (struct s_145236bc0_38 *)sub_1450572a0(v26);
        if (v41 == NULL) {
            v42 = 0.0f;
        } else {
            v43 = v6->f0x18_16;
            if (v43 == 0) {
                v42 = 0.0f;
            } else {
                v44 = (void *)v6->f0x10_64;
                v45 = v41->f0xec_32;
                v46 = (void *)v41->f0xf0_64;
                *(ptr_u *)&local_b8[16] = v23;
                v47 = 0;
                v48 = 0.0f;
                do {
                    v49 = (struct s_145236bc0_39 *)sub_14019b370(v45, v46, *(uint32_u *)(v44 + (v47 << 2)));
                    if (v49 != NULL) {
                        v48 = v48 + v49->f0xc4_f32 + v49->f0xc8_f32;
                    }
                    v47 = v47 + 1;
                } while (v43 != v47);
                v42 = v48 / (float)(int32_t)(uint32_t)v43;
                v23 = *(ptr_u *)&local_b8[16];
            }
        }
        v50 = (void *)a1 + 2320;
        sub_1452370d0(v50, (void *)v6 + 188, v33, a2, f32_max_x86(1.0f - v42, 0.0f));
        v51 = 0.0f > as_f32((uint32_t)sub_144ec2d60(v23));
        sub_1452370e0(v50, v6, v_shuffle32x4(v27, v27, 1, 1, 3, 3), a2, v51);
        if ((uint8_t)sub_145048660(v23->f0x1c_32, v23->f0x20_64, 0xfbbaeff100000000) != 0) {
            sub_144ec2da0(v23, local_b8, 0xfbbaeff100000000);
            v52 = (uint32_t)sub_1450487d0(*(uint32_u *)local_b8, *(uint32_u *)&local_b8[4]) != 0;
            sub_14193a2e0((void *)a1 + 1952, v52, 0);
            a1->f0x7e8_8 = (a1->f0x7e8_8 & 0xfb) | (uint8_t)((((uint64_t)local_b8 & 0xffffffffffffff00) | (uint8_t)v52) << 2);
            sub_1443dd8b0(v52); return;
        }
    }
    return;
}

void sub_1452370d0(void *a1, struct s_145237190_0 *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    sub_145237190(a2, a1, a3, a4, a5); return;
}

void sub_1452370e0(struct s_1452370e0_0 *a1, struct s_1452370e0_1 *a2, uint128_t a3, float a4, uint8_t a5)
{
    sub_145237270((void *)a2 + 432, (void *)a1 + 4, a3, (uint128_t)as_u32(a1->f0xc_f32 / a2->f0xbc_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), a4, a5);
    return;
}

uint128_t sub_145237130(uint64_t a1, struct s_144ec2da0_0 *a2)
{
    uint8_t local_10[8];

    if ((uint8_t)(*(uint8_t *)((a1 & 0xfffffffffffffff0) + 250) - 9) > 2) {
        return sub_1450487e0(a2) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_144ec2da0(a2, local_10, 0x74d5e09100000000);
    return sub_144ec2d90(__noarg, *(uint32_u *)&local_10[4]);
}

void sub_145237190(struct s_145237190_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v4, v6, v7, v8;
    uint128_t v5;
    bool v9;

    v1 = as_f32(a5);
    v2 = a1->f0x0_f32;
    v3 = *(float_u *)a2;
    v4 = as_f32((uint32_t)a3) - v3;
    v5 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a3, (uint32_t)-(int32_t)(v4 == 0.0f), 0, 32) & 0x3f800000);
    v6 = a1->f0x8_f32;
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(insert128(v5, as_u32(as_f32((uint32_t)v5) * v3), 0, 32), 0) & (uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v6))) & 1) == 0) {
        v6 = a1->f0x4_f32;
    }
    v7 = as_f32(as_u32(v4) & 0x7fffffff) * v1 * v6 / as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) != 0.0f), 0, 32), (uint128_t)as_u32(v2 + v2), (uint128_t)as_u32(v2)));
    if (as_f32((uint32_t)a3) > v3) {
        v8 = f32_fma(v7, a4, v3);
        v9 = !(v8 > as_f32((uint32_t)a3));
    } else {
        if (!(v3 > as_f32((uint32_t)a3))) {
            return;
        }
        v8 = f32_fma(-v7, a4, v3);
        v9 = !(as_f32((uint32_t)a3) > v8);
    }
    *(float_u *)a2 = v8;
    if (v9) {
        return;
    }
    *(uint32_u *)a2 = a3;
    return;
}

void sub_145237270(struct s_145237270_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint8_t a6)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t v2;
    bool v17;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = a1->f0x8_f32;
    v4 = a1->f0xc_f32;
    v5 = a1->f0x4_f32;
    v6 = v4 - v3;
    if (!(v6 >= 1e-6f)) {
        v7 = as_f32((uint32_t)-(int32_t)(v4 <= a4) & as_u32(v5));
    } else {
        v8 = (a4 - v3) / v6;
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))) * v5;
    }
    v9 = *(float_u *)((void *)a1 + ((uint32_t)v2 << 4));
    v10 = v9 + v7;
    v11 = a1->f0x0_f32 - v9;
    if (0.0f > as_f32((uint32_t)a3)) {
        v12 = f32_fma(-(v11 + a1->f0x18_f32), as_f32((uint32_t)a3), v10);
    } else {
        v12 = f32_fma(v11 + a1->f0x14_f32, as_f32((uint32_t)a3), v10);
    }
    v13 = v12 * 0.017453292f;
    v14 = 0.017453292f * a1->f0x1c_f32;
    v15 = *(float_u *)a2;
    if (v13 > v15) {
        v16 = f32_fma(v14, v1, v15);
        v17 = !(v16 > v13);
    } else {
        if (!(v15 > v13)) {
            return;
        }
        v16 = f32_fma(-v14, v1, v15);
        v17 = !(v13 > v16);
    }
    *(float_u *)a2 = v16;
    if (v17) {
        return;
    }
    *(float_u *)a2 = v13;
    return;
}
