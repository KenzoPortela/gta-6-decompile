#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc5100.h"
#include "unsorted/140057970.h"
#include "unsorted/142b93a00.h"

void sub_142bc5100(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v23, v24, v27, v28, v29, v30,
        v40, v41, v50, v54;
    void *v5, *v9, *v21, *v33, *v36, *v37, *v44, *v45, *v46, *v47, *v48, *v53;
    uint128_t v6, v10, v22, v39;
    uint64_t v18, v19, v20, v26, v31, v32, v34, v35, v38, v42, v43, v49, v51, v52;
    struct s_142bc5100_32 *v25;

    v1 = *(uint32_u *)&g_147bdf298;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_147bdf2a0;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a1) goto continue_142bc519c;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = v14 >> 4;
                v16 = v15;
                v17 = v13 & 0xf;
                v18 = v1;
                for (;;) {
                    v19 = v15;
                    v20 = v19 * 272;
                    v21 = v5 + v20;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    v24 = v23 == 0 ? 16 : ctz32(v23);
                    if (v15 != v16) {
                        if (v24 == 0) break;
                        v25 = v21 + 16;
                        v26 = 0;
                        while ((v27 = v25->f0x0_32, v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b, v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35, v30 = ((v29 >> 7) ^ (v29 >> 23)) & (uint32_t)(v18 - 1), (v16 < v30 ? (uint32_t)v18 : 0) + (v16 - v30) > (v15 < v30 ? (uint32_t)v18 : 0) + (v15 - v30))) {
                            v26 = v26 + 1;
                            if (v24 == v26) {
                                v31 = v24;
                                goto L_b25;
                            }
                            v25 = (void *)v25 + 16;
                        }
                        v32 = v17;
                        v33 = v5 + (uint64_t)v16 * 272;
                        *(uint8_t *)(v33 + v32) = *(uint8_t *)(v21 + v26);
                        v34 = v32 << 4;
                        v35 = v34 + (uint64_t)v33;
                        *(uint32_u *)(v35 + 16) = v25->f0x0_32;
                        v36 = (void *)(v35 + 24);
                        v37 = *(ptr_u *)v36;
                        v38 = v25->f0x8_64;
                        *(uint64_u *)v36 = v38;
                        v25->f0x8_64 = 0;
                        if (v37 != NULL) {
                            VCALL(v37, 2)(v37, v34, v38, v25);
                        }
                        v21 = (void *)(*(uint64_u *)&g_147bdf2a0 + v20);
                        v39 = *(uint128_t *)v21;
                        v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                        v31 = v40 == 0 ? 16 : ctz32(v40);
                    } else {
                        v31 = v24;
                        v26 = v17;
                    }
                    v41 = v31 - 1;
                    if (v41 != (uint32_t)v26) {
                        v42 = (uint32_t)v26;
                        *(uint8_t *)(v21 + v42) = *(uint8_t *)(v21 + v41);
                        v43 = v42 << 4;
                        v44 = v21 + ((uint64_t)v41 << 4);
                        v45 = v21 + v43;
                        *(uint32_u *)(v45 + 16) = *(uint32_u *)(v44 + 16);
                        v46 = v45 + 24;
                        v47 = *(ptr_u *)v46;
                        v48 = v44 + 24;
                        v49 = *(uint64_u *)v48;
                        *(uint64_u *)v46 = v49;
                        *(uint64_u *)v48 = 0;
                        if (v47 != NULL) {
                            VCALL(v47, 2)(v47, v43, v21, v49);
                        }
                        v16 = v19;
                        v17 = v41;
                    } else {
                        v16 = v19;
                        v17 = v26;
                    }
                L_b25:
                    v5 = *(ptr_u *)&g_147bdf2a0;
                    if ((uint32_t)v31 != 16) break;
                    v50 = *(uint32_u *)&g_147bdf298;
                    v15 = (v15 + 1) & (v50 - 1);
                    v18 = v50;
                }
                v51 = (uint64_t)v16 * 272 + (uint64_t)v5;
                v52 = v17;
                *(uint8_t *)(v52 + v51) = 128;
                v53 = *(ptr_u *)((v52 << 4) + v51 + 24);
                if (v53 != NULL) {
                    VCALL(v53, 2)(v53);
                }
                *(uint32_u *)&g_147bdf29c = *(uint32_u *)&g_147bdf29c - 1;
                return;
            continue_142bc519c:
                v54 = (v12 - 1) & v12;
                v12 = v54;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
