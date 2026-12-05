#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb4770.h"
#include "unsorted/1402529b0.h"
#include "unsorted/144dd4a00.h"

void *sub_144fb4770(struct s_144fb4770_0 *a1, struct s_144fb4770_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v27, v28, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v47;
    bool v3;
    void *v4, *v12, *v29, *v43, *v45;
    uint64_t v5, v6, v7, v23, v24, v40, v42, v44, v46, v48;
    uint128_t v9, v13, v26, v30;
    uint8_t v41;

    if (a2->f0x8_32 == 0x8451f94f) {
        return NULL;
    }
    if (a2->f0xc_32 != 1) {
        v1 = a2->f0x24_32;
        v2 = a1->f0x0_32;
        v3 = v2 == 0;
        if (v3) {
            v4 = (void *)a1->f0x8_64;
        } else {
            v4 = (void *)a1->f0x8_64;
            v5 = ((uint64_t)a3 << 32) | v1;
            v6 = ((a3 >> 1) ^ v5) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v2 - 1);
                v12 = v4 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) == v5) {
                            v17 = v16 | (v11 << 4);
                            if (v17 == -1) goto break_b12;
                            v18 = v2 << 4;
                            if (v17 == v18) {
                                v19 = v17;
                            } else {
                                v19 = v17;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) break;
                                    v20 = v19 + 1;
                                    if (v18 == v20) {
                                        v19 = v18;
                                        break;
                                    }
                                    v19 = v20;
                                }
                            }
                            if (!v3) goto L_b19;
                            v21 = v2 << 4;
                            goto L_b29;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    break_b12:
        v19 = v2 << 4;
        if (v2 == 0) {
            v21 = v2 << 4;
            goto L_b29;
        }
    L_b19:
        v23 = (uint64_t)v1 * 0xff51afd7ed558ccd;
        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
        v25 = (v24 >> 33) ^ v24;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & (v2 - 1);
            v29 = v4 + (uint64_t)v28 * 400;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = (uint16_t)v31;
                for (;;) {
                    v33 = ctz32(v32);
                    if (*(uint64_u *)(v29 + 16 + (uint64_t)v33 * 24) == v1) {
                        v34 = v33 | (v28 << 4);
                        if (v34 == -1) {
                            v21 = v2 << 4;
                            goto L_b29;
                        }
                        v35 = v2 << 4;
                        if (v34 == v35) {
                            v21 = v35;
                            goto L_b29;
                        }
                        v36 = v34;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) {
                                v21 = v36;
                                goto L_b29;
                            }
                            v37 = v36 + 1;
                            v36 = v37;
                        } while (v35 != v36);
                        v21 = v35;
                        goto L_b29;
                    }
                    v38 = (v32 - 1) & v32;
                    if (v38 == 0) break;
                    v32 = v38;
                }
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
        v21 = v2 << 4;
    L_b29:
        v39 = v19 & 0xf;
        v40 = (uint64_t)(v2 & 0xfffffff) * 400;
        v41 = 1;
        v42 = v39 * 24 + (uint64_t)(v19 >> 4) * 400;
        v43 = v4 + v42;
        if (v42 != v40 && ((uint8_t)(a2->f0x18_32 ^ *(uint32_u *)(v43 + 28)) & 0xf) == 0) {
            v41 = *(uint8_t *)(v43 + 32);
        }
        v44 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24;
        if (v44 + 16 != v40 + 16) {
            v45 = v4 + v44;
            if (((uint8_t)(a2->f0x18_32 ^ *(uint32_u *)(v45 + 28)) & 0xf) == 0 && (*(uint8_t *)(v45 + 32) & 1) == 0) {
                v46 = (uint64_t)v45 + 24;
                return (void *)((v41 & 1) != 0 ? v46 : (uint64_t)v43 + 24);
            }
        }
        v46 = 0;
        return (void *)((v41 & 1) != 0 ? v46 : (uint64_t)v43 + 24);
    }
    v47 = a2->f0x24_32;
    if (v47 < a1->f0x14_32) {
        v48 = a1->f0x18_64 + (uint64_t)v47 * 12;
        return (void *)((*(uint8_t *)(v48 + 8) & 1) == 0 ? v48 : 0);
    }
    return NULL;
}
