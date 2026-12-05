#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f8b00.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005d90.h"
#include "unsorted/14113b650.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dab470.h"

void sub_1454f8b00(struct s_1454f8b00_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v12, v15, v16, v19, v20, v21, v22, v25, v29, v30, v32, v33,
        v34, v35, v36, v42, v43, v44, v47, v55, v56, v62, v63, v64, v66;
    void *v2, *v13, *v17, *v38, *v40, *v45, *v50, *v58, *v59, *v67, *v69, *v70, *v71, *v72, *v73, *v74,
        *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84;
    uint64_t v6, v7, v11, v26, v31, v37, v39, v46, v48, v49, v51, v57, v65, v68;
    uint128_t v14, v18, v23, v27, v41, v54;
    struct s_1454f8b00_32 *v24, *v28;
    v256_t v52, v53, v60, v61;
    uint32_t local_64;

    sub_140004b40(a1);
    v1 = a1->f0x190_32;
    v2 = (void *)a1->f0x198_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf) * 176;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 2832) {
        v7 = v6 + 16 + (uint64_t)v2;
        v8 = v3;
        v9 = v1;
        for (;;) {
            v10 = a1->f0x180_32;
            if (v10 == 0) {
                v11 = *(uint32_u *)v7;
            } else {
                v12 = *(uint32_u *)v7;
                v13 = (void *)a1->f0x188_64;
                v14 = (uint8_t)v12 & 0x7f;
                v15 = v12 >> 7;
                for (;;) {
                    v16 = v15 & (v10 - 1);
                    v17 = v13 + (uint64_t)v16 * 80;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v17 + ((uint64_t)v21 << 2) + 16) != v12) goto continue_1454f8c19;
                            if ((v21 | (v16 << 4)) == -1) {
                                v11 = v12;
                                goto break_b14;
                            }
                            if (v4 == v8) {
                                v4 = v4;
                                v8 = v4;
                                goto L_b44;
                            }
                            v4 = v4 + 1;
                            for (;;) {
                                if (v4 >= v8) {
                                    if (v4 != v8) goto continue_1454f900e;
                                    v4 = v8;
                                    goto L_b44;
                                }
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf)))) goto L_b44;
                            continue_1454f900e:
                                v4 = v4 + 1;
                            }
                        continue_1454f8c19:
                            v22 = (v20 - 1) & v20;
                            v20 = v22;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        v11 = v12;
                        break;
                    }
                    v15 = v16 + 1;
                }
            }
        break_b14:
            v23 = *(uint128_t *)(v7 + 80);
            v24 = (struct s_1454f8b00_32 *)a1->f0x1a0_64;
            for (;;) {
                v25 = v24->f0x20_32;
                v24->f0x20_32 = v25 == 0 ? 0xffffffff : v25;
                if (-v25 == 0) break;
                pause();
            }
            v26 = sub_144dab470(v24, v11, 0);
            if (v26 != 0) {
                *(uint128_t *)(v26 + 16) = v23;
            }
            v24->f0x20_32 = v24->f0x20_32 + 1;
            v27 = *(uint128_t *)(v7 + 96);
            v28 = (struct s_1454f8b00_32 *)a1->f0x1a0_64;
            v29 = *(uint32_u *)v7;
            for (;;) {
                v30 = v28->f0x20_32;
                v28->f0x20_32 = v30 == 0 ? 0xffffffff : v30;
                if (-v30 == 0) break;
                pause();
            }
            v31 = sub_144dab470(v28, v29, 0);
            if (v31 != 0) {
                *(uint128_t *)v31 = v27;
            }
            v28->f0x20_32 = v28->f0x20_32 + 1;
            v32 = v4;
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v32 >> 4) * 2832 + (v32 & 0xf)))) break;
                    v33 = v32 + 1;
                    if (v8 == v33) {
                        v32 = v8;
                        break;
                    }
                    v32 = v33;
                }
            }
            local_64 = v32;
            v34 = v32 >> 4;
            v35 = v34;
            v36 = v32 & 0xf;
            for (;;) {
                v37 = v34;
                v38 = (void *)a1->f0x198_64;
                v39 = v37 * 2832;
                v40 = v38 + v39;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                v43 = v42 == 0 ? 16 : ctz32(v42);
                if (v34 != v35) {
                    if (v43 == 0) break;
                    v44 = a1->f0x190_32;
                    v45 = v40 + 16;
                    v46 = 0;
                    while ((v47 = (*(uint32_u *)v45 >> 7) & (v44 + 0x1ffffff), v35 - v47 + (v35 < v47 ? v44 : 0) > v34 - v47 + (v34 < v47 ? v44 : 0))) {
                        v46 = v46 + 1;
                        if (v43 == v46) {
                            v48 = v43;
                            goto L_b35;
                        }
                        v45 = v45 + 176;
                    }
                    v49 = v36;
                    v50 = v38 + (uint64_t)v35 * 2832;
                    *(uint8_t *)(v50 + v49) = *(uint8_t *)(v40 + v46);
                    v51 = v49 * 176 + (uint64_t)v50;
                    *(uint32_u *)(v51 + 16) = *(uint32_u *)v45;
                    *(uint128_t *)(v51 + 32) = *(uint128_t *)(v45 + 16);
                    *(uint128_t *)(v51 + 48) = *(uint128_t *)(v45 + 32);
                    *(uint128_t *)(v51 + 64) = *(uint128_t *)(v45 + 48);
                    *(uint128_t *)(v51 + 80) = *(uint128_t *)(v45 + 64);
                    v52 = *(v256_u *)(v45 + 80);
                    v53 = *(v256_u *)(v45 + 112);
                    *(v256_u *)(v51 + 160) = *(v256_u *)(v45 + 144);
                    *(v256_u *)(v51 + 128) = v53;
                    *(v256_u *)(v51 + 96) = v52;
                    v40 = (void *)(a1->f0x198_64 + v39);
                    v54 = *(uint128_t *)v40;
                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                    v48 = v55 == 0 ? 16 : ctz32(v55);
                } else {
                    v48 = v43;
                    v46 = v36;
                }
                v56 = v48 - 1;
                if (v56 != (uint32_t)v46) {
                    v57 = (uint32_t)v46;
                    *(uint8_t *)(v40 + v57) = *(uint8_t *)(v40 + v56);
                    v58 = v40 + (uint64_t)v56 * 176;
                    v59 = v40 + v57 * 176;
                    *(uint32_u *)(v59 + 16) = *(uint32_u *)(v58 + 16);
                    *(uint128_t *)(v59 + 32) = *(uint128_t *)(v58 + 32);
                    *(uint128_t *)(v59 + 48) = *(uint128_t *)(v58 + 48);
                    *(uint128_t *)(v59 + 64) = *(uint128_t *)(v58 + 64);
                    *(uint128_t *)(v59 + 80) = *(uint128_t *)(v58 + 80);
                    v60 = *(v256_u *)(v58 + 128);
                    v61 = *(v256_u *)(v58 + 160);
                    *(v256_u *)(v59 + 96) = *(v256_u *)(v58 + 96);
                    *(v256_u *)(v59 + 160) = v61;
                    *(v256_u *)(v59 + 128) = v60;
                    v35 = v37;
                    v36 = v56;
                } else {
                    v35 = v37;
                    v36 = v46;
                }
            L_b35:
                if ((uint32_t)v48 != 16) {
                    v38 = (void *)a1->f0x198_64;
                    break;
                }
                v34 = (v34 + 1) & (a1->f0x190_32 - 1);
            }
            v4 = v32;
            *(uint8_t *)(v38 + (uint64_t)v35 * 2832 + v36) = 128;
            a1->f0x194_32 = a1->f0x194_32 - 1;
            v62 = a1->f0x190_32;
            v2 = (void *)a1->f0x198_64;
            v63 = v62 << 4;
            if (v32 == v63) {
                v9 = v62;
                v8 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf)))) {
                        v9 = v62;
                        v8 = v63;
                        break;
                    }
                    v64 = v4 + 1;
                    if (v63 == v64) {
                        v8 = v63;
                        v9 = v62;
                        v4 = v8;
                        break;
                    }
                    v4 = v64;
                }
            }
        L_b44:
            v65 = (v4 & 0xf) * 176 + (uint64_t)(v4 >> 4) * 2832;
            if (v65 == (uint64_t)(v9 & 0xfffffff) * 2832) break;
            v7 = (uint64_t)v2 + v65 + 16;
        }
    }
    v66 = a1->f0x180_32;
    if (v66 == 0) {
        a1->f0x184_32 = 0;
        sub_144d9dab0(a1); return;
    }
    v67 = (void *)a1->f0x188_64;
    v68 = 0;
    do {
        v69 = v67 + v68;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v69 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v69 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v69 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = v69 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = v69 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v75 = v69 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
            *(uint8_t *)v75 = 128;
        }
        v76 = v69 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
            *(uint8_t *)v76 = 128;
        }
        v77 = v69 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
            *(uint8_t *)v77 = 128;
        }
        v78 = v69 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
            *(uint8_t *)v78 = 128;
        }
        v79 = v69 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
            *(uint8_t *)v79 = 128;
        }
        v80 = v69 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
            *(uint8_t *)v80 = 128;
        }
        v81 = v69 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
            *(uint8_t *)v81 = 128;
        }
        v82 = v69 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
            *(uint8_t *)v82 = 128;
        }
        v83 = v69 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
            *(uint8_t *)v83 = 128;
        }
        v84 = v69 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
            *(uint8_t *)v84 = 128;
        }
        v68 = v68 + 80;
    } while (((uint64_t)v66 << 4) + ((uint64_t)v66 << 6) != v68);
    a1->f0x184_32 = 0;
    sub_144d9dab0(a1); return;
}
