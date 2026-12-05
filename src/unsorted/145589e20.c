#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145589e20.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401611e0.h"
#include "unsorted/14023a120.h"
#include "unsorted/143bde5a0.h"
#include "unsorted/144d9a260.h"

void sub_145589e20(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v22, *v26, *v27, *v28, *v35, *v51, *v53, *v55, *v59;
    uint32_t v2, v20, v25, v30, v31, v33, v34, v37, v38, v39, v40, v41, v42, v57, v61, v62, v63, v64,
        v65, v66, v67, v68;
    uint64_t v3, v23, v43, v44, v45, v46, v47, v48, v49, v50, v52, v54, v56, v58, v69;
    struct s_145589e20_32 *v24;
    bool v29;
    uint8_t v32;
    uint128_t v36, v60;

    v1 = *(ptr_u *)&g_1492ab2e8;
    v2 = *(uint32_u *)&g_1492ab2e0;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
            if ((uint64_t)v2 * 272 == v3) break;
        }
    }
    *(uint32_u *)&g_1492ab2e4 = 0;
    v20 = *(uint32_u *)&g_1492ab2d4;
    if (v20 == 0) {
        return;
    }
    v21 = *(ptr_u *)&g_1492ab2d8;
    v22 = v21;
    v23 = v2;
    do {
        v24 = *(ptr_u *)v22;
        if (v24 == NULL) goto continue_b38;
        v25 = v24->f0x11c_32;
        if (v25 == 0) goto continue_b38;
        v26 = (void *)v24->f0x120_64;
        v27 = v26;
        do {
            v28 = *(ptr_u *)v27;
            if (v28 == NULL) goto continue_b31;
            for (;;) {
                v29 = (uint32_t)v23 == 0;
                if (v29) {
                    v30 = 0;
                } else {
                    v31 = *(uint32_u *)v28;
                    v32 = (uint8_t)v31 & 0x7f;
                    v33 = v31 >> 7;
                    for (;;) {
                        v34 = v33 & (uint32_t)(v23 - 1);
                        v35 = v1 + (uint64_t)v34 * 272;
                        v36 = *(uint128_t *)v35;
                        v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v37 != 0) {
                            v38 = (uint16_t)v37;
                            do {
                                if (*(uint32_u *)(v35 + 16 + (ctz32(v38) << 4)) == v31) goto continue_b31;
                                v39 = (v38 - 1) & v38;
                                v38 = v39;
                            } while (v38 != 0);
                        }
                        v40 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                        if (v40 != 0) break;
                        v33 = v34 + 1;
                    }
                    v41 = *(uint32_u *)&g_1492ab2e4;
                    if (v41 != (uint32_t)v23 * 1392 / 100) break;
                    v30 = v41;
                }
                v42 = v30 << 1;
                v43 = mulhi_u64((uint64_t)(v42 < 17 ? 16 : v42) * 100 + 86, 0x2f149902f149903) - 1;
                v44 = (v43 >> 1) | v43;
                v45 = (v44 >> 2) | v44;
                v46 = (v45 >> 4) | v45;
                v47 = (v46 >> 8) | v46;
                v48 = ((v47 >> 16) | v47) + 1;
                v49 = v48 >> 4;
                v50 = v49 * 272;
                v51 = (void *)sub_144d9c140(16, v50);
                *(ptr_u *)&g_1492ab2e8 = v51;
                *(uint32_u *)&g_1492ab2e0 = (uint32_t)(v48 >> 4);
                v52 = 0;
                do {
                    *(uint64_u *)(v51 + v52) = 0x8080808080808080;
                    *(uint64_u *)(v51 + v52 + 8) = 0x8080808080808080;
                    v52 = v52 + 272;
                } while (v50 != v52);
                if (!v29) {
                    v53 = v1;
                    do {
                        v54 = 0;
                        do {
                            v55 = v53 + v54;
                            if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_b21;
                            v56 = (uint64_t)v53 + 16 + (v54 << 4);
                            v57 = *(uint32_u *)v56;
                            v58 = (v57 >> 7) & (uint32_t)(v49 + 0x1ffffff);
                            for (;;) {
                                v59 = v51 + v58 * 272;
                                v60 = *(uint128_t *)v59;
                                v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                if (v61 != 0) break;
                                v58 = ((uint32_t)v58 + 1) & (uint32_t)(v49 - 1);
                            }
                            v62 = ctz32(v61);
                            *(uint8_t *)(v59 + v62) = (uint8_t)v57 & 0x7f;
                            *(uint128_u *)(v59 + (v62 << 4) + 16) = *(uint128_u *)v56;
                            *(uint8_t *)v55 = 128;
                        continue_b21:
                            v54 = v54 + 1;
                        } while (v54 != 16);
                        v53 = v53 + 272;
                    } while ((uint64_t)v53 != (uint64_t)(uint32_t)v23 * 272 + (uint64_t)v1);
                }
                if (v1 == NULL) {
                    v1 = v51;
                    v23 = (uint32_t)(v48 >> 4);
                } else {
                    sub_144d9c130(v1);
                    v1 = *(ptr_u *)&g_1492ab2e8;
                    v23 = *(uint32_u *)&g_1492ab2e0;
                }
            }
            v63 = ctz32(v40);
            *(uint8_t *)(v35 + v63) = v32;
            *(uint32_u *)&g_1492ab2e4 = *(uint32_u *)&g_1492ab2e4 + 1;
            v64 = (v34 << 4) | v63;
            v65 = *(uint32_u *)&g_1492ab2e0;
            v1 = *(ptr_u *)&g_1492ab2e8;
            v66 = v65 << 4;
            if (v64 == v66) {
                v67 = v64;
            } else {
                v67 = v64;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v67 >> 4) * 272 + (v67 & 0xf)))) break;
                    v68 = v67 + 1;
                    if (v66 == v68) {
                        v67 = v66;
                        break;
                    }
                    v67 = v68;
                }
            }
            v69 = ((v67 & 0xf) << 4) + ((uint64_t)(v67 >> 4) * 272 + (uint64_t)v1);
            *(uint32_u *)(v69 + 16) = *(uint32_u *)v28;
            *(ptr_u *)(v69 + 24) = v28;
            v23 = v65;
        continue_b31:
            v27 = v27 + 8;
        } while ((uint64_t)v27 != (uint64_t)v26 + ((uint64_t)v25 << 3));
    continue_b38:
        v22 = v22 + 8;
    } while ((uint64_t)v22 != (uint64_t)v21 + ((uint64_t)v20 << 3));
    return;
}
