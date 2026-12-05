#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454c0570.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14019c160.h"
#include "unsorted/140dab790.h"
#include "unsorted/144376bf0.h"
#include "unsorted/144376c60.h"
#include "unsorted/145010070.h"

void sub_1454c0570(struct s_1454c0570_0 *a1, struct s_1454c0570_1 *a2, struct s_1454c0570_2 *a3, void *a4)
{
    struct s_1450128a0_0 *v1;
    uint32_t v2, v21, v25, v28, v29, v33, v35, v36, v37, v38, v40, v42, v43, v46, v47, v48, v49, v50,
        v52, v53, v54, v55, v56, v57, v59, v60, v61, v63, v82, v84, v85, v86, v92, v93, v94, v95, v96,
        v97, v99, v100, v101, v104, v105, v106, v107, v108, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v120, v121;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v23, *v30, *v31, *v41, *v44, *v58, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73,
        *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v83, *v89, *v91, *v102;
    uint64_t v4, v24, v26, v27, v51, v62, v64, v87, v88, v90, v109, v119;
    uint8_t v32, v39, v98;
    uint16_t v34;
    uint128_t v45, v103;
    uint8_t local_68[8];

    v1 = (struct s_1450128a0_0 *)a2->f0x0_64;
    v2 = a1->f0x9b0_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x9c0_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v4);
    }
    a1->f0x9b4_32 = 0;
    a1->f0x4_32 = 0;
    v21 = a3->f0x4_32;
    if (v21 != 0) {
        v22 = (void *)a3->f0x8_64;
        *(ptr_u *)local_68 = (void *)a1 + 2480;
        v23 = (void *)a2->f0x30_64;
        v24 = 0;
        v25 = 0;
        v26 = (uint64_t)v21 << 2;
        do {
            v27 = sub_1450128a0(v1, *(uint32_u *)(v22 + (v24 << 2)));
            v24 = v24 + 1;
            v28 = v25 + *(uint16_u *)(v23 + ((uint64_t)(uint8_t)v27 << 2) + 2);
            v25 = v28;
            v26 = v26 - 4;
        } while (v26 != 0);
        if (a1->f0x0_32 < v28) {
            sub_144376bf0(a1, v28);
        }
        if (*(uint32_u *)*(uint64_u *)local_68 * 1392 / 100 <= v21 - 1) {
            sub_144376c60(*(uint64_u *)local_68, (uint32_t)v24);
        }
        v29 = a3->f0x4_32;
        if (v29 != 0) {
            v30 = (void *)a3->f0x8_64;
            v31 = v30;
            do {
                v32 = (uint8_t)sub_1450128a0(v1, *(uint32_u *)v31);
                v33 = a1->f0x4_32;
                v34 = *(uint16_u *)(a2->f0x30_64 + ((uint64_t)v32 << 2) + 2);
                v35 = v33 + (uint64_t)v34;
                if (v33 < v35 && a1->f0x0_32 < v35) {
                    sub_144376bf0(a1, v35);
                }
                v36 = (uint32_t)v32 * 0x85ebca6b;
                a1->f0x4_32 = v35;
                v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
                v38 = (v37 >> 16) ^ v37;
                v39 = (uint8_t)v38 & 0x7f;
                for (;;) {
                    v40 = *(uint32_u *)*(uint64_u *)local_68;
                    if (v40 != 0) {
                        v41 = (void *)a1->f0x9c0_64;
                        v42 = v40 - 1;
                        v43 = (v38 >> 7) & v42;
                        for (;;) {
                            v44 = v41 + (uint64_t)v43 * 144;
                            v45 = *(uint128_t *)v44;
                            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v46 != 0) {
                                v47 = (uint16_t)v46;
                                for (;;) {
                                    v48 = ctz32(v47);
                                    if (*(uint32_u *)(v44 + ((uint64_t)v48 << 3) + 16) == v32) {
                                        v49 = v40 << 4;
                                        v50 = v48 | (v43 << 4);
                                        if (v50 == v49) goto break_b37;
                                        v51 = v50;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)((uint32_t)v51 >> 4) * 144 + ((uint32_t)v51 & 0xf)))) goto break_b37;
                                            if (v49 - 1 == (uint32_t)v51) goto break_b37;
                                            v51 = (uint32_t)(v51 + 1);
                                        }
                                    }
                                    v52 = (v47 - 1) & v47;
                                    if (v52 == 0) break;
                                    v47 = v52;
                                }
                            }
                            v53 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                            if (v53 != 0) break;
                            v43 = (v43 + 1) & v42;
                        }
                        v54 = a1->f0x9b4_32;
                        if (v54 == v40 * 1392 / 100) {
                            v55 = v54;
                            goto continue_b128;
                        }
                        v56 = ctz32(v53);
                        *(uint8_t *)(v44 + v56) = v39;
                        a1->f0x9b4_32 = a1->f0x9b4_32 + 1;
                        v57 = (v43 << 4) | v56;
                        v58 = (void *)a1->f0x9c0_64;
                        v59 = a1->f0x9b0_32 << 4;
                        if (v57 == v59) {
                            v60 = v57;
                        } else {
                            v60 = v57;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v60 >> 4) * 144 + (v60 & 0xf)))) break;
                                v61 = v60 + 1;
                                if (v59 == v61) {
                                    v60 = v59;
                                    break;
                                }
                                v60 = v61;
                            }
                        }
                        v62 = (uint64_t)v58 + (uint64_t)(v60 >> 4) * 144 + ((uint64_t)(v60 & 0xf) << 3);
                        *(uint32_u *)(v62 + 16) = v32;
                        *(uint16_u *)(v62 + 20) = (uint8_t)v33 | ((uint32_t)v34 << 8);
                        break;
                    }
                    v55 = 0;
                continue_b128:
                    sub_144376c60(*(uint64_u *)local_68, v55 << 1);
                }
            break_b37:
                v31 = v31 + 4;
            } while ((uint64_t)v31 != (uint64_t)v30 + ((uint64_t)v29 << 2));
        }
    }
    a1->f0xb00_64 = (uint64_t)a4;
    v63 = a1->f0xa60_32;
    if (v63 != 0) {
        v64 = 0;
        do {
            v65 = (void *)a1 + v64;
            v66 = v65 + 2672;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v65 + 2673;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v65 + 2674;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v65 + 2675;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v65 + 2676;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v65 + 2677;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v65 + 2678;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v65 + 2679;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v65 + 2680;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v65 + 2681;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v65 + 2682;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v65 + 2683;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v65 + 2684;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v65 + 2685;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v65 + 2686;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v65 + 2687;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v64 = v64 + 144;
        } while (((uint64_t)v63 << 4) + ((uint64_t)v63 << 7) != v64);
        a4 = (void *)a1->f0xb00_64;
    }
    a1->f0xa64_32 = 0;
    a1->f0x424_32 = 0;
    v82 = *(uint32_u *)a4;
    v83 = a4 + 16;
    v84 = v82 << 4;
    if (v84 == 0) {
        v85 = 0;
    } else {
        v85 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v83 + (uint64_t)(v85 >> 4) * 1424 + (v85 & 0xf)))) break;
            v86 = v85 + 1;
            if (v84 == v86) {
                v85 = v84;
                break;
            }
            v85 = v86;
        }
    }
    v87 = (uint64_t)(v82 & 0xfffffff) * 1424;
    v88 = (uint64_t)(v85 >> 4) * 1424 + (v85 & 0xf) * 88;
    if (v88 == v87) {
        return;
    }
    v89 = (void *)a1 + 2672;
    *(uint32_u *)local_68 = v84;
    v90 = v88 + 16;
    do {
        v91 = v83 + v90;
        v92 = *(uint32_u *)(v91 + 8);
        v93 = a1->f0x424_32;
        v94 = *(uint32_u *)v91;
        a1->f0x424_32 = v93 + v92;
        v95 = ((v94 >> 16) ^ v94) * 0x85ebca6b;
        v96 = ((v95 >> 13) ^ v95) * 0xc2b2ae35;
        v97 = (v96 >> 16) ^ v96;
        v98 = (uint8_t)v97 & 0x7f;
        v99 = a1->f0xa60_32;
        if (v99 == 0) {
            __trap("bp");
        }
        v100 = v97 >> 7;
        for (;;) {
            v101 = v100 & (v99 - 1);
            v102 = v89 + (uint64_t)v101 * 144;
            v103 = *(uint128_t *)v102;
            v104 = movemask8x16(v_eq8x16(v103, v_shuffle8x16((uint128_t)v98, (uint128_t)v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v104 != 0) {
                v105 = (uint16_t)v104;
                for (;;) {
                    v106 = ctz32(v105);
                    if (*(uint32_u *)(v102 + ((uint64_t)v106 << 3) + 16) == v94) {
                        v107 = v99 << 4;
                        v108 = v106 | (v101 << 4);
                        if (v108 == v107) goto break_b72;
                        v109 = v108;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v89 + (uint64_t)((uint32_t)v109 >> 4) * 144 + ((uint32_t)v109 & 0xf)))) goto break_b72;
                            if (v107 - 1 == (uint32_t)v109) goto break_b72;
                            v109 = (uint32_t)(v109 + 1);
                        }
                    }
                    v110 = (v105 - 1) & v105;
                    if (v110 == 0) break;
                    v105 = v110;
                }
            }
            v111 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
            if (v111 == 0) goto continue_1454c0dd1;
            v112 = a1->f0xa64_32;
            if (v112 == v99 * 1392 / 100) {
                __trap("bp");
            }
            v113 = ctz32(v111);
            v114 = v99 << 4;
            *(uint8_t *)(v102 + v113) = v98;
            v115 = (v101 << 4) | v113;
            a1->f0xa64_32 = v112 + 1;
            if (v115 == v114) {
                v116 = v114;
            } else {
                v117 = v115;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v89 + (uint64_t)(v117 >> 4) * 144 + (v117 & 0xf)))) {
                        v116 = v117;
                        goto L_b71;
                    }
                    v118 = v117 + 1;
                    v117 = v118;
                } while (v114 != v117);
                v116 = v114;
            }
        L_b71:
            v119 = (uint64_t)(v116 >> 4) * 144 + (uint64_t)v89 + ((uint64_t)(v116 & 0xf) << 3);
            *(uint32_u *)(v119 + 16) = v94;
            *(uint16_u *)(v119 + 20) = (uint8_t)v93 | (v92 << 8);
            break;
        continue_1454c0dd1:
            v100 = v101 + 1;
        }
    break_b72:
        v120 = *(uint32_u *)local_68;
        if (v85 == v120) {
            v121 = v120;
            goto continue_b77;
        }
        v121 = v85 + 1;
        for (;;) {
            if (v121 >= v120) {
                if (v121 == v120) {
                    v121 = v120;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v83 + (uint64_t)(v121 >> 4) * 1424 + (v121 & 0xf)))) break;
            v121 = v121 + 1;
        }
    continue_b77:
        v90 = (uint64_t)(v121 >> 4) * 1424 + (v121 & 0xf) * 88 + 16;
        v85 = v121;
    } while (v90 != v87 + 16);
    return;
}
