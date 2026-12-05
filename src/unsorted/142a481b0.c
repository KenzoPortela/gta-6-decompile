#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a481b0.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052faa0.h"
#include "unsorted/1406c5210.h"
#include "unsorted/140fb4030.h"
#include "unsorted/145b5a740.h"

void sub_142a481b0(uint32_t a1, void *a2, uint16_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v15, v18, v19, v20, v21, v27, v28, v31, v32, v33,
        v34, v40, v41, v45, v49;
    uint128_t v4, v8, v26, v39;
    void *v7, *v14, *v16, *v17, *v25, *v36, *v43, *v44, *v48;
    uint64_t v13, v22, v23, v24, v30, v35, v37, v38, v42, v46, v47;
    struct s_142a481b0_32 *v29;
    uint64_t local_48;

    if (a1 == 0) {
        return;
    }
    v1 = (uint32_t)a3 * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint16_u *)(v7 + 16 + v11 * 48) != a3) goto continue_142a4823f;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = (v11 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v12 >> 4) * 784);
                if ((uint8_t)sub_1406c5210(v13 + 24) == 0) {
                    return;
                }
                v14 = (void *)(v13 + 40);
                v15 = *(uint32_u *)v14;
                v16 = (void *)(v13 + 48);
                v17 = *(ptr_u *)v16;
                v18 = (uint32_t)sub_145b5a740(v15, v17, a4);
                if (v18 == -1) {
                    return;
                }
                local_48 = v13 + 16;
                v19 = v18 >> 4;
                v20 = v19;
                v21 = v18 & 0xf;
                v22 = v15;
                for (;;) {
                    v23 = v19;
                    v24 = v23 * 528;
                    v25 = v17 + v24;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    v28 = v27 == 0 ? 16 : ctz32(v27);
                    if (v19 != v20) {
                        if (v28 == 0) break;
                        v29 = v25 + 16;
                        v30 = 0;
                        for (;;) {
                            v31 = v29->f0x0_32;
                            v32 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
                            v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
                            v34 = ((v33 >> 7) ^ (v33 >> 23)) & (uint32_t)(v22 - 1);
                            if (v20 - v34 + (v20 < v34 ? (uint32_t)v22 : 0) <= (v19 < v34 ? (uint32_t)v22 : 0) + (v19 - v34)) break;
                            v30 = v30 + 1;
                            if (v28 == v30) {
                                v35 = v28;
                                goto L_b23;
                            }
                            v29 = (void *)v29 + 32;
                        }
                        v36 = v17 + (uint64_t)v20 * 528;
                        v37 = v21;
                        *(uint8_t *)(v36 + v37) = *(uint8_t *)(v25 + v30);
                        v38 = (v37 << 5) + (uint64_t)v36;
                        *(uint32_u *)(v38 + 16) = v29->f0x0_32;
                        sub_14052fcd0(v38 + 24, (void *)v29 + 8);
                        *(uint8_t *)(v38 + 40) = v29->f0x18_8;
                        v17 = *(ptr_u *)v16;
                        v25 = v17 + v24;
                        v39 = *(uint128_t *)v25;
                        v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                        v35 = v40 == 0 ? 16 : ctz32(v40);
                    } else {
                        v35 = v28;
                        v30 = v21;
                    }
                    v41 = v35 - 1;
                    if (v41 != (uint32_t)v30) {
                        v42 = (uint32_t)v30;
                        v43 = v25 + ((uint64_t)v41 << 5);
                        *(uint8_t *)(v25 + v42) = *(uint8_t *)(v25 + v41);
                        v44 = v25 + (v42 << 5);
                        *(uint32_u *)(v44 + 16) = *(uint32_u *)(v43 + 16);
                        sub_14052fcd0(v44 + 24, v43 + 24);
                        *(uint8_t *)(v44 + 40) = *(uint8_t *)(v43 + 40);
                        v17 = *(ptr_u *)v16;
                        v20 = v23;
                        v21 = v41;
                    } else {
                        v20 = v23;
                        v21 = v30;
                    }
                L_b23:
                    if ((uint32_t)v35 != 16) break;
                    v45 = *(uint32_u *)v14;
                    v19 = (v19 + 1) & (v45 - 1);
                    v22 = v45;
                }
                v46 = v21;
                v47 = (uint64_t)v20 * 528 + (uint64_t)v17;
                *(uint8_t *)(v46 + v47) = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((v46 << 5) + v47 + 24));
                v48 = (void *)(v13 + 44);
                *(uint32_u *)v48 = *(uint32_u *)v48 - 1;
                return;
            continue_142a4823f:
                v49 = (v10 - 1) & v10;
                v10 = v49;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
