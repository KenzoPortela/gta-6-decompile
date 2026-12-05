#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142124de0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140661620.h"
#include "unsorted/143153c70.h"
#include "unsorted/1431694f0.h"
#include "unsorted/144d9a260.h"

void sub_142124de0(struct s_142124de0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4, v7, v8, v11, v12, v13, v14, v15, v16, v20, v21, v24, v25, v26, v27, v28, v30, v31,
        v32, v33, v34, v52, v53, v57, v58, v59, v60, v62, v63, v64, v65;
    uint8_t v2, v3;
    uint128_t v5, v10, v23, v56;
    void *v6, *v9, *v18, *v22, *v46, *v47, *v49, *v50, *v51, *v55, *v61;
    uint64_t v17, v29, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v54, v66;
    bool v19;
    uint8_t local_75;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a1->f0x4f8_32;
    v2 = a3;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = (uint32_t)a2 >> 7;
    if (v1 == 0) {
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v6 = (void *)a1->f0x500_64;
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v4;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v6 + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v5));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (v13 << 5)) != a2) goto continue_1421250f6;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_b13;
                    *(uint8_t *)(v6 + (uint64_t)(v14 >> 4) * 528 + ((v13 & 0xf) << 5) + 24) = a3;
                    goto L_b7;
                continue_1421250f6:
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b13:
    v16 = a1->f0x84_32;
    local_74 = v16;
    local_75 = a3;
    v17 = v1;
    for (;;) {
        v18 = (void *)a1->f0x500_64;
        v19 = (uint32_t)v17 != 0;
        if (v19) {
            v20 = v4;
            for (;;) {
                v21 = v20 & (uint32_t)(v17 - 1);
                v22 = v18 + (uint64_t)v21 * 528;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v5));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    for (;;) {
                        v26 = ctz32(v25);
                        if (*(uint64_u *)(v22 + (v26 << 5) + 16) == a2) {
                            v27 = (uint32_t)v17 << 4;
                            v28 = v26 | (v21 << 4);
                            if (v28 == v27) goto L_b7;
                            v29 = v28;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)((uint32_t)v29 >> 4) * 528 + ((uint32_t)v29 & 0xf)))) goto L_b7;
                                if (v27 - 1 == (uint32_t)v29) goto L_b7;
                                v29 = (uint32_t)(v29 + 1);
                            }
                        }
                        v30 = (v25 - 1) & v25;
                        if (v30 == 0) break;
                        v25 = v30;
                    }
                }
                v31 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v31 != 0) break;
                v20 = v21 + 1;
            }
            v32 = a1->f0x4fc_32;
            if (v32 != (uint32_t)v17 * 1392 / 100) break;
            v33 = v32;
        } else {
            v33 = 0;
        }
        v34 = v33 << 1;
        v35 = (uint32_t)v17;
        local_70 = v35;
        v36 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = ((v40 >> 16) | v40) + 1;
        v42 = v41 >> 4;
        v43 = v42 * 528;
        v44 = sub_144d9c140(16, v43);
        a1->f0x500_64 = v44;
        a1->f0x4f8_32 = (uint32_t)(v41 >> 4);
        v45 = 0;
        do {
            *(uint64_u *)(v44 + v45) = 0x8080808080808080;
            *(uint64_u *)((void *)(v44 + v45) + 8) = 0x8080808080808080;
            v45 = v45 + 528;
        } while (v43 != v45);
        if (v19) {
            v42 = v35 * 528 + (uint64_t)v18;
            v46 = v18;
            for (;;) {
                v47 = v46 + 16;
                local_70 = (uint64_t)v47;
                v48 = 0;
                do {
                    v49 = v46 + v48;
                    if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b39;
                    v50 = (void *)a1->f0x500_64;
                    v51 = v47 + (v48 << 5);
                    v52 = *(uint64_u *)v51;
                    v53 = a1->f0x4f8_32 - 1;
                    v54 = (v52 >> 7) & v53;
                    for (;;) {
                        v55 = v50 + v54 * 528;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v53;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(v55 + v58) = (uint8_t)v52 & 0x7f;
                    *(v256_u *)(v55 + (v58 << 5) + 16) = *(v256_u *)v51;
                    *(uint8_t *)v49 = 128;
                continue_b39:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v46 = v46 + 528;
                if ((uint64_t)v46 == v42) break;
            }
        }
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        v17 = a1->f0x4f8_32;
        v2 = a3;
    }
    v59 = ctz32(v31);
    *(uint8_t *)(v22 + v59) = v3;
    a1->f0x4fc_32 = a1->f0x4fc_32 + 1;
    v60 = (v21 << 4) | v59;
    v61 = (void *)a1->f0x500_64;
    v62 = a1->f0x4f8_32 << 4;
    if (v60 == v62) {
        v63 = v60;
        v64 = v16;
    } else {
        v63 = v60;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v63 >> 4) * 528 + (v63 & 0xf)))) {
                v64 = v16;
                break;
            }
            v65 = v63 + 1;
            if (v62 == v65) {
                v63 = v62;
                v64 = v16;
                break;
            }
            v63 = v65;
        }
    }
    v66 = ((v63 & 0xf) << 5) + ((uint64_t)v61 + (uint64_t)(v63 >> 4) * 528);
    *(uint64_u *)(v66 + 16) = a2;
    *(uint8_t *)(v66 + 24) = v2;
    *(uint32_u *)(v66 + 28) = v64;
    *(uint64_u *)(v66 + 32) = a2;
    *(uint16_u *)(v66 + 40) = 0;
L_b7:
    if (v2 == 0) {
        if ((uint8_t)sub_1406619b0(a1) != 0) {
            sub_143153c70(a1);
        }
    }
    if (*(uint32_u *)(a1->f0x48_64 + 120) == 1) {
        sub_1431694f0(a1, a2, v2); return;
    }
    return;
}
