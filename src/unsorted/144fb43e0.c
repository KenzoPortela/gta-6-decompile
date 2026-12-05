#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb43e0.h"
#include "unsorted/1402529b0.h"
#include "unsorted/144ec8bd0.h"

void *sub_144fb43e0(struct s_144fb43e0_0 *a1, struct s_144fb43e0_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v12, v15, v19, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32,
        v35, v37, v38, v41, v42, v43, v44, v45, v46, v47, v48;
    uint64_t v3, v10, v11, v16, v17, v18, v33, v34, v49, v50, v51, v54;
    uint8_t v4, v52;
    bool v13;
    void *v14, *v23, *v39, *v53, *v55, *v56;
    uint128_t v20, v24, v36, v40;

    if (a1->f0x8_32 == 0x8451f94f) {
        return (void *)a1 + 20;
    }
    if (a3 == NULL) {
        v1 = a1->f0x24_32;
        if (a1->f0xc_32 == 1) {
            v2 = v1;
            goto L_b51;
        }
        v3 = (uint64_t)a2 + ((uint64_t)(v1 >> 5) << 2) + 136;
        v4 = v1 & 0x1f;
        v5 = 0;
        v6 = v1;
        v7 = 0;
    } else {
        v8 = a1->f0x24_32;
        if (a1->f0xc_32 == 1) {
            v2 = v8;
            goto L_b51;
        }
        v9 = v8 & 0x1f;
        v10 = v8 >> 5 << 2;
        v3 = (uint64_t)a2 + v10 + 136;
        v4 = v9;
        v5 = lshr32(*(uint32_u *)(a3 + v10 + 112), (uint8_t)v9) & 1;
        v6 = v8;
        v7 = *(uint32_u *)a3;
    }
    if ((((*(uint32_u *)v3 >> (v4 & 0x1f)) & 1) | v5) == 0) {
        return (void *)a1 + 20;
    }
    v11 = v6;
    v12 = a2->f0x58_32;
    v13 = v12 == 0;
    if (v13) {
        v14 = (void *)a2->f0x60_64;
        v15 = v12 << 4;
    } else {
        v14 = (void *)a2->f0x60_64;
        v16 = ((uint64_t)v7 << 32) | v6;
        v17 = ((v7 >> 1) ^ v16) * 0xff51afd7ed558ccd;
        v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
        v19 = (v18 >> 33) ^ v18;
        v20 = (uint8_t)v19 & 0x7f;
        v21 = v19 >> 7;
        for (;;) {
            v22 = v21 & (v12 - 1);
            v23 = v14 + (uint64_t)v22 * 400;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = (uint16_t)v25;
                for (;;) {
                    v27 = ctz32(v26);
                    if (*(uint64_u *)(v23 + 16 + (uint64_t)v27 * 24) == v16) {
                        v28 = v27 | (v22 << 4);
                        if (v28 == -1) {
                            v15 = v12 << 4;
                            goto L_b16;
                        }
                        v29 = v12 << 4;
                        if (v28 == v29) {
                            v15 = v28;
                            goto L_b16;
                        }
                        v15 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) goto L_b16;
                            v30 = v15 + 1;
                            if (v29 == v30) {
                                v15 = v29;
                                goto L_b16;
                            }
                            v15 = v30;
                        }
                    }
                    v31 = (v26 - 1) & v26;
                    if (v31 == 0) break;
                    v26 = v31;
                }
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
        v15 = v12 << 4;
    }
L_b16:
    if (v13) {
        v32 = v12 << 4;
    } else {
        v33 = v11 * 0xff51afd7ed558ccd;
        v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
        v35 = (v34 >> 33) ^ v34;
        v36 = (uint8_t)v35 & 0x7f;
        v37 = v35 >> 7;
        for (;;) {
            v38 = v37 & (v12 - 1);
            v39 = v14 + (uint64_t)v38 * 400;
            v40 = *(uint128_t *)v39;
            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v41 != 0) {
                v42 = (uint16_t)v41;
                for (;;) {
                    v43 = ctz32(v42);
                    if (*(uint64_u *)(v39 + 16 + (uint64_t)v43 * 24) == v11) {
                        v44 = v43 | (v38 << 4);
                        if (v44 == -1) {
                            v32 = v12 << 4;
                            goto L_b33;
                        }
                        v45 = v12 << 4;
                        if (v44 == v45) {
                            v32 = v45;
                            goto L_b33;
                        }
                        v46 = v44;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf)))) {
                                v32 = v46;
                                goto L_b33;
                            }
                            v47 = v46 + 1;
                            v46 = v47;
                        } while (v45 != v46);
                        v32 = v45;
                        goto L_b33;
                    }
                    v48 = (v42 - 1) & v42;
                    if (v48 == 0) break;
                    v42 = v48;
                }
            }
            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
            v37 = v38 + 1;
        }
        v32 = v12 << 4;
    }
L_b33:
    v49 = (uint64_t)(v12 & 0xfffffff) * 400;
    v50 = (uint64_t)(v15 >> 4) * 400;
    v51 = (v15 & 0xf) * 24 + v50;
    v52 = 1;
    v53 = v14 + v51;
    if (v51 != v49 && ((uint8_t)(a1->f0x18_32 ^ *(uint32_u *)(v53 + 28)) & 0xf) == 0) {
        v52 = *(uint8_t *)(v53 + 32);
    }
    v54 = (uint64_t)(v32 >> 4) * 400 + (v32 & 0xf) * 24;
    if (v54 + 16 != v49 + 16) {
        v55 = v14 + v54;
        if (((uint8_t)(a1->f0x18_32 ^ *(uint32_u *)(v55 + 28)) & 0xf) != 0) {
            v56 = NULL;
        } else if ((*(uint8_t *)(v55 + 32) & 1) != 0) {
            v56 = NULL;
        } else {
            v56 = v55 + 24;
        }
    } else {
        v56 = NULL;
    }
    if ((v52 & 1) == 0) {
        return v53 + 24;
    }
    if (v56 != NULL) {
        return v56;
    }
    return (void *)a1 + 20;
L_b51:
    if (v2 >= a2->f0x6c_32) {
        return (void *)a1 + 20;
    }
    v56 = (void *)(a2->f0x70_64 + (uint64_t)v2 * 12);
    if ((*(uint8_t *)(v56 + 8) & 1) != 0) {
        return (void *)a1 + 20;
    }
    return v56;
}
