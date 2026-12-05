#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f89af0.h"
#include "unsorted/140005d90.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140510e30.h"
#include "unsorted/140607770.h"
#include "unsorted/1431598e0.h"
#include "unsorted/144f89e80.h"
#include "unsorted/1456a6810.h"

void sub_144f89af0(uint32_t a1)
{
    struct s_144f89af0_32 *v1;
    uint32_t v2, v5, v6, v12, v14, v17, v18, v19, v20, v22, v23, v26, v27, v28, v29, v32, v34, v35, v36,
        v37, v39, v40, v43, v44, v45, v46, v51, v56, v57, v58, v59, v60, v61;
    uint64_t v3, v7, v8, v10, v11, v52, v53, v55;
    void *v4, *v9, *v15, *v16, *v24, *v33, *v41, *v47, *v48, *v49, *v50, *v54;
    struct s_144f89af0_34 *v13;
    uint128_t v21, v25, v38, v42;
    struct s_144f89e80_0 *v30;
    struct s_144f89af0_35 *v31;

    v1 = *(ptr_u *)&g_1499aae48;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = a1;
    do {
        v8 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        v9 = (void *)(v8 + 36);
        if (*(uint32_u *)v9 >= 2) {
            v10 = v7 << 2;
            *(uint32_u *)(v8 + v10 + 240) = *(uint32_u *)&g_1492d7d78;
            if (*(uint32_u *)(*(uint64_u *)&g_14a9ecac8 + 8) != 0) {
                v11 = 0;
                v12 = 0xffffffff;
                do {
                    v13 = *(ptr_u *)&g_14a9ecac8;
                    v14 = v13->f0x8_32;
                    if (v14 == 0) goto L_b18;
                    v15 = (void *)(v8 + 40);
                    v16 = (void *)v13->f0x10_64;
                    v17 = *(uint32_u *)(*(uint64_u *)v15 + (v11 << 6));
                    v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
                    v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                    v20 = (v19 >> 16) ^ v19;
                    v21 = (uint8_t)v20 & 0x7f;
                    v22 = v20 >> 7;
                    for (;;) {
                        v23 = v22 & (v14 - 1);
                        v24 = v16 + (uint64_t)v23 * 272;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v26 != 0) {
                            v27 = (uint16_t)v26;
                            do {
                                v28 = ctz32(v27);
                                if (*(uint32_u *)(v24 + 16 + (v28 << 4)) != v17) goto continue_144f89de3;
                                v29 = (v23 << 4) | v28;
                                if (v29 == -1) goto L_b18;
                                v30 = *(ptr_u *)(v16 + (uint64_t)(v29 >> 4) * 272 + ((v28 & 0xf) << 4) + 24);
                                if ((uint8_t)sub_144f89e80(v30, *(uint32_u *)(g_146536f50 + v10)) == 0) goto L_b18;
                                if ((int32_t)v12 > -1) {
                                    v31 = *(ptr_u *)&g_14a9ecac8;
                                    v32 = v31->f0x8_32;
                                    if (v32 != 0) {
                                        v33 = (void *)v31->f0x10_64;
                                        v34 = *(uint32_u *)(*(uint64_u *)v15 + ((uint64_t)v12 << 6));
                                        v35 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
                                        v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
                                        v37 = (v36 >> 16) ^ v36;
                                        v38 = (uint8_t)v37 & 0x7f;
                                        v39 = v37 >> 7;
                                        for (;;) {
                                            v40 = v39 & (v32 - 1);
                                            v41 = v33 + (uint64_t)v40 * 272;
                                            v42 = *(uint128_t *)v41;
                                            v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v43 != 0) {
                                                v44 = (uint16_t)v43;
                                                do {
                                                    v45 = ctz32(v44);
                                                    if (*(uint32_u *)(v41 + 16 + (v45 << 4)) != v34) goto continue_144f89e10;
                                                    v46 = (v40 << 4) | v45;
                                                    if (v46 == -1) goto break_b21;
                                                    v47 = (void *)v30 + (v7 << 5);
                                                    v48 = v47 + 2232;
                                                    v49 = *(ptr_u *)v48;
                                                    v50 = v47 + 2228;
                                                    v51 = *(uint32_u *)v50;
                                                    v52 = *(uint64_u *)(v33 + (uint64_t)(v46 >> 4) * 272 + ((v45 & 0xf) << 4) + 24);
                                                    if (v51 != 0) {
                                                        v53 = 0;
                                                        for (;;) {
                                                            if (*(uint64_u *)(v49 + v53) == v52) goto break_b21;
                                                            v53 = v53 + 8;
                                                            if ((uint64_t)v51 << 3 == v53) break;
                                                        }
                                                    }
                                                    v54 = v47 + 2224;
                                                    if (v51 == *(uint32_u *)v54) {
                                                        sub_1456a6810(v54, (v51 > 1 ? v51 >> 1 : 1) + v51);
                                                        v55 = *(uint32_u *)v50;
                                                        v49 = *(ptr_u *)v48;
                                                    } else {
                                                        v55 = v51;
                                                    }
                                                    *(uint32_u *)v50 = (uint32_t)v55 + 1;
                                                    *(uint64_u *)(v49 + (v55 << 3)) = v52;
                                                    goto break_b21;
                                                continue_144f89e10:
                                                    v56 = (v44 - 1) & v44;
                                                    v44 = v56;
                                                } while (v44 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                                            v39 = v40 + 1;
                                        }
                                    }
                                }
                            break_b21:
                                v12 = v11;
                                goto L_b18;
                            continue_144f89de3:
                                v57 = (v27 - 1) & v27;
                                v27 = v57;
                            } while (v27 != 0);
                        }
                        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                        v22 = v23 + 1;
                    }
                L_b18:
                    v11 = v11 + 1;
                } while (v11 < *(uint32_u *)v9);
            }
        }
        v58 = v1->f0xc_32;
        v59 = v3 + 1;
        v60 = v58 > v59 ? v58 : v59;
        for (;;) {
            if (v60 - 1 == (uint32_t)v3) {
                v3 = v60;
                break;
            }
            v61 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v61 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v61;
                break;
            }
            v3 = v61;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
