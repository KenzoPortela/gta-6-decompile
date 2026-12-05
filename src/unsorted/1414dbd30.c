#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414dbd30.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014250.h"
#include "unsorted/140049600.h"
#include "unsorted/14006e7f0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140372640.h"
#include "unsorted/1414498a0.h"
#include "unsorted/1414dc350.h"
#include "unsorted/1420fd9a0.h"
#include "unsorted/144554860.h"
#include "unsorted/144795490.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14528a840.h"

void sub_1414dbd30(struct s_1414dbd30_0 *a1)
{
    void *v1, *v2, *v9, *v13, *v23, *v24, *v35, *v42, *v50, *v54;
    struct s_1414dbd30_32 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v25, v55;
    uint128_t v10, v14, v28, v30, v31, v38, v39, v45, v46, v49, v53;
    struct s_1414dbd30_34 *v19;
    float v20, v27, v29;
    uint64_t v21, v22, v26, v33, v34, v37, v40, v41, v44, v47, v48, v51, v52;
    bool v32;
    uint8_t v36, v43;
    uint32_t local_cc;
    uint8_t local_c8[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1 + 250) != 1) {
        return;
    }
    v2 = v1 + 156;
    v3 = (struct s_1414dbd30_32 *)sub_144fe37f0(*(uint32_u *)v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v3->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1414dbe63;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return;
                }
                if (v19->f0x20_16 != 0) {
                    v20 = v19->f0x14_f32;
                    v21 = 0;
                    v22 = 0;
                    do {
                        v23 = (void *)v19->f0x18_64;
                        local_cc = 0xffffffff;
                        v24 = v23 + v21;
                        v25 = *(uint32_u *)v24;
                        if (v25 == 0) goto continue_b29;
                        if ((uint8_t)sub_1400746e0(class_1462e6510__vf21((struct class_1462e6510 *)v1), v25, &local_cc) == 0) goto continue_b29;
                        v26 = local_cc;
                        *(uint128_t *)local_c8 = 0;
                        sub_140372640(v1, v26, local_c8);
                        v27 = *(float_u *)local_c8;
                        v28 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v27 < 0.0f), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v27) & 0x3f800000, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v29 = as_f32((uint32_t)v28) * as_f32(a1->f0x32c_32 ^ 0x80000000);
                        if (v20 != 0.0f) {
                            v30 = (uint128_t)as_u32(f32_fma(v29, 1.0f - v20, -(v20 * a1->f0x328_f32)));
                        } else {
                            v30 = insert128(v28, as_u32(v29), 0, 32);
                        }
                        if (!(as_f32((uint32_t)v28) > 0.0f)) {
                            v31 = 0x3f060a92;
                        } else {
                            v32 = a1->f0x319_8 != 0;
                            if (v32) {
                                v31 = 0;
                            } else {
                                v31 = 0x3f060a92;
                            }
                            if (v32) goto L_b26;
                        }
                        if (0.0f > v27) {
                            if (a1->f0x318_8 != 0) {
                                v31 = 0;
                            } else {
                                v31 = 0x3f060a92;
                            }
                        }
                    L_b26:
                        if (*(uint8_t *)(v24 + 8) != 0) {
                            v30 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        sub_1414dc200(v1, v24, v30, v31, 3);
                    continue_b29:
                        v22 = v22 + 1;
                        v21 = v21 + 12;
                    } while (v22 < v19->f0x20_16);
                }
                if (v19->f0x30_16 != 0) {
                    v33 = 0;
                    v34 = 0;
                    do {
                        v35 = (void *)(v19->f0x28_64 + v33);
                        v36 = *(uint8_t *)(v35 + 8);
                        v37 = sub_1414dc350(*(uint32_u *)v2);
                        v38 = a1->f0x328_32;
                        if (v36 == 0) {
                            v38 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        if ((uint8_t)v37 != 0) {
                            v39 = 0x3e32b8c2;
                        } else {
                            v39 = 0x3eb2b8c2;
                        }
                        sub_1414dc200(v1, v35, v38, v39, 3);
                        v34 = v34 + 1;
                        v33 = v33 + 12;
                    } while (v34 < v19->f0x30_16);
                }
                if (v19->f0x40_16 != 0) {
                    v40 = 0;
                    v41 = 0;
                    do {
                        v42 = (void *)(v19->f0x38_64 + v40);
                        v43 = *(uint8_t *)(v42 + 8);
                        v44 = sub_1414dc350(*(uint32_u *)v2);
                        v45 = a1->f0x324_32;
                        if (v43 != 0) {
                            v45 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        if ((uint8_t)v44 != 0) {
                            v46 = 0x3f060a92;
                        } else {
                            v46 = 0x3e32b8c2;
                        }
                        sub_1414dc200(v1, v42, v45, v46, 5);
                        v41 = v41 + 1;
                        v40 = v40 + 12;
                    } while (v41 < v19->f0x40_16);
                }
                if (v19->f0x50_16 != 0) {
                    v47 = 0;
                    v48 = 0;
                    do {
                        v49 = a1->f0x330_32;
                        v50 = (void *)(v19->f0x48_64 + v47);
                        if (*(uint8_t *)(v50 + 8) == 0) {
                            v49 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        sub_1414dc200(v1, v50, v49, 0.5235988f, 3);
                        v48 = v48 + 1;
                        v47 = v47 + 12;
                    } while (v48 < v19->f0x50_16);
                }
                if (v19->f0x60_16 == 0) {
                    return;
                }
                v51 = 0;
                v52 = 0;
                do {
                    v53 = a1->f0x334_32;
                    v54 = (void *)(v19->f0x58_64 + v51);
                    if (*(uint8_t *)(v54 + 8) != 0) {
                        v53 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    sub_1414dc200(v1, v54, v53, 0.5235988f, 3);
                    v52 = v52 + 1;
                    v51 = v51 + 12;
                } while (v52 < v19->f0x60_16);
                return;
            continue_1414dbe63:
                v55 = (v16 - 1) & v16;
                v16 = v55;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_1414dc200(struct s_1414dc200_0 *a1, struct s_1414dc200_1 *a2, float a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    float v3;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a5;
    local_3c = as_u32(a3);
    local_40 = 0xffffffff;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        if ((uint8_t)sub_1400746e0(class_1462e6510__vf21((struct class_1462e6510 *)a1), v2, &local_40) != 0) {
            sub_1414dc2d0(a1->f0x9c_32, a2->f0x4_32, &local_3c);
            v3 = as_f32((uint32_t)a4) * as_f32(local_3c);
            sub_14528a840(a1, local_40, v1, insert128(a4, as_u32(v3), 0, 32), 1, 0, 0);
            sub_1414dc2c0(a1, a2->f0x0_32, v3); return;
        }
    }
    return;
}

void sub_1414dc2c0(struct s_1420fd9a0_0 *a1, int32_t a2, uint128_t a3)
{
    sub_144554af0(a1, (uint32_t)a2, a3); return;
}

void sub_1414dc2d0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1414dc2d0_32 *v1;
    struct s_1414dc2d0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1414dc2d0_32 *)sub_144db7b80(a1);
    v2 = (struct s_1414dc2d0_33 *)sub_14006e7f0(a1, 0xf92689a);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        if (a2 != 0) {
            v3 = sub_1414498f0(v1->f0x14c_32, v1->f0x150_64, a2);
            if (v3 != 0) {
                sub_144796290(*(uint64_u *)(v2->f0x10_64 + 8), *(uint32_u *)*(uint64_u *)v3, a3); return;
            }
        }
    }
    return;
}
