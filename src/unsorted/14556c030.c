#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556c030.h"
#include "unsorted/140049600.h"
#include "unsorted/141a4a940.h"
#include "unsorted/141c18b90.h"
#include "unsorted/144d9a260.h"

void sub_14556c030(struct s_14556c030_0 *a1, uint8_t a2)
{
    bool v1, v39;
    uint32_t v2, v21, v23, v24, v25, v33, v35, v37, v40, v41, v42, v45, v46, v47, v48, v49, v50, v51,
        v53, v54, v55, v57, v72, v73, v77, v80;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v32, *v34, *v38, *v43, *v52, *v67, *v69, *v70, *v75, *v79;
    uint64_t v4, v26, v27, v28, v29, v30, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v71,
        v74, v78;
    float v31;
    uint8_t v36;
    uint128_t v44, v76;

    v1 = a2 == 0;
    if (!v1) {
        v2 = a1->f0xf0_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0xf8_64;
            v4 = 0;
            for (;;) {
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
                v4 = v4 + 208;
                if ((uint64_t)v2 * 208 == v4) break;
            }
        }
        a1->f0xf4_32 = 0;
    }
    v21 = a1->f0x90_32;
    v22 = (void *)a1->f0x98_64;
    v23 = v21 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 1168 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v21 & 0xfffffff) * 1168;
    v27 = (uint64_t)(v24 >> 4) * 1168 + (v24 & 0xf) * 72;
    if (v27 == v26) {
        return;
    }
    v28 = v27 + 16;
    do {
        v29 = *(uint64_u *)&g_146df5b88;
        v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
        *(uint64_u *)&g_146df5b88 = v30;
        v31 = (float)(int32_t)((uint32_t)v30 & 0x7fff) * 3.051851e-5f;
        if (v1) {
            v32 = (void *)a1->f0xf8_64;
            v33 = (uint32_t)sub_141a4a940(a1->f0xf0_32, v32, *(uint32_u *)(v22 + v28));
            if (v33 != -1) {
                *(float_u *)(v32 + (uint64_t)(v33 >> 4) * 208 + (uint64_t)(v33 & 0xf) * 12 + 20) = v31;
            }
        } else {
            v34 = v22 + v28;
            v35 = *(uint32_u *)v34;
            v36 = (uint8_t)v35 & 0x7f;
            for (;;) {
                v37 = a1->f0xf0_32;
                v38 = (void *)a1->f0xf8_64;
                v39 = v37 == 0;
                if (v39) {
                    v40 = 0;
                } else {
                    v41 = v37 - 1;
                    v42 = v41 & (v35 >> 7);
                    for (;;) {
                        v43 = v38 + (uint64_t)v42 * 208;
                        v44 = *(uint128_t *)v43;
                        v45 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v44));
                        if (v45 != 0) {
                            v46 = (uint16_t)v45;
                            do {
                                if (*(uint32_u *)(v43 + 16 + (uint64_t)ctz32(v46) * 12) == v35) goto break_b36;
                                v47 = (v46 - 1) & v46;
                                v46 = v47;
                            } while (v46 != 0);
                        }
                        v48 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                        if (v48 == 0) goto continue_14556c48b;
                        v49 = a1->f0xf4_32;
                        if (v49 == v37 * 1392 / 100) {
                            v40 = v49;
                            break;
                        }
                        v50 = ctz32(v48);
                        v51 = (v42 << 4) | v50;
                        *(uint8_t *)(v43 + v50) = v36;
                        a1->f0xf4_32 = a1->f0xf4_32 + 1;
                        v52 = (void *)a1->f0xf8_64;
                        v53 = a1->f0xf0_32 << 4;
                        if (v51 != v53) {
                            v54 = v51;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v54 >> 4) * 208 + (v54 & 0xf)))) break;
                                v55 = v54 + 1;
                                if (v53 == v55) {
                                    v54 = v53;
                                    break;
                                }
                                v54 = v55;
                            }
                        } else {
                            v54 = v51;
                        }
                        v56 = (uint64_t)v52 + (uint64_t)(v54 >> 4) * 208 + (uint64_t)(v54 & 0xf) * 12;
                        *(uint32_u *)(v56 + 16) = *(uint32_u *)v34;
                        *(float_u *)(v56 + 20) = v31;
                        *(uint32_u *)(v56 + 24) = 0;
                        goto break_b36;
                    continue_14556c48b:
                        v42 = (v42 + 1) & v41;
                    }
                }
                v57 = v40 << 1;
                v58 = mulhi_u64((uint64_t)(v57 < 17 ? 16 : v57) * 100 + 86, 0x2f149902f149903) - 1;
                v59 = (v58 >> 1) | v58;
                v60 = (v59 >> 2) | v59;
                v61 = (v60 >> 4) | v60;
                v62 = (v61 >> 8) | v61;
                v63 = ((v62 >> 16) | v62) + 1;
                v64 = (v63 >> 4) * 208;
                v65 = sub_144d9c140(16, v64);
                a1->f0xf8_64 = v65;
                a1->f0xf0_32 = (uint32_t)(v63 >> 4);
                v66 = 0;
                do {
                    *(uint64_u *)(v65 + v66) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v65 + v66) + 8) = 0x8080808080808080;
                    v66 = v66 + 208;
                } while (v64 != v66);
                if (!v39) {
                    v67 = v38;
                    do {
                        v68 = 0;
                        do {
                            v69 = v67 + v68;
                            if (sub_overflow_s8(0, *(uint8_t *)v69)) goto continue_b24;
                            v70 = (void *)a1->f0xf8_64;
                            v71 = (uint64_t)v67 + 16 + v68 * 12;
                            v72 = *(uint32_u *)v71;
                            v73 = a1->f0xf0_32 - 1;
                            v74 = (v72 >> 7) & v73;
                            for (;;) {
                                v75 = v70 + v74 * 208;
                                v76 = *(uint128_t *)v75;
                                v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                                if (v77 != 0) break;
                                v74 = ((uint32_t)v74 + 1) & v73;
                            }
                            v78 = ctz32(v77);
                            *(uint8_t *)(v75 + v78) = (uint8_t)v72 & 0x7f;
                            v79 = v75 + v78 * 12;
                            *(uint32_u *)(v79 + 24) = *(uint32_u *)(v71 + 8);
                            *(uint64_u *)(v79 + 16) = *(uint64_u *)v71;
                            *(uint8_t *)v69 = 128;
                        continue_b24:
                            v68 = v68 + 1;
                        } while (v68 != 16);
                        v67 = v67 + 208;
                    } while ((uint64_t)v67 != (uint64_t)v37 * 208 + (uint64_t)v38);
                }
                if (v38 != NULL) {
                    sub_144d9c130(v38);
                }
            }
        }
    break_b36:
        if (v24 == v23) {
            v80 = v23;
            goto continue_b41;
        }
        v80 = v24 + 1;
        for (;;) {
            if (v80 >= v23) {
                if (v80 == v23) {
                    v80 = v23;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v80 >> 4) * 1168 + (v80 & 0xf)))) break;
            v80 = v80 + 1;
        }
    continue_b41:
        v28 = (uint64_t)(v80 >> 4) * 1168 + (v80 & 0xf) * 72 + 16;
        v24 = v80;
    } while (v28 != v26 + 16);
    return;
}
