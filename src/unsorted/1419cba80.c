#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419cba80.h"
#include "unsorted/140003340.h"
#include "unsorted/14020a340.h"
#include "unsorted/1416a3280.h"
#include "unsorted/144d9a260.h"

int32_t sub_1419cba80(struct s_1419cba80_0 *a1, struct s_1419cba80_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v17, v20, v21, v22, v23, v24, v25, v27, v30,
        v31, v32, v33, v34, v36, v37, v38, v39, v54, v55, v56, v57, v58, v62, v65, v66, v68, v69, v70;
    void *v6, *v10, *v19, *v28, *v49, *v51, *v52, *v60, *v64, *v67;
    uint128_t v7, v11, v29, v61;
    struct s_1419cba80_32 *v16;
    uint64_t v18, v35, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v53, v59, v63, v71;
    uint8_t v26;

    v1 = a1->f0x998_32;
    if (v1 != 0) {
        v2 = a2->f0x8_32;
        v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (void *)a1->f0x9a0_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v6 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != v2) goto continue_1419cbf10;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b1;
                    v16 = v6 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24 + 20;
                    goto L_b16;
                continue_1419cbf10:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b1:
    v18 = v1;
    for (;;) {
        v19 = (void *)a1->f0x9a0_64;
        if ((uint32_t)v18 == 0) {
            v20 = 0;
        } else {
            v21 = a2->f0x8_32;
            v22 = v18 - 1;
            v23 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = (v24 >> 16) ^ v24;
            v26 = (uint8_t)v25 & 0x7f;
            v27 = (v25 >> 7) & v22;
            for (;;) {
                v28 = v19 + (uint64_t)v27 * 400;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = (uint16_t)v30;
                    for (;;) {
                        v32 = ctz32(v31);
                        if (*(uint32_u *)(v28 + (uint64_t)v32 * 24 + 16) == v21) {
                            v33 = (uint32_t)v18 << 4;
                            v34 = v32 | (v27 << 4);
                            if (v34 == v33) goto L_b17;
                            v35 = v34;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)((uint32_t)v35 >> 4) * 400 + ((uint32_t)v35 & 0xf)))) goto L_b17;
                                if (v33 - 1 == (uint32_t)v35) goto L_b17;
                                v35 = (uint32_t)(v35 + 1);
                            }
                        }
                        v36 = (v31 - 1) & v31;
                        if (v36 == 0) break;
                        v31 = v36;
                    }
                }
                v37 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v37 != 0) break;
                v27 = (v27 + 1) & v22;
            }
            v38 = a1->f0x99c_32;
            if (v38 != (uint32_t)v18 * 1392 / 100) break;
            v20 = v38;
        }
        v39 = v20 << 1;
        v40 = mulhi_u64((uint64_t)(v39 < 17 ? 16 : v39) * 100 + 86, 0x2f149902f149903) - 1;
        v41 = (v40 >> 1) | v40;
        v42 = (v41 >> 2) | v41;
        v43 = (v42 >> 4) | v42;
        v44 = (v43 >> 8) | v43;
        v45 = ((v44 >> 16) | v44) + 1;
        v46 = (v45 >> 4) * 400;
        v47 = sub_144d9c140(16, v46);
        a1->f0x9a0_64 = v47;
        a1->f0x998_32 = (uint32_t)(v45 >> 4);
        v48 = 0;
        do {
            *(uint64_u *)(v47 + v48) = 0x8080808080808080;
            *(uint64_u *)((void *)(v47 + v48) + 8) = 0x8080808080808080;
            v48 = v48 + 400;
        } while (v46 != v48);
        if ((uint32_t)v18 != 0) {
            v49 = v19;
            for (;;) {
                v50 = 0;
                do {
                    v51 = v49 + v50;
                    if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b43;
                    v52 = (void *)a1->f0x9a0_64;
                    v53 = (uint64_t)v49 + 16 + v50 * 24;
                    v54 = *(uint32_u *)v53;
                    v55 = a1->f0x998_32 - 1;
                    v56 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
                    v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
                    v58 = (v57 >> 16) ^ v57;
                    v59 = (v58 >> 7) & v55;
                    for (;;) {
                        v60 = v52 + v59 * 400;
                        v61 = *(uint128_t *)v60;
                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                        if (v62 != 0) break;
                        v59 = ((uint32_t)v59 + 1) & v55;
                    }
                    v63 = ctz32(v62);
                    *(uint8_t *)(v60 + v63) = (uint8_t)v58 & 0x7f;
                    v64 = v60 + v63 * 24;
                    *(uint64_u *)(v64 + 32) = *(uint64_u *)(v53 + 16);
                    *(uint128_u *)(v64 + 16) = *(uint128_u *)v53;
                    *(uint8_t *)v51 = 128;
                continue_b43:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v49 = v49 + 400;
                if ((uint64_t)v49 == (uint64_t)(uint32_t)v18 * 400 + (uint64_t)v19) break;
            }
        }
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        v18 = a1->f0x998_32;
    }
    v65 = ctz32(v37);
    *(uint8_t *)(v28 + v65) = v26;
    a1->f0x99c_32 = a1->f0x99c_32 + 1;
    v66 = (v27 << 4) | v65;
    v67 = (void *)a1->f0x9a0_64;
    v68 = a1->f0x998_32 << 4;
    if (v66 == v68) {
        v69 = v66;
    } else {
        v69 = v66;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v69 >> 4) * 400 + (v69 & 0xf)))) break;
            v70 = v69 + 1;
            if (v68 == v70) {
                v69 = v68;
                break;
            }
            v69 = v70;
        }
    }
    v71 = (uint64_t)v67 + (uint64_t)(v69 >> 4) * 400 + (uint64_t)(v69 & 0xf) * 24;
    *(uint32_u *)(v71 + 16) = a2->f0x8_32;
    v16 = (struct s_1419cba80_32 *)(v71 + 20);
L_b16:
    v16->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)v16 = *(uint128_u *)a2;
L_b17:
    a1->f0x9c0_32 = a2->f0x10_32;
    *(uint128_u *)((void *)a1 + 2480) = *(uint128_u *)a2;
    return sub_1416a35c0(a1);
}
