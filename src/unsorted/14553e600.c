#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553e600.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140ac5470.h"
#include "unsorted/141907680.h"
#include "unsorted/145335670.h"

void *sub_14553e600(void)
{
    uint32_t v1, v5, v14, v15, v18, v19, v20, v21, v25, v26, v29, v30, v33, v34, v35, v36, v39, v42, v45,
        v47, v48;
    void *v2, *v4, *v6, *v8, *v11, *v16, *v27, *v31, *v37, *v38, *v50;
    uint64_t v3, v7, v9, v12, v41;
    int32_t v10, v40, v43;
    uint128_t v13, v17, v28, v32;
    struct s_14553e600_32 *v22;
    struct s_14553e600_33 *v23, *v24;
    uint8_t v44;
    bool v46, v49;
    uint8_t local_80[40];
    uint128_t local_58;

    v1 = *(uint32_u *)&g_147bc47b8;
    v2 = *(ptr_u *)&g_147bc47c0;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2 + 12;
        v3 = 0;
        while (*(uint32_u *)(v4 - 12) == 0 && *(uint32_u *)(v4 - 8) == 0 && *(uint32_u *)(v4 - 4) == 0 && *(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return NULL;
            }
            v4 = v4 + 32;
        }
    }
    if ((uint32_t)v3 >= v1) {
        return NULL;
    }
    v5 = *(uint32_u *)&g_14a922c08;
    v6 = *(ptr_u *)&g_14a922c10;
    *(uint64_u *)&local_80[32] = *(uint64_u *)&g_14a922c30;
    *(uint32_u *)&local_80[28] = v5 - 1;
    v7 = (uint32_t)v3;
    v8 = NULL;
    v9 = v5;
    v10 = 0xffffffff;
    for (;;) {
        v11 = v2 + (v7 << 5);
        local_58 = *(uint128_u *)v11;
        sub_145335670(&local_58, local_80);
        if ((uint32_t)v9 != 0) {
            v12 = *(uint64_u *)local_80;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = (uint32_t)v12 >> 7;
            for (;;) {
                v15 = v14 & *(uint32_u *)&local_80[28];
                v16 = v6 + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint64_u *)(v16 + 16 + (v20 << 4)) != v12) goto continue_14553e905;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) goto break_b28;
                        v22 = *(ptr_u *)(v6 + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                        if (v22 == NULL) goto break_b28;
                        v23 = *(ptr_u *)&local_80[32];
                        v24 = v23 == NULL ? (struct s_14553e600_33 *)&g_14a922cc8 : v23;
                        v25 = v24->f0x0_32;
                        if (v25 != 0) {
                            v26 = v22->f0x1c_32;
                            v27 = (void *)v24->f0x8_64;
                            *(ptr_u *)&local_80[16] = v6;
                            *(uint64_u *)&local_80[8] = v9;
                            v28 = (uint8_t)v26 & 0x7f;
                            v29 = v26 >> 7;
                            for (;;) {
                                v30 = v29 & (v25 - 1);
                                v31 = v27 + (uint64_t)v30 * 400;
                                v32 = *(uint128_t *)v31;
                                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v33 != 0) {
                                    v34 = (uint16_t)v33;
                                    do {
                                        v35 = ctz32(v34);
                                        if (*(uint32_u *)(v31 + 16 + (uint64_t)v35 * 24) != v26) goto continue_14553e7de;
                                        v36 = (v30 << 4) | v35;
                                        if (v36 == -1) goto break_14553e7f7;
                                        v9 = *(uint64_u *)&local_80[8];
                                        v6 = *(ptr_u *)&local_80[16];
                                        v37 = v27 + (uint64_t)(v36 >> 4) * 400;
                                        v38 = v37 + (uint64_t)(v35 & 0xf) * 24;
                                        v39 = *(uint32_u *)(v38 + 28);
                                        if (v39 == 0) {
                                            v40 = 0xffffffff;
                                        } else {
                                            v37 = *(ptr_u *)(v38 + 32);
                                            v41 = 0;
                                            v40 = 0xffffffff;
                                            do {
                                                v42 = *(uint32_u *)(v37 + v41);
                                                if (v42 == 0xa0e27348) {
                                                    v43 = 0;
                                                } else {
                                                    if (v42 != 0x22ccbaab) goto continue_b43;
                                                    v43 = 1;
                                                }
                                                v40 = v43 > v40 ? v43 : v40;
                                            continue_b43:
                                                v41 = v41 + 4;
                                            } while ((uint64_t)v39 << 2 != v41);
                                        }
                                        v44 = v40 != -1;
                                        goto L_b27;
                                    continue_14553e7de:
                                        v45 = (v34 - 1) & v34;
                                        v34 = v45;
                                    } while (v34 != 0);
                                }
                                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                                v29 = v30 + 1;
                            }
                        break_14553e7f7:
                            v9 = *(uint64_u *)&local_80[8];
                            v6 = *(ptr_u *)&local_80[16];
                        }
                        v40 = 0xffffffff;
                        v44 = 0;
                    L_b27:
                        v46 = (v44 & (v40 > v10)) != 0;
                        v8 = (void *)(v46 ? (uint64_t)v11 + 16 : (uint64_t)v8);
                        v10 = v46 ? v40 : v10;
                        goto break_b28;
                    continue_14553e905:
                        v47 = (v19 - 1) & v19;
                        v19 = v47;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        }
    break_b28:
        if ((uint32_t)v3 == v1) {
            return v8;
        }
        for (;;) {
            v48 = (uint32_t)v3 + 1;
            v49 = v48 >= v1;
            if (v49) {
                if (v1 == v48) {
                    return v8;
                }
                v3 = v48;
            } else {
                v50 = v2 + ((uint64_t)v48 << 5);
                if (*(uint32_u *)v50 != 0 || *(uint32_u *)(v50 + 4) != 0 || *(uint32_u *)(v50 + 8) != 0 || *(uint32_u *)(v50 + 12) != 0) break;
                v3 = v48;
            }
        }
        if (v49) {
            return v8;
        }
        v7 = v48;
        v3 = v48;
    }
}
