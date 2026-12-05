#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14237a930.h"
#include "unsorted/141cc3860.h"
#include "unsorted/1422af630.h"

void sub_14237a930(uint64_t a1, void *a2)
{
    struct s_14237a930_32 *v1;
    uint32_t v2, v3, v5, v8, v9, v12, v14, v15, v16, v17, v19, v22, v23, v24, v25, v26, v27, v28, v34,
        v35, v38, v43, v44, v46, v47, v48;
    void *v4, *v10, *v13, *v18, *v20, *v32, *v36, *v41;
    uint128_t v6, v7, v11, v21, v33, v42;
    uint64_t v29, v30, v31, v37, v39, v40, v45;

    v1 = *(ptr_u *)&g_147528468;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)v1->f0x10_64;
    v5 = v3 >> 7;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v4 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != v3) goto continue_14237a9b1;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                if (*(uint64_u *)(v4 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24) != (uint64_t)a2) {
                    return;
                }
                VCALL(v1, 2)(v1, v3, a2, v13);
                v17 = v1->f0x8_32;
                if (v17 == 0) {
                    return;
                }
                v18 = (void *)v1->f0x10_64;
                for (;;) {
                    v19 = v5 & (v17 - 1);
                    v20 = v18 + (uint64_t)v19 * 272;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v7));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v20 + 16 + (v24 << 4)) != v3) goto continue_14237aa55;
                            v25 = (v19 << 4) | v24;
                            if (v25 == -1) {
                                return;
                            }
                            v26 = v25 >> 4;
                            v27 = v26;
                            v28 = v24 & 0xf;
                            v29 = v17;
                            for (;;) {
                                v30 = v26;
                                v31 = v30 * 272;
                                v32 = v18 + v31;
                                v33 = *(uint128_t *)v32;
                                v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                                v35 = v34 == 0 ? 16 : ctz32(v34);
                                if (v26 != v27) {
                                    if (v35 == 0) break;
                                    v36 = v32 + 16;
                                    v37 = 0;
                                    while ((v38 = (*(uint32_u *)v36 >> 7) & (uint32_t)(v29 + 0x1ffffff), (v27 < v38 ? (uint32_t)v29 : 0) + (v27 - v38) > v26 - v38 + (v26 < v38 ? (uint32_t)v29 : 0))) {
                                        v37 = v37 + 1;
                                        if (v35 == v37) {
                                            v39 = v35;
                                            goto L_b31;
                                        }
                                        v36 = v36 + 16;
                                    }
                                    v40 = v28;
                                    v41 = v18 + (uint64_t)v27 * 272;
                                    *(uint8_t *)(v41 + v40) = *(uint8_t *)(v32 + v37);
                                    *(uint128_u *)(v41 + (v40 << 4) + 16) = *(uint128_u *)v36;
                                    v18 = (void *)v1->f0x10_64;
                                    v32 = v18 + v31;
                                    v42 = *(uint128_t *)v32;
                                    v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                    v39 = v43 == 0 ? 16 : ctz32(v43);
                                } else {
                                    v39 = v35;
                                    v37 = v28;
                                }
                                v44 = v39 - 1;
                                if (v44 != (uint32_t)v37) {
                                    v45 = (uint32_t)v37;
                                    *(uint8_t *)(v32 + v45) = *(uint8_t *)(v32 + v44);
                                    *(uint128_u *)(v32 + (v45 << 4) + 16) = *(uint128_u *)(v32 + ((uint64_t)v44 << 4) + 16);
                                    v18 = (void *)v1->f0x10_64;
                                    v27 = v30;
                                    v28 = v44;
                                } else {
                                    v27 = v30;
                                    v28 = v37;
                                }
                            L_b31:
                                if ((uint32_t)v39 != 16) break;
                                v46 = v1->f0x8_32;
                                v26 = (v26 + 1) & (v46 - 1);
                                v29 = v46;
                            }
                            *(uint8_t *)(v18 + (uint64_t)v27 * 272 + v28) = 128;
                            v1->f0xc_32 = v1->f0xc_32 - 1;
                            return;
                        continue_14237aa55:
                            v47 = (v23 - 1) & v23;
                            v23 = v47;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        return;
                    }
                    v5 = v19 + 1;
                }
            continue_14237a9b1:
                v48 = (v14 - 1) & v14;
                v14 = v48;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
