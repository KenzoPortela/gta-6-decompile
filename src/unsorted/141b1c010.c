#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b1c010.h"
#include "unsorted/140014c60.h"
#include "unsorted/14076bde0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_141b1c010(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v31, v47, v48, v52;
    void *v2, *v9, *v41, *v42, *v44, *v45, *v50, *v54, *v56, *v58;
    uint8_t v7;
    uint128_t v10, v51;
    struct s_141b1c010_32 *v19;
    struct s_141b1c010_33 *v29;
    uint64_t v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v46, v49, v53, v55, v57, v59, v60,
        v61;
    uint8_t local_78[32];

    *(uint64_u *)&local_78[16] = a2;
    *(uint64_u *)&local_78[8] = a1;
    for (;;) {
        v1 = *(uint32_u *)&g_1474f75b0;
        v2 = *(ptr_u *)&g_1474f75b8;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_78[16];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 3472;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 216) != v6) goto continue_141b1c0c3;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 3472 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b39;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b39:
                        v19 = *(ptr_u *)&local_78[8];
                        v19->f0x8_32 = v14;
                        v19->f0xc_32 = v16;
                        v19->f0x10_8 = 0;
                        v19->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141b1c0c3:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_1474f75b4;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = v1 << 4;
                *(uint8_t *)(v9 + v23) = v7;
                v25 = (v8 << 4) | v23;
                *(uint32_u *)&g_1474f75b4 = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                } else {
                    v27 = v25;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 3472 + (v27 & 0xf)))) {
                            v26 = v27;
                            goto L_b47;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v24 != v27);
                    v26 = v24;
                }
            L_b47:
                v29 = *(ptr_u *)&local_78[8];
                v29->f0x0_64 = (uint64_t)v2;
                v29->f0x8_32 = v24;
                v29->f0xc_32 = v26;
                v29->f0x10_8 = 1;
                v30 = (uint64_t)(v26 & 0xf) * 216 + ((uint64_t)(v26 >> 4) * 3472 + (uint64_t)v2);
                *(uint32_u *)(v30 + 16) = *(uint32_u *)*(uint64_u *)&local_78[16];
                *(uint128_u *)(v30 + 104) = 0;
                *(uint64_u *)(v30 + 120) = 0;
                *(uint128_u *)(v30 + 208) = 0;
                *(uint64_u *)(v30 + 224) = 0;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v31 = v3 << 1;
        *(ptr_u *)&local_78[24] = v2;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 3472;
        sub_144fc9930(local_78, 0);
        v39 = sub_144d9c140(16, v38);
        sub_144fd9d80(*(uint64_u *)local_78);
        *(uint64_u *)&g_1474f75b8 = v39;
        *(uint32_u *)&g_1474f75b0 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 3472;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = *(ptr_u *)&local_78[24];
            v42 = v41;
            do {
                v43 = 0;
                do {
                    v44 = v42 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b28;
                    v45 = *(ptr_u *)&g_1474f75b8;
                    v46 = (uint64_t)v42 + 16 + v43 * 216;
                    v47 = *(uint32_u *)v46;
                    v48 = *(uint32_u *)&g_1474f75b0 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = v45 + v49 * 3472;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(v50 + v53) = (uint8_t)v47 & 0x7f;
                    v54 = v50 + v53 * 216;
                    *(uint32_u *)(v54 + 16) = *(uint32_u *)v46;
                    v55 = *(uint64_u *)(v46 + 96);
                    if (v55 != 0) {
                        ((fn_t)v55)(((uint64_t)v54 + 39) & 0xfffffffffffffff0, (v46 + 23) & 0xfffffffffffffff0, v48, v52);
                    }
                    *(uint64_u *)(v54 + 104) = *(uint64_u *)(v46 + 88);
                    *(uint64_u *)(v54 + 112) = v55;
                    v56 = (void *)(v46 + 104);
                    *(uint64_u *)(v54 + 120) = *(uint64_u *)v56;
                    v57 = *(uint64_u *)(v46 + 200);
                    if (v57 != 0) {
                        ((fn_t)v57)(((uint64_t)v54 + 143) & 0xfffffffffffffff0, (v46 + 127) & 0xfffffffffffffff0);
                    }
                    *(uint64_u *)(v54 + 208) = *(uint64_u *)(v46 + 192);
                    *(uint64_u *)(v54 + 216) = v57;
                    v58 = (void *)(v46 + 208);
                    *(uint64_u *)(v54 + 224) = *(uint64_u *)v58;
                    *(uint8_t *)v44 = 128;
                    v59 = *(uint64_u *)v58;
                    if (v59 != 0) {
                        ((fn_t)v59)((v46 + 127) & 0xfffffffffffffff0);
                    }
                    v60 = *(uint64_u *)v56;
                    if (v60 != 0) {
                        ((fn_t)v60)((v46 + 23) & 0xfffffffffffffff0);
                    }
                continue_b28:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 3472;
            } while ((uint64_t)v42 != (uint64_t)v4 * 3472 + (uint64_t)v41);
        }
        sub_144fc9930(local_78, 0);
        v61 = *(uint64_u *)&local_78[24];
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
        sub_144fd9d80(*(uint64_u *)local_78);
    }
    return;
}
