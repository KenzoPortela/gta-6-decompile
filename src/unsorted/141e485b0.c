#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e485b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141e485b0(struct s_141e485b0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v10, *v11, *v14, *v23, *v24, *v25, *v26, *v28, *v41, *v43, *v51, *v61, *v62,
        *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76;
    uint32_t v2, v3, v12, v15, v16, v17, v21, v27, v29, v40, v45, v46, v47, v48, v49, v50, v53, v56, v57,
        v59;
    uint64_t v4, v5, v6, v9, v13, v18, v19, v22, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42,
        v44, v54, v58, v60;
    uint128_t v20, v52, v55;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 0x2a10;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 0x2a10;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    v8 = v1 + 63;
    do {
        v9 = 0;
        v10 = v8;
        do {
            v11 = v7 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b47;
            v12 = a1->f0x0_32;
            v13 = (uint64_t)v7 + 16 + v9 * 672;
            v14 = (void *)(v13 + 32);
            v15 = *(uint32_u *)v13 & 0x3fffff;
            v16 = v15 == 0x3fffff ? 0xffffffff : v15;
            v17 = (v12 - 1) & (v16 >> 7);
            v18 = v12;
            do {
                v19 = a1->f0x8_64 + (uint64_t)v17 * 0x2a10;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 == 0) goto continue_b46;
                v22 = ctz32(v21);
                *(uint8_t *)(v19 + v22) = (uint8_t)v16 & 0x7f;
                v23 = (void *)(v19 + v22 * 672);
                *(uint32_u *)(v23 + 16) = *(uint32_u *)v13;
                v24 = v23 + 32;
                *(uint64_u *)v24 = 8;
                v25 = v23 + 48;
                *(uint64_u *)v25 = 0x8080808080808080;
                *(uint64_u *)(v25 + 8) = 0x8080808080808080;
                *(uint64_u *)(v23 + 128) = 0x8080808080808080;
                *(uint64_u *)(v23 + 136) = 0x8080808080808080;
                *(uint64_u *)(v23 + 208) = 0x8080808080808080;
                *(uint64_u *)(v23 + 216) = 0x8080808080808080;
                *(uint64_u *)(v23 + 288) = 0x8080808080808080;
                *(uint64_u *)(v23 + 296) = 0x8080808080808080;
                *(uint64_u *)(v23 + 368) = 0x8080808080808080;
                *(uint64_u *)(v23 + 376) = 0x8080808080808080;
                *(uint64_u *)(v23 + 448) = 0x8080808080808080;
                *(uint64_u *)(v23 + 456) = 0x8080808080808080;
                *(uint64_u *)(v23 + 528) = 0x8080808080808080;
                *(uint64_u *)(v23 + 536) = 0x8080808080808080;
                *(uint64_u *)(v23 + 608) = 0x8080808080808080;
                *(uint64_u *)(v23 + 616) = 0x8080808080808080;
                v26 = (void *)(v13 + 16);
                v27 = *(uint32_u *)v26;
                v28 = (void *)(v13 + 20);
                v29 = *(uint32_u *)v28;
                if (v29 == 0 || (v27 & 0xfffffff) != 8) {
                    *(uint32_u *)v24 = v27;
                    *(uint32_u *)(v23 + 36) = v29;
                    *(uint64_u *)v26 = 8;
                    *(uint64_u *)v14 = 0x8080808080808080;
                    *(uint64_u *)(v14 + 8) = 0x8080808080808080;
                    *(uint64_u *)(v13 + 112) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v13 + 112) + 8) = 0x8080808080808080;
                    *(uint64_u *)(v13 + 192) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v13 + 192) + 8) = 0x8080808080808080;
                    *(uint64_u *)(v13 + 272) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v13 + 272) + 8) = 0x8080808080808080;
                    *(uint64_u *)(v13 + 352) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v13 + 352) + 8) = 0x8080808080808080;
                    *(uint64_u *)(v13 + 432) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v13 + 432) + 8) = 0x8080808080808080;
                    *(uint64_u *)(v13 + 512) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v13 + 512) + 8) = 0x8080808080808080;
                    *(uint64_u *)(v13 + 592) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v13 + 592) + 8) = 0x8080808080808080;
                } else {
                    if (v29 < 14) {
                        v30 = 640;
                    } else {
                        v31 = mulhi_u64((uint64_t)v29 * 100 + 86, 0x2f149902f149903) - 1;
                        v32 = (v31 >> 1) | v31;
                        v33 = (v32 >> 2) | v32;
                        v34 = (v33 >> 4) | v33;
                        v35 = (v34 >> 8) | v34;
                        v36 = (v35 >> 16) | v35;
                        v37 = (v36 >> 32) | v36;
                        if (v37 > 142) {
                            v38 = v37 + 1;
                            *(uint32_u *)v24 = (uint32_t)(v38 >> 4);
                            v30 = (v38 & 0xffffffff0) * 5;
                        } else {
                            v30 = 640;
                        }
                    }
                    v39 = 0;
                    do {
                        *(uint64_u *)(v25 + v39) = 0x8080808080808080;
                        *(uint64_u *)(v25 + v39 + 8) = 0x8080808080808080;
                        v39 = v39 + 80;
                    } while (v30 != v39);
                    v40 = *(uint32_u *)v26;
                    if (v40 != 0) {
                        v41 = v14;
                        do {
                            v42 = 0;
                            do {
                                v43 = v41 + v42;
                                if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b19;
                                v44 = (uint64_t)v41 + (v42 << 2) + 16;
                                v45 = *(uint32_u *)v44;
                                v46 = *(uint32_u *)v24 - 1;
                                v47 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                                v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                                v49 = (v48 >> 16) ^ v48;
                                v50 = (v49 >> 7) & v46;
                                v51 = v25 + v50 * 80;
                                v52 = *(uint128_t *)v51;
                                v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                if (v53 == 0) {
                                    v54 = v50;
                                    for (;;) {
                                        v54 = ((uint32_t)v54 + 1) & v46;
                                        v51 = v25 + v54 * 80;
                                        v55 = *(uint128_t *)v51;
                                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                        if (v56 != 0) {
                                            v57 = v56;
                                            break;
                                        }
                                    }
                                } else {
                                    v57 = v53;
                                }
                                v58 = ctz32(v57);
                                *(uint8_t *)(v51 + v58) = (uint8_t)v49 & 0x7f;
                                *(uint32_u *)(v51 + (v58 << 2) + 16) = *(uint32_u *)v44;
                                *(uint8_t *)v43 = 128;
                            continue_b19:
                                v42 = v42 + 1;
                            } while (v42 != 16);
                            v41 = v41 + 80;
                        } while ((uint64_t)v41 != v13 + (uint64_t)v40 * 80 + 32);
                    }
                    *(uint32_u *)(v23 + 36) = *(uint32_u *)v28;
                    *(uint32_u *)v28 = 0;
                }
                *(uint8_t *)v11 = 128;
                v59 = *(uint32_u *)v26;
                if (v59 != 0) {
                    v60 = 0;
                    do {
                        v61 = v10 + v60;
                        v62 = v61 - 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                            *(uint8_t *)v62 = 128;
                        }
                        v63 = v61 - 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                            *(uint8_t *)v63 = 128;
                        }
                        v64 = v61 - 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                            *(uint8_t *)v64 = 128;
                        }
                        v65 = v61 - 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                            *(uint8_t *)v65 = 128;
                        }
                        v66 = v61 - 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                            *(uint8_t *)v66 = 128;
                        }
                        v67 = v61 - 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                            *(uint8_t *)v67 = 128;
                        }
                        v68 = v61 - 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                            *(uint8_t *)v68 = 128;
                        }
                        v69 = v61 - 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                            *(uint8_t *)v69 = 128;
                        }
                        v70 = v61 - 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                            *(uint8_t *)v70 = 128;
                        }
                        v71 = v61 - 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = v61 - 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = v61 - 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = v61 - 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = v61 - 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = v61 - 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                            *(uint8_t *)v61 = 128;
                        }
                        v60 = v60 + 80;
                    } while (((uint64_t)v59 << 4) + ((uint64_t)v59 << 6) != v60);
                }
                *(uint64_u *)v26 = 8;
                v18 = a1->f0x0_32;
            continue_b46:
                v17 = (v17 + 1) & (uint32_t)(v18 - 1);
            } while ((uint16_t)v21 == 0);
        continue_b47:
            v9 = v9 + 1;
            v10 = v10 + 672;
        } while (v9 != 16);
        v7 = v7 + 0x2a10;
        v8 = v8 + 0x2a10;
    } while ((uint64_t)v7 != (uint64_t)v2 * 0x2a10 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
