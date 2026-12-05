#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e03380.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140645720.h"
#include "unsorted/1406f8640.h"
#include "unsorted/140ddd730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141e03380(void)
{
    struct s_141e03380_32 *v1;
    uint32_t v2, v9, v13, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v45, v50, v58;
    uint64_t v3, v4, v10, v11, v12, v38, v39, v47, v48, v54, v55, v56;
    struct s_141e03380_33 *v5;
    uint16_t v6, v42, v52;
    void *v7, *v8, *v16, *v19, *v40, *v41, *v43, *v44, *v46, *v49, *v53, *v57;
    uint8_t v14;
    uint128_t v20;
    struct s_141e03380_34 *v51;
    int32_t v59, v61;
    bool v60;

    v1 = *(ptr_u *)&g_149251b00;
    if (v1->f0x10_16 == 0) {
        return;
    }
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        v3 = v1->f0x8_64 + ((uint64_t)v2 << 5);
        v4 = *(uint32_u *)v3;
        v5 = (struct s_141e03380_33 *)(v3 + 8);
        for (;;) {
            v6 = v5->f0x8_16;
            if (v6 != 0) {
                v7 = (void *)v5->f0x0_64;
                v8 = v7;
                do {
                    v9 = *(uint32_u *)v8;
                    v10 = ((uint64_t)v9 << 32) + v4;
                    v11 = ((v9 >> 1) ^ v10) * 0xff51afd7ed558ccd;
                    v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                    v13 = (v12 >> 33) ^ v12;
                    v14 = (uint8_t)v13 & 0x7f;
                    for (;;) {
                        v15 = *(uint32_u *)&g_149251b08;
                        if (v15 != 0) {
                            v16 = *(ptr_u *)&g_149251b10;
                            v17 = v15 - 1;
                            v18 = v17 & (v13 >> 7);
                            for (;;) {
                                v19 = v16 + (uint64_t)v18 * 400;
                                v20 = *(uint128_t *)v19;
                                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v21 != 0) {
                                    v22 = (uint16_t)v21;
                                    do {
                                        v23 = ctz32(v22);
                                        if (*(uint64_u *)(v19 + 16 + (uint64_t)v23 * 24) != v10) goto continue_141e0369d;
                                        v24 = v15 << 4;
                                        v25 = v23 | (v18 << 4);
                                        if (v25 == v24) {
                                            v26 = v24;
                                            goto break_b15;
                                        }
                                        v27 = v25;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) {
                                                v26 = v27;
                                                goto break_b15;
                                            }
                                            v28 = v27 + 1;
                                            v27 = v28;
                                        } while (v24 != v27);
                                        v26 = v24;
                                        goto break_b15;
                                    continue_141e0369d:
                                        v29 = (v22 - 1) & v22;
                                        v22 = v29;
                                    } while (v22 != 0);
                                }
                                v30 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                                if (v30 != 0) break;
                                v18 = (v18 + 1) & v17;
                            }
                            v31 = *(uint32_u *)&g_149251b0c;
                            if (v31 == v15 * 1392 / 100) {
                                v32 = v31;
                                goto continue_b42;
                            }
                            v33 = ctz32(v30);
                            v34 = v15 << 4;
                            v35 = (v18 << 4) | v33;
                            *(uint8_t *)(v19 + v33) = v14;
                            *(uint32_u *)&g_149251b0c = v31 + 1;
                            if (v35 == v34) {
                                v26 = v34;
                            } else {
                                v36 = v35;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) {
                                        v26 = v36;
                                        goto L_b30;
                                    }
                                    v37 = v36 + 1;
                                    v36 = v37;
                                } while (v34 != v36);
                                v26 = v34;
                            }
                        L_b30:
                            v38 = (uint64_t)(v26 >> 4) * 400 + (uint64_t)v16 + (uint64_t)(v26 & 0xf) * 24;
                            *(uint64_u *)(v38 + 16) = v10;
                            *(uint64_u *)(v38 + 24) = 0;
                            *(uint32_u *)(v38 + 32) = 0;
                            break;
                        }
                        v32 = 0;
                    continue_b42:
                        sub_141e03880(v32 << 1);
                    }
                break_b15:
                    v39 = (uint64_t)v16 + (uint64_t)(v26 >> 4) * 400 + (uint64_t)(v26 & 0xf) * 24;
                    v40 = (void *)(v39 + 24);
                    v41 = (void *)(v39 + 32);
                    v42 = *(uint16_u *)v41;
                    v43 = *(ptr_u *)v40;
                    v44 = (void *)(v39 + 34);
                    if (v42 == *(uint16_u *)v44) {
                        v45 = (uint32_t)v42 + 16;
                        v46 = (void *)sub_144d9c140(4, v45 << 4);
                        if (v42 != 0) {
                            memcpy(v46, v43, (uint32_t)v42 << 4);
                        }
                        v47 = ((uint32_t)v42 << 4) + (uint64_t)v46;
                        if (v46 != NULL) {
                            *(uint64_u *)v47 = 0;
                            sub_140645720(v47 + 8);
                        }
                        *(uint64_u *)(v47 + 16) = 0;
                        sub_140645720(v47 + 24);
                        *(uint64_u *)(v47 + 32) = 0;
                        sub_140645720(v47 + 40);
                        *(uint64_u *)(v47 + 48) = 0;
                        sub_140645720(v47 + 56);
                        *(uint64_u *)(v47 + 64) = 0;
                        sub_140645720(v47 + 72);
                        *(uint64_u *)(v47 + 80) = 0;
                        sub_140645720(v47 + 88);
                        *(uint64_u *)(v47 + 96) = 0;
                        sub_140645720(v47 + 104);
                        *(uint64_u *)(v47 + 112) = 0;
                        sub_140645720(v47 + 120);
                        *(uint64_u *)(v47 + 128) = 0;
                        sub_140645720(v47 + 136);
                        *(uint64_u *)(v47 + 144) = 0;
                        sub_140645720(v47 + 152);
                        *(uint64_u *)(v47 + 160) = 0;
                        sub_140645720(v47 + 168);
                        *(uint64_u *)(v47 + 176) = 0;
                        sub_140645720(v47 + 184);
                        *(uint64_u *)(v47 + 192) = 0;
                        sub_140645720(v47 + 200);
                        *(uint64_u *)(v47 + 208) = 0;
                        sub_140645720(v47 + 216);
                        *(uint64_u *)(v47 + 224) = 0;
                        sub_140645720(v47 + 232);
                        *(uint64_u *)(v47 + 240) = 0;
                        sub_140645720(v47 + 248);
                        if (v43 != NULL) {
                            sub_144d9c130(v43);
                        }
                        *(uint16_u *)v44 = v45;
                        *(ptr_u *)v40 = v46;
                        v48 = *(uint16_u *)v41;
                        v43 = v46;
                    } else {
                        v48 = v42;
                    }
                    *(uint16_u *)v41 = v48 + 1;
                    v49 = v8 + 16;
                    *(uint128_u *)(v43 + ((uint32_t)(uint16_t)v48 << 4)) = *(uint128_u *)v8;
                    v8 = v49;
                } while ((uint64_t)v8 != ((uint32_t)v6 << 4) + (uint64_t)v7);
            }
            v50 = v5->f0x10_32;
            if (v50 == 0) break;
            v51 = *(ptr_u *)&g_149251b00;
            v52 = v51->f0x10_16;
            if (v52 == 0) break;
            v53 = (void *)v51->f0x8_64;
            v54 = v52;
            v55 = (uint64_t)v53;
            do {
                v56 = v54 >> 1;
                v57 = (void *)(v55 + (v56 << 5));
                v58 = *(uint32_u *)v57;
                v54 = v58 >= v50 ? v56 : ~v56 + v54;
                v55 = v58 < v50 ? (uint64_t)v57 + 32 : v55;
            } while ((int64_t)v54 > 0);
            if (v55 == (uint64_t)v53 + ((uint32_t)v52 << 5)) break;
            if (*(uint32_u *)v55 != v50) break;
            v5 = (struct s_141e03380_33 *)(v55 + 8);
        }
        v59 = v2 + 1;
        v60 = v59 >= v1->f0x10_16;
        v61 = v60 ? 0 : v59;
        v1 = v60 ? NULL : v1;
        v2 = v61;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void sub_141e03880(uint32_t a1)
{
    void *v1, *v8, *v10, *v17, *v24, *v25, *v26;
    uint32_t v2, v3, v7, v15, v19, v21, v22;
    uint64_t v4, v5, v6, v9, v11, v12, v13, v14, v16, v23;
    uint128_t v18, v20;

    v1 = *(ptr_u *)&g_149251b10;
    v2 = *(uint32_u *)&g_149251b08;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149251b10 = v5;
    *(uint32_u *)&g_149251b08 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v3 - 1;
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = (uint64_t)v8 + 16 + v9 * 24;
            v12 = *(uint64_u *)v11;
            v13 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = (v15 >> 7) & v7;
            v17 = (void *)(v5 + v16 * 400);
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v7;
                    v17 = (void *)(v5 + v16 * 400);
                    v20 = *(uint128_t *)v17;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v21 != 0) {
                        v22 = v21;
                        break;
                    }
                }
            } else {
                v22 = v19;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v17 + v23) = (uint8_t)v15 & 0x7f;
            v24 = v17 + v23 * 24;
            *(uint64_u *)(v24 + 16) = *(uint64_u *)v11;
            v25 = (void *)(v11 + 8);
            *(uint64_u *)(v24 + 24) = *(uint64_u *)v25;
            v26 = (void *)(v11 + 16);
            *(uint32_u *)(v24 + 32) = *(uint32_u *)v26;
            *(uint64_u *)v25 = 0;
            *(uint32_u *)v26 = 0;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 400;
    } while ((uint64_t)v8 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
