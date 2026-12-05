#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fce600.h"
#include "unsorted/140004b40.h"
#include "unsorted/140019db0.h"
#include "unsorted/14011ca70.h"
#include "unsorted/14011ca90.h"
#include "unsorted/14011cb40.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/1403d77b0.h"
#include "unsorted/140e4b750.h"
#include "unsorted/1421f8400.h"
#include "unsorted/143250400.h"
#include "unsorted/143253de0.h"
#include "unsorted/143258110.h"
#include "unsorted/143285830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_144fce600(void)
{
    uint64_t v1, v2, v4, v7, v15, v16, v19, v21, v35, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63,
        v67, v69, v72, v83, v84, v86, v90;
    uint32_t v3, v6, v9, v11, v12, v13, v14, v17, v23, v24, v27, v28, v29, v30, v31, v32, v33, v34, v52,
        v66, v70, v71, v75, v76, v77, v78, v80, v81, v82, v85, v87, v89;
    void *v5, *v8, *v10, *v18, *v20, *v25, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49, *v50, *v51, *v62, *v64, *v65, *v68, *v73, *v79, *v88, *v91, *v92, *v93,
        *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106;
    uint128_t v22, v26, v74;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_50[12];

    v1 = *(uint32_u *)&g_14a210d10;
    *(uint128_t *)local_68 = 0;
    v2 = v1 << 4;
    *(uint32_u *)(g_14999e474 + v2) = 0;
    *(uint32_u *)(g_14999e494 + v2) = 0;
    sub_140004b40(&g_14999b448);
    v3 = *(uint32_u *)&g_14999b468;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)g_14999b470;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v3 == v4) {
                v6 = 0;
                goto L_b13;
            }
            v5 = v5 + 24;
        }
    }
    if ((uint32_t)v4 == v3) {
        v6 = 0;
    } else {
        for (;;) {
            v7 = (uint64_t)(uint32_t)v4 * 24;
            v8 = (void *)g_14999b478 + v7;
            sub_14011cb40(g_14999b470 + v7);
            sub_14011ca70(v8);
            sub_14011ca90(*(uint64_u *)v8, *(uint8_t *)(g_14999b481 + v7), local_68);
            for (;;) {
                v9 = (uint32_t)v4 + 1;
                if (v9 >= v3) {
                    if (v9 == v3) {
                        v6 = *(uint32_u *)&local_68[4];
                        goto L_b13;
                    }
                    v4 = v9;
                } else {
                    if (*(uint32_u *)(g_14999b470 + (uint64_t)v9 * 24) != 0) break;
                    v4 = v9;
                }
            }
            v4 = v9;
        }
    }
L_b13:
    sub_144d9dab0(&g_14999b448);
    v10 = *(ptr_u *)&g_14999e4e0;
    v11 = *(uint32_u *)&g_14999e4d8;
    local_6c = v6;
    if (*(uint32_u *)&g_14999e4dc == v6) {
        v12 = v11 << 4;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v13 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
                v14 = v13 + 1;
                if (v12 == v14) {
                    v13 = v12;
                    break;
                }
                v13 = v14;
            }
        }
        v15 = (uint64_t)(v11 & 0xfffffff) * 272;
        v16 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
        if (v16 == v15) goto L_b115;
        v17 = *(uint32_u *)local_68;
        if (v17 != 0) {
            v18 = *(ptr_u *)&local_68[8];
            v19 = v16 + 16;
            for (;;) {
                v20 = v10 + v19;
                v21 = *(uint64_u *)v20;
                v22 = (uint8_t)v21 & 0x7f;
                v23 = (uint32_t)v21 >> 7;
                for (;;) {
                    v24 = v23 & (v17 - 1);
                    v25 = v18 + (uint64_t)v24 * 272;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint64_u *)(v25 + 16 + (v29 << 4)) != v21) goto continue_144fce8a7;
                            v30 = (v24 << 4) | v29;
                            if (v30 == -1) goto break_b40;
                            if (*(uint32_u *)(v18 + (uint64_t)(v30 >> 4) * 272 + ((v29 & 0xf) << 4) + 24) != *(uint32_u *)(v20 + 8)) goto break_b40;
                            if (v13 == v12) {
                                v31 = v12;
                                goto break_b33;
                            }
                            v31 = v13 + 1;
                            for (;;) {
                                if (v31 >= v12) {
                                    if (v31 == v12) {
                                        v31 = v12;
                                        goto break_b33;
                                    }
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) goto break_b33;
                                v31 = v31 + 1;
                            }
                        continue_144fce8a7:
                            v32 = (v28 - 1) & v28;
                            v28 = v32;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) goto break_b40;
                    v23 = v24 + 1;
                }
            break_b33:
                v19 = (uint64_t)(v31 >> 4) * 272 + (uint8_t)(v31 << 4) + 16;
                if (v19 == v15 + 16) goto L_b115;
                v13 = v31;
            }
        }
    }
break_b40:
    if (v11 == 0) {
        v33 = 0;
        v34 = local_6c;
    } else {
        v34 = local_6c;
        v35 = 0;
        do {
            v36 = v10 + v35;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v36 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v36 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v36 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v36 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v36 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v36 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v36 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v36 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v36 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v36 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v36 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v36 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v36 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v36 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v36 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v35 = v35 + 272;
        } while ((uint64_t)v11 * 272 != v35);
        v33 = *(uint32_u *)&g_14999e4d8;
    }
    *(uint32_u *)&g_14999e4dc = 0;
    if (v34 > v33 * 1392 / 100) {
        if (v34 < 14) {
            v52 = 1;
        } else {
            v53 = mulhi_u64((uint64_t)v34 * 100 + 86, 0x2f149902f149903) - 1;
            v54 = (v53 >> 1) | v53;
            v55 = (v54 >> 2) | v54;
            v56 = (v55 >> 4) | v55;
            v57 = (v56 >> 8) | v56;
            v58 = (v57 >> 16) | v57;
            v52 = (((v58 >> 32) | v58) + 1) >> 4;
        }
        if (v33 >= v52) {
            v59 = v33;
        } else {
            v60 = *(uint64_u *)&g_14999e4e0;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            v59 = v52;
            *(uint64_u *)&g_14999e4e0 = 0;
            *(uint32_u *)&g_14999e4d8 = 0;
            v61 = sub_144d9c140(16, v59 * 272);
            *(uint64_u *)&g_14999e4e0 = v61;
            if (v61 == 0) {
                __trap("bp");
            }
            *(uint32_u *)&g_14999e4d8 = v52;
        }
        v34 = local_6c;
        v62 = *(ptr_u *)&g_14999e4e0;
        v63 = 0;
        do {
            *(uint64_u *)(v62 + v63) = 0x8080808080808080;
            *(uint64_u *)(v62 + v63 + 8) = 0x8080808080808080;
            v63 = v63 + 272;
        } while (v59 * 272 != v63);
    }
    if (v34 == 0) {
        *(uint32_u *)&g_14999e4dc = 0;
        v64 = NULL;
    } else {
        v65 = *(ptr_u *)&local_68[8];
        v66 = v34;
        do {
            v67 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v65 + v67))) goto continue_b94;
                v68 = *(ptr_u *)&g_14999e4e0;
                v69 = (uint64_t)v65 + 16 + (v67 << 4);
                v70 = *(uint64_u *)v69;
                v71 = *(uint32_u *)&g_14999e4d8 - 1;
                v72 = (v70 >> 7) & v71;
                for (;;) {
                    v73 = v68 + v72 * 272;
                    v74 = *(uint128_t *)v73;
                    v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                    if (v75 != 0) break;
                    v72 = ((uint32_t)v72 + 1) & v71;
                }
                v76 = ctz32(v75);
                *(uint8_t *)(v73 + v76) = (uint8_t)v70 & 0x7f;
                *(uint128_u *)(v73 + (v76 << 4) + 16) = *(uint128_u *)v69;
                v66 = v66 - 1;
            continue_b94:
                v67 = v67 + 1;
            } while (v67 != 16);
            v65 = v65 + 272;
        } while (v66 != 0);
        v77 = local_6c;
        *(uint32_u *)&g_14999e4dc = v77;
        v64 = (void *)sub_144d9c140(8, (uint64_t)v77 << 3);
    }
    v78 = *(uint32_u *)&g_14999e4d8;
    v79 = *(ptr_u *)&g_14999e4e0;
    v80 = v78 << 4;
    if (v80 == 0) {
        v81 = 0;
    } else {
        v81 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v79 + (uint64_t)(v81 >> 4) * 272 + (v81 & 0xf)))) break;
            v82 = v81 + 1;
            if (v80 == v82) {
                v81 = v80;
                break;
            }
            v81 = v82;
        }
    }
    v83 = (uint64_t)(v78 & 0xfffffff) * 272;
    v84 = (uint64_t)(v81 >> 4) * 272 + (uint8_t)(v81 << 4);
    if (v84 == v83) {
        v85 = 0;
    } else {
        v86 = v84 + 16;
        v85 = 0;
        do {
            *(uint64_u *)(v64 + ((uint64_t)v85 << 3)) = *(uint64_u *)(v79 + v86);
            if (v81 == v80) {
                v87 = v80;
                goto continue_b109;
            }
            v87 = v81 + 1;
            for (;;) {
                if (v87 >= v80) {
                    if (v87 == v80) {
                        v87 = v80;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v79 + (uint64_t)(v87 >> 4) * 272 + (v87 & 0xf)))) break;
                v87 = v87 + 1;
            }
        continue_b109:
            v85 = v85 + 1;
            v86 = (uint64_t)(v87 >> 4) * 272 + (uint8_t)(v87 << 4) + 16;
            v81 = v87;
        } while (v86 != v83 + 16);
    }
    *(ptr_u *)local_50 = v64;
    *(uint32_u *)&local_50[8] = v85;
    sub_1402eaeb0(&g_14999e4e8, local_50, 0, 0, 0);
    *(ptr_u *)local_50 = v64;
    *(uint32_u *)&local_50[8] = v85;
    sub_1402eaeb0(&g_14999e4ec, local_50, 0, 0, 0);
    if (v64 != NULL) {
        sub_144d9c130(v64);
    }
L_b115:
    v88 = *(ptr_u *)&local_68[8];
    v89 = *(uint32_u *)local_68;
    if (v89 == 0) {
        if (v88 == NULL) {
            return;
        }
        sub_144d9c130(v88); return;
    }
    v90 = 0;
    do {
        v91 = v88 + v90;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
        }
        v92 = v91 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
        }
        v93 = v91 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v94 = v91 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
        }
        v95 = v91 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
            *(uint8_t *)v95 = 128;
        }
        v96 = v91 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
            *(uint8_t *)v96 = 128;
        }
        v97 = v91 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v98 = v91 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v91 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v91 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v91 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v91 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v91 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v91 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v91 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v91 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v90 = v90 + 272;
    } while ((uint64_t)v89 * 272 != v90);
    if (v88 == NULL) {
        return;
    }
    sub_144d9c130(v88); return;
}
