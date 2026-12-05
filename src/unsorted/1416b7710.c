#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b7710.h"
#include "unsorted/1415a8310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e917f0.h"

void sub_1416b7710(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    sub_1416b7720(a1, a2, a3, a4); return;
}

void sub_1416b7720(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v16, v18, v19, v20, v22, v23, v26, v27, v28,
        v29, v31, v35, v36, v38, v56, v57;
    void *v5, *v9, *v17, *v24, *v32, *v34, *v37, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v52, *v53, *v54, *v55;
    uint128_t v6, v10, v21, v25;
    uint64_t v15, v30, v33, v39;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_147bc4e40;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_147bc4e48;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_1416b7a30;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = (uint64_t)v5 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 24);
                if (v16 == 0) {
                    return;
                }
                v17 = *(ptr_u *)(v15 + 32);
                v18 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                v20 = (v19 >> 16) ^ v19;
                v21 = (uint8_t)v20 & 0x7f;
                v22 = v20 >> 7;
                for (;;) {
                    v23 = v22 & (v16 - 1);
                    v24 = v17 + (uint64_t)v23 * 400;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(v24 + 16 + (uint64_t)v28 * 24) != a2) goto continue_1416b7b02;
                            v29 = (v23 << 4) | v28;
                            if (v29 == -1) {
                                return;
                            }
                            *(uint128_t *)local_68 = 0;
                            *(uint32_u *)a4 = 0;
                            v30 = (uint64_t)v17 + (uint64_t)(v29 >> 4) * 400 + (uint64_t)(v28 & 0xf) * 24;
                            v31 = *(uint32_u *)(v30 + 28);
                            if (v31 == 0) {
                                return;
                            }
                            v32 = *(ptr_u *)(v30 + 32);
                            v33 = 0;
                            do {
                                v34 = v32 + v33;
                                v35 = *(uint32_u *)v34;
                                local_6c = v35;
                                sub_144e917f0(local_68, local_58, &local_6c);
                                if (*(uint8_t *)&local_58[16] == 1) {
                                    v36 = *(uint32_u *)&local_58[12];
                                    *(uint32_u *)((uint64_t)(v36 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v36 & 0xf) << 2) + 16) = v35;
                                    *(uint32_u *)(*(uint64_u *)a3 + ((int64_t)*(int32_u *)a4 << 2)) = *(uint32_u *)v34;
                                    *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
                                }
                                v33 = v33 + 4;
                            } while ((uint64_t)v31 << 2 != v33);
                            v37 = *(ptr_u *)&local_68[8];
                            v38 = *(uint32_u *)local_68;
                            if (v38 != 0) {
                                v39 = 0;
                                do {
                                    v40 = v37 + v39;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                                        *(uint8_t *)v40 = 128;
                                    }
                                    v41 = v40 + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                                        *(uint8_t *)v41 = 128;
                                    }
                                    v42 = v40 + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                                        *(uint8_t *)v42 = 128;
                                    }
                                    v43 = v40 + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                                        *(uint8_t *)v43 = 128;
                                    }
                                    v44 = v40 + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                                        *(uint8_t *)v44 = 128;
                                    }
                                    v45 = v40 + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                                        *(uint8_t *)v45 = 128;
                                    }
                                    v46 = v40 + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                        *(uint8_t *)v46 = 128;
                                    }
                                    v47 = v40 + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                        *(uint8_t *)v47 = 128;
                                    }
                                    v48 = v40 + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                                        *(uint8_t *)v48 = 128;
                                    }
                                    v49 = v40 + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                                        *(uint8_t *)v49 = 128;
                                    }
                                    v50 = v40 + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                        *(uint8_t *)v50 = 128;
                                    }
                                    v51 = v40 + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                                        *(uint8_t *)v51 = 128;
                                    }
                                    v52 = v40 + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                                        *(uint8_t *)v52 = 128;
                                    }
                                    v53 = v40 + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                        *(uint8_t *)v53 = 128;
                                    }
                                    v54 = v40 + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                        *(uint8_t *)v54 = 128;
                                    }
                                    v55 = v40 + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                        *(uint8_t *)v55 = 128;
                                    }
                                    v39 = v39 + 80;
                                } while (((uint64_t)v38 << 4) + ((uint64_t)v38 << 6) != v39);
                            }
                            if (v37 == NULL) {
                                return;
                            }
                            sub_144d9c130(v37);
                            return;
                        continue_1416b7b02:
                            v56 = (v27 - 1) & v27;
                            v27 = v56;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                        return;
                    }
                    v22 = v23 + 1;
                }
            continue_1416b7a30:
                v57 = (v12 - 1) & v12;
                v12 = v57;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
