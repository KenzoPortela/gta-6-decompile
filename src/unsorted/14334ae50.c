#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14334ae50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1415b7f50.h"
#include "unsorted/143100960.h"
#include "unsorted/143347050.h"
#include "unsorted/1443422d0.h"
#include "unsorted/145ec0b10.h"

void sub_14334ae50(struct s_14334ae50_0 *a1, float a2)
{
    uint64_t v1, v19, v34, v63, v65;
    void *v2, *v9, *v13, *v24, *v28, *v36, *v40, *v50, *v54, *v62, *v64, *v66;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21, v22, v23, v26, v27, v30, v31,
        v32, v33, v35, v38, v39, v42, v43, v44, v45, v47, v48, v49, v52, v53, v56, v57, v58, v59, v60,
        v61, v68;
    uint128_t v10, v14, v25, v29, v37, v41, v51, v55;
    struct s_14334ae50_32 *v20;
    struct s_14334ae50_33 *v46;
    float v67;

    v1 = sub_1433472a0();
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v2, (uint32_t)v1);
    if (v3 == -1) {
        return;
    }
    v4 = a1->f0x0_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)a1->f0x8_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = v9 + (uint64_t)v12 * 1552;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + 16 + v17 * 96) != v5) goto continue_14334af1c;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = (v17 & 0xf) * 96 + ((uint64_t)v9 + (uint64_t)(v18 >> 4) * 1552);
                v20 = *(ptr_u *)(v19 + 72);
                if (v20 == NULL) {
                    return;
                }
                v21 = *(uint32_u *)(v19 + 28);
                if (v21 == -1) {
                    return;
                }
                v22 = v20->f0x20_32;
                if (v22 != 0) {
                    v23 = *(uint32_u *)(v19 + 32);
                    v24 = (void *)v20->f0x28_64;
                    v25 = (uint8_t)v23 & 0x7f;
                    v26 = v23 >> 7;
                    for (;;) {
                        v27 = v26 & (v22 - 1);
                        v28 = v24 + (uint64_t)v27 * 784;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v30 != 0) {
                            v31 = (uint16_t)v30;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint32_u *)(v28 + 16 + v32 * 48) != v23) goto continue_14334afe5;
                                v33 = (v27 << 4) | v32;
                                if (v33 == -1) goto break_b31;
                                v34 = (v32 & 0xf) * 48 + ((uint64_t)v24 + (uint64_t)(v33 >> 4) * 784);
                                v35 = *(uint32_u *)(v34 + 48);
                                if (v35 == 0) goto break_b31;
                                v36 = *(ptr_u *)(v34 + 56);
                                v37 = (uint8_t)v21 & 0x7f;
                                v38 = v21 >> 7;
                                for (;;) {
                                    v39 = v38 & (v35 - 1);
                                    v40 = v36 + (uint64_t)v39 * 2064;
                                    v41 = *(uint128_t *)v40;
                                    v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v42 != 0) {
                                        v43 = (uint16_t)v42;
                                        do {
                                            v44 = ctz32(v43);
                                            if (*(uint32_u *)(v40 + 16 + (v44 << 7)) != v21) goto continue_14334b098;
                                            v45 = (v39 << 4) | v44;
                                            if (v45 == -1) goto break_b31;
                                            v46 = v36 + (uint64_t)(v45 >> 4) * 2064 + ((v44 & 0xf) << 7) + 16;
                                            goto L_b41;
                                        continue_14334b098:
                                            v47 = (v43 - 1) & v43;
                                            v43 = v47;
                                        } while (v43 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) goto break_b31;
                                    v38 = v39 + 1;
                                }
                            continue_14334afe5:
                                v48 = (v31 - 1) & v31;
                                v31 = v48;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                        v26 = v27 + 1;
                    }
                }
            break_b31:
                v49 = v20->f0x10_32;
                if (v49 == 0) {
                    return;
                }
                v50 = (void *)v20->f0x18_64;
                v51 = (uint8_t)v21 & 0x7f;
                v52 = v21 >> 7;
                for (;;) {
                    v53 = v52 & (v49 - 1);
                    v54 = v50 + (uint64_t)v53 * 2064;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v56 != 0) {
                        v57 = (uint16_t)v56;
                        do {
                            v58 = ctz32(v57);
                            if (*(uint32_u *)(v54 + 16 + (v58 << 7)) != v21) goto continue_14334b142;
                            v59 = (v53 << 4) | v58;
                            if (v59 == -1) {
                                return;
                            }
                            v46 = v50 + (uint64_t)(v59 >> 4) * 2064 + ((v58 & 0xf) << 7) + 16;
                            goto L_b41;
                        continue_14334b142:
                            v60 = (v57 - 1) & v57;
                            v57 = v60;
                        } while (v57 != 0);
                    }
                    if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) {
                        return;
                    }
                    v52 = v53 + 1;
                }
            L_b41:
                v61 = v46->f0xc_32;
                if (v61 == 0) {
                    return;
                }
                v62 = (void *)v46->f0x10_64;
                if (a2 == -1.0f) {
                    v63 = 0;
                    do {
                        v64 = v62 + v63;
                        if (*(uint32_u *)(v64 + 4) - 5 >= 0xfffffffd) {
                            sub_144343870(*(uint32_u *)v64, 0, -1.0f);
                        }
                        v63 = v63 + 32;
                    } while ((uint64_t)v61 << 5 != v63);
                    return;
                }
                if (!(a2 >= 0.0f)) {
                    return;
                }
                if (!(1.0f >= a2)) {
                    return;
                }
                v65 = 0;
                for (;;) {
                    v66 = v62 + v65;
                    if (*(uint32_u *)(v66 + 4) - 5 >= 0xfffffffd) {
                        v67 = *(float_u *)(v66 + 8);
                        sub_144343870(*(uint32_u *)v66, 0, f32_fma(a2, *(float_u *)(v66 + 12) - v67, v67));
                    }
                    v65 = v65 + 32;
                    if ((uint64_t)v61 << 5 == v65) {
                        return;
                    }
                }
            continue_14334af1c:
                v68 = (v16 - 1) & v16;
                v16 = v68;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
