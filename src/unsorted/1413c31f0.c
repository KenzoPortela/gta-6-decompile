#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413c31f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445e0dd0.h"
#include "unsorted/145282af0.h"

uint64_t sub_1413c31f0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t r12;
    uint32_t v1, v2, v42, v48;
    bool v3, v7, v11, v14, v16, v19, v20, v43, v46, v47, v49, v50, v53, v54, v55, v58;
    uint64_t v4, v21, v22, v24, v25, v27, v28, v29, v30, v32, v33, v36, v38, v56;
    struct s_1413c31f0_32 *v5, *v6, *v8, *v9, *v10, *v13, *v15, *v18, *v31, *v51, *v52, *v57;
    uint8_t v12, v17, v39, v40, v41;
    double v23, v26, v35, v37, v44, v45;
    int64_t v34;
    uint8_t local_60[8];
    uint8_t local_58[24];

    v1 = *(uint32_u *)a3 & 0x1f;
    v2 = *(uint32_u *)a4 & 0x1f;
    v3 = v1 == 12;
    if (v3) {
        v4 = 12;
        v5 = *(ptr_u *)(a3 + 16);
    } else if (v1 == 10) {
        v6 = *(ptr_u *)(a3 + 16);
        if (v6->f0x8_64 + 128 == (uint64_t)v6) {
            v4 = 12;
        } else {
            v4 = 10;
        }
        v5 = NULL;
    } else {
        v4 = v1;
        v5 = NULL;
    }
    v7 = v2 == 12;
    if (v7) {
        v8 = (struct s_1413c31f0_32 *)12;
        v9 = *(ptr_u *)(a4 + 16);
    } else if (v2 == 10) {
        v10 = *(ptr_u *)(a4 + 16);
        v8 = (struct s_1413c31f0_32 *)(((uint64_t)(v10->f0x8_64 + 128 == (uint64_t)v10) << 1) + 10);
        v9 = NULL;
    } else {
        v8 = (struct s_1413c31f0_32 *)(uint64_t)v2;
        v9 = NULL;
    }
    if ((uint32_t)v4 != (uint32_t)(uint64_t)v8) {
        if (v7) {
            v11 = *(uint64_u *)(a4 + 16) == 0;
            v12 = v11;
        } else if (v2 == 10) {
            v13 = *(ptr_u *)(a4 + 16);
            v14 = v13->f0x8_64 + 128 == (uint64_t)v13;
            v12 = v14;
        } else {
            v12 = 0;
        }
        if (v1 == 10) {
            v15 = *(ptr_u *)(a3 + 16);
            v16 = v15->f0x8_64 + 128 == (uint64_t)v15;
        } else {
            if (!v3) {
                v17 = 0;
                goto L_b17;
            }
            v16 = *(uint64_u *)(a3 + 16) == 0;
            r12 = 0;
        }
        v17 = v16;
        if (v12 != 0) {
            if (v16) {
                v18 = (struct s_1413c31f0_32 *)(uint64_t)v2;
                goto L_b69;
            }
        }
    L_b17:
        if ((uint32_t)v4 != 0 || (uint32_t)(uint64_t)v8 != 12) {
            if ((uint32_t)v4 != 12 || (uint32_t)(uint64_t)v8 != 0) {
                v19 = (uint32_t)v4 != 4;
                if (v19 || (uint32_t)(uint64_t)v8 != 10) {
                    v20 = (uint32_t)v4 != 10;
                    if (v20 || (uint32_t)(uint64_t)v8 != 4) {
                        if ((uint32_t)(v4 - 1) > 2) {
                            if ((uint32_t)((uint64_t)v8 - 1) > 2) {
                                if ((v20 & v19) != 0 || (uint32_t)(uint64_t)v8 != 12) {
                                    if ((uint32_t)v4 != 12) {
                                        v18 = NULL;
                                        *(uint8_t *)a2 = (uint8_t)(uint64_t)v18;
                                        *(uint8_t *)a1 = 1;
                                        return (uint64_t)v18;
                                    }
                                    if ((uint32_t)(uint64_t)v8 != 10 && (uint32_t)(uint64_t)v8 != 4) {
                                        v18 = NULL;
                                        *(uint8_t *)a2 = (uint8_t)(uint64_t)v18;
                                        *(uint8_t *)a1 = 1;
                                        return (uint64_t)v18;
                                    }
                                    if (v17 != 0) goto L_1413c37c5;
                                    *(uint32_u *)local_58 = 0;
                                    *(uint64_u *)&local_58[8] = 0;
                                    sub_1445e36e0(a3, local_60, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 152) + 16) + 536), local_58, 0);
                                    if (*(uint8_t *)local_60 == 0) {
                                        *(uint8_t *)a1 = 0;
                                        v18 = (struct s_1413c31f0_32 *)(uint64_t)*(uint32_u *)local_58;
                                        goto L_b43;
                                    }
                                    v21 = (uint64_t)local_58;
                                    sub_1413c31f0(a1, a2, v21, a4);
                                } else {
                                    if (v12 != 0) goto L_1413c37c5;
                                    *(uint32_u *)local_58 = 0;
                                    *(uint64_u *)&local_58[8] = 0;
                                    sub_1445e36e0(a4, local_60, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v9->f0x28_64 + 152) + 16) + 536), local_58, 0);
                                    if (*(uint8_t *)local_60 == 0) {
                                        *(uint8_t *)a1 = 0;
                                        v18 = (struct s_1413c31f0_32 *)(uint64_t)*(uint32_u *)local_58;
                                        goto L_b43;
                                    }
                                    v22 = (uint64_t)local_58;
                                    sub_1413c31f0(a1, a2, a3, v22);
                                }
                                v18 = (struct s_1413c31f0_32 *)(uint64_t)*(uint32_u *)local_58;
                            } else {
                                if (v2 != 2) {
                                    if (v2 < 5) {
                                        switch ((uint64_t)v2) {
                                        case 0:
                                            v23 = as_f64(0xfff8000000000000);
                                            goto L_b34;
                                        case 1:
                                            if (*(uint8_t *)(a4 + 16) != 0) {
                                                v23 = 1.0;
                                                goto L_b34;
                                            }
                                            v23 = 0.0;
                                            goto L_b34;
                                        case 2:
                                            break;
                                        case 3:
                                            v23 = (double)(int64_t)(uint64_t)*(uint32_u *)(a4 + 16);
                                            goto L_b34;
                                        case 4:
                                            v23 = *(double_u *)(a4 + 16);
                                            goto L_b34;
                                        default:
                                            __unreachable();
                                        }
                                    }
                                    v18 = (struct s_1413c31f0_32 *)sub_140d41040(a4, local_58, local_60, v2);
                                    if ((*(uint8_t *)local_58 & 1) == 0) {
                                        *(uint8_t *)a1 = 0;
                                        return (uint64_t)v18;
                                    }
                                    v23 = *(double_u *)local_60;
                                } else {
                                    v23 = (double)*(int32_u *)(a4 + 16);
                                }
                            L_b34:
                                *(uint32_u *)local_58 = 4;
                                *(uint64_u *)&local_58[8] = 0;
                                *(double_u *)&local_58[16] = v23;
                                v24 = (uint64_t)local_58;
                                v25 = (uint64_t)local_58;
                                sub_1413c31f0(a1, a2, a3, v24);
                                v18 = (struct s_1413c31f0_32 *)(uint64_t)*(uint32_u *)v25;
                            }
                        } else {
                            if (v1 > 4) {
                                v18 = (struct s_1413c31f0_32 *)sub_140d41040(a3, local_58, local_60, v1);
                                if ((*(uint8_t *)local_58 & 1) == 0) {
                                    *(uint8_t *)a1 = 0;
                                    return (uint64_t)v18;
                                }
                                v26 = *(double_u *)local_60;
                            } else {
                                switch ((uint64_t)v1) {
                                case 0:
                                    v26 = as_f64(0xfff8000000000000);
                                    break;
                                case 1:
                                    if (*(uint8_t *)(a3 + 16) != 0) {
                                        v26 = 1.0;
                                    } else {
                                        v26 = 0.0;
                                    }
                                    break;
                                case 2:
                                    v26 = (double)*(int32_u *)(a3 + 16);
                                    break;
                                case 3:
                                    v26 = (double)(int64_t)(uint64_t)*(uint32_u *)(a3 + 16);
                                    break;
                                case 4:
                                    v26 = *(double_u *)(a3 + 16);
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                            *(uint32_u *)local_58 = 4;
                            *(uint64_u *)&local_58[8] = 0;
                            *(double_u *)&local_58[16] = v26;
                            v27 = (uint64_t)local_58;
                            v28 = (uint64_t)local_58;
                            sub_1413c31f0(a1, a2, v27, a4);
                            v18 = (struct s_1413c31f0_32 *)(uint64_t)*(uint32_u *)v28;
                        }
                    L_b43:
                        if (((uint32_t)(uint64_t)v18 & 0x1e) < 10) {
                            return (uint64_t)v18;
                        }
                        if (((uint64_t)v18 >> 9) & 1) {
                            ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_58,   &v18);
                            return (uint64_t)v18;
                        }
                        v18 = (struct s_1413c31f0_32 *)sub_145282af0(local_58);
                        return (uint64_t)v18;
                    }
                    if (v1 > 4) {
                        v29 = (uint64_t)local_60;
                        v30 = (uint64_t)local_58;
                        v31 = (struct s_1413c31f0_32 *)(uint64_t)v1;
                        v32 = (uint64_t)local_60;
                        v33 = a3;
                        a3 = a4;
                        a4 = v33;
                        goto L_b100;
                    }
                    v34 = *(int32_u *)(g_14676a9a0 + ((uint64_t)v1 << 2)) + (uint64_t)g_14676a9a0;
                    switch ((uint64_t)v1) {
                    case 0:
                        v35 = as_f64(0xfff8000000000000);
                        a3 = a4;
                        goto L_b107;
                    case 1:
                        v36 = a3;
                        a3 = a4;
                        a4 = v36;
                        goto L_b137;
                    case 2:
                        v35 = (double)*(int32_u *)(a3 + 16);
                        a3 = a4;
                        goto L_b107;
                    case 3:
                        v34 = *(uint32_u *)(a3 + 16);
                        a3 = a4;
                        break;
                    case 4:
                        v35 = *(double_u *)(a3 + 16);
                        a3 = a4;
                        goto L_b107;
                    default:
                        __unreachable();
                    }
                } else {
                    if (v2 > 4) {
                        v29 = (uint64_t)local_60;
                        v30 = (uint64_t)local_58;
                        v31 = (struct s_1413c31f0_32 *)(uint64_t)v2;
                        v32 = (uint64_t)local_60;
                        goto L_b100;
                    }
                    v34 = *(int32_u *)(g_14676a9b4 + ((uint64_t)v2 << 2)) + (uint64_t)g_14676a9b4;
                    switch ((uint64_t)v2) {
                    case 0:
                        v35 = as_f64(0xfff8000000000000);
                        goto L_b107;
                    case 1:
                        goto L_b137;
                    case 2:
                        v35 = (double)*(int32_u *)(a4 + 16);
                        goto L_b107;
                    case 3:
                        v34 = *(uint32_u *)(a4 + 16);
                        break;
                    case 4:
                        v35 = *(double_u *)(a4 + 16);
                        goto L_b107;
                    default:
                        __unreachable();
                    }
                }
                v35 = (double)v34;
                goto L_b107;
            L_b137:
                if (*(uint8_t *)(a4 + 16) != 0) {
                    v35 = 1.0;
                    goto L_b107;
                }
                v35 = 0.0;
                goto L_b107;
            L_b100:
                v34 = sub_140d41040(a4, v29, v30, v31);
                if ((*(uint8_t *)v32 & 1) == 0) {
                    v18 = NULL;
                    *(uint8_t *)a1 = (uint8_t)(uint64_t)v18;
                    return (uint64_t)v18;
                }
                v35 = *(double_u *)local_58;
            L_b107:
                v37 = *(double_u *)(a3 + 16);
                *(uint8_t *)a2 = !f64_lessgreater(v35, v37) & !f64_unordered(v35, v37);
                v18 = (struct s_1413c31f0_32 *)(((uint64_t)v34 & 0xffffffffffffff00) | 1);
                *(uint8_t *)a1 = (uint8_t)(uint64_t)v18;
                return (uint64_t)v18;
            }
            *(uint8_t *)a2 = v17;
            v18 = (struct s_1413c31f0_32 *)(uint64_t)v2;
        } else {
            *(uint8_t *)a2 = v12;
            v18 = (struct s_1413c31f0_32 *)(uint64_t)v2;
        }
    } else {
        if ((uint32_t)v4 <= 14) {
            v38 = (uint32_t)v4;
            v18 = (void *)g_14676a9c8 + *(int32_u *)(g_14676a9c8 + (v38 << 2));
            switch (v38) {
            case 0:
                goto L_b69;
            case 1:
                v39 = *(uint8_t *)(a3 + 16);
                v40 = *(uint8_t *)(a4 + 16);
                v41 = v40 & v39;
                *(uint8_t *)a2 = (v40 | v39) != 0 ? (uint32_t)v41 : 1;
                v18 = (struct s_1413c31f0_32 *)(uint64_t)v41;
                *(uint8_t *)a1 = 1;
                return (uint64_t)v18;
            case 2: case 3:
                v42 = *(uint32_u *)(a3 + 16);
                v43 = v42 == *(uint32_u *)(a4 + 16);
                v18 = (struct s_1413c31f0_32 *)(uint64_t)v42;
                *(uint8_t *)a2 = v43;
                *(uint8_t *)a1 = 1;
                return (uint64_t)v18;
            case 4:
                v44 = *(double_u *)(a3 + 16);
                v45 = *(double_u *)(a4 + 16);
                v46 = !f64_lessgreater(v44, v45);
                v18 = (struct s_1413c31f0_32 *)(((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)!f64_unordered(v44, v45));
                break;
            case 5: case 10:
                v18 = *(ptr_u *)(a3 + 16);
                v47 = (uint64_t)v18 == *(uint64_u *)(a4 + 16);
                *(uint8_t *)a2 = v47;
                *(uint8_t *)a1 = 1;
                return (uint64_t)v18;
            case 6: case 7:
                v48 = *(uint32_u *)(a3 + 16);
                v46 = *(uint64_u *)(a3 + 24) == *(uint64_u *)(a4 + 24);
                v18 = (struct s_1413c31f0_32 *)(((uint64_t)v48 & 0xffffffffffffff00) | (uint8_t)(v48 == *(uint32_u *)(a4 + 16)));
                break;
            case 8:
                v49 = v5 == v9;
                v18 = (struct s_1413c31f0_32 *)(((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)v49);
                goto L_b39;
            case 9:
                v50 = v5 == v9;
                v18 = (struct s_1413c31f0_32 *)(((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)v50);
                goto L_b39;
            case 11:
                v51 = *(ptr_u *)(a3 + 16);
                v52 = *(ptr_u *)(a4 + 16);
                if (((v52 == NULL) | (v51 == NULL)) != 0) {
                    v18 = NULL;
                    *(uint8_t *)a2 = (uint8_t)(uint64_t)v18;
                    *(uint8_t *)a1 = 1;
                    return (uint64_t)v18;
                }
                if (v51->f0x38_64 != v52->f0x38_64) {
                    v18 = NULL;
                    *(uint8_t *)a2 = (uint8_t)(uint64_t)v18;
                    *(uint8_t *)a1 = 1;
                    return (uint64_t)v18;
                }
                v53 = ((uint8_t)(v52->f0x28_32 ^ v51->f0x28_32) & 0xf) == 0;
                v18 = (struct s_1413c31f0_32 *)(((uint64_t)v51 & 0xffffffffffffff00) | (uint8_t)v53);
                *(uint8_t *)a2 = (uint8_t)(uint64_t)v18;
                *(uint8_t *)a1 = 1;
                return (uint64_t)v18;
            case 12:
                v54 = v5 == v9;
                v18 = (struct s_1413c31f0_32 *)(((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)v54);
                goto L_b39;
            case 13:
                v55 = *(uint128_u *)(a4 + 16) == *(uint128_u *)(a3 + 16);
                *(uint8_t *)a2 = v55;
                *(uint8_t *)a1 = 1;
                return (uint64_t)v18;
            case 14:
                v56 = *(uint64_u *)(a3 + 24);
                v46 = *(uint32_u *)(a3 + 16) == *(uint32_u *)(a4 + 16);
                v18 = (struct s_1413c31f0_32 *)((v56 & 0xffffffffffffff00) | (uint8_t)(v56 == *(uint64_u *)(a4 + 24)));
                break;
            default:
                __unreachable();
            }
            *(uint8_t *)a2 = v46 & (uint8_t)(uint64_t)v18;
            *(uint8_t *)a1 = 1;
            return (uint64_t)v18;
        }
        v57 = (struct s_1413c31f0_32 *)(uint64_t)v2;
        v58 = v5 == v9;
        v18 = (struct s_1413c31f0_32 *)(((uint64_t)v57 & 0xffffffffffffff00) | (uint8_t)v58);
    L_b39:
        *(uint8_t *)a2 = (uint8_t)(uint64_t)v18;
    }
    *(uint8_t *)a1 = 1;
    return (uint64_t)v18;
L_b69:
    *(uint8_t *)a2 = 1;
    *(uint8_t *)a1 = 1;
    return ((uint64_t)v18 & 0xffffffffffffff00) | 1;
L_1413c37c5:
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a1 = 1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v20;
}
