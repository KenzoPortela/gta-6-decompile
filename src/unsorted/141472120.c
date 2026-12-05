#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141472120.h"
#include "unsorted/140006180.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140253860.h"
#include "unsorted/140260530.h"
#include "unsorted/140323580.h"
#include "unsorted/140890e50.h"
#include "unsorted/1419bbaa0.h"
#include "unsorted/1450b8a10.h"

void sub_141472120(void *a1, uint128_t a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v15, v27;
    uint32_t v2, v3, v5, v6, v8, v12, v17, v18, v20, v24, v30, v32, v34, v42, v44, v46;
    void *v4, *v10, *v14, *v16, *v22, *v26, *v28;
    bool v7, v19, v31, v36, v40, v43, v48, v52;
    uint64_t v9, v11, v13, v21, v23, v25, v29, v41;
    int64_t v33, v35, v37, v38, v39, v45, v47, v49, v50, v51;
    uint64_t local_6e0;
    uint8_t local_6d8[16];
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint8_t local_688[28];
    uint8_t local_668[1536];

    v1 = a6;
    v2 = a5;
    *(ptr_u *)local_688 = (void *)&g_146683ed0;
    *(ptr_u *)&local_6d8[8] = local_668;
    *(ptr_u *)&local_688[8] = local_6d8;
    *(uint64_u *)&local_688[16] = 0;
    *(uint64_u *)local_6d8 = 192;
    *(uint32_u *)&local_688[24] = 0;
    local_698 = *(uint128_t *)a1;
    sub_1450b8a10(&g_14a9f3d80, &local_698, local_688);
    v3 = *(uint32_u *)&local_6d8[4];
    v4 = *(ptr_u *)&local_6d8[8];
    local_6a8 = *(uint128_t *)a1;
    sub_1419bbaa0(v3, v4, &local_6a8, a2, a3, a4, v2, v1);
    v5 = *(uint32_u *)&g_149e713d0;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = *(uint32_u *)&g_149e713d0;
            v7 = v5 == v6;
            *(uint32_u *)&g_149e713d0 = v7 ? v5 + 1 : v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = *(uint32_u *)&g_14a9f3eec;
            *(uint32_u *)&local_6d8[4] = 0;
            if (v8 == 0 || *(uint32_u *)local_6d8 == 0) {
                v9 = 0;
            } else {
                v10 = *(ptr_u *)&g_14a9f3ef0;
                v11 = 0;
                do {
                    v12 = *(uint32_u *)&local_6d8[4];
                    if (v12 != *(uint32_u *)local_6d8) {
                        v13 = *(uint64_u *)(v10 + v11);
                        v14 = *(ptr_u *)&local_6d8[8];
                        *(uint32_u *)&local_6d8[4] = v12 + 1;
                        *(uint64_u *)(v14 + ((uint64_t)v12 << 3)) = v13;
                    }
                    v11 = v11 + 8;
                } while ((uint64_t)v8 << 3 != v11);
                v9 = *(uint32_u *)&local_6d8[4];
            }
            v15 = a6;
            v16 = *(ptr_u *)&local_6d8[8];
            local_6b8 = *(uint128_t *)a1;
            sub_1419bbaa0(v9, v16, &local_6b8, a2, a3, a4, v2, v15);
            sub_140323580(&g_149e713d0);
            v17 = *(uint32_u *)&g_149e713e8;
            for (;;) {
                if ((v17 & 0x1ff0000) == 0) {
                    v18 = *(uint32_u *)&g_149e713e8;
                    v19 = v17 == v18;
                    *(uint32_u *)&g_149e713e8 = v19 ? v17 + 1 : v18;
                    if (v17 != v18) {
                        v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                        continue;
                    }
                    v20 = *(uint32_u *)&g_14a9f3f0c;
                    *(uint32_u *)&local_6d8[4] = 0;
                    if (v20 == 0 || *(uint32_u *)local_6d8 == 0) {
                        v21 = 0;
                    } else {
                        v22 = *(ptr_u *)&g_14a9f3f10;
                        v23 = 0;
                        do {
                            v24 = *(uint32_u *)&local_6d8[4];
                            if (v24 != *(uint32_u *)local_6d8) {
                                v25 = *(uint64_u *)(v22 + v23);
                                v26 = *(ptr_u *)&local_6d8[8];
                                *(uint32_u *)&local_6d8[4] = v24 + 1;
                                *(uint64_u *)(v26 + ((uint64_t)v24 << 3)) = v25;
                            }
                            v23 = v23 + 8;
                        } while ((uint64_t)v20 << 3 != v23);
                        v21 = *(uint32_u *)&local_6d8[4];
                    }
                    v27 = a6;
                    v28 = *(ptr_u *)&local_6d8[8];
                    local_6c8 = *(uint128_t *)a1;
                    sub_1419bbaa0(v21, v28, &local_6c8, a2, a3, a4, v2, v27);
                    sub_140323580(&g_149e713e8);
                    return;
                }
                v29 = v17;
                v30 = *(uint32_u *)&g_149e713e8;
                v31 = v17 == v30;
                *(uint32_u *)&g_149e713e8 = v31 ? v17 + 256 : v30;
                if (v17 != v30) {
                    v17 = v31 ? v29 : (uint64_t)v30;
                    continue;
                }
                v32 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
                v33 = *(uint64_u *)&g_149e713f0;
                v34 = v32;
                while (v34 != 0) {
                    if (v33 < 4294967296) {
                        pause();
                        v33 = *(uint64_u *)&g_149e713f0;
                    } else {
                        v35 = *(uint64_u *)&g_149e713f0;
                        v36 = v33 == v35;
                        *(uint64_u *)&g_149e713f0 = v36 ? v33 + -4294967296 : v35;
                        v37 = v36 ? v33 : v35;
                        if (v33 == v37) goto L_b41;
                        v33 = v37;
                    }
                    v34 = v34 - 1;
                }
                v38 = *(uint64_u *)&g_149e713f0;
                do {
                    local_6e0 = v38;
                    for (; v38 <= 4294967295; v38 = local_6e0) {
                        if ((uint8_t)sub_140006180(&g_149e713f0, 1, &local_6e0) != 0) goto L_b41;
                    }
                    v39 = *(uint64_u *)&g_149e713f0;
                    v40 = v38 == v39;
                    *(uint64_u *)&g_149e713f0 = v40 ? v38 + -4294967296 : v39;
                    v38 = v40 ? v38 : v39;
                } while (local_6e0 != (uint64_t)v38);
            L_b41:
                v17 = v29;
            }
        } else {
            v41 = v5;
            v42 = *(uint32_u *)&g_149e713d0;
            v43 = v5 == v42;
            *(uint32_u *)&g_149e713d0 = v43 ? v5 + 256 : v42;
            if (v5 != v42) {
                v5 = v43 ? v41 : (uint64_t)v42;
                continue;
            }
            v44 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
            v45 = *(uint64_u *)&g_149e713d8;
            v46 = v44;
            while (v46 != 0) {
                if (v45 < 4294967296) {
                    pause();
                    v45 = *(uint64_u *)&g_149e713d8;
                } else {
                    v47 = *(uint64_u *)&g_149e713d8;
                    v48 = v45 == v47;
                    *(uint64_u *)&g_149e713d8 = v48 ? v45 + -4294967296 : v47;
                    v49 = v48 ? v45 : v47;
                    if (v45 == v49) goto L_b17;
                    v45 = v49;
                }
                v46 = v46 - 1;
            }
            v50 = *(uint64_u *)&g_149e713d8;
            do {
                local_6e0 = v50;
                for (; v50 <= 4294967295; v50 = local_6e0) {
                    if ((uint8_t)sub_140006180(&g_149e713d8, 1, &local_6e0) != 0) goto L_b17;
                }
                v51 = *(uint64_u *)&g_149e713d8;
                v52 = v50 == v51;
                *(uint64_u *)&g_149e713d8 = v52 ? v50 + -4294967296 : v51;
                v50 = v52 ? v50 : v51;
            } while (local_6e0 != (uint64_t)v50);
        L_b17:
            v5 = v41;
        }
    }
}
