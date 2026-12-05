#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433cae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/14364a050.h"
#include "unsorted/144d9a260.h"

uint64_t sub_14433cae0(struct s_14433cae0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v27, v28, v31,
        v37, v38, v42, v46, v48, v49, v50, v51, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65,
        v67, v68, v69, v72, v87, v88, v92;
    void *v2, *v6, *v25, *v35, *v40, *v41, *v47, *v52, *v66, *v82, *v84, *v85, *v90, *v94;
    uint128_t v3, v7, v26, v36, v53, v91;
    uint64_t v12, v22, v23, v24, v30, v32, v33, v34, v39, v43, v44, v60, v70, v71, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v83, v86, v89, v93;
    struct s_14433cae0_32 *v29;
    uint8_t v45;
    uint8_t local_80[8];

    v1 = a1->f0x50_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x58_64;
    } else {
        v2 = (void *)a1->f0x58_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 208;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 12) != a2) goto continue_14433cb62;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) goto break_b9;
                    v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 208 + (uint64_t)(v10 & 0xf) * 12;
                    *(uint32_u *)(v12 + 20) = *(uint32_u *)a3;
                    *(uint32_u *)(v12 + 24) = *(uint32_u *)&g_14abbef40;
                    return (uint64_t)a3;
                continue_14433cb62:
                    v13 = (v9 - 1) & v9;
                    v9 = v13;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b9:
    if (a1->f0x54_32 >= 8) {
        v14 = v1 << 4;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v15 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 208 + (v15 & 0xf)))) break;
                v16 = v15 + 1;
                if (v14 == v16) {
                    v17 = v14;
                    goto L_b24;
                }
                v15 = v16;
            }
        }
        if (v15 == v14) {
            v17 = v14;
        } else {
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 208 + (v15 & 0xf)))) {
                    v17 = v15;
                    goto L_b24;
                }
                v18 = v15 + 1;
                v15 = v18;
            } while (v14 != v15);
            v17 = v14;
        }
    L_b24:
        v19 = v17 >> 4;
        v20 = v19;
        v21 = v17 & 0xf;
        v22 = v1;
        for (;;) {
            v23 = v19;
            v24 = v23 * 208;
            v25 = v2 + v24;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            v28 = v27 == 0 ? 16 : ctz32(v27);
            if (v19 != v20) {
                if (v28 == 0) break;
                *(ptr_u *)local_80 = v2;
                v29 = v25 + 16;
                v30 = 0;
                while ((v31 = (v29->f0x0_32 >> 7) & (uint32_t)(v22 + 0x1ffffff), (v20 < v31 ? (uint32_t)v22 : 0) + (v20 - v31) > (v19 < v31 ? (uint32_t)v22 : 0) + (v19 - v31))) {
                    v30 = v30 + 1;
                    if (v28 == v30) {
                        v32 = v28;
                        v2 = *(ptr_u *)local_80;
                        goto L_b36;
                    }
                    v29 = (void *)v29 + 12;
                }
                v33 = v21;
                v34 = *(uint64_u *)local_80 + (uint64_t)v20 * 208;
                *(uint8_t *)(v33 + v34) = *(uint8_t *)(v25 + v30);
                v35 = (void *)(v34 + v33 * 12);
                *(uint32_u *)(v35 + 24) = v29->f0x8_32;
                *(uint64_u *)(v35 + 16) = v29->f0x0_64;
                v2 = (void *)a1->f0x58_64;
                v25 = v2 + v24;
                v36 = *(uint128_t *)v25;
                v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                v32 = v37 == 0 ? 16 : ctz32(v37);
            } else {
                v32 = v28;
                v30 = v21;
            }
            v38 = v32 - 1;
            if (v38 != (uint32_t)v30) {
                v39 = (uint32_t)v30;
                *(uint8_t *)(v25 + v39) = *(uint8_t *)(v25 + v38);
                v40 = v25 + (uint64_t)v38 * 12;
                v41 = v25 + v39 * 12;
                *(uint32_u *)(v41 + 24) = *(uint32_u *)(v40 + 24);
                *(uint64_u *)(v41 + 16) = *(uint64_u *)(v40 + 16);
                v2 = (void *)a1->f0x58_64;
                v20 = v23;
                v21 = v38;
            } else {
                v20 = v23;
                v21 = v30;
            }
        L_b36:
            if ((uint32_t)v32 != 16) break;
            v42 = a1->f0x50_32;
            v19 = (v19 + 1) & (v42 - 1);
            v22 = v42;
        }
        *(uint8_t *)(v2 + (uint64_t)v20 * 208 + v21) = 128;
        a1->f0x54_32 = a1->f0x54_32 - 1;
    }
    v43 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)local_80 = a2 >> 7;
    v44 = *(uint32_u *)a3;
    v45 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v46 = a1->f0x50_32;
        v47 = (void *)a1->f0x58_64;
        if (v46 == 0) {
            v48 = 0;
            v49 = 0;
        } else {
            v50 = *(uint32_u *)local_80;
            for (;;) {
                v51 = v50 & (v46 - 1);
                v52 = v47 + (uint64_t)v51 * 208;
                v53 = *(uint128_t *)v52;
                v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v54 != 0) {
                    v55 = (uint16_t)v54;
                    do {
                        v56 = ctz32(v55);
                        if (*(uint32_u *)(v52 + 16 + (uint64_t)v56 * 12) != a2) goto continue_14433ce4a;
                        v57 = v51 << 4;
                        v58 = v46 << 4;
                        v59 = v56 | v57;
                        if (v59 == v58) {
                            a3 = (void *)(uint64_t)v57;
                            return (uint64_t)a3;
                        }
                        v60 = v59;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)((uint32_t)v60 >> 4) * 208 + ((uint32_t)v60 & 0xf)))) {
                                a3 = NULL;
                                return (uint64_t)a3;
                            }
                            if (v58 - 1 != (uint32_t)v60) {
                                v60 = (uint32_t)(v60 + 1);
                            } else {
                                break;
                            }
                        }
                        a3 = NULL;
                        return (uint64_t)a3;
                    continue_14433ce4a:
                        v61 = (v55 - 1) & v55;
                        v55 = v61;
                    } while (v55 != 0);
                }
                v62 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                if (v62 != 0) break;
                v50 = v51 + 1;
            }
            v63 = a1->f0x54_32;
            if (v63 != v46 * 1392 / 100) {
                v64 = ctz32(v62);
                v65 = (v51 << 4) | v64;
                *(uint8_t *)(v52 + v64) = v45;
                a1->f0x54_32 = a1->f0x54_32 + 1;
                v66 = (void *)a1->f0x58_64;
                v67 = a1->f0x50_32 << 4;
                if (v65 == v67) {
                    v68 = v65;
                } else {
                    v68 = v65;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v68 >> 4) * 208 + (v68 & 0xf)))) break;
                        v69 = v68 + 1;
                        if (v67 == v69) {
                            v68 = v67;
                            break;
                        }
                        v68 = v69;
                    }
                }
                v70 = v68 & 0xf;
                v71 = (uint64_t)v66 + (uint64_t)(v68 >> 4) * 208 + v70 * 12;
                *(uint32_u *)(v71 + 16) = a2;
                *(uint64_u *)(v71 + 20) = (v43 << 32) + v44;
                a3 = (void *)(v70 * 3);
                return (uint64_t)a3;
            }
            v48 = v63;
            v49 = v46;
        }
        v72 = v48 << 1;
        v73 = mulhi_u64((uint64_t)(v72 < 17 ? 16 : v72) * 100 + 86, 0x2f149902f149903) - 1;
        v74 = (v73 >> 1) | v73;
        v75 = (v74 >> 2) | v74;
        v76 = (v75 >> 4) | v75;
        v77 = (v76 >> 8) | v76;
        v78 = ((v77 >> 16) | v77) + 1;
        v79 = (v78 >> 4) * 208;
        v80 = sub_144d9c140(16, v79);
        a1->f0x58_64 = v80;
        a1->f0x50_32 = (uint32_t)(v78 >> 4);
        v81 = 0;
        do {
            *(uint64_u *)(v80 + v81) = 0x8080808080808080;
            *(uint64_u *)((void *)(v80 + v81) + 8) = 0x8080808080808080;
            v81 = v81 + 208;
        } while (v79 != v81);
        if (v49 != 0) {
            v82 = v47;
            do {
                v83 = 0;
                do {
                    v84 = v82 + v83;
                    if (sub_overflow_s8(0, *(uint8_t *)v84)) goto continue_b59;
                    v85 = (void *)a1->f0x58_64;
                    v86 = (uint64_t)v82 + 16 + v83 * 12;
                    v87 = *(uint32_u *)v86;
                    v88 = a1->f0x50_32 - 1;
                    v89 = (v87 >> 7) & v88;
                    for (;;) {
                        v90 = v85 + v89 * 208;
                        v91 = *(uint128_t *)v90;
                        v92 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                        if (v92 != 0) break;
                        v89 = ((uint32_t)v89 + 1) & v88;
                    }
                    v93 = ctz32(v92);
                    *(uint8_t *)(v90 + v93) = (uint8_t)v87 & 0x7f;
                    v94 = v90 + v93 * 12;
                    *(uint32_u *)(v94 + 24) = *(uint32_u *)(v86 + 8);
                    *(uint64_u *)(v94 + 16) = *(uint64_u *)v86;
                    *(uint8_t *)v84 = 128;
                continue_b59:
                    v83 = v83 + 1;
                } while (v83 != 16);
                v82 = v82 + 208;
            } while ((uint64_t)v82 != (uint64_t)v49 * 208 + (uint64_t)v47);
        }
        if (v47 != NULL) {
            sub_144d9c130(v47);
        }
    }
}
