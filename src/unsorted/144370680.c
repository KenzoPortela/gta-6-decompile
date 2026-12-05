#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144370680.h"
#include "unsorted/140004380.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1401a0620.h"
#include "unsorted/140218100.h"
#include "unsorted/14036cfa0.h"
#include "unsorted/1407aa590.h"
#include "unsorted/140828960.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/144d9a260.h"

void sub_144370680(struct s_144370680_0 *a1, uint32_t a2, struct s_144370680_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;
    uint32_t local_3c;
    uint8_t local_38[17];

    sub_14036d120((uint64_t)a2 * 72 + a1->f0x148_64, a3);
    v1 = (uint32_t)VCALL(a3, 2)(a3);
    local_3c = v1;
    sub_144370720(a1, local_38, &local_3c);
    v2 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v3 = v2 >> 4;
        v4 = *(ptr_u *)local_38;
        v5 = v2 & 0xf;
    } else {
        v4 = *(ptr_u *)local_38;
        v5 = v2 & 0xf;
        v3 = v2 >> 4;
        *(uint32_u *)(v4 + v3 * 144 + (v5 << 3) + 16) = v1;
    }
    *(uint32_u *)(v4 + v3 * 144 + (v5 << 3) + 20) = a2;
    return;
}

void sub_144370720(struct s_144370720_0 *a1, struct s_144370720_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x10_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 != v15) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                        v18 = v17;
                                        goto L_b21;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b21:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b12;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x10_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b12:
        sub_1443708f0(a1, v23 << 1);
    }
    return;
}

void sub_1443708f0(struct s_1443708f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v16, v17, v18, v19, v20, v25;
    void *v2, *v10, *v12, *v14, *v21, *v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v15, v22, v26;
    uint128_t v24;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = v8 + 1;
    if (v8 < 47) {
        v10 = (void *)a1 + 32;
    } else {
        v10 = (void *)sub_144d9c140(16, (v9 & 0xfffffffffffffff0) * 9);
    }
    a1->f0x10_64 = (uint64_t)v10;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(v10 + v11 + 8) = 0x8080808080808080;
        v11 = v11 + 144;
    } while ((v9 & 0xfffffffffffffff0) * 9 != v11);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v12 = v2;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b13;
            v15 = (uint64_t)v12 + (v13 << 3) + 16;
            v16 = *(uint32_u *)v15;
            v17 = a1->f0x0_32 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (void *)a1->f0x10_64;
            v22 = (v20 >> 7) & v17;
            for (;;) {
                v23 = v21 + v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v17;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            *(uint64_u *)(v23 + (v26 << 3) + 16) = *(uint64_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b13:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 144;
    } while ((uint64_t)v12 != (uint64_t)v1 * 144 + (uint64_t)v2);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

int32_t sub_144370ab0(struct s_144370ab0_0 *a1, void *a2)
{
    struct s_144370ab0_32 *v1;
    uint64_t v2, v21;
    uint32_t v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v23, v24;
    void *v4, *v12, *v22;
    uint128_t v9, v13;

    v1 = (struct s_144370ab0_32 *)a1->f0x0_64;
    v2 = VCALL(a2, 2)(a2);
    v3 = v1->f0x0_32;
    if (v3 == 0) {
        v4 = (void *)v1->f0x10_64;
        v5 = v3 << 4;
    } else {
        v6 = (((uint32_t)v2 >> 16) ^ (uint32_t)v2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v4 = (void *)v1->f0x10_64;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v3 - 1);
            v12 = v4 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) == (uint32_t)v2) {
                        v17 = v16 | (v11 << 4);
                        if (v17 == -1) {
                            v5 = v3 << 4;
                            goto L_b17;
                        }
                        v18 = v3 << 4;
                        if (v17 == v18) {
                            v5 = v17;
                            goto L_b17;
                        }
                        v5 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) goto L_b17;
                            v19 = v5 + 1;
                            if (v18 == v19) {
                                v5 = v18;
                                goto L_b17;
                            }
                            v5 = v19;
                        }
                    }
                    v20 = (v15 - 1) & v15;
                    if (v20 == 0) break;
                    v15 = v20;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v5 = v3 << 4;
    }
L_b17:
    v21 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v21 != (uint64_t)(v3 << 4) * 9) {
        v22 = (void *)a1->f0x8_64;
        v23 = *(uint32_u *)(v4 + (v21 + 16) + 4);
        v24 = *(uint32_u *)v22;
        if (((v23 >= v24) & ((int32_t)v24 > -1)) == 0) {
            *(uint32_u *)v22 = v23;
        }
    }
    return 0;
}

int32_t sub_144370c00(struct s_144370c00_0 *a1, void *a2)
{
    struct s_144370720_0 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v7;
    void *v6;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = (struct s_144370720_0 *)a1->f0x0_64;
    v2 = *(uint32_u *)a1->f0x8_64;
    v3 = (uint32_t)VCALL(a2, 2)(a2);
    local_3c = v3;
    sub_144370720(v1, local_38, &local_3c);
    v4 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v5 = v4 >> 4;
        v6 = *(ptr_u *)local_38;
        v7 = v4 & 0xf;
    } else {
        v6 = *(ptr_u *)local_38;
        v7 = v4 & 0xf;
        v5 = v4 >> 4;
        *(uint32_u *)(v6 + v5 * 144 + (v7 << 3) + 16) = v3;
    }
    *(uint32_u *)(v6 + v5 * 144 + (v7 << 3) + 20) = v2;
    return 0;
}

int32_t sub_144370c90(struct s_144370c90_0 *a1, struct s_144370c90_1 *a2)
{
    struct s_144370c90_32 *v1;
    uint64_t v2, v21;
    uint32_t v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20;
    void *v4, *v12;
    uint128_t v9, v13;

    v1 = (struct s_144370c90_32 *)a1->f0x0_64;
    v2 = VCALL(a2, 2)(a2);
    v3 = v1->f0x0_32;
    if (v3 == 0) {
        v4 = (void *)v1->f0x10_64;
        v5 = v3 << 4;
    } else {
        v6 = (((uint32_t)v2 >> 16) ^ (uint32_t)v2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v4 = (void *)v1->f0x10_64;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v3 - 1);
            v12 = v4 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) == (uint32_t)v2) {
                        v17 = v16 | (v11 << 4);
                        if (v17 == -1) {
                            v5 = v3 << 4;
                            goto L_b17;
                        }
                        v18 = v3 << 4;
                        if (v17 == v18) {
                            v5 = v17;
                            goto L_b17;
                        }
                        v5 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) goto L_b17;
                            v19 = v5 + 1;
                            if (v18 == v19) {
                                v5 = v18;
                                goto L_b17;
                            }
                            v5 = v19;
                        }
                    }
                    v20 = (v15 - 1) & v15;
                    if (v20 == 0) break;
                    v15 = v20;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v5 = v3 << 4;
    }
L_b17:
    v21 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v21 != (uint64_t)(v3 << 4) * 9) {
        sub_144370df0(v1, *(uint32_u *)a1->f0x8_64, *(uint32_u *)(v4 + (v21 + 16) + 4));
    } else {
        sub_144370680(v1, *(uint32_u *)a1->f0x8_64, a2);
    }
    return 0;
}

void sub_144370df0(struct s_144370df0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v13, *v15, *v17, *v20, *v25;
    uint32_t v2, v4, v5, v6, v7, v8, v10, v14, v18, v22, v24, v26, v29;
    uint64_t v9, v11, v12, v19, v27, v30, v31, v32, v34;
    struct s_144370df0_33 *v16;
    struct s_144370df0_35 *v21;
    struct s_144370df0_36 *v23;
    struct s_144370df0_34 *v28;
    struct s_144370df0_32 *v33;
    uint8_t local_90[12];
    uint8_t local_80[32];
    uint8_t local_60[32];

    if (a2 == a3) {
        return;
    }
    v1 = (void *)a1->f0x148_64;
    v2 = a2 < a3 ? a3 : a2;
    *(ptr_u *)local_90 = a1;
    *(ptr_u *)local_60 = local_90;
    *(ptr_u *)&local_60[8] = (void *)sub_144371110;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_90[8] = a2 > a3 ? a3 : a2;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v3 = v1 + (uint64_t)v2 * 72;
    sub_14036d0c0(*(uint32_u *)(v3 + 4), *(uint64_u *)(v3 + 8), local_60);
    v4 = a1->f0x144_32;
    v5 = v4 - 1;
    if (v2 >= v5) {
        v6 = v4;
        v7 = v5;
    } else {
        v8 = v2;
        v9 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        v10 = v5;
        for (;;) {
            v11 = a1->f0x148_64;
            *(ptr_u *)local_80 = local_90;
            *(ptr_u *)local_90 = a1;
            *(uint32_u *)&local_90[8] = v8;
            *(ptr_u *)&local_80[8] = (void *)sub_1443711c0;
            *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            v12 = v11 + v9;
            sub_14036d0c0(*(uint32_u *)(v12 + 76), *(uint64_u *)(v12 + 80), local_80);
            v13 = (void *)(a1->f0x148_64 + v9);
            sub_1407aad60(v13, v13 + 72);
            sub_1407aae70(v13 + 48, v13 + 120);
            v14 = v8 + 1;
            *(uint16_u *)(v13 + 64) = *(uint16_u *)(v13 + 136);
            *(uint8_t *)(v13 + 66) = *(uint8_t *)(v13 + 138);
            v7 = v10;
            if (v10 != v14) {
                v8 = v14;
                v9 = v9 + 72;
                v10 = v7;
            } else {
                break;
            }
        }
        v6 = a1->f0x144_32;
    }
    if (v6 >= v7) {
        if (v6 <= v7) {
            a1->f0x144_32 = v7;
            return;
        }
        v15 = (void *)a1->f0x148_64;
        v16 = v15 + (uint64_t)v7 * 72;
        do {
            v17 = (void *)v16->f0x38_64;
            v18 = v16->f0x34_32;
            if (v18 != 0) {
                v19 = 0;
                do {
                    v20 = v17 + v19;
                    v21 = *(ptr_u *)(v20 + 16);
                    if (v21 != NULL) {
                        v22 = v21->f0x10_32;
                        v21->f0x10_32 = v22 - 1;
                        if (v22 == 1) {
                            VCALL(v21, 0)(v21, 1);
                        }
                    }
                    v23 = *(ptr_u *)(v20 + 8);
                    if (v23 == NULL) goto continue_b38;
                    v24 = v23->f0x10_32;
                    v23->f0x10_32 = v24 - 1;
                    if (v24 == 1) {
                        VCALL(v23, 0)(v23, 1);
                    }
                continue_b38:
                    v19 = v19 + 32;
                } while ((uint64_t)v18 << 5 != v19);
                v17 = (void *)v16->f0x38_64;
                v7 = v7;
            }
            v16->f0x34_32 = 0;
            if (v17 != NULL) {
                sub_144d9c130(v17);
            }
            v16->f0x30_32 = 0;
            v16->f0x38_64 = 0;
            v25 = (void *)v16->f0x8_64;
            v26 = v16->f0x4_32;
            if (v26 != 0) {
                v27 = 0;
                do {
                    v28 = *(ptr_u *)(v25 + v27);
                    if (v28 == NULL) goto continue_b30;
                    v29 = v28->f0x10_32;
                    v28->f0x10_32 = v29 - 1;
                    if (v29 == 1) {
                        VCALL(v28, 0)(v28, 1);
                    }
                continue_b30:
                    v27 = v27 + 8;
                } while ((uint64_t)v26 << 3 != v27);
                v25 = (void *)v16->f0x8_64;
                v7 = v7;
            }
            v16->f0x4_32 = 0;
            if ((uint64_t)v16 + 16 != (uint64_t)v25 && v25 != NULL) {
                sub_144d9c130(v25);
            }
            v16->f0x0_32 = 4;
            v16->f0x8_64 = 0;
            v16 = (void *)v16 + 72;
        } while ((uint64_t)v16 != (uint64_t)v15 + (uint64_t)v6 * 72);
    } else {
        if (a1->f0x140_32 < v7) {
            sub_144371240((void *)a1 + 320, v7);
            v6 = a1->f0x144_32;
        }
        if (v6 == v7) {
            a1->f0x144_32 = v7;
            return;
        }
        v30 = v6;
        v31 = v7;
        v32 = (v30 << 3) + (v30 << 6);
        v33 = (struct s_144370df0_32 *)(a1->f0x148_64 + v32);
        v34 = (v31 << 3) + (v31 << 6) - v32;
        do {
            if (v33 != NULL) {
                v33->f0x8_64 = (uint64_t)v33 + 16;
                v33->f0x0_64 = 4;
                *(uint128_u *)((void *)v33 + 48) = 0;
                v33->f0x40_16 = 1;
                v33->f0x42_8 = 0;
            }
            v33 = (void *)v33 + 72;
            v34 = v34 - 72;
        } while (v34 != 0);
    }
    a1->f0x144_32 = v7;
    return;
}

int32_t sub_144371110(struct s_144371110_0 *a1, struct s_144371110_1 *a2)
{
    struct s_144371110_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v7;
    void *v6;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = (struct s_144371110_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = (uint32_t)VCALL(a2, 2)(a2);
    local_4c = v3;
    sub_144370720(v1, local_48, &local_4c);
    v4 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] == 0) {
        v5 = v4 >> 4;
        v6 = *(ptr_u *)local_48;
        v7 = v4 & 0xf;
    } else {
        v6 = *(ptr_u *)local_48;
        v7 = v4 & 0xf;
        v5 = v4 >> 4;
        *(uint32_u *)(v6 + v5 * 144 + (v7 << 3) + 16) = v3;
    }
    *(uint32_u *)(v6 + v5 * 144 + (v7 << 3) + 20) = v2;
    sub_14036d120((uint64_t)a1->f0x8_32 * 72 + v1->f0x148_64, a2);
    return 0;
}

int32_t sub_1443711c0(struct s_1443711c0_0 *a1, void *a2)
{
    struct s_144370720_0 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v7;
    void *v6;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = (struct s_144370720_0 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = (uint32_t)VCALL(a2, 2)(a2);
    local_3c = v3;
    sub_144370720(v1, local_38, &local_3c);
    v4 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v5 = v4 >> 4;
        v6 = *(ptr_u *)local_38;
        v7 = v4 & 0xf;
    } else {
        v6 = *(ptr_u *)local_38;
        v7 = v4 & 0xf;
        v5 = v4 >> 4;
        *(uint32_u *)(v6 + v5 * 144 + (v7 << 3) + 16) = v3;
    }
    *(uint32_u *)(v6 + v5 * 144 + (v7 << 3) + 20) = v2;
    return 0;
}

void sub_144371240(struct s_144371240_0 *a1, uint32_t a2)
{
    uint64_t v1, v22, v26, v27, v32, v38, v41, v49;
    struct s_144371240_32 *v2, *v4, *v6, *v7, *v52;
    uint32_t v3, v9, v10, v12, v18, v21, v23, v35, v37, v40, v44, v46, v48, v51;
    void *v5, *v8, *v11, *v13, *v14, *v15, *v16, *v19, *v20, *v24, *v25, *v28, *v29, *v30, *v31, *v33,
        *v39, *v42, *v47;
    struct s_144371240_33 *v17;
    struct s_144371240_34 *v34;
    struct s_144371240_35 *v36;
    struct s_144371240_37 *v43;
    struct s_144371240_38 *v45;
    struct s_144371240_36 *v50;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2;
    if (a2 < 9) {
        v2 = (void *)a1 + 16;
    } else {
        v2 = (struct s_144371240_32 *)sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_144371240_32 *)a1->f0x8_64;
        local_6c = a2;
        local_60 = (uint64_t)a1;
        local_68 = (uint64_t)v2;
        v5 = (void *)v4 + (uint64_t)v3 * 72;
        v6 = v2;
        v7 = v4;
        do {
            if (v6 == NULL) goto continue_b42;
            v8 = (void *)v6 + 16;
            v6->f0x8_64 = (uint64_t)v8;
            v6->f0x0_64 = 4;
            v9 = v7->f0x4_32;
            if (v9 == 0) {
                v10 = v9;
                v11 = v8;
            } else if (v7->f0x0_32 > 4) {
                v10 = v9;
                v11 = v8;
            } else {
                if (v9 > 4) {
                    v6->f0x8_64 = (uint64_t)v8;
                    v6->f0x0_32 = 4;
                    v11 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                    if (v11 == NULL) {
                        v11 = v8;
                    }
                    v6->f0x8_64 = (uint64_t)v11;
                    v6->f0x0_32 = v9;
                    v12 = v7->f0x4_32;
                    if (v12 == 0) {
                        v10 = 0;
                        goto L_b18;
                    }
                    v13 = (void *)v7->f0x8_64;
                    v14 = v13 + ((uint64_t)v12 << 3);
                } else {
                    v13 = (void *)v7->f0x8_64;
                    v11 = v8;
                    v14 = v13 + ((uint64_t)v9 << 3);
                }
                v15 = v13;
                do {
                    v16 = v15 + 8;
                    *(uint64_u *)v11 = *(uint64_u *)v15;
                    *(uint64_u *)v15 = 0;
                    v15 = v16;
                    v11 = v11 + 8;
                } while (v15 != v14);
                do {
                    v17 = *(ptr_u *)v13;
                    if (v17 == NULL) goto continue_b15;
                    v18 = v17->f0x10_32;
                    v17->f0x10_32 = v18 - 1;
                    if (v18 == 1) {
                        VCALL(v17, 0)(v17, 1);
                    }
                continue_b15:
                    v13 = v13 + 8;
                } while (v13 != v14);
                v10 = v7->f0x4_32;
                v11 = (void *)v6->f0x8_64;
            }
        L_b18:
            v6->f0x0_32 = v7->f0x0_32;
            v7->f0x0_32 = 0;
            v6->f0x4_32 = v10;
            v7->f0x4_32 = 0;
            if (v8 != v11 && v11 != NULL) {
                sub_144d9c130(v11);
            }
            v6->f0x8_64 = (uint64_t)v8;
            v19 = (void *)v7 + 16;
            v20 = (void *)v7->f0x8_64;
            if (v19 != v20) {
                v6->f0x8_64 = (uint64_t)v20;
                v7->f0x8_64 = (uint64_t)v19;
            }
            v7->f0x0_32 = 4;
            *(uint128_u *)&v6->f0x30_32 = 0;
            v21 = v7->f0x34_32;
            if (v21 != 0 && v7->f0x30_32 == 0) {
                v6->f0x38_64 = 0;
                v6->f0x30_32 = 0;
                v22 = sub_144d9c140(8, (uint64_t)v21 << 5);
                v6->f0x38_64 = v22;
                if (v22 == 0) {
                    __trap("bp");
                }
                v6->f0x30_32 = v21;
                v23 = v7->f0x34_32;
                if (v23 != 0) {
                    v24 = (void *)v7->f0x38_64;
                    v25 = (void *)v6->f0x38_64;
                    v26 = (uint64_t)v23 << 5;
                    v27 = 0;
                    do {
                        v28 = v25 + v27;
                        if (v28 != NULL) {
                            v29 = v24 + v27;
                            *(uint64_u *)v28 = *(uint64_u *)v29;
                            v30 = v29 + 8;
                            *(uint64_u *)(v28 + 8) = *(uint64_u *)v30;
                            *(uint64_u *)v30 = 0;
                            v31 = v29 + 16;
                            *(uint64_u *)(v28 + 16) = *(uint64_u *)v31;
                            *(uint64_u *)v31 = 0;
                            *(uint8_t *)(v28 + 24) = *(uint8_t *)(v29 + 24);
                        }
                        v27 = v27 + 32;
                    } while (v26 != v27);
                    v32 = 0;
                    do {
                        v33 = v24 + v32;
                        v34 = *(ptr_u *)(v33 + 16);
                        if (v34 != NULL) {
                            v35 = v34->f0x10_32;
                            v34->f0x10_32 = v35 - 1;
                            if (v35 == 1) {
                                VCALL(v34, 0)(v34, 1);
                            }
                        }
                        v36 = *(ptr_u *)(v33 + 8);
                        if (v36 == NULL) goto continue_b38;
                        v37 = v36->f0x10_32;
                        v36->f0x10_32 = v37 - 1;
                        if (v37 == 1) {
                            VCALL(v36, 0)(v36, 1);
                        }
                    continue_b38:
                        v32 = v32 + 32;
                    } while (v26 != v32);
                }
            }
            v6->f0x30_64 = v7->f0x30_64;
            v7->f0x30_64 = 0;
            v38 = v6->f0x38_64;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            v6->f0x38_64 = 0;
            v6->f0x38_64 = v7->f0x38_64;
            v7->f0x38_64 = 0;
            v7->f0x30_32 = 0;
            v6->f0x42_8 = v7->f0x42_8;
            v6->f0x40_16 = v7->f0x40_16;
        continue_b42:
            v7 = (void *)v7 + 72;
            v6 = (void *)v6 + 72;
        } while (v7 != v5);
        do {
            v39 = (void *)v4->f0x38_64;
            v40 = v4->f0x34_32;
            if (v40 != 0) {
                v41 = 0;
                do {
                    v42 = v39 + v41;
                    v43 = *(ptr_u *)(v42 + 16);
                    if (v43 != NULL) {
                        v44 = v43->f0x10_32;
                        v43->f0x10_32 = v44 - 1;
                        if (v44 == 1) {
                            VCALL(v43, 0)(v43, 1);
                        }
                    }
                    v45 = *(ptr_u *)(v42 + 8);
                    if (v45 == NULL) goto continue_b72;
                    v46 = v45->f0x10_32;
                    v45->f0x10_32 = v46 - 1;
                    if (v46 == 1) {
                        VCALL(v45, 0)(v45, 1);
                    }
                continue_b72:
                    v41 = v41 + 32;
                } while ((uint64_t)v40 << 5 != v41);
                v39 = (void *)v4->f0x38_64;
            }
            v4->f0x34_32 = 0;
            if (v39 != NULL) {
                sub_144d9c130(v39);
            }
            v4->f0x30_32 = 0;
            v4->f0x38_64 = 0;
            v47 = (void *)v4->f0x8_64;
            v48 = v4->f0x4_32;
            if (v48 != 0) {
                v49 = 0;
                do {
                    v50 = *(ptr_u *)(v47 + v49);
                    if (v50 == NULL) goto continue_b64;
                    v51 = v50->f0x10_32;
                    v50->f0x10_32 = v51 - 1;
                    if (v51 == 1) {
                        VCALL(v50, 0)(v50, 1);
                    }
                continue_b64:
                    v49 = v49 + 8;
                } while ((uint64_t)v48 << 3 != v49);
                v47 = (void *)v4->f0x8_64;
            }
            v4->f0x4_32 = 0;
            if ((uint64_t)v4 + 16 != (uint64_t)v47 && v47 != NULL) {
                sub_144d9c130(v47);
            }
            v4->f0x0_32 = 4;
            v4->f0x8_64 = 0;
            v4 = (void *)v4 + 72;
        } while (v4 != v5);
    }
    v52 = (struct s_144371240_32 *)a1->f0x8_64;
    if (((v52 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v52)) == 0) {
        sub_144d9c130(v52);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
