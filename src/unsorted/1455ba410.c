#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ba410.h"
#include "unsorted/1431d2ad0.h"

void sub_1455ba410(struct s_1455ba410_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v16, v18, v19, v23, v25, v26, v29, v30, v31, v33, v35, v36,
        v40, v42, v43, v46, v47, v48, v50, v52, v53, v57, v59, v60, v63, v64, v65, v67, v69, v70, v74,
        v76, v77, v80, v81, v82, v84, v87;
    uint64_t v2, v3, v4, v15, v17, v20, v21, v32, v34, v37, v38, v49, v51, v54, v55, v66, v68, v72, v73,
        v85, v86;
    void *v5, *v10, *v22, *v27, *v39, *v44, *v56, *v61, *v71, *v78, *v83;
    uint128_t v7, v11, v24, v28, v41, v45, v58, v62, v75, v79;

    v1 = a1->f0x1850_32;
    v2 = a2 >> 32;
    if (v1 != 0) {
        v3 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
        v5 = (void *)a1->f0x1860_64;
        v6 = ((v4 >> 47) ^ v4) * 0xeb382d69;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v5 + (uint64_t)v9 * 208;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    v15 = (uint64_t)v10 + 16 + (uint64_t)v14 * 12;
                    if (*(uint32_u *)(v15 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v15 == (uint32_t)a2) {
                        v16 = (v9 << 4) | v14;
                        if (v16 == -1) goto break_b9;
                        v17 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 208 + (uint64_t)(v14 & 0xf) * 12 + 25;
                        *(uint8_t *)v17 = (*(uint8_t *)v17 & 0xfd) | (uint8_t)(a3 << 1);
                        goto break_b9;
                    }
                    v18 = (v13 - 1) & v13;
                    if (v18 == 0) break;
                    v13 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    v19 = a1->f0x2570_32;
    if (v19 != 0) {
        v20 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v21 = ((v20 >> 47) ^ (v2 ^ v20)) * 0x9ddfea08eb382d69;
        v22 = (void *)a1->f0x2580_64;
        v23 = ((v21 >> 47) ^ v21) * 0xeb382d69;
        v24 = (uint8_t)v23 & 0x7f;
        v25 = v23 >> 7;
        for (;;) {
            v26 = v25 & (v19 - 1);
            v27 = v22 + (uint64_t)v26 * 272;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = (uint16_t)v29;
                do {
                    v31 = ctz32(v30);
                    v32 = (uint64_t)v27 + 16 + (v31 << 4);
                    if (*(uint32_u *)(v32 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v32 != (uint32_t)a2) goto continue_1455ba570;
                    v33 = (v26 << 4) | v31;
                    if (v33 == -1) goto break_b18;
                    v34 = ((v31 & 0xf) << 4) + ((uint64_t)v22 + (uint64_t)(v33 >> 4) * 272) + 28;
                    *(uint8_t *)v34 = (*(uint8_t *)v34 & 0xfd) | (uint8_t)(a3 << 1);
                    goto break_b18;
                continue_1455ba570:
                    v35 = (v30 - 1) & v30;
                    v30 = v35;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
            v25 = v26 + 1;
        }
    }
break_b18:
    v36 = a1->f0x3690_32;
    if (v36 != 0) {
        v37 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v38 = ((v37 >> 47) ^ (v2 ^ v37)) * 0x9ddfea08eb382d69;
        v39 = (void *)a1->f0x36a0_64;
        v40 = ((v38 >> 47) ^ v38) * 0xeb382d69;
        v41 = (uint8_t)v40 & 0x7f;
        v42 = v40 >> 7;
        for (;;) {
            v43 = v42 & (v36 - 1);
            v44 = v39 + (uint64_t)v43 * 400;
            v45 = *(uint128_t *)v44;
            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v46 != 0) {
                v47 = (uint16_t)v46;
                for (;;) {
                    v48 = ctz32(v47);
                    v49 = (uint64_t)v44 + 16 + (uint64_t)v48 * 24;
                    if (*(uint32_u *)(v49 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v49 == (uint32_t)a2) {
                        v50 = (v43 << 4) | v48;
                        if (v50 == -1) goto break_b22;
                        v51 = (uint64_t)v39 + (uint64_t)(v50 >> 4) * 400 + (uint64_t)(v48 & 0xf) * 24 + 32;
                        *(uint8_t *)v51 = (*(uint8_t *)v51 & 0xfd) | (uint8_t)(a3 << 1);
                        goto break_b22;
                    }
                    v52 = (v47 - 1) & v47;
                    if (v52 == 0) break;
                    v47 = v52;
                }
            }
            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
            v42 = v43 + 1;
        }
    }
break_b22:
    v53 = a1->f0x3840_32;
    if (v53 != 0) {
        v54 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v55 = ((v54 >> 47) ^ (v2 ^ v54)) * 0x9ddfea08eb382d69;
        v56 = (void *)a1->f0x3850_64;
        v57 = ((v55 >> 47) ^ v55) * 0xeb382d69;
        v58 = (uint8_t)v57 & 0x7f;
        v59 = v57 >> 7;
        for (;;) {
            v60 = v59 & (v53 - 1);
            v61 = v56 + (uint64_t)v60 * 784;
            v62 = *(uint128_t *)v61;
            v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v63 != 0) {
                v64 = (uint16_t)v63;
                do {
                    v65 = ctz32(v64);
                    v66 = (uint64_t)v61 + 16 + v65 * 48;
                    if (*(uint32_u *)(v66 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v66 != (uint32_t)a2) goto continue_1455ba811;
                    v67 = (v60 << 4) | v65;
                    if ((v67 == -1 && (uint8_t)a3 != 0) || v67 == -1) goto break_b30;
                    v68 = (v65 & 0xf) * 48 + ((uint64_t)v56 + (uint64_t)(v67 >> 4) * 784) + 48;
                    *(uint8_t *)v68 = (*(uint8_t *)v68 & 0xfd) | (uint8_t)(a3 << 1);
                    goto break_b30;
                continue_1455ba811:
                    v69 = (v64 - 1) & v64;
                    v64 = v69;
                } while (v64 != 0);
            }
            if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
            v59 = v60 + 1;
        }
    }
break_b30:
    v70 = a1->f0x3e80_32;
    if (v70 == 0) {
        return;
    }
    v71 = (void *)a1->f0x3e90_64;
    v72 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v73 = ((v72 >> 47) ^ (v2 ^ v72)) * 0x9ddfea08eb382d69;
    v74 = ((v73 >> 47) ^ v73) * 0xeb382d69;
    v75 = (uint8_t)v74 & 0x7f;
    v76 = v74 >> 7;
    for (;;) {
        v77 = v76 & (v70 - 1);
        v78 = v71 + (uint64_t)v77 * 464;
        v79 = *(uint128_t *)v78;
        v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v80 != 0) {
            v81 = (uint16_t)v80;
            for (;;) {
                v82 = ctz32(v81);
                v83 = v78 + ((uint64_t)v82 * 9 + (uint64_t)v82 * 18 + v82);
                if (*(uint32_u *)(v83 + 20) == (uint32_t)(a2 >> 32) && *(uint32_u *)(v83 + 16) == (uint32_t)a2) {
                    v84 = (v77 << 4) | v82;
                    if (v84 == -1) {
                        return;
                    }
                    v85 = v82 & 0xf;
                    v86 = (uint64_t)v71 + (uint64_t)(v84 >> 4) * 464 + (v85 * 9 + v85 * 18 + v85) + 40;
                    *(uint8_t *)v86 = (*(uint8_t *)v86 & 0xfd) | ((uint8_t)a3 << 1);
                    return;
                }
                v87 = (v81 - 1) & v81;
                if (v87 == 0) break;
                v81 = v87;
            }
        }
        if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) break;
        v76 = v77 + 1;
    }
    return;
}
