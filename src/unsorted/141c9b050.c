#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c9b050.h"
#include "unsorted/140004b40.h"
#include "unsorted/14006be10.h"
#include "unsorted/14016d020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_141c9b050(struct s_141c9b050_0 *a1, uint64_t a2, struct s_141c9b050_2 *a3)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v19, v22, v23, v24, v25, v28, v30,
        v31, v32, v33, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v64, v65, v69;
    void *v2, *v8, *v26, *v59, *v61, *v62, *v67, *v71, *v73, *v76;
    uint128_t v5, v9, v27, v68;
    uint8_t v17;
    uint64_t v18, v20, v29, v34, v36, v37, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60,
        v63, v66, v70, v72, v74, v75, v77, v78;
    bool v21;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    local_88 = (uint64_t)a3;
    sub_140004b40(a1);
    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v1 << 4;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = (uint32_t)a2 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 1808;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (uint64_t)v12 * 112) != a2) goto continue_141c9b0e1;
                    v13 = v12 | (v7 << 4);
                    if (((v13 == v4) | (v13 == -1)) != 0) {
                        v3 = v4;
                        goto break_b15;
                    }
                    v14 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 1808 + (v14 & 0xf)))) {
                            v3 = v14;
                            goto break_b15;
                        }
                        v15 = v14 + 1;
                        v14 = v15;
                    } while (v4 != v14);
                    v3 = v4;
                    goto break_b15;
                continue_141c9b0e1:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = v4;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b15:
    if ((v3 & 0xf) * 112 + (uint64_t)(v3 >> 4) * 1808 != (uint64_t)(v1 & 0xfffffff) * 1808) {
        sub_144d9dab0(a1); return;
    }
    v17 = (uint8_t)a2 & 0x7f;
    v18 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | v17;
    v19 = (uint32_t)a2 >> 7;
    local_8c = v19;
    local_90 = v18;
    local_78 = a2;
    v20 = v1;
    for (;;) {
        v21 = (uint32_t)v20 == 0;
        if (v21) {
            v22 = 0;
        } else {
            v23 = v20 - 1;
            v24 = v19;
            for (;;) {
                v25 = v24 & v23;
                v26 = v2 + (uint64_t)v25 * 1808;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = (uint16_t)v28;
                    do {
                        v30 = ctz32((uint32_t)v29);
                        if (*(uint64_u *)(v26 + 16 + (uint64_t)v30 * 112) != a2) goto continue_141c9b1eb;
                        v31 = (uint32_t)v20 << 4;
                        v32 = v30 | (v25 << 4);
                        if (v32 == v31) {
                            v33 = v31;
                            v34 = v23;
                            v18 = v32;
                        } else {
                            v18 = v32;
                            do {
                                v34 = (uint64_t)((uint32_t)v18 >> 4) * 1808 + (uint64_t)v2;
                                if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v18 & 0xf) + v34))) {
                                    v33 = v18;
                                    goto L_b50;
                                }
                                v35 = (uint32_t)v18 + 1;
                                v18 = v35;
                            } while (v31 != v35);
                            v33 = v31;
                            v18 = v35;
                        }
                    L_b50:
                        v36 = v33 >> 4;
                        v37 = v33 & 0xf;
                        goto break_b51;
                    continue_141c9b1eb:
                        v38 = ((uint32_t)v29 - 1) & (uint32_t)v29;
                        v29 = v38;
                    } while (v38 != 0);
                }
                v39 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v39 != 0) break;
                v24 = v25 + 1;
            }
            v40 = a1->f0x24_32;
            v41 = (uint32_t)v20 * 1392 / 100;
            if (v40 != v41) {
                v42 = ctz32(v39);
                v43 = (v25 << 4) | v42;
                *(uint8_t *)(v26 + v42) = v17;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v2 = (void *)a1->f0x28_64;
                v44 = a1->f0x20_32 << 4;
                if (v43 == v44) {
                    v45 = v43;
                } else {
                    v45 = v43;
                    for (;;) {
                        v18 = (uint64_t)(v45 >> 4) * 1808 + (uint64_t)v2;
                        if (!sub_overflow_s8(0, *(uint8_t *)((v45 & 0xf) + v18))) break;
                        v46 = v45 + 1;
                        if (v44 == v46) {
                            v45 = v44;
                            break;
                        }
                        v45 = v46;
                    }
                }
                v37 = v45 & 0xf;
                v36 = v45 >> 4;
                v34 = v37 * 112;
                v47 = v34 + (v36 * 1808 + (uint64_t)v2);
                *(uint64_u *)(v47 + 16) = a2;
                *(uint128_u *)(v47 + 104) = 0;
                *(uint64_u *)(v47 + 120) = 0;
                v29 = v41;
                break;
            }
            v22 = v40;
        }
        v48 = v22 << 1;
        local_80 = (uint64_t)v2;
        v49 = mulhi_u64((uint64_t)(v48 < 17 ? 16 : v48) * 100 + 86, 0x2f149902f149903) - 1;
        v50 = (v49 >> 1) | v49;
        v51 = (v50 >> 2) | v50;
        v52 = (v51 >> 4) | v51;
        v53 = (v52 >> 8) | v52;
        v54 = ((v53 >> 16) | v53) + 1;
        v55 = (v54 >> 4) * 1808;
        v56 = sub_144d9c140(16, v55);
        a1->f0x28_64 = v56;
        a1->f0x20_32 = (uint32_t)(v54 >> 4);
        v57 = 0;
        do {
            *(uint64_u *)(v56 + v57) = 0x8080808080808080;
            *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
            v57 = v57 + 1808;
        } while (v55 != v57);
        if (!v21) {
            v58 = (uint64_t)(uint32_t)v20 * 1808 + (uint64_t)v2;
            local_70 = v58;
            v59 = v2;
            do {
                v60 = 0;
                do {
                    v61 = v59 + v60;
                    if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b39;
                    v62 = (void *)a1->f0x28_64;
                    v63 = (uint64_t)v59 + 16 + v60 * 112;
                    v64 = *(uint64_u *)v63;
                    v65 = a1->f0x20_32 - 1;
                    v66 = (v64 >> 7) & v65;
                    for (;;) {
                        v67 = v62 + v66 * 1808;
                        v68 = *(uint128_t *)v67;
                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        if (v69 != 0) break;
                        v66 = ((uint32_t)v66 + 1) & v65;
                    }
                    v70 = ctz32(v69);
                    *(uint8_t *)(v67 + v70) = (uint8_t)v64 & 0x7f;
                    v71 = v67 + v70 * 112;
                    *(uint64_u *)(v71 + 16) = *(uint64_u *)v63;
                    v72 = *(uint64_u *)(v63 + 96);
                    if (v72 != 0) {
                        ((fn_t)v72)(((uint64_t)v71 + 39) & 0xfffffffffffffff0, (v63 + 23) & 0xfffffffffffffff0, v65, v69);
                    }
                    *(uint64_u *)(v71 + 104) = *(uint64_u *)(v63 + 88);
                    *(uint64_u *)(v71 + 112) = v72;
                    v73 = (void *)(v63 + 104);
                    *(uint64_u *)(v71 + 120) = *(uint64_u *)v73;
                    *(uint8_t *)v61 = 128;
                    v74 = *(uint64_u *)v73;
                    if (v74 != 0) {
                        ((fn_t)v74)((v63 + 23) & 0xfffffffffffffff0);
                    }
                continue_b39:
                    v60 = v60 + 1;
                } while (v60 != 16);
                v59 = v59 + 1808;
            } while ((uint64_t)v59 != v58);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v20 = a1->f0x20_32;
        v2 = (void *)a1->f0x28_64;
    }
break_b51:
    v75 = v37 * 112 + (v36 * 1808 + (uint64_t)v2);
    if (v75 + 24 == (uint64_t)a3) {
        sub_144d9dab0(a1); return;
    }
    v76 = (void *)(v75 + 120);
    v77 = *(uint64_u *)v76;
    if (v77 != 0) {
        ((fn_t)v77)((v75 + 39) & 0xfffffffffffffff0, v34, v18, v29);
    }
    v78 = a3->f0x58_64;
    if (v78 != 0) {
        ((fn_t)v78)((v75 + 39) & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)(v75 + 104) = a3->f0x50_64;
    *(uint64_u *)(v75 + 112) = v78;
    *(uint64_u *)v76 = a3->f0x60_64;
    sub_144d9dab0(a1); return;
}
