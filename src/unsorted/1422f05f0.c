#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f05f0.h"
#include "unsorted/140014c20.h"

void sub_1422f05f0(uint64_t a1, struct s_1422f05f0_1 *a2)
{
    uint32_t v1, v2, v5, v8, v9, v12, v13, v14, v15, v17, v19, v22, v23, v24, v25, v26, v27, v28, v34,
        v35, v38, v43, v44, v46, v47, v48;
    uint64_t v3, v16, v29, v30, v31, v37, v39, v40, v45;
    void *v4, *v10, *v18, *v20, *v32, *v36, *v41;
    uint128_t v6, v7, v11, v21, v33, v42;

    v1 = *(uint32_u *)&g_147457ba8;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_32;
    v3 = *(uint64_u *)&g_1474fa588;
    v4 = *(ptr_u *)&g_147457bb0;
    v5 = v2 >> 7;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v4 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != v2) goto continue_1422f067e;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = v15 >> 4;
                if (*(uint64_u *)(v4 + v16 * 272 + ((v14 & 0xf) << 4) + 24) != (uint64_t)a2) {
                    return;
                }
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457ba0 + 16))(v3, v2, a2, v16);
                v17 = *(uint32_u *)&g_147457ba8;
                if (v17 == 0) {
                    return;
                }
                v18 = *(ptr_u *)&g_147457bb0;
                for (;;) {
                    v19 = v5 & (v17 - 1);
                    v20 = v18 + (uint64_t)v19 * 272;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v7));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v20 + 16 + (v24 << 4)) != v2) goto continue_1422f072d;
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
                                    while ((v38 = (*(uint32_u *)v36 >> 7) & (uint32_t)(v29 + 0x1ffffff), (v27 < v38 ? (uint32_t)v29 : 0) + (v27 - v38) > (v26 < v38 ? (uint32_t)v29 : 0) + (v26 - v38))) {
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
                                    v18 = *(ptr_u *)&g_147457bb0;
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
                                    v18 = *(ptr_u *)&g_147457bb0;
                                    v27 = v30;
                                    v28 = v44;
                                } else {
                                    v27 = v30;
                                    v28 = v37;
                                }
                            L_b31:
                                if ((uint32_t)v39 != 16) break;
                                v46 = *(uint32_u *)&g_147457ba8;
                                v26 = (v26 + 1) & (v46 - 1);
                                v29 = v46;
                            }
                            *(uint8_t *)(v18 + (uint64_t)v27 * 272 + v28) = 128;
                            *(uint32_u *)&g_147457bac = *(uint32_u *)&g_147457bac - 1;
                            return;
                        continue_1422f072d:
                            v47 = (v23 - 1) & v23;
                            v23 = v47;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        return;
                    }
                    v5 = v19 + 1;
                }
            continue_1422f067e:
                v48 = (v13 - 1) & v13;
                v13 = v48;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
