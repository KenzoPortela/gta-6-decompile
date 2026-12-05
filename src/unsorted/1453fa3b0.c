#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453fa3b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140655960.h"
#include "unsorted/140865e00.h"
#include "unsorted/140865e40.h"
#include "unsorted/140865eb0.h"
#include "unsorted/140866260.h"
#include "unsorted/1412660d0.h"
#include "unsorted/141b37710.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_1453fa3b0(void)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8;

    v1 = *(uint32_u *)&g_14ab6c778;
    v2 = *(ptr_u *)&g_14ab6c780;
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
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        sub_1453fa4b0(*(uint64_u *)(v2 + v8 + 8));
        if (v4 == v3) {
            v9 = v3;
            goto continue_b10;
        }
        v9 = v4 + 1;
        for (;;) {
            if (v9 >= v3) {
                if (v9 == v3) {
                    v9 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
            v9 = v9 + 1;
        }
    continue_b10:
        v8 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4) + 16;
        v4 = v9;
    } while (v8 != v6 + 16);
    return;
}

void sub_1453fa4b0(struct s_1453fa4b0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v11, v13, v16, v17, v18, v19, v20, v23, v24, v27, v28, v29, v30, v31, v34,
        v35, v40, v41, v42, v43, v44, v45, v47, v50, v51, v52, v54, v55, v57, v58, v59, v60, v61, v63,
        v64, v65, v67, v83, v84, v85, v86, v87, v92, v94, v96, v97, v98, v101, v102, v103, v104, v105,
        v106, v107, v113, v114, v115, v118, v119, v120, v121, v122, v127, v128, v130, v131, v132, v133;
    struct s_1453fa4b0_32 *v2, *v3;
    void *v4, *v14, *v15, *v21, *v25, *v36, *v39, *v48, *v53, *v62, *v78, *v79, *v81, *v88, *v90, *v95,
        *v108, *v111, *v125;
    uint64_t v8, v9, v10, v32, v37, v56, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80, v82,
        v89, v93, v99, v109, v110, v116, v117, v123, v124, v129, v134;
    struct s_1453fa4b0_33 *v12;
    uint128_t v22, v26, v49, v91, v112, v126;
    struct s_1453fa4b0_35 *v33;
    struct s_140865e40_1 *v38;
    uint8_t v46;
    struct s_1453fa4b0_34 *v100;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[24];
    uint8_t local_68[16];

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1453fa4b0_32 *)a1->f0x20_64;
    v3 = v2;
    do {
        v4 = (void *)v3->f0x28_64;
        v5 = v3->f0x20_32 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)v5 * 9;
        v9 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
        if (v9 != v8) {
            v10 = v9 + 16;
            do {
                *(uint8_t *)(v4 + v10 + 4) = 0;
                if (v6 == v5) {
                    v11 = v5;
                    goto continue_b16;
                }
                v11 = v6 + 1;
                for (;;) {
                    if (v11 >= v5) {
                        if (v11 == v5) {
                            v11 = v5;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) break;
                    v11 = v11 + 1;
                }
            continue_b16:
                v10 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 16;
                v6 = v11;
            } while (v10 != v8 + 16);
        }
        sub_140865e00(local_68, v3->f0x18_32);
        v12 = *(ptr_u *)&local_68[8];
        if (v12 != NULL) {
            v13 = v12->f0x4_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x8_64;
                v15 = v14;
                do {
                    v16 = *(uint32_u *)v15;
                    v17 = v3->f0x20_32;
                    if (v17 != 0) {
                        v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                        v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                        v20 = (v19 >> 16) ^ v19;
                        v21 = (void *)v3->f0x28_64;
                        v22 = (uint8_t)v20 & 0x7f;
                        v23 = v20 >> 7;
                        for (;;) {
                            v24 = v23 & (v17 - 1);
                            v25 = v21 + (uint64_t)v24 * 144;
                            v26 = *(uint128_t *)v25;
                            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v27 != 0) {
                                v28 = (uint16_t)v27;
                                do {
                                    v29 = ctz32(v28);
                                    if (*(uint32_u *)(v25 + ((uint64_t)v29 << 3) + 16) != v16) goto continue_1453fa91b;
                                    v30 = (v24 << 4) | v29;
                                    if (v30 == -1) goto break_b65;
                                    *(uint8_t *)(v21 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) = 1;
                                    goto continue_b27;
                                continue_1453fa91b:
                                    v31 = (v28 - 1) & v28;
                                    v28 = v31;
                                } while (v28 != 0);
                            }
                            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                            v23 = v24 + 1;
                        }
                    }
                break_b65:
                    v32 = (uint64_t)v16 & 0x1ffff;
                    if (v32 == 0x1ffff) goto continue_b27;
                    v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                    if (v33 == NULL) goto continue_b27;
                    v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                    if (((v34 >> 17) & 0x3ff) != v16 >> 22 || (v35 = v33->f0x30_32, (v34 & v35) != v35)) goto continue_b27;
                    v36 = (void *)v33->f0x0_64;
                    if (v36 == NULL) goto continue_b27;
                    v37 = v17;
                    v38 = v36 + (uint32_t)v32 * v33->f0x8_32;
                    for (;;) {
                        v39 = (void *)v3->f0x28_64;
                        *(ptr_u *)local_a8 = v39;
                        if ((uint32_t)v37 == 0) {
                            v40 = 0;
                        } else {
                            v41 = *(uint32_u *)v15;
                            v42 = v37 - 1;
                            v43 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                            v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                            v45 = (v44 >> 16) ^ v44;
                            v46 = (uint8_t)v45 & 0x7f;
                            v47 = (v45 >> 7) & v42;
                            for (;;) {
                                v48 = v39 + (uint64_t)v47 * 144;
                                v49 = *(uint128_t *)v48;
                                v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v50 != 0) {
                                    v51 = (uint16_t)v50;
                                    for (;;) {
                                        v52 = ctz32(v51);
                                        if (*(uint32_u *)(v48 + ((uint64_t)v52 << 3) + 16) == v41) {
                                            v53 = *(ptr_u *)local_a8;
                                            v54 = (uint32_t)v37 << 4;
                                            v55 = v52 | (v47 << 4);
                                            if (v55 == v54) goto break_1453faaec;
                                            v56 = v55;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)((uint32_t)v56 >> 4) * 144 + ((uint32_t)v56 & 0xf)))) goto break_1453faaec;
                                                if (v54 - 1 == (uint32_t)v56) goto break_1453faaec;
                                                v56 = (uint32_t)(v56 + 1);
                                            }
                                        }
                                        v57 = (v51 - 1) & v51;
                                        if (v57 == 0) break;
                                        v51 = v57;
                                    }
                                }
                                v58 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                if (v58 != 0) break;
                                v47 = (v47 + 1) & v42;
                                v39 = *(ptr_u *)local_a8;
                            }
                            v59 = v3->f0x24_32;
                            if (v59 != (uint32_t)v37 * 1392 / 100) {
                                v60 = ctz32(v58);
                                *(uint8_t *)(v48 + v60) = v46;
                                v3->f0x24_32 = v3->f0x24_32 + 1;
                                v61 = (v47 << 4) | v60;
                                v62 = (void *)v3->f0x28_64;
                                v63 = v3->f0x20_32 << 4;
                                if (v61 == v63) {
                                    v64 = v61;
                                } else {
                                    v64 = v61;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 144 + (v64 & 0xf)))) break;
                                        v65 = v64 + 1;
                                        if (v63 == v65) {
                                            v64 = v63;
                                            break;
                                        }
                                        v64 = v65;
                                    }
                                }
                                v66 = (uint64_t)v62 + (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3);
                                *(uint32_u *)(v66 + 16) = *(uint32_u *)v15;
                                *(uint8_t *)(v66 + 20) = 1;
                                break;
                            }
                            v40 = v59;
                        }
                        v67 = v40 << 1;
                        *(ptr_u *)local_b0 = v38;
                        *(uint64_u *)local_98 = (uint32_t)v37;
                        v68 = mulhi_u64((uint64_t)(v67 < 17 ? 16 : v67) * 100 + 86, 0x2f149902f149903) - 1;
                        v69 = (v68 >> 1) | v68;
                        v70 = (v69 >> 2) | v69;
                        v71 = (v70 >> 4) | v70;
                        v72 = (v71 >> 8) | v71;
                        v73 = ((v72 >> 16) | v72) + 1;
                        v74 = (v73 & 0xfffffffffffffff0) * 9;
                        *(uint64_u *)local_a0 = v74;
                        v75 = sub_144d9c140(16, v74);
                        v76 = *(uint64_u *)local_a0;
                        v3->f0x28_64 = v75;
                        v3->f0x20_32 = (uint32_t)(v73 >> 4);
                        v77 = 0;
                        do {
                            *(uint64_u *)(v75 + v77) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v75 + v77) + 8) = 0x8080808080808080;
                            v77 = v77 + 144;
                        } while (v76 != v77);
                        v78 = *(ptr_u *)local_a8;
                        if ((uint32_t)v37 != 0) {
                            *(ptr_u *)local_a0 = v78 + *(uint64_u *)local_98 * 144;
                            v79 = v78;
                            for (;;) {
                                v80 = 0;
                                do {
                                    v81 = v79 + v80;
                                    if (sub_overflow_s8(0, *(uint8_t *)v81)) goto continue_b116;
                                    v82 = (uint64_t)v79 + (v80 << 3) + 16;
                                    v83 = *(uint32_u *)v82;
                                    v84 = v3->f0x20_32 - 1;
                                    v85 = ((v83 >> 16) ^ v83) * 0x85ebca6b;
                                    v86 = ((v85 >> 13) ^ v85) * 0xc2b2ae35;
                                    v87 = (v86 >> 16) ^ v86;
                                    v88 = (void *)v3->f0x28_64;
                                    v89 = (v87 >> 7) & v84;
                                    for (;;) {
                                        v90 = v88 + v89 * 144;
                                        v91 = *(uint128_t *)v90;
                                        v92 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                                        if (v92 != 0) break;
                                        v89 = ((uint32_t)v89 + 1) & v84;
                                    }
                                    v93 = ctz32(v92);
                                    *(uint8_t *)(v90 + v93) = (uint8_t)v87 & 0x7f;
                                    *(uint64_u *)(v90 + (v93 << 3) + 16) = *(uint64_u *)v82;
                                    *(uint8_t *)v81 = 128;
                                continue_b116:
                                    v80 = v80 + 1;
                                } while (v80 != 16);
                                v79 = v79 + 144;
                                if ((uint64_t)v79 == *(uint64_u *)local_a0) {
                                    v38 = *(ptr_u *)local_b0;
                                    break;
                                }
                            }
                        } else {
                            v38 = *(ptr_u *)local_b0;
                        }
                        if (v78 != NULL) {
                            sub_144d9c130(v78);
                            v38 = *(ptr_u *)local_b0;
                        }
                        v37 = v3->f0x20_32;
                    }
                break_1453faaec:
                    sub_140865e40(local_88, v38, (void *)v3 + 28, v3);
                    sub_140866260(a1, (void *)v3 + 16, local_88);
                continue_b27:
                    v15 = v15 + 4;
                } while ((uint64_t)v15 != (uint64_t)v14 + ((uint64_t)v13 << 2));
            }
        }
        if (*(uint8_t *)local_68 == 1) {
            sub_144d9dab0(&g_14ab565a8);
        }
        v94 = v3->f0x20_32;
        v95 = (void *)v3->f0x28_64;
        v96 = v94 << 4;
        if (v96 == 0) {
            v97 = 0;
        } else {
            v97 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v95 + (uint64_t)(v97 >> 4) * 144 + (v97 & 0xf)))) break;
                v98 = v97 + 1;
                if (v96 == v98) {
                    v97 = v96;
                    break;
                }
                v97 = v98;
            }
        }
        v99 = (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3);
        if (v99 == (uint64_t)v96 * 9) goto continue_b46;
        v100 = v95 + (v99 + 16);
        v101 = v96;
        v102 = v94;
        do {
            if (v100->f0x4_8 != 1) {
                v103 = v100->f0x0_32;
                *(uint128_t *)local_88 = *(uint128_u *)v3;
                *(uint32_u *)&local_88[16] = v103;
                *(uint32_u *)&local_88[20] = v3->f0x1c_32;
                sub_140865eb0(a1, (void *)v3 + 16, local_88);
                if (v97 != v101) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v95 + (uint64_t)(v97 >> 4) * 144 + (v97 & 0xf)))) break;
                        v104 = v97 + 1;
                        if (v101 == v104) {
                            v97 = v101;
                            break;
                        }
                        v97 = v104;
                    }
                }
                v105 = v97 >> 4;
                v106 = v105;
                v107 = v97 & 0xf;
                for (;;) {
                    v108 = (void *)v3->f0x28_64;
                    v109 = v105;
                    v110 = v109 * 144;
                    v111 = v108 + v110;
                    v112 = *(uint128_t *)v111;
                    v113 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                    v114 = v113 == 0 ? 16 : ctz32(v113);
                    if (v105 != v106) {
                        if (v114 == 0) break;
                        v115 = v3->f0x20_32;
                        *(uint64_u *)local_a8 = v115;
                        *(uint32_u *)local_98 = v115 - 1;
                        local_90 = v114;
                        v116 = 0;
                        for (;;) {
                            v117 = (uint64_t)v111 + (v116 << 3) + 16;
                            v118 = *(uint32_u *)v117;
                            v119 = ((v118 >> 16) ^ v118) * 0x85ebca6b;
                            v120 = ((v119 >> 13) ^ v119) * 0xc2b2ae35;
                            v121 = ((v120 >> 7) ^ (v120 >> 23)) & *(uint32_u *)local_98;
                            *(uint32_u *)local_a0 = v121;
                            *(uint64_u *)local_b0 = v106 - v121;
                            *(uint32_u *)local_b0 = (v106 < v121 ? *(uint32_u *)local_a8 : 0) + (uint32_t)*(uint64_u *)local_b0;
                            v122 = *(uint32_u *)local_a0;
                            if (*(uint32_u *)local_b0 <= (v105 < v122 ? *(uint32_u *)local_a8 : 0) + (v105 - v122)) break;
                            v116 = v116 + 1;
                            if (local_90 == v116) {
                                v123 = v114;
                                goto L_b55;
                            }
                        }
                        v124 = v107;
                        v125 = v108 + (uint64_t)v106 * 144;
                        *(uint8_t *)(v125 + v124) = *(uint8_t *)(v111 + v116);
                        *(uint64_u *)(v125 + (v124 << 3) + 16) = *(uint64_u *)v117;
                        v111 = (void *)(v3->f0x28_64 + v110);
                        v126 = *(uint128_t *)v111;
                        v127 = movemask8x16(v_select8x16(v126, v_neg8x16(v126), v126) & v_ne8x16(v126, 0));
                        v123 = v127 == 0 ? 16 : ctz32(v127);
                    } else {
                        v123 = v114;
                        v116 = v107;
                    }
                    v128 = v123 - 1;
                    if (v128 != (uint32_t)v116) {
                        v129 = (uint32_t)v116;
                        *(uint8_t *)(v111 + v129) = *(uint8_t *)(v111 + v128);
                        *(uint64_u *)(v111 + (v129 << 3) + 16) = *(uint64_u *)(v111 + ((uint64_t)v128 << 3) + 16);
                        v106 = v109;
                        v107 = v128;
                    } else {
                        v106 = v109;
                        v107 = v116;
                    }
                L_b55:
                    if ((uint32_t)v123 != 16) {
                        v108 = (void *)v3->f0x28_64;
                        break;
                    }
                    v105 = (v105 + 1) & (v3->f0x20_32 - 1);
                }
                *(uint8_t *)(v108 + (uint64_t)v106 * 144 + v107) = 128;
                v3->f0x24_32 = v3->f0x24_32 - 1;
                v130 = v3->f0x20_32;
                v95 = (void *)v3->f0x28_64;
                v131 = v130 << 4;
                if (v97 == v131) {
                    v102 = v130;
                    v101 = v97;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v95 + (uint64_t)(v97 >> 4) * 144 + (v97 & 0xf)))) {
                            v102 = v130;
                            v101 = v131;
                            break;
                        }
                        v132 = v97 + 1;
                        if (v131 == v132) {
                            v101 = v131;
                            v102 = v130;
                            v97 = v101;
                            break;
                        }
                        v97 = v132;
                    }
                }
            } else if (v97 == v101) {
                v101 = v97;
            } else {
                for (;;) {
                    v133 = v97 + 1;
                    if (v133 >= v101) {
                        if (v133 == v101) break;
                        v97 = v133;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v95 + (uint64_t)(v133 >> 4) * 144 + (v133 & 0xf)))) {
                            v97 = v133;
                            goto continue_b45;
                        }
                        v97 = v133;
                    }
                }
                v97 = v101;
            }
        continue_b45:
            v134 = (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3);
            v100 = v95 + v134 + 16;
        } while (v134 != (uint64_t)(v102 << 4) * 9);
    continue_b46:
        v3 = (void *)v3 + 48;
    } while ((uint64_t)v3 != (uint64_t)v1 * 48 + (uint64_t)v2);
    return;
}
