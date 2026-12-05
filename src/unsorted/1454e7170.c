#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e7170.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140093d90.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403dd120.h"
#include "unsorted/14080eda0.h"
#include "unsorted/141029fa0.h"
#include "unsorted/14175cfd0.h"
#include "unsorted/141d01f00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f57870.h"

void sub_1454e7170(uint8_t a1)
{
    uint64_t v1, v4, v28, v36, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v73, v78, v79, v83, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v116, v118, v123, v124, v128;
    uint32_t v2, v24, v27, v29, v31, v33, v34, v35, v37, v39, v41, v44, v45, v46, v49, v50, v51, v52,
        v53, v54, v55, v57, v58, v59, v60, v74, v76, v77, v82, v84, v86, v89, v90, v91, v94, v95, v96,
        v97, v98, v99, v100, v102, v103, v104, v105, v119, v121, v122, v127;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v25, *v26, *v42, *v47, *v56, *v70, *v72, *v75, *v80, *v87, *v92, *v101, *v115, *v117, *v120,
        *v125;
    struct s_1454e7170_32 *v21;
    int32_t v22;
    struct s_1454e7170_37 *v23;
    struct s_1454e7170_33 *v30;
    struct s_1454e7170_34 *v32;
    struct s_1454e7170_35 *v38;
    uint8_t v40, v85;
    bool v43, v88;
    uint128_t v48, v81, v93, v126;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint8_t *)&g_149e25634 = a1;
    *(uint64_u *)&g_149e254c0 = v1;
    *(uint32_u *)&g_149e254c8 = 0;
    *(uint128_t *)&g_149e255e0 = 0;
    *(uint64_u *)&g_149e255f0 = 0;
    *(uint32_u *)&g_149e255f8 = 0xffffffff;
    v2 = *(uint32_u *)&g_149e25638;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149e25640;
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
            v4 = v4 + 80;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) != v4);
        v1 = *(uint64_u *)&g_149e254c0;
    }
    *(uint32_u *)&g_149e2563c = 0;
    if (v1 == 0) {
        return;
    }
    sub_144ed0120(&g_149e254d0, 0, v1);
    v21 = *(ptr_u *)&g_149e254c0;
    local_88 = *(uint128_t *)((void *)v21 + 112);
    sub_144dc3790(&local_88, &local_78);
    *(uint128_t *)&g_149e25610 = local_78;
    *(uint64_u *)&g_149e25628 = 0;
    v22 = v21->f0xa4_32;
    if ((int16_t)v22 < 0) {
        v23 = *(ptr_u *)&g_149e576c8;
        v24 = (uint32_t)(v22 >> 16) & 0xffffff;
        if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & v23->f0x30_32) == 0) {
            v25 = (void *)v23->f0x0_64;
            if (v25 != NULL) {
                v26 = v25 + v24 * v23->f0x8_32;
                *(uint64_u *)&g_149e25628 = *(uint64_u *)v26;
            }
        }
    } else {
        v27 = v21->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v27, v27 >> 16) != 0) {
            v28 = sub_144f57870(v27);
            if (v28 != 0) {
                *(uint64_u *)&g_149e25628 = *(uint64_u *)v28;
            }
        }
    }
    v29 = v21->f0x9c_32;
    v30 = (struct s_1454e7170_33 *)sub_141029fa0(v29);
    if (v30 == NULL) {
        v31 = v29;
    } else {
        *(uint32_u *)&g_149e25630 = *(uint32_u *)v30->f0x50_64;
        v31 = v21->f0x9c_32;
    }
    v32 = (struct s_1454e7170_34 *)sub_144da6540(v31);
    if (v32 == NULL) {
        return;
    }
    v33 = v32->f0x1394_32;
    v34 = v33 << 1;
    if (*(uint32_u *)&g_149e2563c >= v34) {
        v35 = v33;
    } else if (*(uint32_u *)&g_149e25638 * 1392 / 100 < v34) {
        sub_141d01f00(&g_149e25638, v34);
        v35 = v32->f0x1394_32;
    } else {
        v35 = v33;
    }
    if (v35 == 0) {
        return;
    }
    v36 = v32->f0x1398_64;
    local_90 = v36 + (uint64_t)v35 * 12;
    do {
        v37 = *(uint32_u *)v36;
        local_98 = v36;
        v38 = (struct s_1454e7170_35 *)sub_144f1f810(v37);
        if (v38 != NULL) {
            v39 = v38->f0x10_32;
            if (v39 != 0) {
                v40 = (uint8_t)v39 & 0x7f;
                for (;;) {
                    v41 = *(uint32_u *)&g_149e25638;
                    v42 = *(ptr_u *)&g_149e25640;
                    v43 = v41 == 0;
                    if (v43) {
                        v44 = 0;
                    } else {
                        v45 = v41 - 1;
                        v46 = v45 & (v39 >> 7);
                        for (;;) {
                            v47 = v42 + (uint64_t)v46 * 80;
                            v48 = *(uint128_t *)v47;
                            v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v49 != 0) {
                                v50 = (uint16_t)v49;
                                do {
                                    if (*(uint32_u *)(v47 + ((uint64_t)ctz32(v50) << 2) + 16) == v39) goto break_b77;
                                    v51 = (v50 - 1) & v50;
                                    v50 = v51;
                                } while (v50 != 0);
                            }
                            v52 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                            if (v52 == 0) goto continue_1454e7a17;
                            v53 = *(uint32_u *)&g_149e2563c;
                            if (v53 == v41 * 1392 / 100) {
                                v44 = v53;
                                break;
                            }
                            v54 = ctz32(v52);
                            *(uint8_t *)(v47 + v54) = v40;
                            *(uint32_u *)&g_149e2563c = *(uint32_u *)&g_149e2563c + 1;
                            v55 = (v46 << 4) | v54;
                            v56 = *(ptr_u *)&g_149e25640;
                            v57 = *(uint32_u *)&g_149e25638 << 4;
                            if (v55 == v57) {
                                v58 = v55;
                            } else {
                                v58 = v55;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v58 >> 4) * 80 + (v58 & 0xf)))) break;
                                    v59 = v58 + 1;
                                    if (v57 == v59) {
                                        v58 = v57;
                                        break;
                                    }
                                    v58 = v59;
                                }
                            }
                            *(uint32_u *)(v56 + (uint64_t)(v58 >> 4) * 80 + ((uint64_t)(v58 & 0xf) << 2) + 16) = v39;
                            goto break_b77;
                        continue_1454e7a17:
                            v46 = (v46 + 1) & v45;
                        }
                    }
                    v60 = v44 << 1;
                    v61 = mulhi_u64((uint64_t)(v60 < 17 ? 16 : v60) * 100 + 86, 0x2f149902f149903) - 1;
                    v62 = (v61 >> 1) | v61;
                    v63 = (v62 >> 2) | v62;
                    v64 = (v63 >> 4) | v63;
                    v65 = (v64 >> 8) | v64;
                    v66 = ((v65 >> 16) | v65) + 1;
                    v67 = (v66 & 0xfffffffffffffff0) * 5;
                    v68 = sub_144d9c140(16, v67);
                    *(uint64_u *)&g_149e25640 = v68;
                    *(uint32_u *)&g_149e25638 = (uint32_t)(v66 >> 4);
                    v69 = 0;
                    do {
                        *(uint64_u *)(v68 + v69) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v68 + v69) + 8) = 0x8080808080808080;
                        v69 = v69 + 80;
                    } while (v67 != v69);
                    if (!v43) {
                        v70 = v42;
                        do {
                            v71 = 0;
                            do {
                                v72 = v70 + v71;
                                if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b64;
                                v73 = (uint64_t)v70 + (v71 << 2) + 16;
                                v74 = *(uint32_u *)v73;
                                v75 = *(ptr_u *)&g_149e25640;
                                v76 = *(uint32_u *)&g_149e25638 - 1;
                                v77 = (v74 >> 7) & v76;
                                v78 = v77 * 80;
                                v79 = v77;
                                for (;;) {
                                    v80 = v75 + v78;
                                    v81 = *(uint128_t *)v80;
                                    v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                    if (v82 != 0) break;
                                    v79 = ((uint32_t)v79 + 1) & v76;
                                    v78 = v79 * 80;
                                }
                                v83 = ctz32(v82);
                                *(uint8_t *)(v80 + v83) = (uint8_t)v74 & 0x7f;
                                *(uint32_u *)(v80 + (v83 << 2) + 16) = *(uint32_u *)v73;
                                *(uint8_t *)v72 = 128;
                            continue_b64:
                                v71 = v71 + 1;
                            } while (v71 != 16);
                            v70 = v70 + 80;
                        } while ((uint64_t)v70 != (uint64_t)v41 * 80 + (uint64_t)v42);
                    }
                    if (v42 != NULL) {
                        sub_144d9c130(v42);
                    }
                }
            }
        }
    break_b77:
        v84 = *(uint32_u *)(local_98 + 4);
        if (v84 == 0) goto L_b107;
        v85 = (uint8_t)v84 & 0x7f;
        for (;;) {
            v86 = *(uint32_u *)&g_149e25638;
            v87 = *(ptr_u *)&g_149e25640;
            v88 = v86 == 0;
            if (v88) {
                v89 = 0;
            } else {
                v90 = v86 - 1;
                v91 = v90 & (v84 >> 7);
                for (;;) {
                    v92 = v87 + (uint64_t)v91 * 80;
                    v93 = *(uint128_t *)v92;
                    v94 = movemask8x16(v_eq8x16(v93, v_shuffle8x16((uint128_t)v85, (uint128_t)v85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v94 != 0) {
                        v95 = (uint16_t)v94;
                        do {
                            if (*(uint32_u *)(v92 + ((uint64_t)ctz32(v95) << 2) + 16) == v84) goto L_b107;
                            v96 = (v95 - 1) & v95;
                            v95 = v96;
                        } while (v95 != 0);
                    }
                    v97 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                    if (v97 == 0) goto continue_1454e7a20;
                    v98 = *(uint32_u *)&g_149e2563c;
                    if (v98 == v86 * 1392 / 100) {
                        v89 = v98;
                        break;
                    }
                    v99 = ctz32(v97);
                    *(uint8_t *)(v92 + v99) = v85;
                    *(uint32_u *)&g_149e2563c = *(uint32_u *)&g_149e2563c + 1;
                    v100 = (v91 << 4) | v99;
                    v101 = *(ptr_u *)&g_149e25640;
                    v102 = *(uint32_u *)&g_149e25638 << 4;
                    if (v100 == v102) {
                        v103 = v100;
                    } else {
                        v103 = v100;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v101 + (uint64_t)(v103 >> 4) * 80 + (v103 & 0xf)))) break;
                            v104 = v103 + 1;
                            if (v102 == v104) {
                                v103 = v102;
                                break;
                            }
                            v103 = v104;
                        }
                    }
                    *(uint32_u *)(v101 + (uint64_t)(v103 >> 4) * 80 + ((uint64_t)(v103 & 0xf) << 2) + 16) = v84;
                    goto L_b107;
                continue_1454e7a20:
                    v91 = (v91 + 1) & v90;
                }
            }
            v105 = v89 << 1;
            v106 = mulhi_u64((uint64_t)(v105 < 17 ? 16 : v105) * 100 + 86, 0x2f149902f149903) - 1;
            v107 = (v106 >> 1) | v106;
            v108 = (v107 >> 2) | v107;
            v109 = (v108 >> 4) | v108;
            v110 = (v109 >> 8) | v109;
            v111 = ((v110 >> 16) | v110) + 1;
            v112 = (v111 & 0xfffffffffffffff0) * 5;
            v113 = sub_144d9c140(16, v112);
            *(uint64_u *)&g_149e25640 = v113;
            *(uint32_u *)&g_149e25638 = (uint32_t)(v111 >> 4);
            v114 = 0;
            do {
                *(uint64_u *)(v113 + v114) = 0x8080808080808080;
                *(uint64_u *)((void *)(v113 + v114) + 8) = 0x8080808080808080;
                v114 = v114 + 80;
            } while (v112 != v114);
            if (!v88) {
                v115 = v87;
                do {
                    v116 = 0;
                    do {
                        v117 = v115 + v116;
                        if (sub_overflow_s8(0, *(uint8_t *)v117)) goto continue_b94;
                        v118 = (uint64_t)v115 + (v116 << 2) + 16;
                        v119 = *(uint32_u *)v118;
                        v120 = *(ptr_u *)&g_149e25640;
                        v121 = *(uint32_u *)&g_149e25638 - 1;
                        v122 = (v119 >> 7) & v121;
                        v123 = v122 * 80;
                        v124 = v122;
                        for (;;) {
                            v125 = v120 + v123;
                            v126 = *(uint128_t *)v125;
                            v127 = movemask8x16(v_select8x16(v126, v_neg8x16(v126), v126) & v_ne8x16(v126, 0));
                            if (v127 != 0) break;
                            v124 = ((uint32_t)v124 + 1) & v121;
                            v123 = v124 * 80;
                        }
                        v128 = ctz32(v127);
                        *(uint8_t *)(v125 + v128) = (uint8_t)v119 & 0x7f;
                        *(uint32_u *)(v125 + (v128 << 2) + 16) = *(uint32_u *)v118;
                        *(uint8_t *)v117 = 128;
                    continue_b94:
                        v116 = v116 + 1;
                    } while (v116 != 16);
                    v115 = v115 + 80;
                } while ((uint64_t)v115 != (uint64_t)v86 * 80 + (uint64_t)v87);
            }
            if (v87 != NULL) {
                sub_144d9c130(v87);
            }
        }
    L_b107:
        v36 = local_98 + 12;
    } while (v36 != local_90);
    return;
}
