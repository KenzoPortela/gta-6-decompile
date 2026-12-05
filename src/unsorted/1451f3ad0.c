#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451f3ad0.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/1412db920.h"

void sub_1451f3ad0(uint64_t a1)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v26, v27, v33, v38, v39, v41,
        v42, v44, v47, v48;
    bool v3, v45, v50, v54;
    uint64_t v5, v7, v21, v22, v23, v29, v30, v31, v32, v34, v35, v40, v43;
    void *v6, *v12, *v24, *v28, *v36;
    uint128_t v9, v13, v25, v37;
    int64_t v46, v49, v51, v52, v53;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_1471292a8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1471292a8;
            v3 = v1 == v2;
            *(uint32_u *)&g_1471292a8 = v3 ? v1 | 0x1000000 : v2;
            if (!v3) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471292d8;
            if (v4 == 0) {
                sub_140465670(&g_1471292a8); return;
            }
            v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_1471292e0;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v4 - 1);
                v12 = v6 + (uint64_t)v11 * 2448;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 152) != a1) goto continue_1451f3d40;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            sub_140465670(&g_1471292a8); return;
                        }
                        v18 = v17 >> 4;
                        v19 = v18;
                        v20 = v16 & 0xf;
                        v21 = v4;
                        for (;;) {
                            v22 = v18;
                            v23 = v22 * 2448;
                            v24 = v6 + v23;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                            v27 = v26 == 0 ? 16 : ctz32(v26);
                            if (v18 != v19) {
                                if (v27 == 0) break;
                                *(uint32_u *)&local_58[12] = v21 - 1;
                                *(uint64_u *)&local_58[16] = v27;
                                v28 = v24 + 16;
                                v29 = 0;
                                while ((v30 = *(uint64_u *)v28, v31 = ((v30 >> 33) ^ v30) * 0xff51afd7ed558ccd, v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53, v33 = (((uint32_t)(v32 >> 33) ^ (uint32_t)v32) >> 7) & *(uint32_u *)&local_58[12], v19 - v33 + (v19 < v33 ? (uint32_t)v21 : 0) > (v18 < v33 ? (uint32_t)v21 : 0) + (v18 - v33))) {
                                    v29 = v29 + 1;
                                    if (*(uint64_u *)&local_58[16] == v29) {
                                        v34 = v27;
                                        goto L_b27;
                                    }
                                    v28 = v28 + 152;
                                }
                                v35 = v20;
                                v36 = v6 + (uint64_t)v19 * 2448;
                                *(uint8_t *)(v36 + v35) = *(uint8_t *)(v24 + v29);
                                memcpy(v36 + v35 * 152 + 16, v28, 152);
                                v6 = *(ptr_u *)&g_1471292e0;
                                v24 = v6 + v23;
                                v37 = *(uint128_t *)v24;
                                v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                v34 = v38 != 0 ? ctz32(v38) : 16;
                            } else {
                                v34 = v27;
                                v29 = v20;
                            }
                            v39 = v34 - 1;
                            if (v39 == (uint32_t)v29) {
                                v19 = v22;
                                v20 = v29;
                            } else {
                                v40 = (uint32_t)v29;
                                *(uint8_t *)(v24 + v40) = *(uint8_t *)(v24 + v39);
                                memcpy(v24 + v40 * 152 + 16, v24 + (uint64_t)v39 * 152 + 16, 152);
                                v6 = *(ptr_u *)&g_1471292e0;
                                v19 = v22;
                                v20 = v39;
                            }
                        L_b27:
                            if ((uint32_t)v34 != 16) break;
                            v41 = *(uint32_u *)&g_1471292d8;
                            v18 = (v18 + 1) & (v41 - 1);
                            v21 = v41;
                        }
                        *(uint8_t *)(v6 + (uint64_t)v19 * 2448 + v20) = 128;
                        *(uint32_u *)&g_1471292dc = *(uint32_u *)&g_1471292dc - 1;
                        sub_140465670(&g_1471292a8); return;
                    continue_1451f3d40:
                        v42 = (v15 - 1) & v15;
                        v15 = v42;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            sub_140465670(&g_1471292a8); return;
        }
        v43 = v1;
        v44 = *(uint32_u *)&g_1471292a8;
        v45 = v1 == v44;
        *(uint32_u *)&g_1471292a8 = v45 ? v1 + 0x10000 : v44;
        if (v1 != v44) {
            v1 = v45 ? v43 : (uint64_t)v44;
            continue;
        }
        v46 = *(uint64_u *)&g_1471292b8;
        v47 = ((uint32_t)*(uint64_u *)&g_1471292b8 >> 7) & 0xffffff;
        v48 = v47;
        while (v48 != 0) {
            if (v46 < 4294967296) {
                pause();
                v46 = *(uint64_u *)&g_1471292b8;
            } else {
                v49 = *(uint64_u *)&g_1471292b8;
                v50 = v46 == v49;
                *(uint64_u *)&g_1471292b8 = v50 ? v46 + -4294967296 : v49;
                v51 = v50 ? v46 : v49;
                if (v46 == v51) goto L_b15;
                v46 = v51;
            }
            v48 = v48 - 1;
        }
        v52 = *(uint64_u *)&g_1471292b8;
        do {
            *(uint64_u *)local_58 = v52;
            for (; v52 <= 4294967295; v52 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_1471292b8, 1, local_58) != 0) goto L_b15;
            }
            v53 = *(uint64_u *)&g_1471292b8;
            v54 = v52 == v53;
            *(uint64_u *)&g_1471292b8 = v54 ? v52 + -4294967296 : v53;
            v52 = v54 ? v52 : v53;
        } while (*(uint64_u *)local_58 != (uint64_t)v52);
    L_b15:
        v1 = v43;
    }
}
