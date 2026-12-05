#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e04130.h"
#include "unsorted/140003340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/141daceb0.h"

void sub_141e04130(struct s_141e04130_0 *a1, struct s_141e04130_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a2->f0x20_64;
    if (v1 != 0) {
        v2 = a1->f0x10_32;
        if (v2 != 0) {
            sub_141e04150(v2, v1); return;
        }
    }
    return;
}

void sub_141e04150(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v18, v23, v24, v25, v26, v27, v28,
        v34, v35, v36, v39, v48, v49;
    uint128_t v4, v8, v33, v47;
    uint64_t v7, v16, v21, v29, v30, v32, v38, v40, v41, v42, v43, v46, v50, v55, v56, v57, v58;
    void *v17, *v19, *v20, *v22, *v44, *v45, *v51, *v52, *v53, *v54;
    struct s_141e04150_32 *v31, *v37;

    v1 = *(uint32_u *)g_149283b90;
    if (v1 == 0) {
        v2 = v1 << 4;
        v3 = v2;
    } else {
        v4 = (uint8_t)a2 & 0x7f;
        v5 = (uint32_t)a2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = (uint64_t)v6 * 528;
            v8 = *(uint128_t *)(g_149283ba0 + v7);
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)((void *)&g_149283bb0 + v7 + (v11 << 5)) != a2) goto continue_141e041c7;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) {
                        v2 = v1 << 4;
                        v3 = v2;
                        goto L_b13;
                    }
                    v13 = v1 << 4;
                    if (v12 == v13) {
                        v3 = v12;
                        v2 = v12;
                        goto L_b13;
                    }
                    v3 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149283b90 + (uint64_t)(v3 >> 4) * 528 + (v3 & 0xf) + 16))) {
                            v2 = v13;
                            goto L_b13;
                        }
                        v14 = v3 + 1;
                        if (v13 == v14) {
                            v2 = v13;
                            v3 = v2;
                            goto L_b13;
                        }
                        v3 = v14;
                    }
                continue_141e041c7:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
        v2 = v1 << 4;
        v3 = v2;
    }
L_b13:
    v16 = (uint64_t)(v3 >> 4) * 528 + ((v3 & 0xf) << 5);
    if (v16 == (uint64_t)(v1 & 0xfffffff) * 528) {
        return;
    }
    v17 = (void *)g_149283bbc + v16;
    v18 = *(uint32_u *)v17;
    if (v18 == 0) {
        return;
    }
    v19 = (void *)&g_149283bc0 + v16;
    v20 = v19;
    v21 = (uint64_t)v18 << 2;
    while (*(uint32_u *)v20 != a1) {
        if (v21 == 4) {
            return;
        }
        v20 = v20 + 4;
        v21 = v21 - 4;
    }
    v22 = v19 + ((uint64_t)(v18 - 1) << 2);
    if (v22 == v20) {
        v23 = v18;
    } else {
        *(uint32_u *)v20 = *(uint32_u *)v22;
        v23 = *(uint32_u *)v17;
    }
    *(uint32_u *)v17 = v23 - 1;
    if (v23 != 1) {
        return;
    }
    if (v3 == v2) {
        v24 = v2 >> 4;
        v25 = v24;
        v26 = v2 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(g_149283b90 + (uint64_t)(v3 >> 4) * 528 + (v3 & 0xf) + 16))) goto continue_141e042be;
            v27 = v3;
            v24 = v27 >> 4;
            v25 = v24;
            v26 = v27 & 0xf;
            goto L_b33;
        continue_141e042be:
            v28 = v3 + 1;
            v3 = v28;
        } while (v2 != v3);
        v24 = v2 >> 4;
        v25 = v24;
        v26 = v2 & 0xf;
    }
    for (;;) {
    L_b33:
        v29 = v24;
        v30 = v29 * 528;
        v31 = (void *)&g_149283bb0 + v30;
        v32 = v30 + (uint64_t)g_149283ba0;
        v33 = *(uint128_t *)v32;
        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
        v35 = v34 == 0 ? 16 : ctz32(v34);
        if (v24 != v25) {
            if (v35 == 0) break;
            v36 = *(uint32_u *)g_149283b90;
            v37 = v31;
            v38 = 0;
            while ((v39 = (v37->f0x0_32 >> 7) & (v36 - 1), v25 - v39 + (v25 < v39 ? v36 : 0) > (v24 < v39 ? v36 : 0) + (v24 - v39))) {
                v38 = v38 + 1;
                if (v35 == v38) {
                    v40 = v35;
                    goto L_b54;
                }
                v37 = (void *)v37 + 32;
            }
            v41 = v26;
            v42 = (uint64_t)v25 * 528 + (uint64_t)g_149283b90;
            *(uint8_t *)(v41 + v42 + 16) = *(uint8_t *)(v32 + v38);
            v43 = (v41 << 5) + v42;
            v44 = (void *)(v43 + 32);
            *(uint64_u *)v44 = v37->f0x0_64;
            if (v37 != v44) {
                v45 = (void *)(v43 + 40);
                *(uint64_u *)v45 = 4;
                v46 = v37->f0x8_64;
                if ((((uint32_t)v46 > 4) | ((uint32_t)(v46 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v46 >> 32) >= 5) {
                        *(uint32_u *)v45 = (uint32_t)(v46 >> 32);
                    }
                    memcpy(v43 + 48, (void *)v37 + 16, (uint64_t)(uint32_t)(v46 >> 32) << 2);
                    v46 = v37->f0x8_64;
                }
                *(uint64_u *)v45 = v46;
                v37->f0x8_64 = 4;
            }
            v47 = *(uint128_t *)v32;
            v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
            v40 = v48 == 0 ? 16 : ctz32(v48);
        } else {
            v40 = v35;
            v38 = v26;
        }
        v49 = v40 - 1;
        if (v49 != (uint32_t)v38) {
            v50 = (uint32_t)v38;
            v51 = (void *)v31 + ((uint64_t)v49 << 5);
            *(uint8_t *)(v32 + v50) = *(uint8_t *)(v32 + v49);
            v52 = (void *)v31 + (v50 << 5);
            *(uint64_u *)v52 = *(uint64_u *)v51;
            v53 = v52 + 8;
            *(uint64_u *)v53 = 4;
            v54 = v51 + 8;
            v55 = *(uint64_u *)v54;
            if ((((uint32_t)v55 > 4) | ((uint32_t)(v55 >> 32) == 0)) != 0) {
                v56 = v55;
            } else {
                if ((uint32_t)(v55 >> 32) >= 5) {
                    *(uint32_u *)v53 = (uint32_t)(v55 >> 32);
                }
                memcpy(v52 + 16, v51 + 16, (uint64_t)(uint32_t)(v55 >> 32) << 2);
                v56 = *(uint64_u *)v54;
            }
            *(uint64_u *)v53 = v56;
            *(uint64_u *)v54 = 4;
            v25 = v29;
            v26 = v49;
        } else {
            v25 = v29;
            v26 = v38;
        }
    L_b54:
        if ((uint32_t)v40 != 16) break;
        v24 = (v24 + 1) & (*(uint32_u *)g_149283b90 - 1);
    }
    v57 = (uint64_t)v25 * 528 + (uint64_t)g_149283b90;
    v58 = v26;
    *(uint8_t *)(v58 + v57 + 16) = 128;
    *(uint64_u *)((v58 << 5) + v57 + 40) = 4;
    *(uint32_u *)&g_149283b94 = *(uint32_u *)&g_149283b94 - 1;
    return;
}
