#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413cace0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/1416c2c10.h"
#include "unsorted/141fbe210.h"
#include "unsorted/142a56aa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

uint64_t sub_1413cace0(struct s_1413cace0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v8, *v14, *v28, *v62, *v64, *v69, *v70, *v71, *v72, *v77, *v78, *v79, *v86, *v91, *v94,
        *v98, *v99, *v102, *v104, *v108, *v109, *v111, *v112, *v117, *v118, *v120, *v123, *v124, *v126;
    uint32_t v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v23, v24, v25,
        v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v57, v58, v59, v60,
        v61, v66, v68, v80, v81, v84, v89, v90, v106, v113, v115, v121;
    uint8_t v6, v83, v100, v114;
    uint128_t v15, v65, v96;
    uint64_t v22, v26, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v63, v67,
        v73, v74, v75, v76, v85, v87, v88, v92, v93, v95, v97, v101, v103, v105, v107, v110, v116, v119,
        v122, v125;
    bool v82;
    uint8_t local_ad;
    uint8_t local_ac[4];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[24];

    v1 = *(ptr_u *)a2;
    local_ad = a3;
    v2 = (uint32_t)VTCALL(v1, 4)(a2);
    *(uint32_u *)local_ac = v2;
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    for (;;) {
        v7 = a1->f0x0_32;
        v8 = (void *)a1->f0x8_64;
        if (v7 == 0) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v7 - 1;
            v12 = v5 >> 7;
            for (;;) {
                v13 = v12 & v11;
                v14 = v8 + (uint64_t)v13 * 528;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    for (;;) {
                        v18 = ctz32(v17);
                        v19 = *(uint32_u *)local_ac;
                        local_a0 = (uint64_t)v8;
                        if (*(uint32_u *)(v14 + 16 + (v18 << 5)) == v19) {
                            v20 = v7 << 4;
                            v21 = v18 | (v13 << 4);
                            if (v21 == v20) {
                                v22 = v11;
                                v23 = v20;
                            } else {
                                v24 = v21;
                                do {
                                    v14 = (void *)((uint64_t)(v24 >> 4) * 528 + local_a0);
                                    if (sub_overflow_s8(0, *(uint8_t *)(v14 + (v24 & 0xf)))) goto continue_1413cb105;
                                    v25 = v24;
                                    v22 = 0;
                                    v26 = v25 >> 4;
                                    v27 = v25 & 0xf;
                                    v28 = (void *)local_a0;
                                    v29 = 0;
                                    goto break_b41;
                                continue_1413cb105:
                                    v30 = v24 + 1;
                                    v24 = v30;
                                } while (v20 != v24);
                                v22 = 0;
                                v23 = v20;
                            }
                            v26 = v23 >> 4;
                            v27 = v23 & 0xf;
                            v28 = (void *)local_a0;
                            v29 = 0;
                            goto break_b41;
                        }
                        v8 = (void *)local_a0;
                        v31 = (v17 - 1) & v17;
                        if (v31 == 0) break;
                        v17 = v31;
                    }
                }
                v32 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v32 != 0) break;
                v12 = v13 + 1;
            }
            v33 = a1->f0x4_32;
            v34 = v7 * 1392 / 100;
            if (v33 != v34) {
                v35 = ctz32(v32);
                *(uint8_t *)(v14 + v35) = v6;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v36 = (v13 << 4) | v35;
                v28 = (void *)a1->f0x8_64;
                v37 = a1->f0x0_32 << 4;
                if (v36 == v37) {
                    v38 = v36;
                    v39 = *(uint32_u *)local_ac;
                } else {
                    v39 = *(uint32_u *)local_ac;
                    v38 = v36;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v38 >> 4) * 528 + (v38 & 0xf)))) break;
                        v40 = v38 + 1;
                        if (v37 == v40) {
                            v38 = v37;
                            v39 = *(uint32_u *)local_ac;
                            break;
                        }
                        v38 = v40;
                    }
                }
                v41 = v38 & 0xf;
                v26 = v38 >> 4;
                v22 = v41 << 5;
                v14 = v28 + v26 * 528;
                v42 = v22 + (uint64_t)v14;
                *(uint32_u *)(v42 + 16) = v39;
                *(uint128_u *)(v42 + 24) = 0;
                *(uint16_u *)(v42 + 40) = 0;
                v27 = v41;
                v29 = ((uint64_t)v34 & 0xffffffffffffff00) | 1;
                break;
            }
            v9 = v33;
            v10 = v7;
        }
        v43 = v9 << 1;
        local_a8 = v10;
        v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
        v45 = (v44 >> 1) | v44;
        v46 = (v45 >> 2) | v45;
        v47 = (v46 >> 4) | v46;
        v48 = (v47 >> 8) | v47;
        v49 = ((v48 >> 16) | v48) + 1;
        v50 = (v49 >> 4) * 528;
        sub_144fc9930(&local_98, 0);
        v51 = sub_144d9c140(16, v50);
        sub_144fd9d80(local_98);
        a1->f0x8_64 = v51;
        a1->f0x0_32 = (uint32_t)(v49 >> 4);
        v52 = 0;
        do {
            *(uint64_u *)(v51 + v52) = 0x8080808080808080;
            *(uint64_u *)((void *)(v51 + v52) + 8) = 0x8080808080808080;
            v52 = v52 + 528;
        } while (v50 != v52);
        v53 = local_a8;
        if (v53 != 0) {
            local_a8 = (uint64_t)v8;
            *(ptr_u *)&local_90[16] = v8 + v53 * 528;
            for (;;) {
                v54 = local_a8;
                local_a0 = (uint64_t)v8;
                *(uint64_u *)&local_90[8] = v54 + 16;
                v55 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(local_a8 + v55))) goto continue_b24;
                    v56 = v55 << 5;
                    v57 = *(uint32_u *)(*(uint64_u *)&local_90[8] + v56);
                    v58 = a1->f0x0_32 - 1;
                    v59 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                    v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                    v61 = (v60 >> 16) ^ v60;
                    v62 = (void *)a1->f0x8_64;
                    v63 = (v61 >> 7) & v58;
                    for (;;) {
                        v64 = v62 + v63 * 528;
                        v65 = *(uint128_t *)v64;
                        v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                        if (v66 != 0) break;
                        v63 = ((uint32_t)v63 + 1) & v58;
                    }
                    v67 = v56 + *(uint64_u *)&local_90[8];
                    v68 = ctz32(v66);
                    *(uint8_t *)(v64 + v68) = (uint8_t)v61 & 0x7f;
                    v69 = v64 + (v68 << 5);
                    v70 = v69 + 24;
                    v71 = (void *)(v67 + 8);
                    *(uint32_u *)(v69 + 16) = *(uint32_u *)v67;
                    *(uint128_u *)v70 = 0;
                    sub_142a56cb0(v70, v71);
                    v72 = (void *)local_a8;
                    *(uint16_u *)(v69 + 40) = *(uint16_u *)(v67 + 24);
                    *(uint8_t *)(v72 + v55) = 128;
                    sub_1416c30c0(v71);
                continue_b24:
                    v55 = v55 + 1;
                } while (v55 != 16);
                v8 = (void *)local_a0;
                v73 = local_a8 + 528;
                local_a8 = v73;
                if (v73 == *(uint64_u *)&local_90[16]) break;
            }
        }
        sub_144fc9930(&local_98, 0);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        sub_144fd9d80(local_98);
    }
break_b41:
    v74 = (v27 << 5) + (v26 * 528 + (uint64_t)v28);
    v75 = v74 + 24;
    v76 = VCALL(a2, 20)(a2, v26, v14, v22);
    v77 = (void *)(v74 + 32);
    v78 = *(ptr_u *)v77;
    v79 = (void *)(v74 + 28);
    v80 = (uint32_t)sub_142a56c70(*(uint32_u *)v79, v78, a2);
    if (v80 == -1) {
        *(uint64_u *)local_90 = 0;
        VCALL(a2, 6)(a2, a1->f0x50_64, local_90);
        v81 = *(uint32_u *)v79;
        v82 = v81 == 0;
        v83 = v82 | (uint8_t)v29;
        v84 = ((uint64_t)v78 & 0xffffffffffffff00) | v83;
        if (v82) {
            VCALL(a2, 7)(a2, a1->f0x50_64, local_90, v84);
            v85 = *(uint32_u *)v79;
        } else {
            v86 = *(ptr_u *)v77;
            v87 = 0;
            for (;;) {
                if (*(uint8_t *)(v86 + v87 + 20) != 0) {
                    v85 = v81;
                    break;
                }
                v87 = v87 + 24;
                if (((uint64_t)v81 << 3) + ((uint64_t)v81 << 4) == v87) {
                    VCALL(a2, 7)(a2, a1->f0x50_64, local_90, v84);
                    v85 = *(uint32_u *)v79;
                    break;
                }
            }
        }
        if ((uint32_t)v85 != *(uint32_u *)v75) {
            v88 = *(uint64_u *)v77;
        } else {
            v89 = ((uint32_t)v85 > 1 ? (uint32_t)v85 >> 1 : 1) + (uint32_t)v85;
            sub_144fc9930(&local_98, 0);
            v88 = sub_144d9c140(8, ((uint64_t)v89 << 3) + ((uint64_t)v89 << 4));
            sub_144fd9d80(local_98);
            v90 = *(uint32_u *)v79;
            v91 = *(ptr_u *)v77;
            if (v90 != 0) {
                v92 = ((uint64_t)v90 << 3) + ((uint64_t)v90 << 4);
                v93 = 0;
                do {
                    v94 = (void *)(v88 + v93);
                    if (v94 != NULL) {
                        v95 = (uint64_t)v91 + 16 + v93;
                        v96 = *(uint128_u *)(v95 - 16);
                        *(uint64_u *)(v95 - 8) = 0;
                        *(uint128_u *)v94 = v96;
                        *(uint32_u *)(v94 + 16) = *(uint32_u *)v95;
                        *(uint8_t *)(v94 + 20) = *(uint8_t *)(v95 + 4);
                    }
                    v93 = v93 + 24;
                } while (v92 != v93);
                *(uint8_t *)local_ac = v83;
                v97 = 0;
                for (;;) {
                    v98 = *(ptr_u *)(v91 + v97 + 8);
                    if (v98 != NULL) {
                        v99 = *(ptr_u *)v98;
                        local_a0 = v92;
                        VTCALL(v99, 4)(v98, 1, v92);
                        v92 = local_a0;
                    }
                    v97 = v97 + 24;
                    if (v92 == v97) break;
                }
                v91 = *(ptr_u *)v77;
                v84 = (v97 & 0xffffffffffffff00) | *(uint8_t *)local_ac;
            }
            sub_144fc9930(&local_98, 0);
            if (v91 != NULL) {
                sub_144d9c130(v91);
            }
            sub_144fd9d80(local_98);
            *(uint64_u *)v77 = v88;
            *(uint32_u *)v75 = v89;
            v85 = *(uint32_u *)v79;
        }
        v100 = local_ad;
        *(uint32_u *)v79 = v85 + 1;
        if (v88 != 0) {
            v101 = (uint32_t)v85;
            v102 = (void *)(v88 + v101 * 24);
            *(ptr_u *)v102 = a2;
            v103 = *(uint64_u *)local_90;
            *(uint64_u *)local_90 = 0;
            *(uint64_u *)(v102 + 8) = v103;
            *(uint32_u *)(v102 + 16) = 1;
            *(uint8_t *)(v102 + 20) = v100;
            v85 = v101 * 3;
        }
        if (v100 != 0) {
            *(uint8_t *)(v74 + 41) = 1;
        }
        v104 = *(ptr_u *)local_90;
        if (v104 != NULL) {
            v85 = VCALL(v104, 4)(v104, 1);
        }
    } else {
        v105 = (uint64_t)v78 + (uint64_t)v80 * 24 + 16;
        *(uint32_u *)v105 = *(uint32_u *)v105 + 1;
        v84 = v29;
        v85 = (uint64_t)v80 * 3;
    }
    if (((uint8_t)v76 & 1) != 0) {
        v106 = a1->f0x14_32;
        if ((uint8_t)v84 != 0) {
            v107 = v106;
        } else if (v106 == 0) {
            v107 = 0;
        } else {
            v108 = (void *)a1->f0x18_64;
            v109 = v108;
            v110 = (uint64_t)v106 << 3;
            while (*(uint64_u *)v109 != v75) {
                if (v110 == 8) {
                    v107 = v106;
                    goto L_b78;
                }
                v109 = v109 + 8;
                v110 = v110 - 8;
            }
            if ((uint32_t)(~((uint64_t)v109 - (uint64_t)v108) >> 3) != 0) {
                v85 = v106;
                goto L_b81;
            }
            v107 = v106;
        }
    L_b78:
        if ((uint32_t)v107 == a1->f0x10_32) {
            sub_141fbe210((void *)a1 + 16, ((uint32_t)v107 > 1 ? (uint32_t)v107 >> 1 : 1) + (uint32_t)v107);
            v107 = a1->f0x14_32;
        }
        v111 = (void *)a1->f0x18_64;
        v85 = (uint32_t)v107;
        a1->f0x14_32 = v107 + 1;
        *(uint64_u *)(v111 + (v85 << 3)) = v75;
    }
L_b81:
    if (((uint8_t)v76 & 2) != 0) {
        v112 = (void *)(v74 + 40);
        v113 = *(uint32_u *)v112;
        v114 = 2 - (*(uint8_t *)(a1->f0x50_64 + 331) == 2);
        *(uint8_t *)v112 = (uint8_t)v113 > v114 ? v113 : (uint32_t)v114;
        if ((uint8_t)v113 == 0) {
            a1->f0xa8_8 = a1->f0xa8_8 + 1;
        }
        v115 = a1->f0x24_32;
        if ((uint8_t)v84 != 0) {
            v116 = v115;
        } else if (v115 == 0) {
            v116 = 0;
        } else {
            v117 = (void *)a1->f0x28_64;
            v118 = v117;
            v119 = (uint64_t)v115 << 3;
            while (*(uint64_u *)v118 != v75) {
                if (v119 == 8) {
                    v116 = v115;
                    goto L_b92;
                }
                v118 = v118 + 8;
                v119 = v119 - 8;
            }
            if ((uint32_t)(~((uint64_t)v118 - (uint64_t)v117) >> 3) != 0) {
                v85 = v115;
                goto L_b95;
            }
            v116 = v115;
        }
    L_b92:
        if ((uint32_t)v116 == a1->f0x20_32) {
            sub_141fbe210((void *)a1 + 32, ((uint32_t)v116 > 1 ? (uint32_t)v116 >> 1 : 1) + (uint32_t)v116);
            v116 = a1->f0x24_32;
        }
        v120 = (void *)a1->f0x28_64;
        v85 = (uint32_t)v116;
        a1->f0x24_32 = v116 + 1;
        *(uint64_u *)(v120 + (v85 << 3)) = v75;
    }
L_b95:
    if (((uint8_t)v76 & 8) == 0) {
        return v85;
    }
    v121 = a1->f0x34_32;
    if ((uint8_t)v84 != 0) {
        v122 = v121;
    } else if (v121 == 0) {
        v122 = 0;
    } else {
        v123 = (void *)a1->f0x38_64;
        v124 = v123;
        v125 = (uint64_t)v121 << 3;
        while (*(uint64_u *)v124 != v75) {
            if (v125 == 8) {
                v122 = v121;
                goto L_b104;
            }
            v124 = v124 + 8;
            v125 = v125 - 8;
        }
        if ((uint32_t)(~((uint64_t)v124 - (uint64_t)v123) >> 3) != 0) {
            return v121;
        }
        v122 = v121;
    }
L_b104:
    if ((uint32_t)v122 == a1->f0x30_32) {
        sub_141fbe210((void *)a1 + 48, ((uint32_t)v122 > 1 ? (uint32_t)v122 >> 1 : 1) + (uint32_t)v122);
        v122 = a1->f0x34_32;
    }
    v126 = (void *)a1->f0x38_64;
    v85 = (uint32_t)v122;
    a1->f0x34_32 = v122 + 1;
    *(uint64_u *)(v126 + (v85 << 3)) = v75;
    return v85;
}
