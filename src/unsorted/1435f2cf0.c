#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435f2cf0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400aea90.h"
#include "unsorted/14018a490.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140465670.h"

void sub_1435f2cf0(struct s_1435f2cf0_0 *a1)
{
    uint32_t v1, v2, v4, v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v26, v27, v33, v39, v40,
        v42, v44, v46, v48;
    bool v3, v45, v50, v54;
    uint64_t v5, v6, v8, v23, v29, v30, v31, v32, v34, v36, v37, v41, v43;
    void *v7, *v14, *v24, *v28, *v35;
    uint128_t v11, v15, v25, v38;
    int64_t v47, v49, v51, v52, v53;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_148ef7d38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148ef7d38;
            v3 = v1 == v2;
            *(uint32_u *)&g_148ef7d38 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148ef7d50;
            if (v4 == 0) {
                sub_140465670(&g_148ef7d38); return;
            }
            v5 = a1->f0xa8_64;
            v6 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
            v7 = *(ptr_u *)&g_148ef7d58;
            v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = v4 - 1;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v10;
                v14 = v7 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(v14 + 16 + (v18 << 4)) != v5) goto continue_1435f2e97;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) {
                            sub_140465670(&g_148ef7d38); return;
                        }
                        v20 = v19 >> 4;
                        v21 = v20;
                        v22 = v18 & 0xf;
                        for (;;) {
                            v23 = v20;
                            v24 = v7 + v23 * 272;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                            v27 = v26 == 0 ? 16 : ctz32(v26);
                            if (v20 != v21) {
                                if (v27 == 0) break;
                                *(uint64_u *)&local_58[16] = v27;
                                v28 = v24 + 16;
                                v29 = 0;
                                for (;;) {
                                    v30 = *(uint64_u *)v28;
                                    *(ptr_u *)&local_58[8] = v28;
                                    v31 = ((v30 >> 33) ^ v30) * 0xff51afd7ed558ccd;
                                    v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
                                    v33 = (((uint32_t)(v32 >> 33) ^ (uint32_t)v32) >> 7) & v10;
                                    if ((v21 < v33 ? v4 : 0) + (v21 - v33) <= (v20 < v33 ? v4 : 0) + (v20 - v33)) break;
                                    v29 = v29 + 1;
                                    if (*(uint64_u *)&local_58[16] == v29) {
                                        v34 = v27;
                                        goto L_b31;
                                    }
                                    v28 = (void *)(*(uint64_u *)&local_58[8] + 16);
                                }
                                v35 = *(ptr_u *)&local_58[8];
                                v36 = v22;
                                v37 = (uint64_t)v21 * 272 + (uint64_t)v7;
                                *(uint8_t *)(v36 + v37) = *(uint8_t *)(v24 + v29);
                                *(uint128_u *)((v36 << 4) + v37 + 16) = *(uint128_u *)v35;
                                v38 = *(uint128_t *)v24;
                                v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                v34 = v39 == 0 ? 16 : ctz32(v39);
                            } else {
                                v34 = v27;
                                v29 = v22;
                            }
                            v40 = v34 - 1;
                            if (v40 == (uint32_t)v29) {
                                v21 = v23;
                                v22 = v29;
                            } else {
                                v41 = (uint32_t)v29;
                                *(uint8_t *)(v24 + v41) = *(uint8_t *)(v24 + v40);
                                *(uint128_u *)(v24 + (v41 << 4) + 16) = *(uint128_u *)(v24 + ((uint64_t)v40 << 4) + 16);
                                v21 = v23;
                                v22 = v40;
                            }
                        L_b31:
                            if ((uint32_t)v34 != 16) break;
                            v20 = (v20 + 1) & v10;
                        }
                        *(uint8_t *)(v7 + (uint64_t)v21 * 272 + v22) = 128;
                        *(uint32_u *)&g_148ef7d54 = *(uint32_u *)&g_148ef7d54 - 1;
                        sub_140465670(&g_148ef7d38); return;
                    continue_1435f2e97:
                        v42 = (v17 - 1) & v17;
                        v17 = v42;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            sub_140465670(&g_148ef7d38); return;
        }
        v43 = v1;
        v44 = *(uint32_u *)&g_148ef7d38;
        v45 = v1 == v44;
        *(uint32_u *)&g_148ef7d38 = v45 ? v1 + 0x10000 : v44;
        if (v1 != v44) {
            v1 = v45 ? v43 : (uint64_t)v44;
            continue;
        }
        v46 = ((uint32_t)*(uint64_u *)&g_148ef7d48 >> 7) & 0xffffff;
        v47 = *(uint64_u *)&g_148ef7d48;
        v48 = v46;
        while (v48 != 0) {
            if (v47 < 4294967296) {
                pause();
                v47 = *(uint64_u *)&g_148ef7d48;
            } else {
                v49 = *(uint64_u *)&g_148ef7d48;
                v50 = v47 == v49;
                *(uint64_u *)&g_148ef7d48 = v50 ? v47 + -4294967296 : v49;
                v51 = v50 ? v47 : v49;
                if (v47 == v51) goto L_b16;
                v47 = v51;
            }
            v48 = v48 - 1;
        }
        v52 = *(uint64_u *)&g_148ef7d48;
        do {
            *(uint64_u *)local_58 = v52;
            for (; v52 <= 4294967295; v52 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_148ef7d48, 1, local_58) != 0) goto L_b16;
            }
            v53 = *(uint64_u *)&g_148ef7d48;
            v54 = v52 == v53;
            *(uint64_u *)&g_148ef7d48 = v54 ? v52 + -4294967296 : v53;
            v52 = v54 ? v52 : v53;
        } while (*(uint64_u *)local_58 != (uint64_t)v52);
    L_b16:
        v1 = v43;
    }
}
