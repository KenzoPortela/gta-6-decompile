#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145314c80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040870.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f12f0.h"
#include "unsorted/14011d5b0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/1405ca140.h"
#include "unsorted/14147e170.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fcff50.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14515d890.h"

void sub_145314c80(struct s_145314c80_0 *a1)
{
    void *v1, *v2, *v6, *v14;
    struct s_145314c80_32 *v3;
    uint32_t v4, v5, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19;
    uint128_t v11, v15;
    float v20, v21, v22, v24, v25;
    bool v23;
    uint8_t v26;
    struct s_145314f90_0 *v27;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_145314c80_32 *)sub_144fe37f0(*(uint32_u *)v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x38_64;
    } else {
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v6 = (void *)v3->f0x38_64;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & (v4 - 1);
            v14 = v6 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) == v7) {
                        v5 = v18 | (v13 << 4);
                        goto break_b9;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b9:
    v20 = *(float_u *)(*(uint64_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3)) + 12);
    v21 = as_f32((uint32_t)sub_14515d890(a1->f0x460_32, a1->f0x464_32));
    v22 = f32_fma(v21, 0.01f, 1.0f);
    v23 = f32_lessgreater(v21, 0.0f);
    if ((v23 || f32_unordered(v21, 0.0f) || !(v22 > 0.01f)) && (v23 || f32_unordered(v21, 0.0f))) {
        v24 = f32_max_x86(v22, 0.01f);
        v20 = v20 / (v24 * v24);
    }
    v25 = a1->f0x440_f32;
    if (v20 != v25) {
        a1->f0x440_f32 = v20;
    }
    v26 = *(uint8_t *)(v1 + 250);
    if ((uint8_t)(v26 - 7) < 2) {
        sub_1405c9a70(v1); return;
    }
    if ((uint8_t)(v26 - 9) < 3) {
        sub_145314ef0(*(uint32_u *)v2); return;
    }
    if (v26 == 0 || v26 == 2) {
        v27 = (struct s_145314f90_0 *)sub_145314ea0(*(uint32_u *)v2);
        if (v27 != NULL) {
            sub_145314f90(v27); return;
        }
    }
    return;
}

void *sub_145314ea0(uint32_t a1)
{
    uint16_t v1;
    struct s_145314ea0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x8_64 + v2->f0x0_64);
        }
    }
    return NULL;
}

void sub_145314ef0(uint32_t a1)
{
    struct s_145314ef0_32 *v1;
    struct s_145314ef0_36 *v2;
    float v3, v5;
    uint128_t v4;
    uint64_t v6;

    v1 = (struct s_145314ef0_32 *)sub_144eb3750(a1);
    if (v1 != NULL) {
        v2 = (struct s_145314ef0_36 *)sub_144da6540(v1->f0x9c_32);
        v3 = *(float_u *)(sub_144db7a10(a1) + 1088);
        if (v2 == NULL) {
            v4 = (uint128_t)as_u32(v3);
        } else {
            v5 = v2->f0x198_f32;
            if (!(v5 > 0.0f)) {
                v4 = (uint128_t)as_u32(v3);
            } else {
                v4 = (uint128_t)as_u32(v5 * v3);
            }
        }
    } else {
        v4 = *(uint32_u *)(sub_144db7a10(a1) + 1088);
    }
    v6 = *(uint64_u *)(*(uint64_u *)(sub_144e25990(a1) + 24) + 8) + 144;
    *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 4, -1, -1), *(uint128_u *)v6, 0, 1, 2, 7);
    return;
}

void sub_145314f90(struct s_145314f90_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v10, v15, v16, v17, v18, v19, v22, v23, v26, v27, v28, v29, v32;
    struct s_145314f90_32 *v3;
    struct s_145314f90_33 *v4;
    struct s_145314f90_34 *v5;
    struct s_145314f90_35 *v6;
    float v7, v8, v9, v14, v31;
    struct s_145314f90_36 *v11;
    struct s_14011d5b0_0 *v12;
    uint128_t v13, v21, v25, v34, v35, v36, v38, v39, v40, v41, v42;
    void *v20, *v24, *v33, *v37, *v43, *v44, *v45;
    struct s_145314f90_38 *v30;

    v1 = a1->f0x8_64;
    v2 = *(uint32_u *)((v1 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_145314f90_32 *)sub_144eb3750(v2);
    if (v3 != NULL) {
        v4 = (struct s_145314f90_33 *)sub_144da6540(v3->f0x9c_32);
    } else {
        v4 = NULL;
    }
    v5 = (struct s_145314f90_34 *)sub_144e25990(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_145314f90_35 *)v5->f0x18_64;
    v7 = a1->f0x440_f32 * 0.9f;
    if (v4 != NULL) {
        v8 = v4->f0x198_f32;
        if (v8 > 0.0f) {
            v9 = v8 * v7;
            if (v9 > v7) {
                v7 = v9;
            }
        }
        v10 = (uint32_t)sub_1405ca140(v1, a1->f0x480_32);
    } else {
        v10 = 0;
    }
    v11 = (struct s_145314f90_36 *)sub_144fe37f0(v2);
    v12 = (struct s_14011d5b0_0 *)sub_144fcff50(v2);
    v13 = sub_145315230(v12, v11);
    if (v11 == NULL) {
        v14 = 0.0f;
    } else {
        v15 = v11->f0x30_32;
        if (v15 == 0) {
            v14 = 0.0f;
        } else {
            v16 = *(uint32_u *)(*(uint64_u *)&g_146c4ea38 + 104);
            v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = (void *)v11->f0x38_64;
            v21 = (uint8_t)v19 & 0x7f;
            v22 = v19 >> 7;
            for (;;) {
                v23 = v22 & (v15 - 1);
                v24 = v20 + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    v27 = (uint16_t)v26;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(v24 + ((uint64_t)v28 << 3) + 16) != v16) goto continue_1453150b5;
                        v29 = (v23 << 4) | v28;
                        if (v29 == -1) {
                            v14 = 0.0f;
                            goto break_b19;
                        }
                        v30 = *(ptr_u *)(v11->f0x28_64 + ((uint64_t)*(uint32_u *)(v20 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 20) << 3));
                        if (as_f32((uint32_t)v13) > 1.0f || 0.0f > as_f32((uint32_t)v13) || v30 == NULL) {
                            if (v30 == NULL) {
                                v14 = 0.0f;
                                goto break_b19;
                            }
                            v31 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))));
                        } else {
                            v31 = as_f32((uint32_t)v13);
                        }
                        v14 = v31 * v30->f0x28_f32;
                        goto break_b19;
                    continue_1453150b5:
                        v32 = (v27 - 1) & v27;
                        v27 = v32;
                    } while (v27 != 0);
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                    v14 = 0.0f;
                    break;
                }
                v22 = v23 + 1;
            }
        }
    }
break_b19:
    v33 = (void *)v6->f0x8_64;
    v34 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
    v35 = v_fneg32x4(v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0));
    v36 = v_fmuladd32x4(v35, v34, v34);
    v37 = *(ptr_u *)(v6->f0x1a8_64 + 16);
    v38 = *(uint128_t *)(v37 + 112);
    v39 = *(uint128_t *)(v37 + 128);
    v40 = v_fmuladd32x4(v35, v38, v38);
    v41 = v_fmuladd32x4(v35, v39, v39);
    v42 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
    v43 = v33 + 112;
    *(uint128_t *)v43 = v_shuffle32x4(v_fmuladd32x4(v42, v40, v40), *(uint128_u *)v43, 0, 1, 2, 7);
    v44 = v33 + 128;
    *(uint128_t *)v44 = v_shuffle32x4(v_fmuladd32x4(v42, v41, v41), *(uint128_u *)v44, 0, 1, 2, 7);
    v45 = v33 + 144;
    *(uint128_t *)v45 = v_shuffle32x4(v_fmuladd32x4(v42, v36, v36), *(uint128_u *)v45, 0, 1, 2, 7);
    return;
}

uint128_t sub_145315230(struct s_14011d5b0_0 *a1, struct s_145315230_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v21;
    void *v6, *v10;
    uint128_t v7, v11, v22;
    struct s_145315230_33 *v16;
    struct s_145315230_34 *v17;
    struct s_145315230_35 *v18;
    float v19, v20;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = a2->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_146c4ea38 + 104);
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a2->f0x38_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v2) goto continue_1453152e2;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                v16 = *(ptr_u *)(a2->f0x28_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) << 3));
                if (v16 == NULL) {
                    return 0;
                }
                v17 = (struct s_145315230_34 *)sub_14011d5b0(a1, v16->f0xc_32);
                v18 = (struct s_145315230_35 *)sub_14011d5b0(a1, v16->f0x8_32);
                if (v18 == NULL) {
                    return 0;
                }
                if (v17 != NULL) {
                    v19 = v17->f0x8_f32;
                    if (0.0f > v19 || !(f32_min_x86(1.0f, v19) >= 0.99f)) {
                        return 0;
                    }
                }
                v20 = v18->f0x8_f32;
                return ~(uint128_t)(uint32_t)-(int32_t)(v20 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32);
            continue_1453152e2:
                v21 = (v13 - 1) & v13;
                v13 = v21;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v22 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    return v22;
}
