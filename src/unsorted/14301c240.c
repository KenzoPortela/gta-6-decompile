#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14301c240.h"
#include "unsorted/140071ee0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14016d020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451acce0.h"
#include "unsorted/1451acd40.h"
#include "unsorted/145ed1870.h"

int32_t sub_14301c240(struct s_14301c240_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26,
        v27, v41, v42, v43, v44, v45, v50, v51, v54, v55, v57, v58, v59, v60;
    void *v2, *v14, *v37, *v39, *v46, *v48, *v52, *v56, *v63;
    uint8_t v8;
    uint64_t v9, v23, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v40, v47, v61;
    bool v10;
    uint128_t v15, v49;
    v256_t v53;
    struct s_1451acd40_0 *v62;
    uint32_t local_74;

    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = (uint32_t)sub_145ed1870(v1, v2, a2);
    v4 = v3 & 0xf;
    if (v3 == -1) {
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        local_74 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
        v9 = v1;
        for (;;) {
            v10 = (uint32_t)v9 == 0;
            if (v10) {
                v11 = 0;
            } else {
                v12 = v7 >> 7;
                for (;;) {
                    v13 = v12 & (uint32_t)(v9 - 1);
                    v14 = v2 + (uint64_t)v13 * 1104;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(v14 + 16 + ((v18 << 6) + ((uint64_t)v18 << 2))) != a2) goto continue_14301c392;
                            v19 = v13 << 4;
                            v20 = (uint32_t)v9 << 4;
                            v21 = v18 | v19;
                            if (v21 == v20) {
                                v22 = v19;
                            } else {
                                v23 = v21;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v23 >> 4) * 1104 + ((uint32_t)v23 & 0xf)))) {
                                        v22 = 0;
                                        break;
                                    }
                                    if (v20 - 1 == (uint32_t)v23) {
                                        v22 = 0;
                                        break;
                                    }
                                    v23 = (uint32_t)(v23 + 1);
                                }
                            }
                            return v22;
                        continue_14301c392:
                            v24 = (v17 - 1) & v17;
                            v17 = v24;
                        } while (v17 != 0);
                    }
                    v25 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v25 != 0) break;
                    v12 = v13 + 1;
                }
                v26 = a1->f0x24_32;
                if (v26 != (uint32_t)v9 * 1392 / 100) break;
                v11 = v26;
            }
            v27 = v11 << 1;
            v28 = mulhi_u64((uint64_t)(v27 < 17 ? 16 : v27) * 100 + 86, 0x2f149902f149903) - 1;
            v29 = (v28 >> 1) | v28;
            v30 = (v29 >> 2) | v29;
            v31 = (v30 >> 4) | v30;
            v32 = (v31 >> 8) | v31;
            v33 = ((v32 >> 16) | v32) + 1;
            v34 = (v33 >> 4) * 1104;
            v35 = sub_144d9c140(16, v34);
            a1->f0x28_64 = v35;
            a1->f0x20_32 = (uint32_t)(v33 >> 4);
            v36 = 0;
            do {
                *(uint64_u *)(v35 + v36) = 0x8080808080808080;
                *(uint64_u *)((void *)(v35 + v36) + 8) = 0x8080808080808080;
                v36 = v36 + 1104;
            } while (v34 != v36);
            if (!v10) {
                v37 = v2;
                do {
                    v38 = 0;
                    do {
                        v39 = v37 + v38;
                        if (sub_overflow_s8(0, *(uint8_t *)v39)) goto continue_b23;
                        v40 = (uint64_t)v37 + 16 + ((v38 << 6) + (v38 << 2));
                        v41 = *(uint32_u *)v40;
                        v42 = a1->f0x20_32 - 1;
                        v43 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                        v45 = (v44 >> 16) ^ v44;
                        v46 = (void *)a1->f0x28_64;
                        v47 = (v45 >> 7) & v42;
                        for (;;) {
                            v48 = v46 + v47 * 1104;
                            v49 = *(uint128_t *)v48;
                            v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                            if (v50 != 0) break;
                            v47 = ((uint32_t)v47 + 1) & v42;
                        }
                        v51 = ctz32(v50);
                        *(uint8_t *)(v48 + v51) = (uint8_t)v45 & 0x7f;
                        v52 = v48 + ((v51 << 6) + ((uint64_t)v51 << 2));
                        *(uint32_u *)(v52 + 80) = *(uint32_u *)(v40 + 64);
                        v53 = *(v256_u *)v40;
                        *(v256_u *)(v52 + 48) = *(v256_u *)(v40 + 32);
                        *(v256_u *)(v52 + 16) = v53;
                        *(uint8_t *)v39 = 128;
                    continue_b23:
                        v38 = v38 + 1;
                    } while (v38 != 16);
                    v37 = v37 + 1104;
                } while ((uint64_t)v37 != (uint64_t)(uint32_t)v9 * 1104 + (uint64_t)v2);
            }
            if (v2 != NULL) {
                sub_144d9c130(v2);
            }
            v9 = a1->f0x20_32;
            v2 = (void *)a1->f0x28_64;
        }
        v54 = ctz32(v25);
        v55 = (v13 << 4) | v54;
        *(uint8_t *)(v14 + v54) = v8;
        a1->f0x24_32 = a1->f0x24_32 + 1;
        v56 = (void *)a1->f0x28_64;
        v57 = a1->f0x20_32 << 4;
        if (v55 == v57) {
            v58 = v55;
        } else {
            v58 = v55;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v58 >> 4) * 1104 + (v58 & 0xf)))) break;
                v59 = v58 + 1;
                if (v57 == v59) {
                    v58 = v57;
                    break;
                }
                v58 = v59;
            }
        }
        v60 = v58 & 0xf;
        v61 = (v60 << 6) + ((uint64_t)v60 << 2) + ((uint64_t)v56 + (uint64_t)(v58 >> 4) * 1104);
        v62 = (struct s_1451acd40_0 *)(v61 + 20);
        *(uint32_u *)(v61 + 16) = a2;
        sub_1451acce0(v62);
        sub_1451acce0(v61 + 52);
    } else {
        v62 = (struct s_1451acd40_0 *)((v3 != -1 ? (v4 << 6) + ((uint64_t)v4 << 2) + ((uint64_t)(v3 >> 4) * 1104 + (uint64_t)v2) + 16 : 0) + 4);
    }
    *(v256_u *)v62 = *(v256_u *)&g_14ab5cdc0;
    v63 = (void *)v62 + 32;
    *(v256_u *)v63 = *(v256_u *)&g_14ab5cdc0;
    return sub_1451acfb0(v63, a3);
}
