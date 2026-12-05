#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a09c0.h"

void sub_1438a09c0(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v26, v32, v34, v45, v51, v54, v58, v60, v61, v64;
    void *v2, *v10, *v11, *v13, *v14, *v16, *v24, *v28, *v29, *v30, *v31, *v33, *v46, *v48, *v56, *v63,
        *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v12, v15, v23, v27, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v47, v49, v50, v52, v53, v55, v62, v65;
    uint128_t v25, v57, v59;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)a1 = (uint32_t)(v8 >> 4);
    v9 = 0;
    do {
        *(uint64_u *)(a1 + v9 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v9 + 24) = 0x8080808080808080;
        v9 = v9 + 0x3510;
    } while ((v8 >> 4) * 0x3510 != v9);
    if (v1 == 0) {
        return;
    }
    v10 = v2;
    v11 = a1 + 79;
    do {
        v12 = 0;
        v13 = v11;
        do {
            v14 = v10 + v12;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_1438a0aa7;
            v15 = (uint64_t)v10 + 16 + v12 * 848;
            v16 = (void *)(v15 + 32);
            v17 = *(uint32_u *)v15;
            v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = *(uint32_u *)a1;
            v22 = (v21 - 1) & (v20 >> 7);
            v23 = v21;
            do {
                v24 = v2 + (uint64_t)v22 * 0x3510;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 == 0) goto continue_b64;
                v27 = ctz32(v26);
                *(uint8_t *)(v24 + v27) = (uint8_t)v20 & 0x7f;
                v28 = v24 + v27 * 848;
                *(uint32_u *)(v28 + 16) = *(uint32_u *)v15;
                v29 = v28 + 32;
                *(uint64_u *)v29 = 2;
                v30 = v28 + 48;
                *(uint64_u *)v30 = 0x8080808080808080;
                *(uint64_u *)(v30 + 8) = 0x8080808080808080;
                *(uint64_u *)(v28 + 448) = 0x8080808080808080;
                *(uint64_u *)(v28 + 456) = 0x8080808080808080;
                v31 = (void *)(v15 + 16);
                v32 = *(uint32_u *)v31;
                v33 = (void *)(v15 + 20);
                v34 = *(uint32_u *)v33;
                if (v34 == 0 || (v32 & 0xfffffff) != 2) {
                    *(uint32_u *)v29 = v32;
                    *(uint32_u *)(v28 + 36) = v34;
                    *(uint64_u *)v31 = 2;
                    *(uint64_u *)v16 = 0x8080808080808080;
                    *(uint64_u *)(v16 + 8) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 432) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v15 + 432) + 8) = 0x8080808080808080;
                } else {
                    if (v34 < 14) {
                        v35 = 800;
                    } else {
                        v36 = mulhi_u64((uint64_t)v34 * 100 + 86, 0x2f149902f149903) - 1;
                        v37 = (v36 >> 1) | v36;
                        v38 = (v37 >> 2) | v37;
                        v39 = (v38 >> 4) | v38;
                        v40 = (v39 >> 8) | v39;
                        v41 = (v40 >> 16) | v40;
                        v42 = (v41 >> 32) | v41;
                        if (v42 > 46) {
                            v43 = v42 + 1;
                            *(uint32_u *)v29 = (uint32_t)(v43 >> 4);
                            v35 = (v43 >> 4) * 400;
                        } else {
                            v35 = 800;
                        }
                    }
                    v44 = 0;
                    do {
                        *(uint64_u *)(v30 + v44) = 0x8080808080808080;
                        *(uint64_u *)(v30 + v44 + 8) = 0x8080808080808080;
                        v44 = v44 + 400;
                    } while (v35 != v44);
                    v45 = *(uint32_u *)v31;
                    if (v45 != 0) {
                        v46 = v16;
                        do {
                            v47 = 0;
                            do {
                                v48 = v46 + v47;
                                if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_1438a0c3e;
                                v49 = (uint64_t)v46 + 16 + v47 * 24;
                                v50 = *(uint64_u *)v49;
                                v51 = *(uint32_u *)v29 - 1;
                                v52 = ((v50 >> 33) ^ v50) * 0xff51afd7ed558ccd;
                                v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
                                v54 = (v53 >> 33) ^ v53;
                                v55 = (v54 >> 7) & v51;
                                v56 = v30 + v55 * 400;
                                v57 = *(uint128_t *)v56;
                                v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                if (v58 == 0) {
                                    for (;;) {
                                        v55 = ((uint32_t)v55 + 1) & v51;
                                        v56 = v30 + v55 * 400;
                                        v59 = *(uint128_t *)v56;
                                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                                        if (v60 != 0) {
                                            v61 = v60;
                                            break;
                                        }
                                    }
                                } else {
                                    v61 = v58;
                                }
                                v62 = ctz32(v61);
                                *(uint8_t *)(v56 + v62) = (uint8_t)v54 & 0x7f;
                                v63 = v56 + v62 * 24;
                                *(uint64_u *)(v63 + 32) = *(uint64_u *)(v49 + 16);
                                *(uint128_u *)(v63 + 16) = *(uint128_u *)v49;
                                *(uint8_t *)v48 = 128;
                            continue_1438a0c3e:
                                v47 = v47 + 1;
                            } while (v47 != 16);
                            v46 = v46 + 400;
                        } while ((uint64_t)v46 != (uint64_t)v45 * 400 + (uint64_t)v16);
                    }
                    *(uint32_u *)(v28 + 36) = *(uint32_u *)v33;
                    *(uint32_u *)v33 = 0;
                }
                *(uint64_u *)(v28 + 848) = *(uint64_u *)(v15 + 832);
                *(uint8_t *)v14 = 128;
                v64 = *(uint32_u *)v31;
                if (v64 != 0) {
                    v65 = 0;
                    do {
                        v66 = v13 + v65;
                        v67 = v66 - 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                            *(uint8_t *)v67 = 128;
                        }
                        v68 = v66 - 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                            *(uint8_t *)v68 = 128;
                        }
                        v69 = v66 - 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                            *(uint8_t *)v69 = 128;
                        }
                        v70 = v66 - 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                            *(uint8_t *)v70 = 128;
                        }
                        v71 = v66 - 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = v66 - 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = v66 - 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = v66 - 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = v66 - 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = v66 - 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = v66 - 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = v66 - 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = v66 - 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = v66 - 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = v66 - 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                            *(uint8_t *)v66 = 128;
                        }
                        v65 = v65 + 400;
                    } while ((uint64_t)v64 * 400 != v65);
                }
                *(uint64_u *)v31 = 2;
                v23 = *(uint32_u *)a1;
            continue_b64:
                v22 = (v22 + 1) & (uint32_t)(v23 - 1);
            } while ((uint16_t)v26 == 0);
        continue_1438a0aa7:
            v12 = v12 + 1;
            v13 = v13 + 848;
        } while (v12 != 16);
        v10 = v10 + 0x3510;
        v11 = v11 + 0x3510;
    } while ((uint64_t)v10 != (uint64_t)v1 * 0x3510 + (uint64_t)a1 + 16);
    return;
}
