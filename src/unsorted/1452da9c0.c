#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452da9c0.h"
#include "unsorted/1404ecfe0.h"
#include "unsorted/14055dce0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1452da9c0(struct s_1452da9c0_0 *a1, uint32_t a2, struct s_1452da9c0_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v13, v14, v15, v18, v19, v21, v22, v25, v26, v27, v29, v32,
        v34, v35, v36, v37, v40, v41, v42, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v61, v70, v77, v78, v82, v83, v84;
    void *v3, *v7, *v16, *v23, *v31, *v33, *v38, *v72, *v74, *v75, *v80;
    uint128_t v4, v8, v20, v24, v39, v81;
    uint64_t v12, v28, v30, v43, v49, v60, v62, v63, v64, v65, v66, v67, v68, v69, v71, v73, v76, v79;
    uint8_t v17;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[24];

    v1 = a3->f0x0_32;
    v2 = a1->f0x980_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x990_64;
        v4 = (uint8_t)v1 & 0x7f;
        v5 = v1 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 528;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    v12 = (uint64_t)v7 + 16 + (v11 << 5);
                    if (*(uint32_u *)v12 != a2 || *(uint32_u *)(v12 + 4) != v1) goto continue_1452daa55;
                    v13 = (v6 << 4) | v11;
                    if (v13 == -1) goto break_b8;
                    return (v13 != -1 ? ((v11 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v13 >> 4) * 528) + 16 : 0) + 8;
                continue_1452daa55:
                    v14 = (v10 - 1) & v10;
                    v10 = v14;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b8:
    v15 = a1->f0x790_32;
    if (v15 == 0) {
        return 0;
    }
    v16 = (void *)a1->f0x7a0_64;
    v17 = (uint8_t)v1 & 0x7f;
    v18 = ((uint64_t)v1 & 0xffffffffffffff00) | v17;
    v19 = v1 >> 7;
    v20 = v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v21 = v19;
    for (;;) {
        v22 = v21 & (v15 - 1);
        v23 = v16 + (uint64_t)v22 * 464;
        v24 = *(uint128_t *)v23;
        v25 = movemask8x16(v_eq8x16(v24, v20));
        if (v25 != 0) {
            v26 = (uint16_t)v25;
            do {
                v27 = ctz32(v26);
                v28 = (uint64_t)v23 + 16 + ((uint64_t)v27 * 9 + (uint64_t)v27 * 18 + v27);
                if (*(uint32_u *)v28 != a2) goto continue_1452daae4;
                if (*(uint32_u *)(v28 + 4) != v1) goto continue_1452daae4;
                v29 = (v22 << 4) | v27;
                if (v29 == -1) {
                    return 0;
                }
                v30 = v27 & 0xf;
                sub_1404ecfe0(v16 + (uint64_t)(v29 >> 4) * 464 + (v30 * 9 + v30 * 18 + v30) + 24, local_80, a2, a3, a4);
                v31 = (void *)a1 + 2464;
                local_94 = v18;
                local_90 = (uint64_t)v31;
                for (;;) {
                    v32 = a1->f0x980_32;
                    v33 = (void *)a1->f0x990_64;
                    if (v32 == 0) {
                        v34 = 0;
                        v35 = 0;
                    } else {
                        v36 = v19;
                        for (;;) {
                            v37 = v36 & (v32 - 1);
                            v38 = v33 + (uint64_t)v37 * 528;
                            v39 = *(uint128_t *)v38;
                            v40 = movemask8x16(v_eq8x16(v39, v20));
                            if (v40 != 0) {
                                v41 = (uint16_t)v40;
                                do {
                                    v42 = ctz32(v41);
                                    v43 = (uint64_t)v38 + 16 + (v42 << 5);
                                    if (*(uint32_u *)v43 != a2 || *(uint32_u *)(v43 + 4) != v1) goto continue_1452dac24;
                                    v44 = v32 << 4;
                                    v45 = v42 | (v37 << 4);
                                    if (v45 == v44) {
                                        v46 = v44;
                                    } else {
                                        v47 = v45;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v47 >> 4) * 528 + (v47 & 0xf)))) {
                                                v46 = v47;
                                                goto L_b53;
                                            }
                                            v48 = v47 + 1;
                                            v47 = v48;
                                        } while (v44 != v47);
                                        v46 = v44;
                                    }
                                L_b53:
                                    v49 = v46 >> 4;
                                    v50 = v46 & 0xf;
                                    goto break_b54;
                                continue_1452dac24:
                                    v51 = (v41 - 1) & v41;
                                    v41 = v51;
                                } while (v41 != 0);
                            }
                            v52 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                            if (v52 != 0) break;
                            v36 = v37 + 1;
                        }
                        v53 = a1->f0x984_32;
                        if (v53 != v32 * 1392 / 100) {
                            v54 = ctz32(v52);
                            *(uint8_t *)(v38 + v54) = v18;
                            a1->f0x984_32 = a1->f0x984_32 + 1;
                            v55 = (v37 << 4) | v54;
                            v33 = (void *)a1->f0x990_64;
                            v56 = a1->f0x980_32 << 4;
                            if (v55 != v56) {
                                v57 = v55;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v57 >> 4) * 528 + (v57 & 0xf)))) break;
                                    v58 = v57 + 1;
                                    if (v56 == v58) {
                                        v57 = v56;
                                        break;
                                    }
                                    v57 = v58;
                                }
                            } else {
                                v57 = v55;
                            }
                            v59 = v57 & 0xf;
                            v49 = v57 >> 4;
                            v60 = (v59 << 5) + (v49 * 528 + (uint64_t)v33);
                            *(uint32_u *)(v60 + 16) = a2;
                            *(uint32_u *)((void *)(v60 + 16) + 4) = v1;
                            *(uint128_u *)(v60 + 24) = *(uint128_u *)local_80;
                            *(uint64_u *)(v60 + 40) = *(uint64_u *)&local_80[16];
                            v50 = v59;
                            break;
                        }
                        v34 = v53;
                        v35 = v32;
                    }
                    v61 = v34 << 1;
                    v62 = mulhi_u64((uint64_t)(v61 < 17 ? 16 : v61) * 100 + 86, 0x2f149902f149903) - 1;
                    v63 = (v62 >> 1) | v62;
                    v64 = (v63 >> 2) | v63;
                    v65 = (v64 >> 4) | v64;
                    v66 = (v65 >> 8) | v65;
                    v67 = (v66 >> 16) | v66;
                    v68 = v67 + 1;
                    v69 = v68 >> 4;
                    if (v67 < 31) {
                        v70 = 1;
                    } else {
                        v31 = (void *)sub_144d9c140(16, v69 * 528);
                        v35 = v35;
                        v70 = (uint32_t)(v68 >> 4);
                    }
                    a1->f0x990_64 = (uint64_t)v31;
                    a1->f0x980_32 = v70;
                    local_88 = (uint64_t)v35 * 528 + (uint64_t)v33;
                    v71 = 0;
                    do {
                        *(uint64_u *)(v31 + v71) = 0x8080808080808080;
                        *(uint64_u *)(v31 + v71 + 8) = 0x8080808080808080;
                        v71 = v71 + 528;
                    } while (v69 * 528 != v71);
                    if (v35 != 0) {
                        v72 = v33;
                        do {
                            v73 = 0;
                            do {
                                v74 = v72 + v73;
                                if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_b43;
                                v75 = (void *)a1->f0x990_64;
                                v76 = (uint64_t)v72 + 16 + (v73 << 5);
                                v77 = *(uint32_u *)(v76 + 4);
                                v78 = a1->f0x980_32 - 1;
                                v79 = (v77 >> 7) & v78;
                                for (;;) {
                                    v80 = v75 + v79 * 528;
                                    v81 = *(uint128_t *)v80;
                                    v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                    if (v82 != 0) break;
                                    v79 = ((uint32_t)v79 + 1) & v78;
                                }
                                v83 = ctz32(v82);
                                *(uint8_t *)(v80 + v83) = (uint8_t)v77 & 0x7f;
                                *(v256_u *)(v80 + (v83 << 5) + 16) = *(v256_u *)v76;
                                *(uint8_t *)v74 = 128;
                                *(uint64_u *)(v76 + 24) = 0;
                                sub_14055dec0(0);
                            continue_b43:
                                v73 = v73 + 1;
                            } while (v73 != 16);
                            v72 = v72 + 528;
                        } while ((uint64_t)v72 != local_88);
                    }
                    v31 = (void *)local_90;
                    v18 = local_94;
                    if (((v33 == NULL) | (v31 == v33)) == 0) {
                        sub_144d9c130(v33);
                    }
                }
            break_b54:
                *(uint64_u *)&local_80[16] = 0;
                sub_14055dec0(0);
                return (v50 << 5) + (v49 * 528 + (uint64_t)v33) + 24;
            continue_1452daae4:
                v84 = (v26 - 1) & v26;
                v26 = v84;
            } while (v26 != 0);
        }
        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
            return 0;
        }
        v21 = v22 + 1;
    }
}
