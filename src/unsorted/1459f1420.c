#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459f1420.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003a170.h"
#include "unsorted/140253860.h"
#include "unsorted/14199a280.h"
#include "unsorted/141cbeaf0.h"
#include "unsorted/141cbec10.h"
#include "unsorted/141cbed30.h"
#include "unsorted/141cbee50.h"
#include "unsorted/141cbef70.h"
#include "unsorted/141cbf170.h"
#include "unsorted/1421bac40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/1452f41b0.h"

void sub_1459f1420(void)
{
    uint32_t v1, v3, v4, v5, v10, v11, v29, v48;
    void *v2, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v30, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v49, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63,
        *v64, *v65, *v66;
    uint64_t v6, v7, v8, v12, v31, v50;
    struct s_1421c1400_0 *v9;

    sub_140004b40(&g_147128880);
    v1 = *(uint32_u *)&g_1471288c0;
    v2 = *(ptr_u *)&g_1471288c8;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = *(ptr_u *)(v2 + v8 + 8);
            if (v9 != NULL) {
                sub_1421c1400(v9);
                sub_144d9c130(v9);
            }
            if (v4 != v3) {
                v10 = v4 + 1;
                for (;;) {
                    if (v10 >= v3) {
                        if (v10 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto L_b14;
                    v10 = v10 + 1;
                }
                v10 = v3;
            } else {
                v10 = v3;
            }
        L_b14:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            if (v8 == v6 + 16) break;
            v4 = v10;
        }
        v11 = *(uint32_u *)&g_1471288c0;
        v2 = *(ptr_u *)&g_1471288c8;
    } else {
        v11 = v1;
    }
    if (v11 != 0) {
        v12 = 0;
        for (;;) {
            v13 = v2 + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v13 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v13 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v13 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v13 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v13 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v13 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v13 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v13 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v13 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v13 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v13 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v13 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v13 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v13 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v13 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v12 = v12 + 272;
            if ((uint64_t)v11 * 272 == v12) break;
        }
    }
    v29 = *(uint32_u *)&g_147129070;
    *(uint32_u *)&g_1471288c4 = 0;
    if (v29 != 0) {
        v30 = *(ptr_u *)&g_147129078;
        v31 = 0;
        for (;;) {
            v32 = v30 + v31;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_144e3af50(v32 + 24);
            }
            v33 = v32 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_144e3af50(v32 + 48);
            }
            v34 = v32 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_144e3af50(v32 + 72);
            }
            v35 = v32 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_144e3af50(v32 + 96);
            }
            v36 = v32 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_144e3af50(v32 + 120);
            }
            v37 = v32 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_144e3af50(v32 + 144);
            }
            v38 = v32 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_144e3af50(v32 + 168);
            }
            v39 = v32 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_144e3af50(v32 + 192);
            }
            v40 = v32 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_144e3af50(v32 + 216);
            }
            v41 = v32 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_144e3af50(v32 + 240);
            }
            v42 = v32 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_144e3af50(v32 + 264);
            }
            v43 = v32 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_144e3af50(v32 + 288);
            }
            v44 = v32 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_144e3af50(v32 + 312);
            }
            v45 = v32 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_144e3af50(v32 + 336);
            }
            v46 = v32 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                sub_144e3af50(v32 + 360);
            }
            v47 = v32 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                sub_144e3af50(v32 + 384);
            }
            v31 = v31 + 400;
            if ((uint64_t)v29 * 400 == v31) break;
        }
    }
    v48 = *(uint32_u *)&g_147129080;
    *(uint32_u *)&g_147129074 = 0;
    if (v48 != 0) {
        v49 = *(ptr_u *)&g_147129088;
        v50 = 0;
        for (;;) {
            v51 = v49 + v50;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_144e3af50(v51 + 24);
            }
            v52 = v51 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                sub_144e3af50(v51 + 48);
            }
            v53 = v51 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                sub_144e3af50(v51 + 72);
            }
            v54 = v51 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                sub_144e3af50(v51 + 96);
            }
            v55 = v51 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                sub_144e3af50(v51 + 120);
            }
            v56 = v51 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_144e3af50(v51 + 144);
            }
            v57 = v51 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_144e3af50(v51 + 168);
            }
            v58 = v51 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                sub_144e3af50(v51 + 192);
            }
            v59 = v51 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_144e3af50(v51 + 216);
            }
            v60 = v51 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_144e3af50(v51 + 240);
            }
            v61 = v51 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                sub_144e3af50(v51 + 264);
            }
            v62 = v51 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                sub_144e3af50(v51 + 288);
            }
            v63 = v51 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                sub_144e3af50(v51 + 312);
            }
            v64 = v51 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                sub_144e3af50(v51 + 336);
            }
            v65 = v51 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                sub_144e3af50(v51 + 360);
            }
            v66 = v51 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                sub_144e3af50(v51 + 384);
            }
            v50 = v50 + 400;
            if ((uint64_t)v48 * 400 == v50) break;
        }
    }
    *(uint32_u *)&g_147129084 = 0;
    sub_141cbeaf0();
    sub_141cbec10();
    sub_141cbed30();
    sub_141cbee50();
    sub_141cbf170();
    sub_141cbef70();
    sub_14199a280();
    *(uint32_u *)&g_1471287fc = 0;
    sub_144d9dab0(&g_147128880); return;
}
