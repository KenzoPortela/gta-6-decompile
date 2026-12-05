#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141739c80.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008d40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140048d80.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1401cb460.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e68b90.h"
#include "unsorted/1451a7920.h"

void *sub_141739c80(uint32_t a1, uint32_t a2)
{
    struct s_141739c80_32 *v1;
    uint64_t v2, v7, v11;
    void *v3, *v6;
    struct s_140048ea0_0 *v4;
    struct s_141739c80_33 *v5;
    int8_t v8, v10;
    struct s_141739c80_34 *v9;
    bool v12;
    uint32_t v13;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[12];

    sub_140004b40(&g_14759a600);
    local_28 = ((uint64_t)a1 << 32) | a2;
    v1 = (struct s_141739c80_32 *)sub_141739df0(&local_28);
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        v3 = (void *)((int8_t)v1->f0xf_8 < 0 ? (uint64_t)v1 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb));
    } else {
        if ((uint8_t)sub_1451a7920(a1, a2, local_20) == 0) {
            v3 = NULL;
            sub_144d9dab0(&g_14759a600);
            return v3;
        }
        v4 = (struct s_140048ea0_0 *)sub_144ddb100(3);
        v5 = (struct s_141739c80_33 *)sub_144e68b90(v4, *(uint32_u *)&local_20[8], *(uint32_u *)local_20, 2, 0);
        if (v5 == NULL) {
            v3 = NULL;
            sub_144d9dab0(&g_14759a600);
            return v3;
        }
        v6 = (void *)sub_1409d8230(v4, v5->f0x1_32);
        if (v6 == NULL) {
            v3 = NULL;
            sub_144d9dab0(&g_14759a600);
            return v3;
        }
        v7 = strlen(v6);
        sub_1401bd1f0(local_38, v6, (uint32_t)v7);
        v8 = *(uint8_t *)&local_38[15];
        if ((v8 < 0 ? (uint32_t)(uint8_t)v8 & 0x7f : (uint32_t)*(uint16_u *)&local_38[8]) != 0) {
            sub_14173a190(&local_28, local_38);
            v9 = (struct s_141739c80_34 *)sub_141739df0(&local_28);
            if (v9 != NULL) {
                v10 = v9->f0xf_8;
                v11 = v9->f0x0_64;
                v12 = v10 < 0;
                v13 = v12 ? (uint32_t)(uint8_t)v10 & 0x7f : (uint32_t)v9->f0x8_16;
                sub_1403c9020(local_38);
                if (v13 == 0) {
                    v3 = NULL;
                } else {
                    v3 = (void *)(v12 ? (uint64_t)v9 : (v11 != 0 ? v11 : (uint64_t)&g_14678d1bb));
                }
                sub_144d9dab0(&g_14759a600);
                return v3;
            }
        }
        sub_1403c9020(local_38);
        v3 = NULL;
    }
    sub_144d9dab0(&g_14759a600);
    return v3;
}

void *sub_141739df0(void *a1)
{
    uint32_t v1, v2, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v24, v26, v27, v28,
        v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52;
    uint64_t v3, v4, v5, v10, v19, v23, v25, v29, v39;
    uint128_t v7, v11;
    void *v30, *v38, *v47, *v53;

    v1 = *(uint32_u *)g_14759a620;
    if (v1 == 0) {
        v2 = v1 << 4;
    } else {
        v3 = *(uint64_u *)a1;
        v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = (uint64_t)v9 * 400;
            v11 = *(uint128_t *)(g_14759a630 + v10);
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)((void *)&g_14759a640 + v10 + (uint64_t)v14 * 24) != v3) goto continue_141739ea2;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v2 = v1 << 4;
                        goto L_b15;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v2 = v15;
                        goto L_b15;
                    }
                    v2 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_14759a620 + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) + 16))) goto L_b15;
                        v17 = v2 + 1;
                        if (v16 == v17) {
                            v2 = v16;
                            goto L_b15;
                        }
                        v2 = v17;
                    }
                continue_141739ea2:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v2 = v1 << 4;
    }
L_b15:
    v19 = (v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400;
    if (v19 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v20 = *(uint32_u *)&g_14759d834;
        v21 = *(uint32_u *)&g_14759d830;
        if (v20 == 0) {
            v22 = 0;
            v23 = v21;
        } else {
            v24 = *(uint32_u *)g_14759d838;
            v25 = *(uint64_u *)a1;
            v26 = v24;
            v27 = v20;
            for (;;) {
                v28 = v26 - (v26 < v21 ? 0 : v21);
                v29 = (uint64_t)v28 << 3;
                v30 = (void *)g_14759d840 + v29;
                if (*(uint64_u *)v30 != v25) goto continue_141739f88;
                if (v24 == v28) {
                    v31 = v24 + 1;
                    *(uint32_u *)g_14759d838 = v31 - (v31 >= v21 ? v21 : 0);
                    v32 = v20;
                    v23 = v21;
                    v33 = v32 - 1;
                    *(uint32_u *)&g_14759d834 = v33;
                    v34 = v33;
                    break;
                }
                v35 = *(uint32_u *)&g_14759d83c;
                v36 = v35 != v28 ? v24 - v26 + v20 : 0;
                if (v35 >= v28) {
                    v37 = v36;
                    v23 = v21;
                } else {
                    v38 = (void *)&g_14759d848 + v29;
                    memmove(v30, v38, g_14759a620 + ((uint64_t)v21 << 3) - (uint64_t)v38 + 0x3220);
                    v23 = *(uint32_u *)&g_14759d830;
                    v39 = v23 << 3;
                    v40 = (uint32_t)((v39 - v29) >> 3);
                    if (v36 == v40) {
                        v41 = v23 + *(uint32_u *)&g_14759d83c - 1;
                        *(uint32_u *)&g_14759d83c = v41 - (v41 >= (uint32_t)v23 ? (uint32_t)v23 : 0);
                        v42 = *(uint32_u *)&g_14759d834;
                        v43 = v42 - 1;
                        *(uint32_u *)&g_14759d834 = v43;
                        v34 = v43;
                        break;
                    }
                    *(uint64_u *)(g_14759d838 + v39) = *(uint64_u *)g_14759d840;
                    v37 = v36 + ~v40;
                    v30 = (void *)g_14759d840;
                }
                if (v37 == 0) {
                    v44 = v23 + *(uint32_u *)&g_14759d83c - 1;
                    *(uint32_u *)&g_14759d83c = v44 - (v44 >= (uint32_t)v23 ? (uint32_t)v23 : 0);
                    v45 = *(uint32_u *)&g_14759d834;
                    v46 = v45 - 1;
                    *(uint32_u *)&g_14759d834 = v46;
                    v34 = v46;
                    break;
                }
                v47 = v30 + 8;
                memmove(v30, v47, g_14759a620 + ((uint64_t)*(uint32_u *)&g_14759d83c << 3) - (uint64_t)v47 + 0x3220);
                v23 = *(uint32_u *)&g_14759d830;
                v48 = v23 + *(uint32_u *)&g_14759d83c - 1;
                *(uint32_u *)&g_14759d83c = v48 - (v48 >= (uint32_t)v23 ? (uint32_t)v23 : 0);
                v49 = *(uint32_u *)&g_14759d834;
                v50 = v49 - 1;
                *(uint32_u *)&g_14759d834 = v50;
                v34 = v50;
                break;
            continue_141739f88:
                if (v27 == 1) {
                    v34 = v20;
                    v23 = v21;
                    break;
                }
                v26 = v26 + 1;
                v27 = v27 - 1;
            }
            v22 = v34;
        }
        if (v22 == (uint32_t)v23) {
            __trap("bp");
        }
        v51 = v23 + *(uint32_u *)g_14759d838 - 1;
        v52 = v51 - (v51 >= (uint32_t)v23 ? (uint32_t)v23 : 0);
        *(uint32_u *)g_14759d838 = v52;
        *(uint64_u *)(g_14759d840 + ((uint64_t)v52 << 3)) = *(uint64_u *)a1;
        *(uint32_u *)&g_14759d834 = v22 + 1;
        v53 = (void *)&g_14759a648 + v19;
    } else {
        v53 = NULL;
    }
    return v53;
}

void sub_14173a190(void *a1, struct s_14173a190_1 *a2)
{
    uint32_t v1, v3, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v21, v24, v25, v29, v31, v32, v35,
        v36, v37, v38, v39, v40, v41, v48, v49, v55, v63, v64, v70, v73, v74, v75, v79, v81, v82, v86,
        v87, v88, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v103, v104, v105, v106;
    bool v2;
    uint64_t v4, v5, v6, v11, v20, v22, v23, v26, v27, v28, v33, v42, v43, v44, v46, v51, v52, v53, v54,
        v56, v57, v58, v65, v71, v72, v76, v77, v78, v83, v84, v91, v101;
    uint128_t v8, v12, v30, v34, v47, v62, v85;
    void *v45, *v50, *v59, *v60, *v61, *v66, *v67, *v68, *v69, *v102;
    uint8_t v80;

    v1 = *(uint32_u *)g_14759a620;
    v2 = v1 == 0;
    if (v2) {
        v3 = v1 << 4;
    } else {
        v4 = *(uint64_u *)a1;
        v5 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = (uint64_t)v10 * 400;
            v12 = *(uint128_t *)(g_14759a630 + v11);
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)((void *)&g_14759a640 + v11 + (uint64_t)v15 * 24) != v4) goto continue_14173a258;
                    v16 = v15 | (v10 << 4);
                    if (v16 == -1) {
                        v3 = v1 << 4;
                        goto L_b15;
                    }
                    v17 = v1 << 4;
                    if (v16 == v17) {
                        v3 = v16;
                        goto L_b15;
                    }
                    v3 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_14759a620 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) + 16))) goto L_b15;
                        v18 = v3 + 1;
                        if (v17 == v18) {
                            v3 = v17;
                            goto L_b15;
                        }
                        v3 = v18;
                    }
                continue_14173a258:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
    }
L_b15:
    v20 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v20 != (uint64_t)(v1 & 0xfffffff) * 400) {
        sub_14047eb00((void *)&g_14759a648 + v20, a2); return;
    }
    v21 = *(uint32_u *)&g_14759d834;
    if (v21 == *(uint32_u *)&g_14759d830) {
        v22 = *(uint32_u *)&g_14759d83c;
        if (v2) {
            v23 = v21;
            v24 = v21;
        } else {
            v25 = v21 + v22 - 1;
            v26 = *(uint64_u *)(g_14759d840 + ((uint64_t)(v25 - (v25 >= v21 ? v21 : 0)) << 3));
            v27 = ((v26 >> 33) ^ v26) * 0xff51afd7ed558ccd;
            v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
            v29 = (v28 >> 33) ^ v28;
            v30 = (uint8_t)v29 & 0x7f;
            v31 = v29 >> 7;
            for (;;) {
                v32 = v31 & (v1 - 1);
                v33 = (uint64_t)v32 * 400;
                v34 = *(uint128_t *)(g_14759a630 + v33);
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v35 != 0) {
                    v36 = (uint16_t)v35;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint64_u *)((void *)&g_14759a640 + v33 + (uint64_t)v37 * 24) != v26) goto continue_14173a3b8;
                        v38 = (v32 << 4) | v37;
                        if (v38 == -1) {
                            v23 = v21;
                            v24 = v21;
                            goto L_b27;
                        }
                        v39 = v38 >> 4;
                        v40 = v39;
                        v41 = v37 & 0xf;
                        v42 = v1;
                        for (;;) {
                            v43 = v39;
                            v44 = v43 * 400;
                            v45 = (void *)&g_14759a640 + v44;
                            v46 = v44 + (uint64_t)g_14759a630;
                            v47 = *(uint128_t *)v46;
                            v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                            v49 = v48 == 0 ? 16 : ctz32(v48);
                            if (v39 != v40) {
                                if (v49 == 0) break;
                                v50 = v45;
                                v51 = 0;
                                for (;;) {
                                    v52 = *(uint64_u *)v50;
                                    v53 = ((v52 >> 33) ^ v52) * 0xff51afd7ed558ccd;
                                    v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
                                    v55 = (((uint32_t)(v54 >> 33) ^ (uint32_t)v54) >> 7) & (uint32_t)(v42 - 1);
                                    if (v40 - v55 + (v40 < v55 ? (uint32_t)v42 : 0) <= (v39 < v55 ? (uint32_t)v42 : 0) + (v39 - v55)) break;
                                    v51 = v51 + 1;
                                    if (v49 == v51) {
                                        v56 = v49;
                                        goto L_b56;
                                    }
                                    v50 = v50 + 24;
                                }
                                v57 = v41;
                                v58 = (uint64_t)v40 * 400 + (uint64_t)g_14759a620;
                                *(uint8_t *)(v57 + v58 + 16) = *(uint8_t *)(v46 + v51);
                                v59 = (void *)(v58 + v57 * 24);
                                v60 = v59 + 40;
                                *(uint64_u *)(v59 + 32) = *(uint64_u *)v50;
                                sub_1403c9020(v60);
                                v61 = v50 + 8;
                                *(uint128_u *)v60 = *(uint128_u *)v61;
                                *(uint128_u *)v61 = 0;
                                v62 = *(uint128_t *)v46;
                                v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                v56 = v63 == 0 ? 16 : ctz32(v63);
                            } else {
                                v56 = v49;
                                v51 = v41;
                            }
                            v64 = v56 - 1;
                            if (v64 != (uint32_t)v51) {
                                v65 = (uint32_t)v51;
                                v66 = v45 + v65 * 24;
                                v67 = v66 + 8;
                                *(uint8_t *)(v46 + v65) = *(uint8_t *)(v46 + v64);
                                v68 = v45 + (uint64_t)v64 * 24;
                                *(uint64_u *)v66 = *(uint64_u *)v68;
                                sub_1403c9020(v67);
                                v69 = v68 + 8;
                                *(uint128_u *)v67 = *(uint128_u *)v69;
                                *(uint128_u *)v69 = 0;
                                v40 = v43;
                                v41 = v64;
                            } else {
                                v40 = v43;
                                v41 = v51;
                            }
                        L_b56:
                            if ((uint32_t)v56 != 16) break;
                            v70 = *(uint32_u *)g_14759a620;
                            v39 = (v39 + 1) & (v70 - 1);
                            v42 = v70;
                        }
                        v71 = (uint64_t)v40 * 400 + (uint64_t)g_14759a620;
                        v72 = v41;
                        *(uint8_t *)(v72 + v71 + 16) = 128;
                        sub_1403c9020(v71 + v72 * 24 + 40);
                        *(uint32_u *)&g_14759a624 = *(uint32_u *)&g_14759a624 - 1;
                        v23 = *(uint32_u *)&g_14759d830;
                        v22 = *(uint32_u *)&g_14759d83c;
                        v24 = *(uint32_u *)&g_14759d834;
                        goto L_b27;
                    continue_14173a3b8:
                        v73 = (v36 - 1) & v36;
                        v36 = v73;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                v31 = v32 + 1;
            }
            v23 = v21;
            v24 = v21;
        }
    L_b27:
        v74 = v23 + v22 - 1;
        *(uint32_u *)&g_14759d83c = v74 - (v74 >= (uint32_t)v23 ? (uint32_t)v23 : 0);
        *(uint32_u *)&g_14759d834 = v24 - 1;
    }
    v75 = *(uint32_u *)g_14759a620;
    if (v75 == 0) {
        __trap("bp");
    }
    v76 = *(uint64_u *)a1;
    v77 = ((v76 >> 33) ^ v76) * 0xff51afd7ed558ccd;
    v78 = ((v77 >> 33) ^ v77) * 0xc4ceb9fe1a85ec53;
    v79 = (v78 >> 33) ^ v78;
    v80 = (uint8_t)v79 & 0x7f;
    v81 = v79 >> 7;
    for (;;) {
        v82 = v81 & (v75 - 1);
        v83 = (uint64_t)v82 * 400;
        v84 = v83 + (uint64_t)g_14759a630;
        v85 = *(uint128_t *)v84;
        v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16((uint128_t)v80, (uint128_t)v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v86 != 0) {
            v87 = (uint16_t)v86;
            do {
                v88 = ctz32(v87);
                if (*(uint64_u *)((void *)&g_14759a640 + v83 + (uint64_t)v88 * 24) != v76) goto continue_14173a4cb;
                v89 = v75 << 4;
                v90 = v88 | (v82 << 4);
                if (v90 == v89) {
                    return;
                }
                v91 = v90;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_14759a620 + (uint64_t)((uint32_t)v91 >> 4) * 400 + ((uint32_t)v91 & 0xf) + 16))) {
                        return;
                    }
                    if (v89 - 1 != (uint32_t)v91) {
                        v91 = (uint32_t)(v91 + 1);
                    } else {
                        break;
                    }
                }
                return;
            continue_14173a4cb:
                v92 = (v87 - 1) & v87;
                v87 = v92;
            } while (v87 != 0);
        }
        v93 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
        if (v93 == 0) goto continue_14173a4e0;
        v94 = *(uint32_u *)&g_14759a624;
        if (v94 == v75 * 1392 / 100) {
            __trap("bp");
        }
        v95 = ctz32(v93);
        v96 = v75 << 4;
        v97 = (v82 << 4) | v95;
        *(uint8_t *)(v84 + v95) = v80;
        *(uint32_u *)&g_14759a624 = v94 + 1;
        if (v97 != v96) {
            v98 = v97;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_14759a620 + (uint64_t)(v98 >> 4) * 400 + (v98 & 0xf) + 16))) {
                    v99 = v98;
                    goto L_b66;
                }
                v100 = v98 + 1;
                v98 = v100;
            } while (v96 != v98);
            v99 = v96;
        } else {
            v99 = v96;
        }
    L_b66:
        v101 = (uint64_t)(v99 >> 4) * 400 + (uint64_t)g_14759a620 + (uint64_t)(v99 & 0xf) * 24;
        v102 = (void *)(v101 + 40);
        *(uint64_u *)(v101 + 32) = *(uint64_u *)a1;
        if ((int8_t)a2->f0xf_8 < 0) {
            *(uint128_u *)v102 = *(uint128_u *)a2;
        } else {
            sub_1401bd1f0(v102, a2->f0x0_64, a2->f0x8_16);
        }
        v103 = *(uint32_u *)&g_14759d834;
        v104 = *(uint32_u *)&g_14759d830;
        if (v103 == v104) {
            __trap("bp");
        }
        v105 = v104 + (uint64_t)*(uint32_u *)&g_14759d838 - 1;
        v106 = v105 - (v105 >= v104 ? v104 : 0);
        *(uint32_u *)&g_14759d838 = v106;
        *(uint64_u *)(g_14759d840 + ((uint64_t)v106 << 3)) = *(uint64_u *)a1;
        *(uint32_u *)&g_14759d834 = v103 + 1;
        break;
    continue_14173a4e0:
        v81 = v82 + 1;
    }
    return;
}
