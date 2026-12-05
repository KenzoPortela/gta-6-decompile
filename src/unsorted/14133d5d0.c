#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14133d5d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140093d90.h"
#include "unsorted/1402150f0.h"
#include "unsorted/140f12b50.h"
#include "unsorted/144d9dab0.h"

void sub_14133d5d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v21, v26, v27, v28, v29,
        v30, v31, v37, v38, v39, v42, v43, v44, v45, v54, v55;
    uint128_t v7, v11, v36, v53;
    uint64_t v10, v19, v24, v32, v33, v35, v41, v46, v47, v48, v49, v52, v56, v61, v62, v63, v64;
    void *v20, *v22, *v23, *v25, *v50, *v51, *v57, *v58, *v59, *v60;
    struct s_14133d5d0_32 *v34, *v40;

    sub_140004b40(&g_149283b70);
    v1 = *(uint32_u *)g_149287da0;
    if (v1 == 0) {
        v2 = v1 << 4;
        v3 = v2;
    } else {
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = (uint64_t)v9 * 720;
            v11 = *(uint128_t *)(g_149287db0 + v10);
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)((void *)&g_149287dc0 + v10 + (uint64_t)v14 * 44) != a2) goto continue_14133d679;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v2 = v1 << 4;
                        v3 = v2;
                        goto L_b13;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        v2 = v15;
                        goto L_b13;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149287da0 + (uint64_t)(v3 >> 4) * 720 + (v3 & 0xf) + 16))) {
                            v2 = v16;
                            goto L_b13;
                        }
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v2 = v16;
                            v3 = v2;
                            goto L_b13;
                        }
                        v3 = v17;
                    }
                continue_14133d679:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v2 = v1 << 4;
        v3 = v2;
    }
L_b13:
    v19 = (uint64_t)(v3 >> 4) * 720 + (v3 & 0xf) * 44;
    if (v19 == (uint64_t)(v1 & 0xfffffff) * 720) {
        sub_144d9dab0(&g_149283b70); return;
    }
    v20 = (void *)g_149287dc8 + v19;
    v21 = *(uint32_u *)v20;
    if (v21 == 0) {
        sub_144d9dab0(&g_149283b70); return;
    }
    v22 = (void *)&g_149287dcc + v19;
    v23 = v22;
    v24 = (uint64_t)v21 << 2;
    while (*(uint32_u *)v23 != a1) {
        if (v24 == 4) {
            sub_144d9dab0(&g_149283b70); return;
        }
        v23 = v23 + 4;
        v24 = v24 - 4;
    }
    v25 = v22 + ((uint64_t)(v21 - 1) << 2);
    if (v25 == v23) {
        v26 = v21;
    } else {
        *(uint32_u *)v23 = *(uint32_u *)v25;
        v26 = *(uint32_u *)v20;
    }
    *(uint32_u *)v20 = v26 - 1;
    if (v26 != 1) {
        sub_144d9dab0(&g_149283b70); return;
    }
    if (v3 == v2) {
        v27 = v2 >> 4;
        v28 = v27;
        v29 = v2 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(g_149287da0 + (uint64_t)(v3 >> 4) * 720 + (v3 & 0xf) + 16))) goto continue_14133d76d;
            v30 = v3;
            v27 = v30 >> 4;
            v28 = v27;
            v29 = v30 & 0xf;
            goto L_b33;
        continue_14133d76d:
            v31 = v3 + 1;
            v3 = v31;
        } while (v2 != v3);
        v27 = v2 >> 4;
        v28 = v27;
        v29 = v2 & 0xf;
    }
    for (;;) {
    L_b33:
        v32 = v27;
        v33 = v32 * 720;
        v34 = (void *)&g_149287dc0 + v33;
        v35 = v33 + (uint64_t)g_149287db0;
        v36 = *(uint128_t *)v35;
        v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
        v38 = v37 == 0 ? 16 : ctz32(v37);
        if (v27 != v28) {
            if (v38 == 0) break;
            v39 = *(uint32_u *)g_149287da0;
            v40 = v34;
            v41 = 0;
            while ((v42 = v40->f0x0_32, v43 = ((v42 >> 16) ^ v42) * 0x85ebca6b, v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35, v45 = ((v44 >> 7) ^ (v44 >> 23)) & (v39 - 1), v28 - v45 + (v28 < v45 ? v39 : 0) > (v27 < v45 ? v39 : 0) + (v27 - v45))) {
                v41 = v41 + 1;
                if (v38 == v41) {
                    v46 = v38;
                    goto L_b54;
                }
                v40 = (void *)v40 + 44;
            }
            v47 = v29;
            v48 = (uint64_t)v28 * 720 + (uint64_t)g_149287da0;
            *(uint8_t *)(v47 + v48 + 16) = *(uint8_t *)(v35 + v41);
            v49 = v47 * 44 + v48;
            v50 = (void *)(v49 + 32);
            *(uint32_u *)v50 = v40->f0x0_32;
            if (v40 != v50) {
                v51 = (void *)(v49 + 36);
                *(uint64_u *)v51 = 8;
                v52 = v40->f0x4_64;
                if ((((uint32_t)v52 > 8) | ((uint32_t)(v52 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v52 >> 32) >= 9) {
                        *(uint32_u *)v51 = (uint32_t)(v52 >> 32);
                    }
                    memcpy(v49 + 44, (void *)v40 + 12, (uint64_t)(uint32_t)(v52 >> 32) << 2);
                    v52 = v40->f0x4_64;
                }
                *(uint64_u *)v51 = v52;
                v40->f0x4_64 = 8;
            }
            v53 = *(uint128_t *)v35;
            v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
            v46 = v54 == 0 ? 16 : ctz32(v54);
        } else {
            v46 = v38;
            v41 = v29;
        }
        v55 = v46 - 1;
        if (v55 != (uint32_t)v41) {
            v56 = (uint32_t)v41;
            *(uint8_t *)(v35 + v56) = *(uint8_t *)(v35 + v55);
            v57 = (void *)v34 + (uint64_t)v55 * 44;
            v58 = (void *)v34 + v56 * 44;
            *(uint32_u *)v58 = *(uint32_u *)v57;
            v59 = v58 + 4;
            *(uint64_u *)v59 = 8;
            v60 = v57 + 4;
            v61 = *(uint64_u *)v60;
            if ((((uint32_t)v61 > 8) | ((uint32_t)(v61 >> 32) == 0)) != 0) {
                v62 = v61;
            } else {
                if ((uint32_t)(v61 >> 32) >= 9) {
                    *(uint32_u *)v59 = (uint32_t)(v61 >> 32);
                }
                memcpy(v58 + 12, v57 + 12, (uint64_t)(uint32_t)(v61 >> 32) << 2);
                v62 = *(uint64_u *)v60;
            }
            *(uint64_u *)v59 = v62;
            *(uint64_u *)v60 = 8;
            v28 = v32;
            v29 = v55;
        } else {
            v28 = v32;
            v29 = v41;
        }
    L_b54:
        if ((uint32_t)v46 != 16) break;
        v27 = (v27 + 1) & (*(uint32_u *)g_149287da0 - 1);
    }
    v63 = (uint64_t)v28 * 720 + (uint64_t)g_149287da0;
    v64 = v29;
    *(uint8_t *)(v64 + v63 + 16) = 128;
    *(uint64_u *)(v64 * 44 + v63 + 36) = 8;
    *(uint32_u *)&g_149287da4 = *(uint32_u *)&g_149287da4 - 1;
    sub_144d9dab0(&g_149283b70); return;
}
