#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b07bb0.h"
#include "unsorted/140169920.h"
#include "unsorted/140458340.h"
#include "unsorted/1405d0f30.h"
#include "unsorted/1405deea0.h"
#include "unsorted/140c6baf0.h"
#include "unsorted/140da0500.h"
#include "unsorted/14108dd20.h"
#include "unsorted/1410a30f0.h"
#include "unsorted/1410a3130.h"
#include "unsorted/1412660d0.h"
#include "unsorted/14133d550.h"
#include "unsorted/1415804e0.h"
#include "unsorted/14180ecc0.h"
#include "unsorted/141ba6780.h"
#include "unsorted/142ad99f0.h"
#include "unsorted/142aff2f0.h"
#include "unsorted/142aff5b0.h"

void sub_142b07bb0(uint32_t a1)
{
    uint64_t v1, v4, v7, v10, v11, v24, v25, v26, v27, v35, v36, v37, v42, v46, v65;
    struct class_1463245b0 *v2;
    struct class_1463245b0 *v3;
    struct class_1461d20e0 *v5;
    struct class_1461d20e0 *v6;
    struct class_1461d20e0 *v8;
    struct class_1461d20e0 *v9;
    void *v12, *v13, *v20, *v28, *v31, *v38, *v41, *v43, *v45, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v64, *v66, *v67, *v68, *v69, *v70, *v71,
        *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v83;
    struct class_146324ba8 *v14;
    struct class_146324ba8 *v15;
    struct class_146324ba8 *v16;
    struct class_146324ba8 *v17;
    struct class_146324ba8 *v18;
    uint32_t v19, v21, v22, v23, v29, v30, v32, v33, v34, v39, v40, v44, v63, v82, v84, v85;

    if (a1 != 1) {
        return;
    }
    v1 = *(uint64_u *)&g_14ab6c830;
    v2 = *(ptr_u *)&g_14ab6c820;
    while (v1 != 0) {
        if (v2 != NULL) {
            *(uint64_u *)&g_14ab6c820 = v2->f0x18_64;
            v2->f0x18_64 = 0;
            v3 = *(ptr_u *)&g_14ab6c820;
            if (v3 == NULL) {
                *(uint64_u *)&g_14ab6c828 = 0;
                v2 = NULL;
            } else {
                v3->f0x20_64 = 0;
                v2 = *(ptr_u *)&g_14ab6c820;
            }
            v1 = v1 - 1;
            *(uint64_u *)&g_14ab6c830 = v1;
        }
    }
    v4 = *(uint64_u *)&g_14ab6c848;
    v5 = *(ptr_u *)&g_14ab6c838;
    while (v4 != 0) {
        if (v5 != NULL) {
            *(uint64_u *)&g_14ab6c838 = v5->f0x18_64;
            v5->f0x18_64 = 0;
            v6 = *(ptr_u *)&g_14ab6c838;
            if (v6 == NULL) {
                *(uint64_u *)&g_14ab6c840 = 0;
                v5 = NULL;
            } else {
                v6->f0x20_64 = 0;
                v5 = *(ptr_u *)&g_14ab6c838;
            }
            v4 = v4 - 1;
            *(uint64_u *)&g_14ab6c848 = v4;
        }
    }
    v7 = *(uint64_u *)&g_14ab6c860;
    v8 = *(ptr_u *)&g_14ab6c850;
    while (v7 != 0) {
        if (v8 != NULL) {
            *(uint64_u *)&g_14ab6c850 = v8->f0x18_64;
            v8->f0x18_64 = 0;
            v9 = *(ptr_u *)&g_14ab6c850;
            if (v9 == NULL) {
                *(uint64_u *)&g_14ab6c858 = 0;
                v8 = NULL;
            } else {
                v9->f0x20_64 = 0;
                v8 = *(ptr_u *)&g_14ab6c850;
            }
            v7 = v7 - 1;
            *(uint64_u *)&g_14ab6c860 = v7;
        }
    }
    v10 = 0;
    do {
        v11 = v10 + (uint64_t)g_14ab5d248;
        v12 = *(ptr_u *)v11;
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
        }
        *(uint64_u *)v11 = 0;
        v10 = v10 + 8;
    } while (v10 != 872);
    v13 = *(ptr_u *)&g_14ab6c7a0;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
    }
    *(uint64_u *)&g_14ab6c7a0 = 0;
    v14 = *(ptr_u *)&g_14ab6c7a8;
    if (v14 != NULL) {
        v14->vt->vf0_deleting_dtor(v14, 1);
    }
    *(uint64_u *)&g_14ab6c7a8 = 0;
    v15 = *(ptr_u *)&g_14ab6c7b0;
    if (v15 != NULL) {
        v15->vt->vf0_deleting_dtor(v15, 1);
    }
    *(uint64_u *)&g_14ab6c7b0 = 0;
    v16 = *(ptr_u *)&g_14ab6c7b8;
    if (v16 != NULL) {
        v16->vt->vf0_deleting_dtor(v16, 1);
    }
    *(uint64_u *)&g_14ab6c7b8 = 0;
    v17 = *(ptr_u *)&g_14ab6c7c0;
    if (v17 != NULL) {
        v17->vt->vf0_deleting_dtor(v17, 1);
    }
    *(uint64_u *)&g_14ab6c7c0 = 0;
    v18 = *(ptr_u *)&g_14ab6c7c8;
    if (v18 != NULL) {
        v18->vt->vf0_deleting_dtor(v18, 1);
    }
    *(uint64_u *)&g_14ab6c7c8 = 0;
    v19 = *(uint32_u *)&g_14ab6c778;
    v20 = *(ptr_u *)&g_14ab6c780;
    v21 = v19 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v19 & 0xfffffff) * 272;
    v25 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
    if (v25 != v24) {
        v26 = v25 + 16;
        do {
            v27 = (uint64_t)v20 + v26 + 8;
            sub_142aff5b0(*(uint64_u *)v27);
            v28 = *(ptr_u *)v27;
            if (v28 != NULL) {
                VCALL(v28, 3)(v28, 1);
            }
            if (v22 == v21) {
                v29 = v21;
                goto continue_b63;
            }
            v29 = v22 + 1;
            for (;;) {
                if (v29 >= v21) {
                    if (v29 == v21) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto continue_b63;
                v29 = v29 + 1;
            }
            v29 = v21;
        continue_b63:
            v26 = (uint64_t)(v29 >> 4) * 272 + (uint8_t)(v29 << 4) + 16;
            v22 = v29;
        } while (v26 != v24 + 16);
    }
    v30 = *(uint32_u *)&g_14ab6c808;
    v31 = *(ptr_u *)&g_14ab6c810;
    v32 = v30 << 4;
    if (v32 == 0) {
        v33 = 0;
    } else {
        v33 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
            v34 = v33 + 1;
            if (v32 == v34) {
                v33 = v32;
                break;
            }
            v33 = v34;
        }
    }
    v35 = (uint64_t)(v30 & 0xfffffff) * 272;
    v36 = (uint64_t)(v33 >> 4) * 272 + (uint8_t)(v33 << 4);
    if (v36 != v35) {
        v37 = v36 + 16;
        do {
            v38 = *(ptr_u *)(v31 + v37 + 8);
            if (v38 != NULL) {
                VCALL(v38, 0)(v38, 1);
            }
            if (v33 == v32) {
                v39 = v32;
                goto continue_b82;
            }
            v39 = v33 + 1;
            for (;;) {
                if (v39 >= v32) {
                    if (v39 == v32) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) goto continue_b82;
                v39 = v39 + 1;
            }
            v39 = v32;
        continue_b82:
            v37 = (uint64_t)(v39 >> 4) * 272 + (uint8_t)(v39 << 4) + 16;
            v33 = v39;
        } while (v37 != v35 + 16);
    }
    v40 = *(uint32_u *)&g_14ab5d18c;
    if (v40 != 0) {
        v41 = *(ptr_u *)&g_14ab5d190;
        v42 = 0;
        do {
            v43 = *(ptr_u *)(v41 + v42);
            if (v43 != NULL) {
                VCALL(v43, 0)(v43, 1);
            }
            v42 = v42 + 8;
        } while ((uint64_t)v40 << 3 != v42);
    }
    *(uint32_u *)&g_14ab5d18c = 0;
    v44 = *(uint32_u *)&g_14ab6c808;
    if (v44 != 0) {
        v45 = *(ptr_u *)&g_14ab6c810;
        v46 = 0;
        do {
            v47 = v45 + v46;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v47 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v47 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v47 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v47 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v47 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v47 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v47 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v47 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v47 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v47 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v47 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v47 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v47 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v47 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v47 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v46 = v46 + 272;
        } while ((uint64_t)v44 * 272 != v46);
    }
    *(uint32_u *)&g_14ab6c80c = 0;
    v63 = *(uint32_u *)&g_14ab6c778;
    if (v63 != 0) {
        v64 = *(ptr_u *)&g_14ab6c780;
        v65 = 0;
        do {
            v66 = v64 + v65;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v66 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v66 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v66 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v66 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v66 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v66 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v66 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v66 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v66 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v66 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v66 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v66 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v66 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v66 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v66 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v65 = v65 + 272;
        } while ((uint64_t)v63 * 272 != v65);
    }
    *(uint32_u *)&g_14ab6c77c = 0;
    v82 = *(uint32_u *)&g_14ab5d22c;
    if (v82 == 0) {
        sub_142ada960(&g_14ab5d198);
        sub_142aff2f0(); return;
    }
    v83 = *(ptr_u *)&g_14ab5d230;
    v84 = v82;
    do {
        if (*(uint32_u *)v83 != 0) {
            *(uint32_u *)v83 = 0;
            v85 = *(uint32_u *)&g_14ab5d22c - 1;
            *(uint32_u *)&g_14ab5d22c = v85;
            v84 = v85;
        }
        v83 = v83 + 16;
    } while (v84 != 0);
    sub_142ada960(&g_14ab5d198);
    sub_142aff2f0(); return;
}
