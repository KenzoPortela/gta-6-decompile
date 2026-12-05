#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414b51b0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1406b9e30.h"
#include "unsorted/141db2940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eda870.h"
#include "unsorted/144f89fc0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145220e00.h"
#include "unsorted/145227760.h"
#include "unsorted/14524c030.h"
#include "unsorted/14524c040.h"
#include "unsorted/14524c060.h"
#include "unsorted/1452ec1a0.h"

void sub_1414b51b0(struct s_1414b51b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1414b51b0_32 *v1;
    uint64_t local_50;
    uint8_t local_48[32];

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_50, a1->f0x8_32, 1);
    v1 = (struct s_1414b51b0_32 *)local_50;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        *(v256_u *)local_48 = *(v256_u *)a3;
        sub_1414b5280(v1, local_48, a2);
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}

void sub_1414b5280(struct s_1414b5280_0 *a1, struct s_1414b5280_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v7, v23, v25, v27, v33, v44, v55;
    uint32_t v3, v4, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v28, v29, v30, v31, v35, v36,
        v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v52, v53, v54;
    struct s_1414b5280_32 *v5;
    void *v13, *v17, *v24, *v34, *v37, *v51;
    uint128_t v14, v18, v38;
    struct s_1414b5280_33 *v26;
    uint8_t v32;

    if (a3 > 23) {
        return;
    }
    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    if (a3 <= 13) {
        switch ((uint64_t)a3) {
        case 0:
            if ((int32_t)a1->f0x43c_32 < 3 || a1->f0x8_64 == 0) goto L_b5;
            v2 = a2->f0x0_64;
            if (v2 == 0) {
                ((fn_t)v1)(v2); return;
            }
            ((fn_t)v1)(v2); return;
        case 1: case 3: case 6: case 7: case 9: case 10: case 11: case 12:
            break;
        case 2:
            if ((uint8_t)sub_1402430f0(a1) == 0) goto L_b5;
            v1 = a2->f0x8_64;
            v2 = a2->f0x0_64;
            if (v2 == 0) {
                ((fn_t)v1)(v2); return;
            }
            ((fn_t)v1)(v2); return;
        case 4:
            if (a1->f0x43c_32 - 6 > 3) goto L_b5;
            v2 = a2->f0x0_64;
            if (v2 == 0) {
                ((fn_t)v1)(v2); return;
            }
            ((fn_t)v1)(v2); return;
        case 5:
            if (a1->f0x43c_32 - 9 >= 2) goto L_b5;
            v2 = a2->f0x0_64;
            if (v2 == 0) {
                ((fn_t)v1)(v2); return;
            }
            ((fn_t)v1)(v2); return;
        case 8:
            if ((uint8_t)sub_141db2940(a1) != 0) {
                v2 = a2->f0x0_64;
                if (v2 == 0) {
                    ((fn_t)v1)(v2); return;
                }
                ((fn_t)v1)(v2); return;
            }
            if (a1->f0x43c_32 != 9) goto L_b5;
            v3 = a1->f0xad8_32;
            if (v3 != (uint32_t)sub_145228e90(a1->f0x497_8)) goto L_b5;
            v2 = a2->f0x0_64;
            if (v2 == 0) {
                ((fn_t)v1)(v2); return;
            }
            ((fn_t)v1)(v2); return;
        case 13:
            if ((uint8_t)sub_144f89fc0(a1) != 0) {
                v2 = a2->f0x0_64;
                if (v2 == 0) {
                    ((fn_t)v1)(v2); return;
                }
                ((fn_t)v1)(v2); return;
            }
            if (a1->f0x43c_32 != 9) goto L_b5;
            v4 = a1->f0xad8_32;
            if (v4 >= (uint32_t)sub_145228e90(a1->f0x497_8)) goto L_b5;
            v2 = a2->f0x0_64;
            if (v2 == 0) {
                ((fn_t)v1)(v2); return;
            }
            ((fn_t)v1)(v2); return;
        default:
            __unreachable();
        }
    }
    if (a3 == 6 && a1->f0x43c_32 == 9) {
        v2 = a2->f0x0_64;
        if (v2 == 0) {
            ((fn_t)v1)(v2); return;
        }
        ((fn_t)v1)(v2); return;
    }
    if (a3 == 7 && (int8_t)a1->f0x495_8 <= -1) {
        v2 = a2->f0x0_64;
        if (v2 == 0) {
            ((fn_t)v1)(v2); return;
        }
        ((fn_t)v1)(v2); return;
    }
L_b5:
    if (a1->f0xe10_32 * 1392 < 600) {
        sub_1414b5790((void *)a1 + 3600, 6);
    }
    v5 = (struct s_1414b5280_32 *)sub_144f97130(104);
    if (v5 != NULL) {
        v6 = a2->f0x0_64;
        if (v6 == 0) {
            v7 = a2->f0x8_64;
            if (v7 == 0) {
                *(uint128_u *)&v5->f0x50_64 = 0;
            } else {
                *(uint64_u *)(((uint64_t)v5 + 15) & 0xfffffffffffffff0) = v7;
                v5->f0x50_64 = (uint64_t)sub_1406b9e30;
                v5->f0x58_64 = (uint64_t)sub_145220e00;
            }
            v5->f0x60_64 = 0;
        } else {
            ((fn_t)a2->f0x10_64)(((uint64_t)v5 + 15) & 0xfffffffffffffff0, v6);
            *(uint128_u *)&v5->f0x50_64 = *(uint128_u *)&a2->f0x8_64;
            v5->f0x60_64 = a2->f0x18_64;
        }
    }
    v8 = a1->f0xe10_32;
    if (v8 != 0) {
        v9 = a3 * 0x85ebca6b;
        v10 = v8 - 1;
        v11 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (void *)a1->f0xe18_64;
        v14 = (uint8_t)v12 & 0x7f;
        v15 = v12 >> 7;
        for (;;) {
            v16 = v15 & v10;
            v17 = v13 + (uint64_t)v16 * 272;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                for (;;) {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(v17 + (v21 << 4) + 16) == a3) {
                        v22 = (v16 << 4) | v21;
                        if (v22 == -1) goto break_b17;
                        v23 = (v21 & 0xf) << 4;
                        v24 = v13 + (uint64_t)(v22 >> 4) * 272;
                        v25 = v23 + (uint64_t)v24 + 24;
                        v26 = *(ptr_u *)v25;
                        if (v26 != NULL) {
                            v27 = v26->f0x60_64;
                            if (v27 != 0) {
                                ((fn_t)v27)(((uint64_t)v26 + 15) & 0xfffffffffffffff0, v24, v10, v23);
                            }
                            sub_144d9c130(v26);
                        }
                        *(ptr_u *)v25 = v5;
                        return;
                    }
                    v28 = (v20 - 1) & v20;
                    if (v28 == 0) break;
                    v20 = v28;
                }
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v15 = v16 + 1;
        }
    }
break_b17:
    v29 = a3 * 0x85ebca6b;
    v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
    v31 = (v30 >> 16) ^ v30;
    v32 = (uint8_t)v31 & 0x7f;
    v33 = v8;
    for (;;) {
        if ((uint32_t)v33 != 0) {
            v34 = (void *)a1->f0xe18_64;
            v35 = v33 - 1;
            v36 = (v31 >> 7) & v35;
            for (;;) {
                v37 = v34 + (uint64_t)v36 * 272;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = (uint16_t)v39;
                    for (;;) {
                        v41 = ctz32(v40);
                        if (*(uint32_u *)(v37 + (v41 << 4) + 16) == a3) {
                            v42 = (uint32_t)v33 << 4;
                            v43 = v41 | (v36 << 4);
                            if (v43 == v42) {
                                return;
                            }
                            v44 = v43;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)((uint32_t)v44 >> 4) * 272 + ((uint32_t)v44 & 0xf)))) {
                                    return;
                                }
                                if (v42 - 1 != (uint32_t)v44) {
                                    v44 = (uint32_t)(v44 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v45 = (v40 - 1) & v40;
                        if (v45 == 0) break;
                        v40 = v45;
                    }
                }
                v46 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                if (v46 != 0) break;
                v36 = (v36 + 1) & v35;
            }
            v47 = a1->f0xe14_32;
            if (v47 == (uint32_t)v33 * 1392 / 100) {
                v48 = v47;
                goto continue_b43;
            }
            v49 = ctz32(v46);
            *(uint8_t *)(v37 + v49) = v32;
            a1->f0xe14_32 = a1->f0xe14_32 + 1;
            v50 = (v36 << 4) | v49;
            v51 = (void *)a1->f0xe18_64;
            v52 = a1->f0xe10_32 << 4;
            if (v50 == v52) {
                v53 = v50;
            } else {
                v53 = v50;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v51 + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) break;
                    v54 = v53 + 1;
                    if (v52 == v54) {
                        v53 = v52;
                        break;
                    }
                    v53 = v54;
                }
            }
            v55 = ((v53 & 0xf) << 4) + ((uint64_t)v51 + (uint64_t)(v53 >> 4) * 272);
            *(uint32_u *)(v55 + 16) = a3;
            *(ptr_u *)(v55 + 24) = v5;
            break;
        }
        v48 = 0;
    continue_b43:
        sub_1414b5790((void *)a1 + 3600, v48 << 1);
        v33 = a1->f0xe10_32;
    }
    return;
}

void sub_1414b5790(struct s_1414b5790_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v21, *v23;
    uint32_t v2, v16, v17, v18, v19, v20, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v22;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v12 = v1;
    for (;;) {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b12;
            v15 = (uint64_t)v12 + 16 + (v13 << 4);
            v16 = *(uint32_u *)v15;
            v17 = a1->f0x0_32 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (void *)a1->f0x8_64;
            v22 = (v20 >> 7) & v17;
            for (;;) {
                v23 = v21 + v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v17;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            *(uint128_u *)(v23 + (v26 << 4) + 16) = *(uint128_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b12:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 272;
        if ((uint64_t)v12 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
