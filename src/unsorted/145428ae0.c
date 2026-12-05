#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145428ae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140169920.h"
#include "unsorted/14019bad0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1407eb5e0.h"
#include "unsorted/140b86c00.h"
#include "unsorted/142b07bb0.h"
#include "unsorted/145282900.h"
#include "unsorted/145428f40.h"

void sub_145428ae0(struct s_145428ae0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v11, v12, v13, v17, v19, v21, v25, v29, v30, v33, v34, v35, v38, v39,
        v40, v41, v42, v43, v47, v49, v52, v56, v60, v62, v63, v66, v67, v68;
    uint64_t v2, v4, v8, v14, v15, v18, v24, v26, v31, v32, v36, v37, v44, v45, v48, v55, v57, v61, v64,
        v65;
    void *v3, *v5, *v16, *v23, *v27, *v28, *v46, *v54, *v58, *v59;
    uint8_t v20, v50, v51;
    bool v22, v53;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x28_64;
        v2 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL) goto continue_b5;
            v6 = (uint32_t)VCALL(v5, 4)(v5);
            if (v6 <= 208) {
                v7 = *(uint32_u *)&g_14abbef40;
                v8 = (uint64_t)v6 * 296;
                *(uint32_u *)(g_14ab5d6d4 + v8) = v7;
                *(uint32_u *)(g_14ab5d6c8 + v8) = v7;
                sub_145428f40(v8 + 0x14ab5d608, a1, v5);
            }
        continue_b5:
            v4 = v4 + 8;
        } while (v2 != v4);
    }
    v9 = *(uint32_u *)&g_14ab5d228;
    if (v9 != 0) {
        v10 = a1->f0x14_32;
        if (v10 != 0) {
            v11 = v9 - 1;
            v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = *(uint64_u *)&g_14ab5d230;
            v15 = ((v13 >> 16) ^ v13) & v11;
            v16 = (void *)(v14 + (v15 << 4));
            v17 = *(uint32_u *)v16;
            if (((v17 == v10) | (v17 == 0)) != 0) {
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v17 != 0);
            } else {
                for (;;) {
                    v15 = (uint32_t)(((v15 << 4) + (v14 + 16) - v14) >> 4) & v11;
                    v18 = v15 << 4;
                    v16 = (void *)(v14 + v18);
                    v19 = *(uint32_u *)v16;
                    v20 = v19 != 0;
                    if ((v20 & (v19 != v10)) == 0) {
                        v2 = (v18 & 0xffffffffffffff00) | v20;
                        break;
                    }
                }
            }
            if ((uint8_t)v2 != 0) {
                v21 = ((uint64_t)v16 - v14) >> 4;
                for (;;) {
                    v22 = v9 == v21;
                    if (v22) break;
                    v23 = (void *)(v14 + ((uint64_t)v21 << 4));
                    if (*(uint32_u *)v23 == 0) goto continue_145428f11;
                    if (v22 || *(uint64_u *)(v23 + 8) != (uint64_t)a1) break;
                    for (;;) {
                        v24 = v21;
                        if (*(uint32_u *)(v14 + (v24 << 4)) != 0) break;
                        v25 = v21 + 1;
                        if (v9 == v25) {
                            v24 = v9;
                            break;
                        }
                        v21 = v25;
                    }
                    v26 = v24 << 4;
                    v27 = (void *)(v14 + v26);
                    v28 = (void *)(v14 + ((uint64_t)((uint32_t)((v26 + 16) >> 4) & v11) << 4));
                    v29 = *(uint32_u *)v28;
                    v30 = v29;
                    v31 = v9;
                    while (v30 != 0) {
                        v32 = (uint32_t)v31;
                        v33 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
                        v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
                        v35 = v31 - 1;
                        v36 = ((uint64_t)(((v34 >> 16) ^ v34) & v35) << 4) + v14;
                        if ((uint64_t)v27 < v36) {
                            v37 = v32;
                        } else {
                            v37 = 0;
                        }
                        if ((uint64_t)v28 >= v36) {
                            v32 = 0;
                        }
                        if ((uint32_t)(((v37 << 4) + (uint64_t)v27 - v36) >> 4) < (uint32_t)(((v32 << 4) + (uint64_t)v28 - v36) >> 4)) {
                            *(uint128_u *)v27 = *(uint128_u *)v28;
                            v38 = *(uint32_u *)&g_14ab5d228;
                            v14 = *(uint64_u *)&g_14ab5d230;
                            v39 = v38 - 1;
                            v31 = v38;
                            v27 = v28;
                        } else {
                            v39 = v35;
                        }
                        v28 = (void *)(v14 + ((uint64_t)((uint32_t)(((uint64_t)v28 - v14 + 16) >> 4) & v39) << 4));
                        v40 = *(uint32_u *)v28;
                        v30 = v40;
                    }
                    *(uint32_u *)v27 = 0;
                    *(uint32_u *)&g_14ab5d22c = *(uint32_u *)&g_14ab5d22c - 1;
                    break;
                continue_145428f11:
                    v21 = v21 + 1;
                }
            }
        }
    }
    v41 = a1->f0x10_32;
    if (v41 == 0) {
        sub_1407eb7d0(a1);
        sub_145282990(a1); return;
    }
    v42 = *(uint32_u *)&g_14ab5d238;
    if (v42 == 0) {
        sub_1407eb7d0(a1);
        sub_145282990(a1); return;
    }
    v43 = v42 - 1;
    v44 = *(uint64_u *)&g_14ab5d240;
    v45 = v43 & v41;
    v46 = (void *)(v44 + (v45 << 4));
    v47 = *(uint32_u *)v46;
    if (((v47 == v41) | (v47 == 0)) == 0) {
        for (;;) {
            v45 = (uint32_t)(((v45 << 4) + (v44 + 16) - v44) >> 4) & v43;
            v48 = v45 << 4;
            v46 = (void *)(v44 + v48);
            v49 = *(uint32_u *)v46;
            v50 = v49 != 0;
            if ((v50 & (v49 != v41)) == 0) {
                v51 = v50;
                break;
            }
        }
    } else {
        v51 = v47 != 0;
    }
    if (v51 == 0) {
        sub_1407eb7d0(a1);
        sub_145282990(a1); return;
    }
    v52 = ((uint64_t)v46 - v44) >> 4;
    for (;;) {
        v53 = v42 == v52;
        if (v53) break;
        v54 = (void *)(v44 + ((uint64_t)v52 << 4));
        if (*(uint32_u *)v54 == 0) goto continue_145428ef8;
        if (v53 || *(uint64_u *)(v54 + 8) != (uint64_t)a1) break;
        for (;;) {
            v55 = v52;
            if (*(uint32_u *)(v44 + (v55 << 4)) != 0) break;
            v56 = v52 + 1;
            if (v42 == v56) {
                v55 = v42;
                break;
            }
            v52 = v56;
        }
        v57 = v55 << 4;
        v58 = (void *)(v44 + v57);
        v59 = (void *)(v44 + ((uint64_t)((uint32_t)((v57 + 16) >> 4) & v43) << 4));
        v60 = *(uint32_u *)v59;
        v61 = v42;
        v62 = v60;
        while (v62 != 0) {
            v63 = v61 - 1;
            v64 = (uint32_t)v61;
            v65 = ((uint64_t)(v62 & v63) << 4) + v44;
            if ((uint32_t)(((((uint64_t)v58 < v65 ? v64 : 0) << 4) + (uint64_t)v58 - v65) >> 4) >= (uint32_t)(((((uint64_t)v59 >= v65 ? 0 : v64) << 4) + (uint64_t)v59 - v65) >> 4)) {
                v66 = v63;
            } else {
                *(uint128_u *)v58 = *(uint128_u *)v59;
                v67 = *(uint32_u *)&g_14ab5d238;
                v44 = *(uint64_u *)&g_14ab5d240;
                v66 = v67 - 1;
                v61 = v67;
                v58 = v59;
            }
            v59 = (void *)(v44 + ((uint64_t)((uint32_t)(((uint64_t)v59 - v44 + 16) >> 4) & v66) << 4));
            v68 = *(uint32_u *)v59;
            v62 = v68;
        }
        *(uint32_u *)v58 = 0;
        *(uint32_u *)&g_14ab5d23c = *(uint32_u *)&g_14ab5d23c - 1;
        break;
    continue_145428ef8:
        v52 = v52 + 1;
    }
    sub_1407eb7d0(a1);
    sub_145282990(a1); return;
}
