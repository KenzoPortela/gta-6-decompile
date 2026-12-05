#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145099650.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016be90.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1401db730.h"
#include "unsorted/1401ef610.h"
#include "unsorted/144cb3ad0.h"
#include "unsorted/145026bd0.h"

void sub_145099650(struct s_145099650_0 *a1, struct s_145099650_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145099650_32 *v1;
    void *v2, *v4, *v8, *v11, *v22, *v23, *v24, *v27, *v28, *v30, *v31, *v35;
    struct s_145099650_33 *v3;
    uint32_t v5, v9, v10, v13, v14, v15, v16, v19, v26, v34, v36;
    uint64_t v6, v7, v21, v29;
    uint128_t v12, v17;
    struct s_145099650_34 *v18;
    uint16_t v20;
    float v25, v32, v33;
    uint8_t local_48[12];

    v1 = (struct s_145099650_32 *)a1->f0x328_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    if (a2 == NULL) {
        v3 = (struct s_145099650_33 *)VCALL(v2, 1)(v2);
        a4 = (uint32_t)a4;
    } else {
        v3 = (struct s_145099650_33 *)a2->f0x28_64;
    }
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x18_8 == 1) {
        return;
    }
    v4 = (void *)v3->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)&g_14abbdde0;
    if (v5 == 0) {
        return;
    }
    v6 = a6;
    v7 = a5;
    v8 = *(ptr_u *)&g_14abbdde8;
    v9 = 0;
    for (;;) {
        v10 = v9 & (v5 - 1);
        v11 = v8 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, 0));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != 0) goto continue_14509989c;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = sub_1450999c0(a1, a3, 0, a4, *(uint32_u *)(v8 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20), v7, v6);
                sub_1450998c0(v4, local_48, 0xe2623a6, a3);
                v18 = *(ptr_u *)local_48;
                if (v18 == NULL) {
                    return;
                }
                v19 = *(uint32_u *)&local_48[8];
                v20 = v18->f0x10_16;
                if (a3 == 2) {
                    if (v19 >= v20) {
                        return;
                    }
                    v21 = v19;
                    do {
                        v22 = (void *)v18->f0x0_64;
                        v23 = v22 + ((uint64_t)(uint32_t)v21 << 5);
                        v24 = v23 + 16;
                        v25 = *(float_u *)v24;
                        if (v25 != 0.0f) {
                            *(float_u *)v24 = v25 * as_f32((uint32_t)v17);
                        }
                        v26 = (uint32_t)v21 + 1;
                        *(uint64_u *)(v23 + 24) = 0;
                        if (v26 >= v20) {
                            v21 = v26;
                            continue;
                        }
                        v27 = v22 + ((uint64_t)v26 << 5) + 24;
                        v21 = v26;
                        while (*(uint64_u *)v27 == 0) {
                            v21 = v21 + 1;
                            if (v20 == v21) {
                                return;
                            }
                            v27 = v27 + 32;
                        }
                    } while ((uint32_t)v21 < v20);
                    return;
                }
                if (v19 >= v20) {
                    return;
                }
                v28 = (void *)v18->f0x0_64;
                v29 = v19;
                for (;;) {
                    v30 = v28 + ((uint64_t)(uint32_t)v29 << 5);
                    v31 = v30 + 16;
                    v32 = *(float_u *)v31;
                    if (v32 != 0.0f) {
                        v33 = v32 * as_f32((uint32_t)v17);
                        *(float_u *)v31 = v33;
                        if (v33 == 0.0f) {
                            *(uint64_u *)(v30 + 24) = 0;
                        }
                    } else {
                        *(uint64_u *)(v30 + 24) = 0;
                    }
                    v34 = (uint32_t)v29 + 1;
                    if (v34 >= v20) {
                        v29 = v34;
                        goto continue_b35;
                    }
                    v35 = v28 + 24 + ((uint64_t)v34 << 5);
                    v29 = v34;
                    while (*(uint64_u *)v35 == 0) {
                        v29 = v29 + 1;
                        if (v20 == v29) {
                            return;
                        }
                        v35 = v35 + 32;
                    }
                continue_b35:
                    if ((uint32_t)v29 >= v20) {
                        return;
                    }
                }
            continue_14509989c:
                v36 = (v14 - 1) & v14;
                v14 = v36;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

uint64_t sub_1450998c0(void *a1, struct s_1450998e0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_1450998e0_0 *v2;

    v1 = a4;
    v2 = *(ptr_u *)(a1 + (v1 << 3) + 64);
    if (v2 != NULL) {
        return sub_1450998e0(v2, a2, a3);
    }
    *(uint128_u *)a2 = 0;
    return v1;
}

uint64_t sub_1450998e0(struct s_1450998e0_0 *a1, struct s_1450998e0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v6, v12;
    struct s_1450998e0_32 *v2, *v5;
    void *v7, *v11;
    bool v8;
    struct s_1450998e0_33 *v9;
    uint16_t v10;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0xb_8 & 4) == 0) {
        *(uint128_u *)a2 = 0;
        return v1;
    }
    if (!((a1->f0x10_32 >> (a3 & 0x1f)) & 1)) {
        *(uint128_u *)a2 = 0;
        return v1;
    }
    v2 = (struct s_1450998e0_32 *)a1->f0x0_64;
    v3 = (uint64_t)a3 | 0x1a00000000;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 5);
        v8 = *(uint64_u *)(v7 + 24) >= v3;
        v4 = v8 ? v6 : ~v6 + v4;
        v5 = (struct s_1450998e0_32 *)(v8 ? (uint64_t)v5 : (uint64_t)v7 + 32);
    } while ((int64_t)v4 > 0);
    v1 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 == (uint64_t)v2 + v1 || v5->f0x18_64 != v3) {
        *(uint128_u *)a2 = 0;
        return v1;
    }
    v9 = (struct s_1450998e0_33 *)v5->f0x10_64;
    a2->f0x0_64 = (uint64_t)v9;
    v10 = v9->f0x10_16;
    v11 = (void *)(v9->f0x0_64 + 24);
    v12 = 0;
    while (*(uint64_u *)v11 == 0) {
        v12 = v12 + 1;
        if (v10 + (uint64_t)(v10 == 0) == v12) {
            a2->f0x8_32 = v10 > 1 ? (uint32_t)v10 : 1;
            v1 = v10;
            *(uint128_u *)a2 = 0;
            return v1;
        }
        v11 = v11 + 32;
    }
    a2->f0x8_32 = v12;
    if ((uint32_t)v12 < v10) {
        return v10;
    }
    v1 = v10;
    *(uint128_u *)a2 = 0;
    return v1;
}

float sub_1450999c0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    struct s_1401db730_0 *v1;
    struct s_1450999c0_32 *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t v5;
    bool v6;
    uint128_t v7, v8, v9, v11;
    float v10;

    v1 = (struct s_1401db730_0 *)a7;
    v2 = (struct s_1450999c0_32 *)a6;
    v3 = sub_145099b50(a1, a5, a4);
    if ((uint32_t)v3 == 0) {
        return as_f32((uint32_t)0x3f800000);
    }
    if (!(((uint32_t)sub_145099b30((uint32_t)v3) >> (a2 & 0x1f)) & 1)) {
        return as_f32((uint32_t)0x3f800000);
    }
    if ((uint32_t)v3 != 5) {
        v4 = (uint32_t)v3 - 1;
        if (v4 > 5) {
            v5 = 0;
            goto L_b5;
        }
        switch ((uint64_t)v4) {
        case 0: case 2:
            if (a2 == 2) {
                return as_f32((uint32_t)0);
            }
            v5 = 0;
            goto L_b5;
        case 1: case 5:
            v6 = a2 == 1;
            rbp = 0;
            break;
        case 3:
            rbp = 0;
            v6 = a2 == 0;
            break;
        case 4:
            v5 = 0;
            goto L_b5;
        default:
            __unreachable();
        }
    } else {
        v6 = a2 == 0;
    }
    if (a2 == 2) {
        return as_f32((uint32_t)0);
    }
    v5 = v6;
L_b5:
    v7 = sub_145027d60(a1, a3);
    if (v2 == NULL) {
        if (v5 == 0) {
            return as_f32((uint32_t)v7);
        }
        return as_f32((uint32_t)insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v7)), 0, 32));
    }
    v8 = sub_1401db730(v2, a3);
    if (v1 != NULL) {
        v9 = sub_1401db730(v1, a3);
    } else {
        v9 = 0x3f800000;
    }
    v10 = as_f32((uint32_t)v9) * as_f32((uint32_t)v8);
    v11 = insert128(v9, as_u32(v10), 0, 32);
    if (a2 == 0) {
        if ((*(uint8_t *)((v2->f0x22c_8 & 8) == 0 ? (uint64_t)a1 + 1455 : (uint64_t)v2 + 548) & 1) != 0) {
            v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v9, (uint32_t)-(int32_t)(v10 == 0.0f), 0, 32) & 0x3f800000);
        }
    }
    v7 = insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v7)), 0, 32);
    if (v5 != 0) {
        v7 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v7)), 0, 32);
    }
    return as_f32((uint32_t)v7);
}

int32_t sub_145099b30(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 6) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146723b38 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_145099b50(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v5, v6;
    uint32_t v4;

    v1 = a2;
    v2 = a1 + v1 * 24;
    v3 = *(uint8_t *)(v2 + 23);
    v4 = (v3 & 0xfe) != 8 ? (uint32_t)v3 : a3;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(uint8_t *)(v2 + 20);
    if (v5 != 3) {
        v6 = v5;
    } else {
        v6 = *(uint8_t *)(a1 + *(uint32_u *)(g_146723790 + (v1 << 2)) + 769);
    }
    return v6 == 2 ? 1 : (v4 != 7 ? v4 : 5);
}
