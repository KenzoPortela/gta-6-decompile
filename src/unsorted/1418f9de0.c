#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f9de0.h"
#include "unsorted/140006180.h"
#include "unsorted/1403242e0.h"
#include "unsorted/140465670.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141be7eb0.h"
#include "unsorted/143a09220.h"
#include "unsorted/144d9a260.h"

void sub_1418f9de0(void)
{
    sub_1418f9df0(); return;
}

void sub_1418f9df0(void)
{
    uint32_t v1, v2, v4, v5, v6, v11, v12, v13, v14, v15, v16, v19, v21, v22, v27, v28, v31, v32, v33,
        v37, v38, v39, v45, v47, v49, v51;
    bool v3, v20, v23, v48, v53, v57;
    uint64_t v7, v8, v9, v10, v17, v18, v24, v25, v26, v29, v30, v34, v35, v36, v40, v41, v42, v43, v44,
        v46;
    int64_t v50, v52, v54, v55, v56;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = *(uint32_u *)&g_14ab83f58;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14ab83f58;
            v3 = v1 == v2;
            *(uint32_u *)&g_14ab83f58 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab87f7c;
            if (v4 == 0) {
                *(uint32_u *)&g_14ab8ff80 = 0;
                sub_140465670(&g_14ab83f58); return;
            }
            v5 = 0;
            v6 = v4;
            do {
                v7 = v5;
                v8 = v7 << 5;
                if (*(uint32_u *)(g_14ab87f84 + v8) != -1) goto continue_b36;
                v9 = v8 + (uint64_t)g_14ab87f80;
                v10 = v8 + (uint64_t)g_14ab87f98;
                if ((*(uint8_t *)v10 & 1) != 0) goto continue_b36;
                v11 = v6 - 1;
                if (v5 != v11) {
                    sub_143a0a4e0(local_58, g_14ab87f80 + ((uint64_t)v11 << 5));
                    *(uint16_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4) = v5;
                }
                v12 = *(uint32_u *)&g_14ab83f70;
                if (v12 != 0) {
                    v13 = *(uint32_u *)v9;
                    if (v13 != 0x1ffff) {
                        v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                        v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                        v16 = v12 - 1;
                        v17 = ((v15 >> 16) ^ v15) & v16;
                        v18 = (v17 << 3) + (uint64_t)g_14ab83f78;
                        v19 = *(uint32_u *)v18;
                        v20 = v19 == 0x1ffff;
                        if (v20 || v19 == v13) {
                            if (v20) goto L_b31;
                            v21 = v16;
                        } else {
                            do {
                                v17 = v16 & (uint32_t)(((v17 << 3) + 8) >> 3);
                                v18 = (v17 << 3) + (uint64_t)g_14ab83f78;
                                v22 = *(uint32_u *)v18;
                                v23 = v22 == 0x1ffff;
                            } while (!v23 && v22 != v13);
                            if (v23) goto L_b31;
                            v21 = v16;
                        }
                        v24 = v21 & (uint32_t)((v18 + 0xfffffffeb547c090) >> 3);
                        v25 = v24 << 3;
                        v26 = v25 + (uint64_t)g_14ab83f78;
                        v27 = *(uint32_u *)v26;
                        if (v27 != 0x1ffff) {
                            v28 = v27;
                            v29 = v12;
                            for (;;) {
                                v30 = (uint32_t)v29;
                                v31 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
                                v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                                v33 = v29 - 1;
                                v34 = ((v32 >> 16) ^ v32) & v33;
                                local_5c = v33;
                                v35 = v34 << 3;
                                v36 = v35 + (uint64_t)g_14ab83f78;
                                if ((uint32_t)((v18 + ((v18 < v36 ? v30 : 0) << 3) - v36) >> 3) < (uint32_t)((v24 < v34 ? v26 + (v30 << 3) - v36 : v25 - v35) >> 3)) {
                                    *(uint64_u *)v18 = *(uint64_u *)v26;
                                    v37 = *(uint32_u *)&g_14ab83f70;
                                    local_5c = v37 - 1;
                                    v29 = v37;
                                    v18 = v26;
                                }
                                v24 = (uint32_t)((v26 + 0xfffffffeb547c090) >> 3) & local_5c;
                                v25 = v24 << 3;
                                v26 = v25 + (uint64_t)g_14ab83f78;
                                v38 = *(uint32_u *)v26;
                                if (v38 == 0x1ffff) break;
                                v28 = v38;
                            }
                        }
                        *(uint32_u *)v18 = 0x1ffff;
                        *(uint32_u *)&g_14ab83f74 = *(uint32_u *)&g_14ab83f74 - 1;
                    }
                }
            L_b31:
                v39 = *(uint32_u *)&g_14ab87f7c - 1;
                if (v39 == v5) {
                    v40 = v39;
                } else {
                    v41 = (uint64_t)v39 << 5;
                    *(uint64_u *)v9 = *(uint64_u *)(g_14ab87f80 + v41);
                    sub_141be7eb0(g_14ab87f88 + v8, g_14ab87f88 + v41);
                    *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfe) | (*(uint8_t *)(g_14ab87f98 + v41) & 1);
                    v40 = *(uint32_u *)&g_14ab87f7c - 1;
                    v7 = v40;
                }
                v42 = v40 << 5;
                *(uint32_u *)&g_14ab87f7c = v7;
                *(uint32_u *)(g_14ab87f8c + v42) = 0;
                v43 = v42 + (uint64_t)g_14ab87f90;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                    v7 = *(uint32_u *)&g_14ab87f7c;
                }
                *(uint32_u *)(g_14ab87f88 + v42) = 0;
                *(uint64_u *)v43 = 0;
                v5 = v5 - 1;
                v6 = v7;
            continue_b36:
                v45 = v5 + 1;
                v5 = v45;
            } while (v5 < v6);
            *(uint32_u *)&g_14ab8ff80 = 0;
            sub_140465670(&g_14ab83f58); return;
        }
        v46 = v1;
        v47 = *(uint32_u *)&g_14ab83f58;
        v48 = v1 == v47;
        *(uint32_u *)&g_14ab83f58 = v48 ? v1 + 0x10000 : v47;
        if (v1 != v47) {
            v1 = v48 ? v46 : (uint64_t)v47;
            continue;
        }
        v49 = ((uint32_t)*(uint64_u *)&g_14ab83f68 >> 7) & 0xffffff;
        if (v49 != 0) {
            v50 = *(uint64_u *)&g_14ab83f68;
            v51 = v49;
            for (;;) {
                if (v50 < 4294967296) {
                    pause();
                    v50 = *(uint64_u *)&g_14ab83f68;
                } else {
                    v52 = *(uint64_u *)&g_14ab83f68;
                    v53 = v50 == v52;
                    *(uint64_u *)&g_14ab83f68 = v53 ? v50 + -4294967296 : v52;
                    v54 = v53 ? v50 : v52;
                    if (v50 == v54) goto L_b17;
                    v50 = v54;
                }
                if (v51 == 1) break;
                v51 = v51 - 1;
            }
        }
        v55 = *(uint64_u *)&g_14ab83f68;
        do {
            *(uint64_u *)local_58 = v55;
            for (; v55 <= 4294967295; v55 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14ab83f68, 1, local_58) != 0) goto L_b17;
            }
            v56 = *(uint64_u *)&g_14ab83f68;
            v57 = v55 == v56;
            *(uint64_u *)&g_14ab83f68 = v57 ? v55 + -4294967296 : v56;
            v55 = v57 ? v55 : v56;
        } while (*(uint64_u *)local_58 != (uint64_t)v55);
    L_b17:
        v1 = v46;
    }
}
