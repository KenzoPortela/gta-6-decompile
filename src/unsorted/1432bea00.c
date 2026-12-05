#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432bea00.h"
#include "unsorted/140014c60.h"
#include "unsorted/140cba630.h"
#include "unsorted/141354aa0.h"
#include "unsorted/14503ae80.h"
#include "unsorted/1455bd040.h"

void sub_1432bea00(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v11, v12, v13, v16, v18, v24, v26, v32, v34, v40, v42, v49, v51, v57, v59, v64, v68,
        v70, v76, v78, v85, v86, v87, v89, v90, v91, v92, v95, v97, v99, v107, v109;
    void *v2, *v5, *v6, *v7, *v9, *v10, *v14, *v19, *v20, *v27, *v28, *v35, *v36, *v43, *v44, *v47, *v52,
        *v53, *v60, *v61, *v65, *v66, *v71, *v72, *v79, *v80, *v84, *v88, *v93, *v94, *v100, *v101, *v102,
        *v105, *v110, *v111, *v114;
    int64_t v3, v4, v8;
    uint32_t v15, v17, v23, v25, v31, v33, v39, v41, v48, v50, v56, v58, v67, v69, v75, v77, v96, v98,
        v106, v108;
    float v21, v22, v29, v30, v37, v38, v45, v46, v54, v55, v62, v63, v73, v74, v82, v83, v103, v104,
        v112, v113;
    bool v81;
    uint8_t local_80[40];
    uint8_t local_58[24];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            if (a3 < 1) {
                v3 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_80 = *(uint64_u *)(a1 + (v3 << 3));
                    sub_1432bf910(a1, v3, v1 >> 3, local_80);
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v4 = (uint64_t)v2 - (uint64_t)a1;
                if (v4 < 9) {
                    return;
                }
                v5 = v2 - 8;
                for (;;) {
                    v4 = v4 - 8;
                    *(uint64_u *)local_80 = *(uint64_u *)v5;
                    *(uint64_u *)v5 = *(uint64_u *)a1;
                    sub_1432bf910(a1, 0, v4 >> 3, local_80);
                    if (v4 <= 8) {
                        return;
                    }
                    v5 = v5 - 8;
                }
            }
            *(ptr_u *)&local_58[8] = a2;
            *(ptr_u *)&local_80[24] = v2;
            *(ptr_u *)&local_80[32] = a1;
            *(uint64_u *)&local_58[16] = a3;
            v6 = a1 + (v1 >> 4 << 3);
            v7 = v2 - 8;
            v8 = (int64_t)((uint64_t)v7 - (uint64_t)a1) >> 3;
            if (v8 < 41) {
                v9 = v7;
                v10 = a1;
            } else {
                v11 = v8 + 1;
                v12 = v11 & 0xfffffffffffffff8;
                v13 = v11 >> 3 << 4;
                a1 = (void *)(*(uint64_u *)&local_80[32] + v12);
                sub_1432bfb40(*(uint64_u *)&local_80[32], a1, *(uint64_u *)&local_80[32] + v13);
                sub_1432bfb40(v6 - v12, v6, v6 + v12);
                v10 = *(ptr_u *)&local_80[32];
                v9 = v7 - v12;
                sub_1432bfb40(v7 - v13, v9, v7);
                v2 = *(ptr_u *)&local_80[24];
            }
            sub_1432bfb40(a1, v6, v9);
            a2 = v6;
            for (;;) {
                v14 = a2 - 8;
                sub_1455bd040(local_80, a2);
                v15 = *(uint32_u *)&local_80[12];
                v16 = (uint64_t)(v15 & 0xf) * 544 + ((uint64_t)(v15 >> 4) * 8720 + *(uint64_u *)local_80);
                sub_1455bd040(local_80, v14);
                v17 = *(uint32_u *)&local_80[12];
                v18 = (uint64_t)(v17 & 0xf) * 544 + ((uint64_t)(v17 >> 4) * 8720 + *(uint64_u *)local_80);
                v19 = (void *)(v16 + 552);
                v20 = (void *)(v18 + 552);
                if (*(uint32_u *)v19 != *(uint32_u *)v20) {
                    if (*(uint32_u *)v19 > *(uint32_u *)v20) break;
                } else {
                    v21 = *(float_u *)(v16 + 536);
                    v22 = *(float_u *)(v18 + 536);
                    if (v21 != v22) {
                        if (v22 > v21) break;
                    } else if (*(uint32_u *)(v16 + 540) > *(uint32_u *)(v18 + 540)) break;
                }
                sub_1455bd040(local_80, v14);
                v23 = *(uint32_u *)&local_80[12];
                v24 = (uint64_t)(v23 & 0xf) * 544 + ((uint64_t)(v23 >> 4) * 8720 + *(uint64_u *)local_80);
                sub_1455bd040(local_80, a2);
                v25 = *(uint32_u *)&local_80[12];
                v26 = (uint64_t)(v25 & 0xf) * 544 + ((uint64_t)(v25 >> 4) * 8720 + *(uint64_u *)local_80);
                v27 = (void *)(v24 + 552);
                v28 = (void *)(v26 + 552);
                if (*(uint32_u *)v27 != *(uint32_u *)v28) {
                    if (*(uint32_u *)v27 > *(uint32_u *)v28) break;
                } else {
                    v29 = *(float_u *)(v24 + 536);
                    v30 = *(float_u *)(v26 + 536);
                    if (v29 != v30) {
                        if (v30 > v29) break;
                    } else if (*(uint32_u *)(v24 + 540) > *(uint32_u *)(v26 + 540)) break;
                }
                if ((uint64_t)v14 <= (uint64_t)v10) {
                    a2 = v14;
                    break;
                }
                a2 = v14;
            }
            for (;;) {
                v6 = v6 + 8;
                if ((uint64_t)v6 >= (uint64_t)v2) break;
                sub_1455bd040(local_80, a2);
                v31 = *(uint32_u *)&local_80[12];
                v32 = (uint64_t)(v31 & 0xf) * 544 + ((uint64_t)(v31 >> 4) * 8720 + *(uint64_u *)local_80);
                sub_1455bd040(local_80, v6);
                v33 = *(uint32_u *)&local_80[12];
                v34 = (uint64_t)(v33 & 0xf) * 544 + ((uint64_t)(v33 >> 4) * 8720 + *(uint64_u *)local_80);
                v35 = (void *)(v32 + 552);
                v36 = (void *)(v34 + 552);
                if (*(uint32_u *)v35 != *(uint32_u *)v36) {
                    if (*(uint32_u *)v35 > *(uint32_u *)v36) break;
                } else {
                    v37 = *(float_u *)(v32 + 536);
                    v38 = *(float_u *)(v34 + 536);
                    if (v37 != v38) {
                        if (v38 > v37) break;
                    } else if (*(uint32_u *)(v32 + 540) > *(uint32_u *)(v34 + 540)) break;
                }
                sub_1455bd040(local_80, v6);
                v39 = *(uint32_u *)&local_80[12];
                v40 = (uint64_t)(v39 & 0xf) * 544 + ((uint64_t)(v39 >> 4) * 8720 + *(uint64_u *)local_80);
                sub_1455bd040(local_80, a2);
                v41 = *(uint32_u *)&local_80[12];
                v42 = (uint64_t)(v41 & 0xf) * 544 + ((uint64_t)(v41 >> 4) * 8720 + *(uint64_u *)local_80);
                v43 = (void *)(v40 + 552);
                v44 = (void *)(v42 + 552);
                if (*(uint32_u *)v43 != *(uint32_u *)v44) {
                    if (*(uint32_u *)v43 > *(uint32_u *)v44) break;
                } else {
                    v45 = *(float_u *)(v40 + 536);
                    v46 = *(float_u *)(v42 + 536);
                    if (v45 != v46) {
                        if (v46 > v45) break;
                    } else if (*(uint32_u *)(v40 + 540) > *(uint32_u *)(v42 + 540)) break;
                }
            }
            a1 = v6;
            v47 = a2;
            for (;;) {
                if ((uint64_t)v6 < (uint64_t)v2) {
                    sub_1455bd040(local_80, v6);
                    v48 = *(uint32_u *)&local_80[12];
                    v49 = (uint64_t)(v48 & 0xf) * 544 + ((uint64_t)(v48 >> 4) * 8720 + *(uint64_u *)local_80);
                    sub_1455bd040(local_80, a2);
                    v50 = *(uint32_u *)&local_80[12];
                    v51 = (uint64_t)(v50 & 0xf) * 544 + ((uint64_t)(v50 >> 4) * 8720 + *(uint64_u *)local_80);
                    v52 = (void *)(v49 + 552);
                    v53 = (void *)(v51 + 552);
                    if (*(uint32_u *)v52 != *(uint32_u *)v53) {
                        if (*(uint32_u *)v52 > *(uint32_u *)v53) {
                            v6 = v6 + 8;
                            continue;
                        }
                    } else {
                        v54 = *(float_u *)(v49 + 536);
                        v55 = *(float_u *)(v51 + 536);
                        if (v54 != v55) {
                            if (v55 > v54) {
                                v6 = v6 + 8;
                                continue;
                            }
                        } else if (*(uint32_u *)(v49 + 540) > *(uint32_u *)(v51 + 540)) {
                            v6 = v6 + 8;
                            continue;
                        }
                    }
                    sub_1455bd040(local_80, a2);
                    v56 = *(uint32_u *)&local_80[12];
                    v57 = (uint64_t)(v56 & 0xf) * 544 + ((uint64_t)(v56 >> 4) * 8720 + *(uint64_u *)local_80);
                    sub_1455bd040(local_80, v6);
                    v58 = *(uint32_u *)&local_80[12];
                    v59 = (uint64_t)(v58 & 0xf) * 544 + ((uint64_t)(v58 >> 4) * 8720 + *(uint64_u *)local_80);
                    v60 = (void *)(v57 + 552);
                    v61 = (void *)(v59 + 552);
                    if (*(uint32_u *)v60 != *(uint32_u *)v61) {
                        if (*(uint32_u *)v60 > *(uint32_u *)v61) goto L_b55;
                    } else {
                        v62 = *(float_u *)(v57 + 536);
                        v63 = *(float_u *)(v59 + 536);
                        if (v62 != v63) {
                            if (v63 > v62) goto L_b55;
                        } else if (*(uint32_u *)(v57 + 540) > *(uint32_u *)(v59 + 540)) goto L_b55;
                    }
                    if (v6 == a1) {
                        a1 = a1 + 8;
                        v6 = v6 + 8;
                        continue;
                    }
                    v64 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = v64;
                    a1 = a1 + 8;
                    v6 = v6 + 8;
                    continue;
                }
            L_b55:
                if ((uint64_t)v47 <= (uint64_t)v10) {
                    v65 = v47;
                } else {
                    v66 = v47 - 8;
                    for (;;) {
                        sub_1455bd040(local_80, a2);
                        v67 = *(uint32_u *)&local_80[12];
                        v68 = (uint64_t)(v67 & 0xf) * 544 + ((uint64_t)(v67 >> 4) * 8720 + *(uint64_u *)local_80);
                        sub_1455bd040(local_80, v66);
                        v69 = *(uint32_u *)&local_80[12];
                        v70 = (uint64_t)(v69 & 0xf) * 544 + ((uint64_t)(v69 >> 4) * 8720 + *(uint64_u *)local_80);
                        v71 = (void *)(v68 + 552);
                        v72 = (void *)(v70 + 552);
                        if (*(uint32_u *)v71 != *(uint32_u *)v72) {
                            if (*(uint32_u *)v71 > *(uint32_u *)v72) goto continue_b76;
                        } else {
                            v73 = *(float_u *)(v68 + 536);
                            v74 = *(float_u *)(v70 + 536);
                            if (v73 != v74) {
                                if (v74 > v73) goto continue_b76;
                            } else if (*(uint32_u *)(v68 + 540) > *(uint32_u *)(v70 + 540)) goto continue_b76;
                        }
                        v65 = v66 + 8;
                        sub_1455bd040(local_80, v66);
                        v75 = *(uint32_u *)&local_80[12];
                        v76 = (uint64_t)(v75 & 0xf) * 544 + ((uint64_t)(v75 >> 4) * 8720 + *(uint64_u *)local_80);
                        sub_1455bd040(local_80, a2);
                        v77 = *(uint32_u *)&local_80[12];
                        v78 = (uint64_t)(v77 & 0xf) * 544 + ((uint64_t)(v77 >> 4) * 8720 + *(uint64_u *)local_80);
                        v79 = (void *)(v76 + 552);
                        v80 = (void *)(v78 + 552);
                        if (*(uint32_u *)v79 != *(uint32_u *)v80) {
                            v81 = *(uint32_u *)v79 <= *(uint32_u *)v80;
                        } else {
                            v82 = *(float_u *)(v76 + 536);
                            v83 = *(float_u *)(v78 + 536);
                            if (v82 == v83) {
                                v10 = *(ptr_u *)&local_80[32];
                                if (*(uint32_u *)(v76 + 540) <= *(uint32_u *)(v78 + 540)) goto L_b73;
                                goto L_b86;
                            }
                            v81 = !(v83 > v82);
                        }
                        v10 = *(ptr_u *)&local_80[32];
                        if (!v81) {
                            v65 = v47;
                            goto L_b86;
                        }
                    L_b73:
                        v84 = a2 - 8;
                        if (v65 != a2) {
                            v85 = *(uint64_u *)v84;
                            *(uint64_u *)v84 = *(uint64_u *)v66;
                            *(uint64_u *)v66 = v85;
                        }
                        a2 = v84;
                    continue_b76:
                        if ((uint64_t)v66 > (uint64_t)v10) {
                            v66 = v66 - 8;
                            v47 = v47 - 8;
                        } else {
                            break;
                        }
                    }
                    v65 = v66;
                }
            L_b86:
                if ((uint64_t)v6 == *(uint64_u *)&local_80[24] && v65 == v10) break;
                if (v65 == v10) {
                    if (a1 != v6) {
                        v86 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v86;
                    }
                    v87 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = v87;
                    v6 = v6 + 8;
                    v2 = *(ptr_u *)&local_80[24];
                    a2 = a2 + 8;
                    a1 = a1 + 8;
                    v47 = v65;
                } else {
                    v47 = v65 - 8;
                    if ((uint64_t)v6 == *(uint64_u *)&local_80[24]) {
                        v88 = a2 - 8;
                        v89 = *(uint64_u *)v88;
                        if (v65 != a2) {
                            v90 = *(uint64_u *)v47;
                            *(uint64_u *)v47 = v89;
                            *(uint64_u *)v88 = v90;
                            v89 = v90;
                        }
                        a1 = a1 - 8;
                        v2 = *(ptr_u *)&local_80[24];
                        *(uint64_u *)v88 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v89;
                        a2 = v88;
                    } else {
                        v91 = *(uint64_u *)v6;
                        v2 = *(ptr_u *)&local_80[24];
                        *(uint64_u *)v6 = *(uint64_u *)v47;
                        *(uint64_u *)v47 = v91;
                        v6 = v6 + 8;
                    }
                }
            }
            v92 = *(uint64_u *)&local_58[16];
            a3 = (v92 >> 2) + (v92 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)v10) >= (int64_t)(*(uint64_u *)&local_58[8] - (uint64_t)a1)) {
                sub_1432bea00(a1, *(uint64_u *)&local_80[24], a3);
                a1 = v10;
                v2 = a2;
            } else {
                sub_1432bea00(v10, a2, a3);
                a2 = *(ptr_u *)&local_80[24];
                v2 = a2;
                v10 = a1;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v10;
        a2 = v2;
    }
    if (a1 == a2) {
        return;
    }
    v93 = a1 + 8;
    if (v93 == a2) {
        return;
    }
    *(ptr_u *)&local_80[24] = a2;
    v94 = a1;
    do {
        v95 = *(uint64_u *)(v94 + 8);
        *(uint64_u *)local_58 = v95;
        sub_1455bd040(local_80, a1);
        v96 = *(uint32_u *)&local_80[12];
        v97 = (uint64_t)(v96 & 0xf) * 544 + ((uint64_t)(v96 >> 4) * 8720 + *(uint64_u *)local_80);
        sub_1455bd040(local_80, local_58);
        v98 = *(uint32_u *)&local_80[12];
        v99 = (uint64_t)(v98 & 0xf) * 544 + ((uint64_t)(v98 >> 4) * 8720 + *(uint64_u *)local_80);
        v100 = (void *)(v97 + 552);
        v101 = (void *)(v99 + 552);
        if (*(uint32_u *)v100 != *(uint32_u *)v101) {
            if (*(uint32_u *)v100 <= *(uint32_u *)v101) {
                v102 = v93;
                goto L_b108;
            }
        } else {
            v103 = *(float_u *)(v97 + 536);
            v104 = *(float_u *)(v99 + 536);
            if (v103 != v104) {
                if (!(v104 > v103)) {
                    v102 = v93;
                    goto L_b108;
                }
            } else if (*(uint32_u *)(v97 + 540) <= *(uint32_u *)(v99 + 540)) {
                v102 = v93;
                goto L_b108;
            }
        }
        sub_14503ae80(a1, v93, v94 + 16);
        *(uint64_u *)a1 = v95;
        goto continue_b120;
        for (;;) {
        L_b108:
            v105 = v102 - 8;
            sub_1455bd040(local_80, v105);
            v106 = *(uint32_u *)&local_80[12];
            v107 = (uint64_t)(v106 & 0xf) * 544 + ((uint64_t)(v106 >> 4) * 8720 + *(uint64_u *)local_80);
            sub_1455bd040(local_80, local_58);
            v108 = *(uint32_u *)&local_80[12];
            v109 = (uint64_t)(v108 & 0xf) * 544 + ((uint64_t)(v108 >> 4) * 8720 + *(uint64_u *)local_80);
            v110 = (void *)(v107 + 552);
            v111 = (void *)(v109 + 552);
            if (*(uint32_u *)v110 != *(uint32_u *)v111) {
                if (*(uint32_u *)v110 <= *(uint32_u *)v111) break;
                *(uint64_u *)v102 = *(uint64_u *)v105;
                v102 = v105;
            } else {
                v112 = *(float_u *)(v107 + 536);
                v113 = *(float_u *)(v109 + 536);
                if (v112 != v113) {
                    if (!(v113 > v112)) break;
                    *(uint64_u *)v102 = *(uint64_u *)v105;
                    v102 = v105;
                } else {
                    if (*(uint32_u *)(v107 + 540) <= *(uint32_u *)(v109 + 540)) break;
                    *(uint64_u *)v102 = *(uint64_u *)v105;
                    v102 = v105;
                }
            }
        }
        *(uint64_u *)v102 = *(uint64_u *)local_58;
    continue_b120:
        v114 = v93 + 8;
        v94 = v93;
        v93 = v114;
    } while ((uint64_t)v93 != *(uint64_u *)&local_80[24]);
    return;
}

void sub_1432bf510(struct s_1432bf510_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v2, v4, v6;
    void *v5, *v10;
    uint8_t v8;
    uint128_t v11;

    v1 = *(uint32_u *)&g_148562520;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = *(ptr_u *)&g_148562528;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = (v7 >> 7) & v3;
    for (;;) {
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + (v14 << 4) + 16) == v2) {
                    v15 = v1 << 4;
                    v16 = v14 | (v9 << 4);
                    if (v16 != v15) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                v18 = v17;
                                goto L_b20;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b20:
                    a1->f0x8_32 = v15;
                    a1->f0xc_32 = v18;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)v5;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_1432bf69b;
        v22 = *(uint32_u *)&g_148562524;
        if (v22 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v1 << 4;
        *(uint8_t *)(v10 + v23) = v8;
        v25 = (v9 << 4) | v23;
        *(uint32_u *)&g_148562524 = v22 + 1;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b9;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b9:
        a1->f0x0_64 = (uint64_t)v5;
        a1->f0x8_32 = v24;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        break;
    continue_1432bf69b:
        v9 = (v9 + 1) & v3;
    }
    return;
}

void sub_1432bf710(struct s_1432bf710_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v2, v4, v6;
    void *v5, *v10;
    uint8_t v8;
    uint128_t v11;

    v1 = *(uint32_u *)&g_148562510;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = *(ptr_u *)&g_148562518;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = (v7 >> 7) & v3;
    for (;;) {
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + 16 + (v14 << 4)) == v2) {
                    v15 = v1 << 4;
                    v16 = v14 | (v9 << 4);
                    if (v16 == v15) {
                        v17 = v15;
                    } else {
                        v18 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                v17 = v18;
                                goto L_b19;
                            }
                            v19 = v18 + 1;
                            v18 = v19;
                        } while (v15 != v18);
                        v17 = v15;
                    }
                L_b19:
                    a1->f0x8_32 = v15;
                    a1->f0xc_32 = v17;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)v5;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_1432bf8b3;
        v22 = *(uint32_u *)&g_148562514;
        if (v22 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v1 << 4;
        *(uint8_t *)(v10 + v23) = v8;
        v25 = (v9 << 4) | v23;
        *(uint32_u *)&g_148562514 = v22 + 1;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b9;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b9:
        a1->f0x0_64 = (uint64_t)v5;
        a1->f0x8_32 = v24;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        break;
    continue_1432bf8b3:
        v9 = (v9 + 1) & v3;
    }
    return;
}

void sub_1432bf910(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v17;
    void *v5, *v10, *v11, *v18, *v23, *v24;
    uint32_t v6, v8, v19, v21;
    uint64_t v7, v9, v15, v16, v20, v22;
    bool v12;
    float v13, v14, v25, v26;
    uint8_t local_68[40];

    v1 = a3 - 1;
    *(uint64_u *)&local_68[32] = a3;
    *(uint64_u *)&local_68[24] = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = a1 + (v4 << 4);
            sub_1455bd040(local_68, v5 + 8);
            v6 = *(uint32_u *)&local_68[12];
            v7 = (uint64_t)(v6 & 0xf) * 544 + ((uint64_t)(v6 >> 4) * 8720 + *(uint64_u *)local_68);
            sub_1455bd040(local_68, v5 + 16);
            v8 = *(uint32_u *)&local_68[12];
            v9 = (uint64_t)(v8 & 0xf) * 544 + ((uint64_t)(v8 >> 4) * 8720 + *(uint64_u *)local_68);
            v10 = (void *)(v7 + 552);
            v11 = (void *)(v9 + 552);
            if (*(uint32_u *)v10 != *(uint32_u *)v11) {
                v12 = *(uint32_u *)v10 <= *(uint32_u *)v11;
            } else {
                v13 = *(float_u *)(v7 + 536);
                v14 = *(float_u *)(v9 + 536);
                if (v13 != v14) {
                    v12 = !(v14 > v13);
                } else {
                    v12 = *(uint32_u *)(v7 + 540) <= *(uint32_u *)(v9 + 540);
                }
            }
            v15 = v4 << 1;
            v3 = v12 ? v15 + 2 : v15 + 1;
            *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)(a1 + (v3 << 3));
            v4 = v3;
        } while (v4 < v2);
    }
    v16 = *(uint64_u *)&local_68[32];
    if (((uint8_t)v16 & 1) == 0 && v3 == v2) {
        v3 = *(uint64_u *)&local_68[24];
        *(uint64_u *)(a1 + (v2 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
    }
    if (v3 <= a2) {
        *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)a4;
        return;
    }
    do {
        v17 = (v3 - 1) >> 1;
        v18 = a1 + (v17 << 3);
        sub_1455bd040(local_68, a4);
        v19 = *(uint32_u *)&local_68[12];
        v20 = (uint64_t)(v19 & 0xf) * 544 + ((uint64_t)(v19 >> 4) * 8720 + *(uint64_u *)local_68);
        sub_1455bd040(local_68, v18);
        v21 = *(uint32_u *)&local_68[12];
        v22 = (uint64_t)(v21 & 0xf) * 544 + ((uint64_t)(v21 >> 4) * 8720 + *(uint64_u *)local_68);
        v23 = (void *)(v20 + 552);
        v24 = (void *)(v22 + 552);
        if (*(uint32_u *)v23 != *(uint32_u *)v24) {
            if (*(uint32_u *)v23 > *(uint32_u *)v24) goto continue_b22;
        } else {
            v25 = *(float_u *)(v20 + 536);
            v26 = *(float_u *)(v22 + 536);
            if (v25 != v26) {
                if (v26 > v25) goto continue_b22;
            } else if (*(uint32_u *)(v20 + 540) > *(uint32_u *)(v22 + 540)) goto continue_b22;
        }
        *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)a4;
        return;
    continue_b22:
        *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)v18;
        v3 = v17;
    } while (v3 > a2);
    v3 = v17;
    *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)a4;
    return;
}

uint64_t sub_1432bfb40(void *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v10, v12, v17, v21, v23, v27;
    uint64_t v2, v4, v9, v11, v13, v20, v22, v24;
    void *v5, *v6, *v14, *v15, *v16, *v25, *v26;
    float v7, v8, v18, v19, v28, v29;
    uint8_t local_40[16];

    sub_1455bd040(local_40, a1);
    v1 = *(uint32_u *)&local_40[12];
    v2 = (uint64_t)(v1 & 0xf) * 544 + ((uint64_t)(v1 >> 4) * 8720 + *(uint64_u *)local_40);
    sub_1455bd040(local_40, a2);
    v3 = *(uint32_u *)&local_40[12];
    v4 = (uint64_t)(v3 & 0xf) * 544 + ((uint64_t)(v3 >> 4) * 8720 + *(uint64_u *)local_40);
    v5 = (void *)(v2 + 552);
    v6 = (void *)(v4 + 552);
    if (*(uint32_u *)v5 != *(uint32_u *)v6) {
        if (*(uint32_u *)v5 <= *(uint32_u *)v6) goto L_1432bfc23;
    } else {
        v7 = *(float_u *)(v2 + 536);
        v8 = *(float_u *)(v4 + 536);
        if (v7 != v8) {
            if (!(v8 > v7)) goto L_1432bfc23;
        } else if (*(uint32_u *)(v2 + 540) <= *(uint32_u *)(v4 + 540)) goto L_1432bfc23;
    }
    v9 = *(uint64_u *)a2;
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(uint64_u *)a1 = v9;
L_1432bfc23:
    sub_1455bd040(local_40, a2);
    v10 = *(uint32_u *)&local_40[12];
    v11 = (uint64_t)(v10 & 0xf) * 544 + ((uint64_t)(v10 >> 4) * 8720 + *(uint64_u *)local_40);
    sub_1455bd040(local_40, a3);
    v12 = *(uint32_u *)&local_40[12];
    v13 = (uint64_t)(v12 & 0xf) * 544 + ((uint64_t)(v12 >> 4) * 8720 + *(uint64_u *)local_40);
    v14 = (void *)(v13 + 24);
    v15 = (void *)(v11 + 552);
    v16 = (void *)(v13 + 552);
    if (*(uint32_u *)v15 != *(uint32_u *)v16) {
        v17 = *(uint32_u *)v16;
        if (*(uint32_u *)v15 <= v17) {
            return v17;
        }
    } else {
        v18 = *(float_u *)(v11 + 536);
        v19 = *(float_u *)(v13 + 536);
        if (v18 != v19) {
            if (!(v19 > v18)) {
                return (uint64_t)v14;
            }
        } else if (*(uint32_u *)(v11 + 540) <= *(uint32_u *)(v13 + 540)) {
            return (uint64_t)v14;
        }
    }
    v20 = *(uint64_u *)a3;
    *(uint64_u *)a3 = *(uint64_u *)a2;
    *(uint64_u *)a2 = v20;
    sub_1455bd040(local_40, a1);
    v21 = *(uint32_u *)&local_40[12];
    v22 = (uint64_t)(v21 & 0xf) * 544 + ((uint64_t)(v21 >> 4) * 8720 + *(uint64_u *)local_40);
    sub_1455bd040(local_40, a2);
    v23 = *(uint32_u *)&local_40[12];
    v24 = (uint64_t)(v23 & 0xf) * 544 + ((uint64_t)(v23 >> 4) * 8720 + *(uint64_u *)local_40);
    v14 = (void *)(v24 + 24);
    v25 = (void *)(v22 + 552);
    v26 = (void *)(v24 + 552);
    if (*(uint32_u *)v25 != *(uint32_u *)v26) {
        v27 = *(uint32_u *)v26;
        if (*(uint32_u *)v25 <= v27) {
            return v27;
        }
    } else {
        v28 = *(float_u *)(v22 + 536);
        v29 = *(float_u *)(v24 + 536);
        if (v28 != v29) {
            if (!(v29 > v28)) {
                return (uint64_t)v14;
            }
        } else if (*(uint32_u *)(v22 + 540) <= *(uint32_u *)(v24 + 540)) {
            return (uint64_t)v14;
        }
    }
    v14 = *(ptr_u *)a2;
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(ptr_u *)a1 = v14;
    return (uint64_t)v14;
}
