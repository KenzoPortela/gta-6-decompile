#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acee80.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14016d020.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140ac5650.h"
#include "unsorted/1413a4c00.h"
#include "unsorted/141b37530.h"
#include "unsorted/141c9b520.h"
#include "unsorted/1428cc430.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142acf450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ceb7d0.h"

void sub_142acee80(void)
{
    uint32_t v1, v3, v4, v5, v10, v12, v16, v35, v54;
    void *v2, *v15, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v53, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67,
        *v68, *v69, *v70, *v71;
    uint64_t v6, v11, v13, v17, v36, v55, v72;
    struct s_142acee80_32 *v7;
    struct s_142acee80_33 *v8;
    struct s_142acf450_0 *v9;
    struct s_141c9b520_0 *v14;
    uint8_t local_50[24];

    v1 = *(uint32_u *)&g_14a922bf8;
    v2 = *(ptr_u *)&g_14a922c00;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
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
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = (struct s_142acee80_33 *)v7->f0x8_64;
            if (v8 != NULL) {
                v9 = (struct s_142acf450_0 *)v8->f0x8_64;
                v10 = v8->f0x4_32;
                if (v10 != 0) {
                    v11 = (uint64_t)v10 * 224;
                    do {
                        sub_142acf450(v9);
                        v9 = (void *)v9 + 224;
                        v11 = v11 - 224;
                    } while (v11 != 0);
                    v9 = (struct s_142acf450_0 *)v8->f0x8_64;
                }
                v8->f0x4_32 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                sub_144d9c130(v8);
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b24;
            }
            v12 = v4 + 1;
            for (;;) {
                if (v12 >= v3) {
                    if (v12 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b24;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b24:
            v13 = ((v12 & 0xf) << 4) + ((uint64_t)(v12 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_142acee80_32 *)(v13 + 16);
            v4 = v12;
        } while (v13 != (uint64_t)(*(uint32_u *)&g_14a922bf8 & 0xfffffff) * 272 + *(uint64_u *)&g_14a922c00);
    }
    if (*(uint8_t *)&g_14a922cc0 == 1) {
        sub_145ceb7d0(local_50);
        sub_140107cf0(local_50, &g_14a922c40, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)&g_14a922c40 = 0;
        *(uint32_u *)&g_14a922cb8 = 0;
        *(uint32_u *)&g_14a922cbb = 0;
        *(uint64_u *)(*(uint64_u *)&g_14a922c38 + 72) = 0;
        *(uint8_t *)&g_14a922cc0 = 0;
    }
    if (*(uint64_u *)&g_14a922c38 != 0) {
        v14 = *(ptr_u *)&g_149e58218;
        if (v14 != NULL) {
            sub_141c9b520(v14, 0x576ded06c7cc4d80);
            sub_1428cc790(*(uint64_u *)&g_149e58218, 0x576ded06c7cc4d80);
        }
    }
    *(uint64_u *)&g_14a922c38 = 0;
    v15 = *(ptr_u *)&g_14a922c20;
    v16 = *(uint32_u *)&g_14a922c18;
    if (v16 != 0) {
        v17 = 0;
        do {
            v18 = v15 + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v18 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v18 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v18 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v18 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v18 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v18 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v18 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v18 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v18 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v18 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v18 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v18 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v18 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v18 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v18 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 272;
        } while ((uint64_t)v16 * 272 != v17);
        v15 = *(ptr_u *)&g_14a922c20;
    }
    *(uint32_u *)&g_14a922c1c = 0;
    if (v15 != NULL) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&g_14a922c18 = 0;
    *(uint64_u *)&g_14a922c20 = 0;
    v34 = *(ptr_u *)&g_14a922c10;
    v35 = *(uint32_u *)&g_14a922c08;
    if (v35 != 0) {
        v36 = 0;
        do {
            v37 = v34 + v36;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v37 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v37 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v37 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v37 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v37 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v37 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v37 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v37 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v37 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v37 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v37 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v37 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v37 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v37 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v37 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v36 = v36 + 272;
        } while ((uint64_t)v35 * 272 != v36);
        v34 = *(ptr_u *)&g_14a922c10;
    }
    *(uint32_u *)&g_14a922c0c = 0;
    if (v34 != NULL) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&g_14a922c08 = 0;
    *(uint64_u *)&g_14a922c10 = 0;
    v53 = *(ptr_u *)&g_14a922c00;
    v54 = *(uint32_u *)&g_14a922bf8;
    if (v54 != 0) {
        v55 = 0;
        do {
            v56 = v53 + v55;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v56 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v56 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v56 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v56 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v56 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v56 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v56 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v56 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v56 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v56 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v56 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v56 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v56 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v56 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v56 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v55 = v55 + 272;
        } while ((uint64_t)v54 * 272 != v55);
        v53 = *(ptr_u *)&g_14a922c00;
    }
    *(uint32_u *)&g_14a922bfc = 0;
    if (v53 != NULL) {
        sub_144d9c130(v53);
    }
    *(uint32_u *)&g_14a922bf8 = 0;
    *(uint64_u *)&g_14a922c00 = 0;
    *(uint32_u *)&g_14a922bec = 0;
    v72 = *(uint64_u *)&g_14a922bf0;
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    *(uint32_u *)&g_14a922be8 = 0;
    *(uint64_u *)&g_14a922bf0 = 0;
    return;
}
