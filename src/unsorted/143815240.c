#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143815240.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1438072f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145224170.h"

void sub_143815240(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v29, v30, v33,
        v42, v43, v51, v55, v56;
    void *v2, *v9, *v15, *v27, *v35, *v38, *v39, *v40, *v45, *v46, *v47, *v48, *v49, *v50, *v54;
    uint128_t v5, v6, v10, v16, v28, v41;
    uint64_t v24, v25, v26, v32, v34, v36, v37, v44, v52, v53;
    struct s_143815240_32 *v31;

    v1 = *(uint32_u *)&g_148fe6888;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148fe6890;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a1) goto continue_1438152ba;
                if ((v13 | (v8 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v14 = v4 & v3;
                    v15 = v2 + (uint64_t)v14 * 272;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v6));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + 16 + (v19 << 4)) != a1) goto continue_143815322;
                            v20 = (v14 << 4) | v19;
                            if (v20 == -1) {
                                return;
                            }
                            v21 = v20 >> 4;
                            v22 = v21;
                            v23 = v19 & 0xf;
                            v24 = v1;
                            for (;;) {
                                v25 = v21;
                                v26 = v25 * 272;
                                v27 = v2 + v26;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                                v30 = v29 == 0 ? 16 : ctz32(v29);
                                if (v21 != v22) {
                                    if (v30 == 0) break;
                                    v31 = v27 + 16;
                                    v32 = 0;
                                    while ((v33 = (v31->f0x0_32 >> 7) & (uint32_t)(v24 + 0x1ffffff), (v22 < v33 ? (uint32_t)v24 : 0) + (v22 - v33) > (v21 < v33 ? (uint32_t)v24 : 0) + (v21 - v33))) {
                                        v32 = v32 + 1;
                                        if (v30 == v32) {
                                            v34 = v30;
                                            goto L_b34;
                                        }
                                        v31 = (void *)v31 + 16;
                                    }
                                    v35 = v2 + (uint64_t)v22 * 272;
                                    v36 = v23;
                                    *(uint8_t *)(v35 + v36) = *(uint8_t *)(v27 + v32);
                                    v37 = (v36 << 4) + (uint64_t)v35;
                                    *(uint32_u *)(v37 + 16) = v31->f0x0_32;
                                    v38 = (void *)(v37 + 24);
                                    v39 = *(ptr_u *)v38;
                                    v40 = (void *)v31->f0x8_64;
                                    if (v39 != v40) {
                                        v31->f0x8_64 = 0;
                                        *(ptr_u *)v38 = v40;
                                        if (v39 != NULL) {
                                            sub_145224170(*(uint64_u *)v39);
                                            sub_144d9c130(v39);
                                        }
                                    }
                                    v2 = *(ptr_u *)&g_148fe6890;
                                    v27 = v2 + v26;
                                    v41 = *(uint128_t *)v27;
                                    v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                    v34 = v42 == 0 ? 16 : ctz32(v42);
                                } else {
                                    v34 = v30;
                                    v32 = v23;
                                }
                                v43 = v34 - 1;
                                if (v43 != (uint32_t)v32) {
                                    v44 = (uint32_t)v32;
                                    *(uint8_t *)(v27 + v44) = *(uint8_t *)(v27 + v43);
                                    v45 = v27 + ((uint64_t)v43 << 4);
                                    v46 = v27 + (v44 << 4);
                                    *(uint32_u *)(v46 + 16) = *(uint32_u *)(v45 + 16);
                                    v47 = v46 + 24;
                                    v48 = *(ptr_u *)v47;
                                    v49 = v45 + 24;
                                    v50 = *(ptr_u *)v49;
                                    if (v48 != v50) {
                                        *(uint64_u *)v49 = 0;
                                        *(ptr_u *)v47 = v50;
                                        if (v48 != NULL) {
                                            sub_145224170(*(uint64_u *)v48);
                                            sub_144d9c130(v48);
                                            v2 = *(ptr_u *)&g_148fe6890;
                                        }
                                    }
                                    v22 = v25;
                                    v23 = v43;
                                } else {
                                    v22 = v25;
                                    v23 = v32;
                                }
                            L_b34:
                                if ((uint32_t)v34 != 16) break;
                                v51 = *(uint32_u *)&g_148fe6888;
                                v21 = (v21 + 1) & (v51 - 1);
                                v24 = v51;
                            }
                            v52 = v23;
                            v53 = (uint64_t)v22 * 272 + *(uint64_u *)&g_148fe6890;
                            *(uint8_t *)(v52 + v53) = 128;
                            v54 = *(ptr_u *)((v52 << 4) + v53 + 24);
                            if (v54 != NULL) {
                                sub_145224170(*(uint64_u *)v54);
                                sub_144d9c130(v54);
                            }
                            *(uint32_u *)&g_148fe688c = *(uint32_u *)&g_148fe688c - 1;
                            return;
                        continue_143815322:
                            v55 = (v18 - 1) & v18;
                            v18 = v55;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        return;
                    }
                    v4 = v14 + 1;
                }
            continue_1438152ba:
                v56 = (v12 - 1) & v12;
                v12 = v56;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
