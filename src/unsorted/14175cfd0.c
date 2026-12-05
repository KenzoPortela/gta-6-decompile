#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14175cfd0.h"
#include "unsorted/14175ce30.h"

uint64_t sub_14175cfd0(struct s_14175cfd0_0 *a1)
{
    uint32_t v1, v21, v23, v28, v30, v31, v34, v35, v36, v37, v38;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v25, *v32, *v39, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v56;
    uint64_t v3, v22, v24, v26, v40;
    struct s_14175cfd0_32 *v20;
    int32_t v27;
    uint128_t v29, v33;

    if (*(uint32_u *)&g_149e2563c == 0) {
        if (a1->f0x60_64 == 0) {
            return 2;
        }
        a1->f0x60_64 = 0;
        v1 = a1->f0x20_32;
        if (v1 == 0) {
            a1->f0x24_32 = 0;
            return 3;
        }
        v2 = (void *)a1->f0x28_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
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
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
        a1->f0x24_32 = 0;
        return 3;
    }
    v20 = (struct s_14175cfd0_32 *)a1->f0x58_64;
    if (v20 != NULL) {
        v21 = v20->f0x4_32;
        if (v21 == 0) {
            v22 = 0;
        } else {
            v23 = *(uint32_u *)&g_149e25638;
            if (v23 != 0) {
                v24 = v20->f0x8_64;
                v25 = *(ptr_u *)&g_149e25640;
                v26 = v24;
                v22 = 0;
                do {
                    v27 = *(uint32_u *)(v26 + 4);
                    if (v27 >= 0) {
                        if (v22 == 0 || *(int32_u *)(v22 + 4) <= v27) {
                            v28 = *(uint32_u *)v26;
                            v29 = (uint8_t)v28 & 0x7f;
                            v30 = v28 >> 7;
                            for (;;) {
                                v31 = v30 & (v23 - 1);
                                v32 = v25 + (uint64_t)v31 * 80;
                                v33 = *(uint128_t *)v32;
                                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v34 != 0) {
                                    v35 = (uint16_t)v34;
                                    do {
                                        v36 = ctz32(v35);
                                        if (*(uint32_u *)(v32 + ((uint64_t)v36 << 2) + 16) != v28) goto continue_14175d2b1;
                                        if ((v36 | (v31 << 4)) != -1) {
                                            v22 = v26;
                                            goto continue_b92;
                                        }
                                        goto continue_b92;
                                    continue_14175d2b1:
                                        v37 = (v35 - 1) & v35;
                                        v35 = v37;
                                    } while (v35 != 0);
                                }
                                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                                v30 = v31 + 1;
                            }
                        }
                    }
                continue_b92:
                    v26 = v26 + 12;
                } while (v26 != v24 + (uint64_t)v21 * 12);
            } else {
                v22 = 0;
            }
        }
        if (v22 == a1->f0x60_64) {
            return 1;
        }
        a1->f0x60_64 = v22;
        return (uint64_t)(v22 == 0) * 3;
    }
    a1->f0x60_64 = 0;
    v38 = a1->f0x20_32;
    if (v38 == 0) {
        a1->f0x24_32 = 0;
        return 2;
    }
    v39 = (void *)a1->f0x28_64;
    v40 = 0;
    do {
        v41 = v39 + v40;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = v41 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = v41 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v41 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v41 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v41 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v41 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v41 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v41 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v41 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v41 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v41 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v41 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v41 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v41 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v41 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v40 = v40 + 144;
    } while (((uint64_t)v38 << 4) + ((uint64_t)v38 << 7) != v40);
    a1->f0x24_32 = 0;
    return 2;
}
