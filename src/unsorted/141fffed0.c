#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fffed0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/143198ec0.h"
#include "unsorted/144d9a260.h"

void sub_141fffed0(struct s_141fffed0_0 *a1, struct s_141fffed0_1 *a2, struct s_141fffed0_2 *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v15, v17, v20, v21, v22, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v35, v36, v37, v38, v54, v55, v56, v57, v58, v60, v61, v64, v69, v72,
        v73;
    void *v2, *v18, *v34, *v49, *v50, *v52, *v53, *v65, *v67;
    uint64_t v9, v13, v14, v23, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v59, v62, v63,
        v66, v70;
    uint8_t v16;
    uint128_t v19, v68;
    struct s_141fffed0_32 *v71;
    uint64_t local_50;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = a3->f0x0_32;
            v6 = a3->f0x4_32;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = v1 - 1;
            v13 = (((uint64_t)((v11 >> 16) ^ v11) + 0x651e95c4d06fbfb1) ^ v9) * 0x9ddfea08eb382d69;
            v14 = ((v13 >> 47) ^ (v9 ^ v13)) * 0x9ddfea08eb382d69;
            v15 = ((v14 >> 47) ^ v14) * 0x9ddfea08eb382d69;
            v16 = (uint8_t)v15 & 0x7f;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v2 + (uint64_t)v17 * 400;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        v23 = (uint64_t)v18 + 16 + (uint64_t)v22 * 24;
                        if (v6 != *(uint32_u *)(v23 + 4) || v5 != *(uint32_u *)v23) goto continue_14200011b;
                        v24 = v1 << 4;
                        v25 = v22 | (v17 << 4);
                        if (v25 == v24) {
                            v26 = v24;
                        } else {
                            v27 = v25;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) {
                                    v26 = v27;
                                    goto L_b11;
                                }
                                v28 = v27 + 1;
                                v27 = v28;
                            } while (v24 != v27);
                            v26 = v24;
                        }
                    L_b11:
                        a2->f0x8_32 = v24;
                        a2->f0xc_32 = v26;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14200011b:
                        v29 = (v21 - 1) & v21;
                        v21 = v29;
                    } while (v21 != 0);
                }
                v30 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v30 != 0) break;
                v17 = (v17 + 1) & v12;
            }
            v31 = a1->f0x4_32;
            if (v31 != v1 * 1392 / 100) {
                v32 = ctz32(v30);
                *(uint8_t *)(v18 + v32) = v16;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v33 = (v17 << 4) | v32;
                v34 = (void *)a1->f0x8_64;
                v35 = a1->f0x0_32 << 4;
                if (v33 == v35) {
                    v36 = v33;
                } else {
                    v36 = v33;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                }
                a2->f0x0_64 = (uint64_t)v34;
                a2->f0x8_32 = v35;
                a2->f0xc_32 = v36;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v31;
            v4 = v1;
        }
        v38 = v3 << 1;
        v39 = mulhi_u64((uint64_t)(v38 > 16 ? v38 : 16) * 100 + 86, 0x2f149902f149903) - 1;
        v40 = (v39 >> 1) | v39;
        v41 = (v40 >> 2) | v40;
        v42 = (v41 >> 4) | v41;
        v43 = (v42 >> 8) | v42;
        v44 = ((v43 >> 16) | v43) + 1;
        v45 = (v44 >> 4) * 400;
        v46 = sub_144d9c140(16, v45);
        a1->f0x8_64 = v46;
        a1->f0x0_32 = (uint32_t)(v44 >> 4);
        v47 = 0;
        do {
            *(uint64_u *)(v46 + v47) = 0x8080808080808080;
            *(uint64_u *)((void *)(v46 + v47) + 8) = 0x8080808080808080;
            v47 = v47 + 400;
        } while (v45 != v47);
        if (v4 != 0) {
            v48 = (uint64_t)v4 * 400 + (uint64_t)v2;
            local_48 = v48;
            v49 = v2;
            for (;;) {
                v50 = v49 + 16;
                local_50 = (uint64_t)v50;
                v51 = 0;
                do {
                    v52 = v49 + v51;
                    if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b34;
                    v53 = v50 + v51 * 24;
                    v54 = *(uint32_u *)v53;
                    v55 = *(uint32_u *)(v53 + 4);
                    v56 = a1->f0x0_32 - 1;
                    v57 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
                    v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35;
                    v59 = (v58 >> 16) ^ v58;
                    v60 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
                    v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                    v62 = (((uint64_t)((v61 >> 16) ^ v61) + 0x651e95c4d06fbfb1) ^ v59) * 0x9ddfea08eb382d69;
                    v63 = ((v62 >> 47) ^ (v59 ^ v62)) * 0x9ddfea08eb382d69;
                    v64 = ((v63 >> 47) ^ v63) * 0x9ddfea08eb382d69;
                    v65 = (void *)a1->f0x8_64;
                    v66 = (v64 >> 7) & v56;
                    for (;;) {
                        v67 = v65 + v66 * 400;
                        v68 = *(uint128_t *)v67;
                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        if (v69 != 0) break;
                        v66 = ((uint32_t)v66 + 1) & v56;
                    }
                    v70 = ctz32(v69);
                    *(uint8_t *)(v67 + v70) = (uint8_t)v64 & 0x7f;
                    sub_14319ebe0(v67 + v70 * 24 + 16, v53);
                    *(uint8_t *)v52 = 128;
                    v71 = *(ptr_u *)(v53 + 16);
                    if (v71 == NULL) goto continue_b34;
                    v72 = v71->f0x8_32;
                    v71->f0x8_32 = v72 - 1;
                    if (v72 != 1) goto continue_b34;
                    VCALL(v71, 1)(v71);
                    v73 = v71->f0xc_32;
                    v71->f0xc_32 = v73 - 1;
                    if (v73 == 1) {
                        VCALL(v71, 2)(v71);
                    }
                continue_b34:
                    v51 = v51 + 1;
                } while (v51 != 16);
                v49 = v49 + 400;
                if ((uint64_t)v49 == v48) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
