#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145502dc0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/145503b80.h"
#include "unsorted/145741e70.h"
#include "unsorted/145741ed0.h"

void sub_145502dc0(struct s_145502dc0_0 *a1)
{
    uint32_t v1, v2, v21, v23, v26, v27, v32, v35, v40, v42, v43, v44, v45;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v24, *v28, *v36, *v38, *v46, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v62, *v63;
    uint64_t v4, v22, v25, v29, v30, v31, v33, v34, v37, v47;
    uint128_t v39, v41;

    v1 = a1->f0x2f0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x2f8_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while ((uint64_t)v1 * 272 != v4);
        v2 = a1->f0x2f0_32 * 1392 / 100;
    }
    a1->f0x2f4_32 = 0;
    v21 = a1->f0x2e4_32;
    if (v21 > v2) {
        v22 = sub_145503b80(v21, 87);
        sub_145741e70((void *)a1 + 752, (uint32_t)v22);
        v23 = a1->f0x2f0_32;
        if (v23 != 0) {
            v24 = (void *)a1->f0x2f8_64;
            v25 = 0;
            do {
                *(uint64_u *)(v24 + v25) = 0x8080808080808080;
                *(uint64_u *)(v24 + v25 + 8) = 0x8080808080808080;
                v25 = v25 + 272;
            } while ((uint64_t)v23 * 272 != v25);
        }
        v26 = a1->f0x2e4_32;
    } else {
        v26 = v21;
    }
    if (v26 == 0) {
        v27 = 0;
    } else {
        v28 = (void *)a1->f0x2e8_64;
        do {
            v29 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v28 + v29))) goto continue_b25;
                v30 = (uint64_t)v28 + 16 + (v29 << 4);
                v31 = *(uint64_u *)v30;
                v32 = a1->f0x2f0_32 - 1;
                v33 = ((v31 >> 33) ^ v31) * 0xff51afd7ed558ccd;
                v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
                v35 = (v34 >> 33) ^ v34;
                v36 = (void *)a1->f0x2f8_64;
                v37 = (v35 >> 7) & v32;
                v38 = v36 + v37 * 272;
                v39 = *(uint128_t *)v38;
                v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                if (v40 == 0) {
                    for (;;) {
                        v37 = ((uint32_t)v37 + 1) & v32;
                        v38 = v36 + v37 * 272;
                        v41 = *(uint128_t *)v38;
                        v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                        if (v42 != 0) {
                            v43 = v42;
                            break;
                        }
                    }
                } else {
                    v43 = v40;
                }
                v44 = ctz32(v43);
                *(uint8_t *)(v38 + v44) = (uint8_t)v35 & 0x7f;
                *(uint128_u *)(v38 + (v44 << 4) + 16) = *(uint128_u *)v30;
                v26 = v26 - 1;
            continue_b25:
                v29 = v29 + 1;
            } while (v29 != 16);
            v28 = v28 + 272;
        } while (v26 != 0);
        v27 = a1->f0x2e4_32;
    }
    a1->f0x2f4_32 = v27;
    v45 = a1->f0x310_32;
    if (v45 == 0) {
        a1->f0x314_32 = 0;
        sub_1455032d0((void *)a1 + 784, (void *)a1 + 768); return;
    }
    v46 = (void *)a1->f0x318_64;
    v47 = 0;
    do {
        v48 = v46 + v47;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v48 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v48 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v48 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v48 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v48 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v48 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v48 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v48 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v48 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v48 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v48 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v48 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v48 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v48 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v48 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v47 = v47 + 784;
    } while ((uint64_t)v45 * 784 != v47);
    a1->f0x314_32 = 0;
    sub_1455032d0((void *)a1 + 784, (void *)a1 + 768); return;
}

void sub_1455032d0(struct s_1455032d0_0 *a1, struct s_1455032d0_1 *a2)
{
    uint32_t v1, v3, v6, v7, v13, v16, v20, v22, v23, v24;
    uint64_t v2, v5, v9, v11, v12, v14, v15, v17;
    void *v4, *v8, *v10, *v18, *v25;
    uint128_t v19, v21;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_145741ed0(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x8_64;
            v5 = 0;
            do {
                *(uint64_u *)(v4 + v5) = 0x8080808080808080;
                *(uint64_u *)(v4 + v5 + 8) = 0x8080808080808080;
                v5 = v5 + 784;
            } while ((uint64_t)v3 * 784 != v5);
        }
        v6 = a2->f0x4_32;
    } else {
        v6 = v1;
    }
    if (v6 == 0) {
        v7 = 0;
        a1->f0x4_32 = v7;
        return;
    }
    v8 = (void *)a2->f0x8_64;
    do {
        v9 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v8 + v9))) goto continue_b5;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v8 + 16 + v9 * 48;
            v12 = *(uint64_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 784;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 784;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            v25 = v18 + v24 * 48;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)v11;
            *(uint128_t *)(v25 + 32) = *(uint128_t *)(v11 + 16);
            *(uint128_t *)(v25 + 48) = *(uint128_t *)(v11 + 32);
            v6 = v6 - 1;
        continue_b5:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 784;
    } while (v6 != 0);
    v7 = a2->f0x4_32;
    a1->f0x4_32 = v7;
    return;
}
