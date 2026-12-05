#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415b2460.h"
#include "unsorted/140007de0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0220.h"

void sub_1415b2460(uint16_t a1, struct s_1415b2460_1 *a2, struct class_1463e2020 *a3, struct s_1415b2460_3 *a4)
{
    uint64_t rbp;
    struct s_1415b2460_32 *v1;
    bool v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v20, v21, v23, v24, v25, v27, v28, v31, v32,
        v33, v34;
    void *v8, *v12, *v22, *v29;
    uint128_t v9, v13, v26, v30;
    uint8_t v17;
    uint16_t v18;
    struct s_1415b2460_33 *v19;

    v1 = (struct s_1415b2460_32 *)sub_1415b26c0(a3, a1);
    v2 = v1 == NULL;
    if (!v2) {
        if (a4 != NULL) {
            v3 = v1->f0x18_32;
            if (v3 != 0) {
                v4 = a4->f0x60_32;
                v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
                v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
                v7 = (v6 >> 16) ^ v6;
                v8 = (void *)v1->f0x20_64;
                v9 = (uint8_t)v7 & 0x7f;
                v10 = v7 >> 7;
                for (;;) {
                    v11 = v10 & (v3 - 1);
                    v12 = v8 + (uint64_t)v11 * 144;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        rbp = (uint16_t)v14;
                        for (;;) {
                            v15 = ctz32((uint32_t)rbp);
                            if (*(uint32_u *)(v12 + ((uint64_t)v15 << 3) + 16) != v4) goto continue_1415b259d;
                            if (((v11 << 4) | v15) == -1) goto L_b2;
                            goto L_b2;
                        continue_1415b259d:
                            v16 = ((uint32_t)rbp - 1) & (uint32_t)rbp;
                            if (v16 != 0) {
                                rbp = v16;
                            } else {
                                rbp = v16;
                                break;
                            }
                        }
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        }
    }
L_b2:
    v17 = 1;
    if (a2 != NULL) {
        v18 = a2->f0x1c_16;
        if (a1 != v18) {
            v19 = (struct s_1415b2460_33 *)sub_1415b26c0(a3, v18);
            if (v19 != NULL) {
                if (a4 == NULL) {
                    v17 = 0;
                } else {
                    v20 = v19->f0x18_32;
                    if (v20 != 0) {
                        v21 = a4->f0x60_32;
                        v22 = (void *)v19->f0x20_64;
                        v23 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                        v25 = (v24 >> 16) ^ v24;
                        v26 = (uint8_t)v25 & 0x7f;
                        v27 = v25 >> 7;
                        for (;;) {
                            v28 = v27 & (v20 - 1);
                            v29 = v22 + (uint64_t)v28 * 144;
                            v30 = *(uint128_t *)v29;
                            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v31 != 0) {
                                v32 = (uint16_t)v31;
                                do {
                                    v33 = ctz32(v32);
                                    if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) != v21) goto continue_1415b2634;
                                    if (((v28 << 4) | v33) == -1) {
                                        v17 = 0;
                                        goto L_b8;
                                    }
                                    v17 = 0;
                                    goto L_b8;
                                continue_1415b2634:
                                    v34 = (v32 - 1) & v32;
                                    v32 = v34;
                                } while (v32 != 0);
                            }
                            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                            v27 = v28 + 1;
                        }
                        v17 = 0;
                    } else {
                        v17 = 0;
                    }
                }
            }
        }
    }
L_b8:
    return;
}

void *sub_1415b26c0(struct class_1463e2020 *a1, uint64_t a2)
{
    struct s_1415b26c0_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v12, v13, v14, v17, v21, v23, v24, v27, v28, v29, v30, v32;
    void *v3, *v9, *v18, *v25, *v33;
    uint128_t v6, v10, v22, v26;
    bool v15;
    uint64_t v16, v19, v20;
    struct s_1415b26c0_33 *v31;

    v1 = (struct s_1415b26c0_32 *)sub_1415b28a0(a1->f0x20_64);
    v2 = *(uint32_u *)&g_148564778;
    v3 = *(ptr_u *)&g_148564780;
    if (v2 == 0) {
        v4 = 0xffffffff;
    } else {
        v5 = v1->f0x8_32;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v2 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) == v5) {
                        v4 = v13 | (v8 << 4);
                        goto break_b7;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b7:
    v15 = v4 == -1;
    v16 = v15 ? 0 : (v15 ? 0 : (uint64_t)v3 + (uint64_t)(v4 >> 4) * 400 + (uint64_t)(v4 & 0xf) * 24 + 16) + 8;
    v17 = *(uint32_u *)v16;
    if (v17 == 0) {
        return NULL;
    }
    v18 = *(ptr_u *)(v16 + 8);
    v19 = a2 * 0xff51afd7ed558ccd;
    v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
    v21 = (v20 >> 33) ^ v20;
    v22 = (uint8_t)v21 & 0x7f;
    v23 = v21 >> 7;
    for (;;) {
        v24 = v23 & (v17 - 1);
        v25 = v18 + (uint64_t)v24 * 272;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v27 != 0) {
            v28 = (uint16_t)v27;
            do {
                v29 = ctz32(v28);
                if (*(uint64_u *)(v25 + 16 + (v29 << 4)) != a2) goto continue_1415b2878;
                v30 = (v24 << 4) | v29;
                if (v30 == -1) {
                    return NULL;
                }
                v31 = (struct s_1415b26c0_33 *)sub_1415b28a0(a1->f0x20_64);
                return (void *)((uint64_t)*(uint32_u *)(v18 + (uint64_t)(v30 >> 4) * 272 + ((v29 & 0xf) << 4) + 24) * 40 + v31->f0x18_64);
            continue_1415b2878:
                v32 = (v28 - 1) & v28;
                v28 = v32;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
            v33 = NULL;
            break;
        }
        v23 = v24 + 1;
    }
    return v33;
}

void *sub_1415b28a0(void *a1)
{
    return (uint8_t)VCALL(a1, 0)(a1, 0x52be6db1)   != 0 ? a1 : NULL;
}
