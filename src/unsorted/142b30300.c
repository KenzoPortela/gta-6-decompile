#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b30300.h"
#include "unsorted/14019b9f0.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9a260.h"

void sub_142b30300(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v20, v21, v24, v29, v30, v32, v33, v38, v39,
        v40, v43, v44, v45, v46, v47, v48, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v79, v83;
    void *v2, *v6, *v18, *v27, *v35, *v41, *v73, *v75, *v77, *v81;
    uint128_t v3, v7, v19, v28, v42, v82;
    uint64_t v15, v16, v17, v22, v23, v25, v26, v31, v36, v49, v50, v65, v66, v67, v68, v69, v70, v71,
        v72, v74, v76, v78, v80, v84;
    uint8_t v34;
    bool v37;

    if (a2 == 0) {
        v1 = *(uint32_u *)&g_147bd67d0;
        if (v1 == 0) {
            return;
        }
        v2 = *(ptr_u *)&g_147bd67d8;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = a1 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 144;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a1) goto continue_142b305ca;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) {
                        return;
                    }
                    v12 = v11 >> 4;
                    v13 = v12;
                    v14 = v10 & 0xf;
                    v15 = v1;
                    for (;;) {
                        v16 = v12;
                        v17 = v16 * 144;
                        v18 = v2 + v17;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                        v21 = v20 == 0 ? 16 : ctz32(v20);
                        if (v12 != v13) {
                            if (v21 == 0) break;
                            v22 = 0;
                            for (;;) {
                                v23 = (uint64_t)v18 + (v22 << 3) + 16;
                                v24 = (*(uint32_u *)v23 >> 7) & (uint32_t)(v15 + 0x1ffffff);
                                if (v13 - v24 + (v13 < v24 ? (uint32_t)v15 : 0) <= (v12 < v24 ? (uint32_t)v15 : 0) + (v12 - v24)) break;
                                v22 = v22 + 1;
                                if (v21 == v22) {
                                    v25 = v21;
                                    goto L_b55;
                                }
                            }
                            v26 = v14;
                            v27 = v2 + (uint64_t)v13 * 144;
                            *(uint8_t *)(v27 + v26) = *(uint8_t *)(v18 + v22);
                            *(uint64_u *)(v27 + (v26 << 3) + 16) = *(uint64_u *)v23;
                            v2 = *(ptr_u *)&g_147bd67d8;
                            v18 = v2 + v17;
                            v28 = *(uint128_t *)v18;
                            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                            v25 = v29 == 0 ? 16 : ctz32(v29);
                        } else {
                            v25 = v21;
                            v22 = v14;
                        }
                        v30 = v25 - 1;
                        if (v30 != (uint32_t)v22) {
                            v31 = (uint32_t)v22;
                            *(uint8_t *)(v18 + v31) = *(uint8_t *)(v18 + v30);
                            *(uint64_u *)(v18 + (v31 << 3) + 16) = *(uint64_u *)(v18 + ((uint64_t)v30 << 3) + 16);
                            v2 = *(ptr_u *)&g_147bd67d8;
                            v13 = v16;
                            v14 = v30;
                        } else {
                            v13 = v16;
                            v14 = v22;
                        }
                    L_b55:
                        if ((uint32_t)v25 != 16) break;
                        v32 = *(uint32_u *)&g_147bd67d0;
                        v12 = (v12 + 1) & (v32 - 1);
                        v15 = v32;
                    }
                    *(uint8_t *)(v2 + (uint64_t)v13 * 144 + v14) = 128;
                    *(uint32_u *)&g_147bd67d4 = *(uint32_u *)&g_147bd67d4 - 1;
                    return;
                continue_142b305ca:
                    v33 = (v9 - 1) & v9;
                    v9 = v33;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    } else {
        v34 = (uint8_t)a1 & 0x7f;
        v35 = *(ptr_u *)&g_147bd67d8;
        v36 = *(uint32_u *)&g_147bd67d0;
        for (;;) {
            v37 = (uint32_t)v36 == 0;
            if (v37) {
                v38 = 0;
            } else {
                v39 = a1 >> 7;
                for (;;) {
                    v40 = v39 & (uint32_t)(v36 - 1);
                    v41 = v35 + (uint64_t)v40 * 144;
                    v42 = *(uint128_t *)v41;
                    v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v43 != 0) {
                        v44 = (uint16_t)v43;
                        do {
                            v45 = ctz32(v44);
                            if (*(uint32_u *)(v41 + ((uint64_t)v45 << 3) + 16) != a1) goto continue_142b303a4;
                            v46 = (uint32_t)v36 << 4;
                            v47 = v45 | (v40 << 4);
                            if (v47 == v46) {
                                v48 = v46;
                                v49 = v48 >> 4;
                                v50 = v48 & 0xf;
                                *(uint8_t *)(v35 + v49 * 144 + (v50 << 3) + 20) = a2;
                                return;
                            }
                            v51 = v47;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v51 >> 4) * 144 + (v51 & 0xf)))) {
                                    v48 = v51;
                                    v49 = v48 >> 4;
                                    v50 = v48 & 0xf;
                                    *(uint8_t *)(v35 + v49 * 144 + (v50 << 3) + 20) = a2;
                                    return;
                                }
                                v52 = v51 + 1;
                                v51 = v52;
                            } while (v46 != v51);
                            v48 = v46;
                            v49 = v48 >> 4;
                            v50 = v48 & 0xf;
                            *(uint8_t *)(v35 + v49 * 144 + (v50 << 3) + 20) = a2;
                            return;
                        continue_142b303a4:
                            v53 = (v44 - 1) & v44;
                            v44 = v53;
                        } while (v44 != 0);
                    }
                    v54 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                    if (v54 != 0) break;
                    v39 = v40 + 1;
                }
                v55 = *(uint32_u *)&g_147bd67d4;
                if (v55 != (uint32_t)v36 * 1392 / 100) {
                    v56 = ctz32(v54);
                    v57 = (uint32_t)v36 << 4;
                    v58 = (v40 << 4) | v56;
                    *(uint8_t *)(v41 + v56) = v34;
                    *(uint32_u *)&g_147bd67d4 = v55 + 1;
                    if (v58 == v57) {
                        v59 = v57;
                        v50 = v59 & 0xf;
                        v49 = v59 >> 4;
                        *(uint32_u *)(v35 + v49 * 144 + (v50 << 3) + 16) = a1;
                        break;
                    }
                    v60 = v58;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v60 >> 4) * 144 + (v60 & 0xf)))) goto continue_142b307ae;
                        v61 = v60;
                        v50 = v61 & 0xf;
                        v49 = v61 >> 4;
                        *(uint32_u *)(v35 + v49 * 144 + (v50 << 3) + 16) = a1;
                        *(uint8_t *)(v35 + v49 * 144 + (v50 << 3) + 20) = a2;
                        return;
                    continue_142b307ae:
                        v62 = v60 + 1;
                        v60 = v62;
                    } while (v57 != v60);
                    v63 = v57;
                    v50 = v63 & 0xf;
                    v49 = v63 >> 4;
                    *(uint32_u *)(v35 + v49 * 144 + (v50 << 3) + 16) = a1;
                    break;
                }
                v38 = v55;
            }
            v64 = v38 << 1;
            v65 = mulhi_u64((uint64_t)(v64 < 17 ? 16 : v64) * 100 + 86, 0x2f149902f149903) - 1;
            v66 = (v65 >> 1) | v65;
            v67 = (v66 >> 2) | v66;
            v68 = (v67 >> 4) | v67;
            v69 = (v68 >> 8) | v68;
            v70 = ((v69 >> 16) | v69) + 1;
            v71 = (v70 & 0xfffffffffffffff0) * 9;
            v72 = v70 >> 4;
            v73 = (void *)sub_144d9c140(16, v71);
            *(ptr_u *)&g_147bd67d8 = v73;
            *(uint32_u *)&g_147bd67d0 = (uint32_t)(v70 >> 4);
            v74 = 0;
            do {
                *(uint64_u *)(v73 + v74) = 0x8080808080808080;
                *(uint64_u *)(v73 + v74 + 8) = 0x8080808080808080;
                v74 = v74 + 144;
            } while (v71 != v74);
            if (!v37) {
                v75 = v35;
                do {
                    v76 = 0;
                    do {
                        v77 = v75 + v76;
                        if (sub_overflow_s8(0, *(uint8_t *)v77)) goto continue_b21;
                        v78 = (uint64_t)v75 + (v76 << 3) + 16;
                        v79 = *(uint32_u *)v78;
                        v80 = (v79 >> 7) & (uint32_t)(v72 + 0x1ffffff);
                        for (;;) {
                            v81 = v73 + v80 * 144;
                            v82 = *(uint128_t *)v81;
                            v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                            if (v83 != 0) break;
                            v80 = ((uint32_t)v80 + 1) & (uint32_t)(v72 - 1);
                        }
                        v84 = ctz32(v83);
                        *(uint8_t *)(v81 + v84) = (uint8_t)v79 & 0x7f;
                        *(uint64_u *)(v81 + (v84 << 3) + 16) = *(uint64_u *)v78;
                        *(uint8_t *)v77 = 128;
                    continue_b21:
                        v76 = v76 + 1;
                    } while (v76 != 16);
                    v75 = v75 + 144;
                } while ((uint64_t)v75 != (uint64_t)(uint32_t)v36 * 144 + (uint64_t)v35);
            }
            if (v35 == NULL) {
                v35 = v73;
                v36 = (uint32_t)(v70 >> 4);
            } else {
                sub_144d9c130(v35);
                v35 = *(ptr_u *)&g_147bd67d8;
                v36 = *(uint32_u *)&g_147bd67d0;
            }
        }
        *(uint8_t *)(v35 + v49 * 144 + (v50 << 3) + 20) = a2;
    }
    return;
}
