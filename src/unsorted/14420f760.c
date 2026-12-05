#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420f760.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"

void sub_14420f760(struct s_14420f760_0 *a1, struct s_14420f760_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v28, v42, v43, v44, v48, v53, v55, v58, v59, v71;
    void *v2, *v9, *v24, *v38, *v40, *v50, *v51, *v52, *v54, *v56, *v57, *v60, *v64, *v66, *v67, *v69,
        *v70;
    uint64_t v6, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v45, v46, v49, v61, v62, v65,
        v72, v73, v75;
    uint8_t v7;
    uint128_t v10, v47;
    struct s_1450caf90_0 *v63;
    struct s_1452e2b10_0 *v68;
    struct s_1452e2b10_0 *v74;
    uint64_t local_b8;
    uint32_t local_ac;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = ((uint32_t)v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 24) != v6) goto continue_14420f81f;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b56;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b56:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14420f81f:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 400;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 400;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                local_b8 = (uint64_t)v38;
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b16;
                    v41 = (uint64_t)v38 + 16 + v39 * 24;
                    v42 = a1->f0x0_32;
                    v43 = *(uint64_u *)v41;
                    v44 = (v42 - 1) & (v43 >> 7);
                    v45 = v42;
                    do {
                        v46 = a1->f0x8_64 + (uint64_t)v44 * 400;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 == 0) goto continue_b39;
                        v49 = ctz32(v48);
                        local_ac = v48;
                        v50 = (void *)(v46 + v49 * 24);
                        *(uint8_t *)(v46 + v49) = (uint8_t)v43 & 0x7f;
                        *(uint64_u *)(v50 + 16) = *(uint64_u *)v41;
                        v51 = v50 + 24;
                        *(uint128_u *)v51 = 0;
                        v52 = (void *)(v41 + 12);
                        v53 = *(uint32_u *)v52;
                        v54 = (void *)(v41 + 8);
                        v55 = *(uint32_u *)v54;
                        if (((v55 != 0) | (v53 == 0)) != 1) {
                            v56 = (void *)sub_144d9c140(8, (uint64_t)v53 << 4);
                            v57 = v50 + 32;
                            *(ptr_u *)v57 = v56;
                            if (v56 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v51 = v53;
                            v58 = *(uint32_u *)v52;
                            if (v58 == 0) {
                                v59 = 0;
                            } else {
                                v60 = *(ptr_u *)(v41 + 16);
                                v61 = (uint64_t)v58 << 4;
                                v62 = 0;
                                do {
                                    if ((uint64_t)v56 + v62 == 0) goto continue_b28;
                                    v63 = *(ptr_u *)(v60 + v62 + 8);
                                    v64 = v56 + 8 + v62;
                                    *(ptr_u *)v64 = v63;
                                    if (v63 != NULL) {
                                        *(uint16_u *)(v64 - 8) = (uint16_t)sub_1450caf90(v63, v64);
                                    }
                                continue_b28:
                                    v62 = v62 + 16;
                                } while (v61 != v62);
                                v65 = 0;
                                do {
                                    v66 = v60 + v65;
                                    v67 = v66 + 8;
                                    v68 = *(ptr_u *)v67;
                                    if (v68 != NULL) {
                                        sub_1452e2b10(v68, *(uint16_u *)v66);
                                    }
                                    *(uint64_u *)v67 = 0;
                                    v65 = v65 + 16;
                                } while (v61 != v65);
                                v59 = *(uint32_u *)v52;
                                v56 = *(ptr_u *)v57;
                            }
                            *(uint32_u *)v51 = *(uint32_u *)v54;
                            *(uint32_u *)v54 = 0;
                            *(uint32_u *)(v50 + 28) = v59;
                            *(uint32_u *)v52 = 0;
                            if (v56 != NULL) {
                                sub_144d9c130(v56);
                            }
                        } else {
                            *(uint32_u *)v51 = v55;
                            *(uint32_u *)(v50 + 28) = v53;
                            *(uint32_u *)v52 = 0;
                        }
                        v69 = v50 + 32;
                        *(uint64_u *)v69 = 0;
                        v70 = (void *)(v41 + 16);
                        *(uint64_u *)v69 = *(uint64_u *)v70;
                        *(uint64_u *)v70 = 0;
                        *(uint32_u *)v54 = 0;
                        *(uint8_t *)v40 = 128;
                        v71 = *(uint32_u *)v52;
                        if (v71 != 0) {
                            v72 = 0;
                            do {
                                v73 = v72 + 8;
                                v74 = *(ptr_u *)v73;
                                if (v74 != NULL) {
                                    sub_1452e2b10(v74, *(uint16_u *)v72);
                                }
                                *(uint64_u *)v73 = 0;
                                v72 = v72 + 16;
                            } while ((uint64_t)v71 << 4 != v72);
                            v75 = *(uint64_u *)v70;
                            *(uint32_u *)v52 = 0;
                            if (v75 != 0) {
                                sub_144d9c130(v75);
                            }
                        }
                        *(uint32_u *)v54 = 0;
                        *(uint64_u *)v70 = 0;
                        v45 = a1->f0x0_32;
                    continue_b39:
                        v44 = (v44 + 1) & (uint32_t)(v45 - 1);
                    } while ((uint16_t)v48 == 0);
                continue_b16:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 400;
            } while ((uint64_t)v38 != (uint64_t)v4 * 400 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
