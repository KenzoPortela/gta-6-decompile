#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145549030.h"
#include "unsorted/140014c20.h"
#include "unsorted/1422f05f0.h"
#include "unsorted/144d9a260.h"

void sub_145549030(uint64_t a1, struct s_145549030_1 *a2)
{
    uint32_t v1, v3, v5, v8, v9, v12, v13, v14, v15, v16, v20, v21, v22, v25, v27, v28, v29, v31, v32,
        v33, v34, v35, v36, v38, v39, v40, v42, v57, v58, v62, v63;
    uint64_t v2, v17, v26, v30, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v56, v59;
    uint8_t v4;
    uint128_t v6, v11, v24, v61;
    void *v7, *v10, *v18, *v23, *v37, *v52, *v54, *v55, *v60;
    bool v19;

    v1 = a2->f0x8_32;
    v2 = *(uint64_u *)&g_1474fa588;
    v3 = *(uint32_u *)&g_147457ba8;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = v1 >> 7;
    if (v3 == 0) {
        v6 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v7 = *(ptr_u *)&g_147457bb0;
        v6 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = v5;
        for (;;) {
            v9 = v8 & (v3 - 1);
            v10 = v7 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v6));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != v1) goto continue_1455490cc;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b7;
                    if (*(uint64_u *)(v7 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24) == 0) goto break_b7;
                    return;
                continue_1455490cc:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b7:
    v17 = v3;
    for (;;) {
        v18 = *(ptr_u *)&g_147457bb0;
        v19 = (uint32_t)v17 == 0;
        if (v19) {
            v20 = 0;
        } else {
            v21 = v5;
            for (;;) {
                v22 = v21 & (uint32_t)(v17 - 1);
                v23 = v18 + (uint64_t)v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v6));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    do {
                        v27 = ctz32((uint32_t)v26);
                        if (*(uint32_u *)(v23 + 16 + (v27 << 4)) != v1) goto continue_145549155;
                        v28 = (uint32_t)v17 << 4;
                        v29 = v27 | (v22 << 4);
                        if (v29 == v28) {
                            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457ba0 + 8))(v2, v1, a2, v26); return;
                        }
                        v30 = v29;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)((uint32_t)v30 >> 4) * 272 + ((uint32_t)v30 & 0xf)))) {
                                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457ba0 + 8))(v2, v1, a2, v26); return;
                            }
                            if (v28 - 1 != (uint32_t)v30) {
                                v30 = (uint32_t)(v30 + 1);
                            } else {
                                break;
                            }
                        }
                        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457ba0 + 8))(v2, v1, a2, v26); return;
                    continue_145549155:
                        v31 = ((uint32_t)v26 - 1) & (uint32_t)v26;
                        v26 = v31;
                    } while (v31 != 0);
                }
                v32 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v32 != 0) break;
                v21 = v22 + 1;
            }
            v33 = *(uint32_u *)&g_147457bac;
            v34 = (uint32_t)v17 * 1392 / 100;
            if (v33 != v34) {
                v35 = ctz32(v32);
                v36 = (v22 << 4) | v35;
                *(uint8_t *)(v23 + v35) = v4;
                *(uint32_u *)&g_147457bac = *(uint32_u *)&g_147457bac + 1;
                v37 = *(ptr_u *)&g_147457bb0;
                v38 = *(uint32_u *)&g_147457ba8 << 4;
                if (v36 != v38) {
                    v39 = v36;
                    for (;;) {
                        v26 = v39 & 0xf;
                        if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v39 >> 4) * 272 + v26))) break;
                        v40 = v39 + 1;
                        if (v38 == v40) {
                            v39 = v38;
                            break;
                        }
                        v39 = v40;
                    }
                } else {
                    v39 = v36;
                    v26 = v34;
                }
                v41 = ((v39 & 0xf) << 4) + ((uint64_t)v37 + (uint64_t)(v39 >> 4) * 272);
                *(uint32_u *)(v41 + 16) = v1;
                *(ptr_u *)(v41 + 24) = a2;
                break;
            }
            v20 = v33;
        }
        v42 = v20 << 1;
        v43 = mulhi_u64((uint64_t)(v42 < 17 ? 16 : v42) * 100 + 86, 0x2f149902f149903) - 1;
        v44 = (v43 >> 1) | v43;
        v45 = (v44 >> 2) | v44;
        v46 = (v45 >> 4) | v45;
        v47 = (v46 >> 8) | v46;
        v48 = ((v47 >> 16) | v47) + 1;
        v49 = (v48 >> 4) * 272;
        v50 = sub_144d9c140(16, v49);
        *(uint64_u *)&g_147457bb0 = v50;
        *(uint32_u *)&g_147457ba8 = (uint32_t)(v48 >> 4);
        v51 = 0;
        do {
            *(uint64_u *)(v50 + v51) = 0x8080808080808080;
            *(uint64_u *)((void *)(v50 + v51) + 8) = 0x8080808080808080;
            v51 = v51 + 272;
        } while (v49 != v51);
        if (!v19) {
            v52 = v18;
            do {
                v53 = 0;
                do {
                    v54 = v52 + v53;
                    if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b26;
                    v55 = *(ptr_u *)&g_147457bb0;
                    v56 = (uint64_t)v52 + 16 + (v53 << 4);
                    v57 = *(uint32_u *)v56;
                    v58 = *(uint32_u *)&g_147457ba8 - 1;
                    v59 = (v57 >> 7) & v58;
                    for (;;) {
                        v60 = v55 + v59 * 272;
                        v61 = *(uint128_t *)v60;
                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                        if (v62 != 0) break;
                        v59 = ((uint32_t)v59 + 1) & v58;
                    }
                    v63 = ctz32(v62);
                    *(uint8_t *)(v60 + v63) = (uint8_t)v57 & 0x7f;
                    *(uint128_u *)(v60 + (v63 << 4) + 16) = *(uint128_u *)v56;
                    *(uint8_t *)v54 = 128;
                continue_b26:
                    v53 = v53 + 1;
                } while (v53 != 16);
                v52 = v52 + 272;
            } while ((uint64_t)v52 != (uint64_t)(uint32_t)v17 * 272 + (uint64_t)v18);
        }
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        v17 = *(uint32_u *)&g_147457ba8;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457ba0 + 8))(v2, v1, a2, v26); return;
}
