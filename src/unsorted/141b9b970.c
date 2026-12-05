#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9b970.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/141338700.h"
#include "unsorted/1413e1ed0.h"
#include "unsorted/141417770.h"
#include "unsorted/141a385b0.h"
#include "unsorted/141ab7b30.h"
#include "unsorted/141d10380.h"
#include "unsorted/142b26690.h"
#include "unsorted/145258940.h"
#include "unsorted/145ced660.h"

uint32_t sub_141b9b970(void *a1, void *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_141b9b970_32 *v4;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a5;
    *(uint128_t *)local_28 = *(uint128_t *)a1;
    *(uint64_u *)&local_28[16] = a3 == 0 ? a3 : a3 + 8;
    *(uint8_t *)&local_28[24] = a4;
    *(uint8_t *)&local_28[25] = v1;
    *(uint32_u *)&local_28[28] = 0;
    v2 = sub_141b9ba00(local_28, &local_30);
    if ((uint32_t)v2 < 5) {
        v3 = 0xffffffff;
    } else {
        v4 = *(ptr_u *)&g_14a922ec8;
        v5 = (local_30 - v4->f0x0_64) / v4->f0x8_32;
        v3 = ror32((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5, 24);
    }
    *(uint32_u *)a2 = v3;
    return v2;
}

int32_t sub_141b9ba00(struct s_141b9ba00_0 *a1, void *a2)
{
    struct s_141b9ba00_32 *r14;
    uint32_t v1, v2, v6, v7, v10, v11, v12, v13, v24, v30, v31, v34, v35, v36, v37, v45, v48, v50, v51,
        v53, v54, v57, v58, v59, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v82, v83, v86, v87, v88, v89, v90, v91, v92, v98, v99, v104, v105, v106,
        v113, v114, v117, v118, v119, v120, v122;
    uint64_t v3, v15, v16, v17, v19, v27, v41, v42, v46, v64, v93, v94, v95, v100, v102, v103, v107, v109,
        v116;
    void *v4, *v8, *v20, *v21, *v22, *v23, *v28, *v32, *v52, *v55, *v60, *v81, *v84, *v96, *v101, *v108,
        *v110, *v111, *v115;
    uint128_t v5, v9, v29, v33, v49, v56, v85, v97, v112;
    struct s_141b9ba00_33 *v14;
    bool v18;
    uint8_t v25, v26, v40, v47;
    struct s_141b9ba00_32 *v38;
    int32_t v39;
    struct s_141b9ba00_34 *v43;
    struct s_141b9ba00_35 *v44;
    struct s_141b9ba00_36 *v121;
    uint8_t local_e0[8];
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[24];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint32_u *)&g_14a922d68 != 0) {
        local_78 = *(uint128_u *)a1;
        sub_145258940(&local_78, local_c8);
        v1 = *(uint32_u *)&g_14a922d78 + 1;
        *(uint32_u *)&g_14a922d78 = v1;
        v2 = *(uint32_u *)&g_14a922d08;
        if (v2 != 0) {
            v3 = *(uint64_u *)local_c8;
            v4 = *(ptr_u *)&g_14a922d10;
            v5 = (uint8_t)v3 & 0x7f;
            v6 = (uint32_t)v3 >> 7;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = v4 + (uint64_t)v7 * 272;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    for (;;) {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(v8 + 16 + (v12 << 4)) == v3) {
                            if ((v12 | (v7 << 4)) == -1) goto break_b12;
                            *(uint64_u *)a2 = 0;
                            return 0;
                        }
                        v13 = (v11 - 1) & v11;
                        if (v13 == 0) break;
                        v11 = v13;
                    }
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    break_b12:
        v14 = *(ptr_u *)&g_14a922ec8;
        v15 = v14->f0x20_64;
        for (;;) {
            if ((uint32_t)v15 == 0xfffffe) break;
            v16 = (uint64_t)(uint32_t)v15 << 2;
            v17 = v14->f0x20_64;
            v18 = v15 == v17;
            v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0xffffff) | (v15 & 0xffffffff00000000) : v17;
            if (v15 == v17) {
                v14->f0x10_32 = v14->f0x10_32 + 1;
                v19 = v14->f0x28_64 + v16;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
                v20 = (void *)v14->f0x0_64;
                if (v20 == NULL) break;
                v21 = v20 + v14->f0x8_32 * (uint32_t)v15;
                if (v14->f0x18_64 != 0) {
                    sub_14004c030(v14, v21);
                }
                v22 = (void *)a1->f0x10_64;
                local_68 = *(uint128_u *)a1;
                sub_142b29410(v21, v1, &local_68, v22);
                v23 = v21 + 8;
                local_88 = *(uint128_u *)v23;
                sub_145258940(&local_88, &local_b0);
                v24 = *(uint32_u *)&g_14a922c08;
                if (v24 == 0) {
                    v25 = 0;
                    v26 = 1;
                } else {
                    v27 = local_b0;
                    v28 = *(ptr_u *)&g_14a922c10;
                    v29 = (uint8_t)v27 & 0x7f;
                    v30 = (uint32_t)v27 >> 7;
                    for (;;) {
                        v31 = v30 & (v24 - 1);
                        v32 = v28 + (uint64_t)v31 * 272;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v34 != 0) {
                            v35 = (uint16_t)v34;
                            do {
                                v36 = ctz32(v35);
                                r14 = (struct s_141b9ba00_32 *)(uint64_t)(v36 << 4);
                                if (*(uint64_u *)(v32 + 16 + (uint64_t)r14) != v27) goto continue_141b9bc14;
                                v37 = (v31 << 4) | v36;
                                if (v37 == -1) {
                                    v25 = 0;
                                    v26 = 1;
                                    goto L_b45;
                                }
                                v38 = *(ptr_u *)(v28 + (uint64_t)(v37 >> 4) * 272 + ((v36 & 0xf) << 4) + 24);
                                if (v38 == NULL) {
                                    v25 = 0;
                                    v26 = 1;
                                    goto L_b45;
                                }
                                v39 = v38->f0x1c_32;
                                *(uint32_u *)(v21 + 24) = v39;
                                if (v39 > -625185195) {
                                    if (v39 == 809201189) {
                                        v40 = 1;
                                    } else if (v39 != -625185194) {
                                        v40 = 0;
                                    } else {
                                        v40 = 1;
                                    }
                                } else if (v39 == -1839669198) {
                                    v40 = 1;
                                } else if (v39 == -1729396767) {
                                    v40 = 1;
                                } else {
                                    v40 = 0;
                                }
                                if (v38->f0x88_16 != 0) {
                                    v41 = *(uint64_u *)local_c8;
                                    v42 = 0;
                                    do {
                                        v43 = *(ptr_u *)(v38->f0x80_64 + (v42 << 3));
                                        VCALL(v43, 1)(v43, v41);
                                        if ((v40 & 1) != 0) {
                                            v44 = (struct s_141b9ba00_35 *)VCALL(v43, 5)(v43);
                                            v40 = 1;
                                            if (v44->f0x68_32 != 0xd5347bcf || v43->f0x10_32 != 0xdfccdf1b) goto continue_b43;
                                            *(uint32_u *)(v21 + 88) = v43->f0x14_32;
                                        }
                                        v40 = 0;
                                    continue_b43:
                                        v42 = v42 + 1;
                                    } while (v42 < v38->f0x88_16);
                                }
                                sub_141d10380(v38, 11);
                                v25 = v38->f0x20_8 == 3;
                                v26 = 0;
                                goto L_b45;
                            continue_141b9bc14:
                                v45 = (v35 - 1) & v35;
                                v35 = v45;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                        v30 = v31 + 1;
                    }
                    v25 = 0;
                    v26 = 1;
                }
            L_b45:
                v46 = *(uint64_u *)local_c8;
                v47 = (uint8_t)v46 & 0x7f;
                v48 = (uint32_t)v46 >> 7;
                v49 = v_shuffle8x16((uint128_t)v47, (uint128_t)v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                for (;;) {
                    v50 = *(uint32_u *)&g_14a922d08;
                    if (v50 == 0) {
                        v51 = 0;
                    } else {
                        v52 = *(ptr_u *)&g_14a922d10;
                        v53 = v50 - 1;
                        v54 = v48 & v53;
                        for (;;) {
                            v55 = v52 + (uint64_t)v54 * 272;
                            v56 = *(uint128_t *)v55;
                            v57 = movemask8x16(v_eq8x16(v56, v49));
                            if (v57 != 0) {
                                local_d0 = (uint64_t)v55 + 16;
                                v58 = (uint16_t)v57;
                                for (;;) {
                                    v59 = ctz32(v58);
                                    *(uint32_u *)local_e0 = v58;
                                    v60 = (void *)local_d0;
                                    local_d4 = v59;
                                    if (*(uint64_u *)(v60 + (v59 << 4)) == v46) {
                                        v61 = v50 << 4;
                                        v62 = local_d4 | (v54 << 4);
                                        if (v62 == v61) {
                                            v63 = v61;
                                            v64 = v63 >> 4;
                                            v65 = v63 & 0xf;
                                            goto break_b65;
                                        }
                                        v66 = v62;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v66 >> 4) * 272 + (v66 & 0xf)))) goto continue_141b9bf92;
                                            v67 = v66;
                                            v64 = v67 >> 4;
                                            v65 = v67 & 0xf;
                                            goto break_b65;
                                        continue_141b9bf92:
                                            v68 = v66 + 1;
                                            v66 = v68;
                                        } while (v61 != v66);
                                        v69 = v61;
                                        v64 = v69 >> 4;
                                        v65 = v69 & 0xf;
                                        goto break_b65;
                                    }
                                    v70 = *(uint32_u *)local_e0;
                                    v71 = (v70 - 1) & v70;
                                    if (v71 == 0) break;
                                    v58 = v71;
                                }
                            }
                            v72 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                            if (v72 != 0) break;
                            v54 = (v54 + 1) & v53;
                        }
                        v73 = *(uint32_u *)&g_14a922d0c;
                        if (v73 != v50 * 1392 / 100) {
                            v74 = ctz32(v72);
                            *(uint8_t *)(v55 + v74) = v47;
                            *(uint32_u *)&g_14a922d0c = *(uint32_u *)&g_14a922d0c + 1;
                            v75 = (v54 << 4) | v74;
                            v52 = *(ptr_u *)&g_14a922d10;
                            v76 = *(uint32_u *)&g_14a922d08 << 4;
                            if (v75 == v76) {
                                v77 = v75;
                            } else {
                                v77 = v75;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v77 >> 4) * 272 + (v77 & 0xf)))) break;
                                    v78 = v77 + 1;
                                    if (v76 == v78) {
                                        v77 = v76;
                                        break;
                                    }
                                    v77 = v78;
                                }
                            }
                            v79 = v77 & 0xf;
                            v64 = v77 >> 4;
                            *(uint64_u *)(v52 + v64 * 272 + (v79 << 4) + 16) = v46;
                            v65 = v79;
                            break;
                        }
                        v51 = v73;
                    }
                    sub_145ced660(v51 << 1);
                }
            break_b65:
                *(ptr_u *)(v52 + v64 * 272 + (v65 << 4) + 24) = v21;
                v80 = *(uint32_u *)&g_14a922e20;
                if (v80 != 0) {
                    v81 = *(ptr_u *)&g_14a922e28;
                    v82 = v48;
                    for (;;) {
                        v83 = v82 & (v80 - 1);
                        v84 = v81 + (uint64_t)v83 * 144;
                        v85 = *(uint128_t *)v84;
                        v86 = movemask8x16(v_eq8x16(v85, v49));
                        if (v86 != 0) {
                            v87 = (uint16_t)v86;
                            do {
                                v88 = ctz32(v87);
                                if (*(uint64_u *)(v84 + ((uint64_t)v88 << 3) + 16) != v46) goto continue_141b9bfdd;
                                v89 = (v83 << 4) | v88;
                                if (v89 == -1) goto break_b66;
                                v90 = v89 >> 4;
                                v91 = v90;
                                v92 = v88 & 0xf;
                                v93 = v80;
                                for (;;) {
                                    v94 = v90;
                                    v95 = v94 * 144;
                                    v96 = v81 + v95;
                                    v97 = *(uint128_t *)v96;
                                    local_d0 = (uint64_t)v96;
                                    v98 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
                                    v99 = v98 == 0 ? 16 : ctz32(v98);
                                    if (v90 != v91) {
                                        if (v99 == 0) break;
                                        local_d4 = v93 - 1;
                                        *(uint64_u *)&local_c8[16] = v99;
                                        v100 = 0;
                                        for (;;) {
                                            v101 = (void *)local_d0;
                                            v102 = v91;
                                            *(uint64_u *)local_e0 = v102;
                                            v103 = v100 << 3;
                                            v104 = (*(uint32_u *)(v101 + v103 + 16) >> 7) & local_d4;
                                            v105 = *(uint64_u *)local_e0;
                                            *(uint32_u *)&local_c8[12] = v104;
                                            *(uint64_u *)local_e0 = v105 - v104;
                                            v106 = *(uint32_u *)&local_c8[12];
                                            *(uint32_u *)local_e0 = (v105 < v104 ? (uint32_t)v93 : 0) + (uint32_t)*(uint64_u *)local_e0;
                                            if (*(uint32_u *)local_e0 <= (v90 < v106 ? (uint32_t)v93 : 0) + (v90 - v106)) break;
                                            v100 = v100 + 1;
                                            if (*(uint64_u *)&local_c8[16] == v100) {
                                                v107 = v99;
                                                goto L_b93;
                                            }
                                        }
                                        v108 = (void *)local_d0;
                                        v109 = v92;
                                        v110 = v81 + v102 * 144;
                                        *(uint8_t *)(v110 + v109) = *(uint8_t *)(v108 + v100);
                                        *(uint64_u *)(v110 + (v109 << 3) + 16) = *(uint64_u *)(v108 + v103 + 16);
                                        v81 = *(ptr_u *)&g_14a922e28;
                                        v111 = v81 + v95;
                                        v112 = *(uint128_t *)v111;
                                        local_d0 = (uint64_t)v111;
                                        v113 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                                        v107 = v113 == 0 ? 16 : ctz32(v113);
                                    } else {
                                        v107 = v99;
                                        v100 = v92;
                                    }
                                    v114 = v107 - 1;
                                    if (v114 != (uint32_t)v100) {
                                        v115 = (void *)local_d0;
                                        v116 = (uint32_t)v100;
                                        *(uint8_t *)(v115 + v116) = *(uint8_t *)(v115 + v114);
                                        *(uint64_u *)(v115 + (v116 << 3) + 16) = *(uint64_u *)(v115 + ((uint64_t)v114 << 3) + 16);
                                        v81 = *(ptr_u *)&g_14a922e28;
                                        v91 = v94;
                                        v92 = v114;
                                    } else {
                                        v91 = v94;
                                        v92 = v100;
                                    }
                                L_b93:
                                    if ((uint32_t)v107 != 16) break;
                                    v117 = *(uint32_u *)&g_14a922e20;
                                    v90 = (v90 + 1) & (v117 - 1);
                                    v93 = v117;
                                }
                                *(uint8_t *)(v81 + (uint64_t)v91 * 144 + v92) = 128;
                                *(uint32_u *)&g_14a922e24 = *(uint32_u *)&g_14a922e24 - 1;
                                *(uint8_t *)(v21 + 81) = 1;
                                goto break_b66;
                            continue_141b9bfdd:
                                v118 = (v87 - 1) & v87;
                                v87 = v118;
                            } while (v87 != 0);
                        }
                        if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) break;
                        v82 = v83 + 1;
                    }
                }
            break_b66:
                if (((v25 | a1->f0x19_8) & 1) != 0) {
                    *(ptr_u *)a2 = v21;
                    local_a8 = *(uint128_u *)v23;
                    sub_14141a2c0(&local_a8);
                    return 8;
                }
                if (v26 != 0) {
                    v119 = 8;
                } else {
                    v120 = (uint32_t)sub_142b2d320(v21, a1->f0x18_8, 0);
                    if (v120 < 5) {
                        v121 = *(ptr_u *)&g_14a922ec8;
                        v122 = ((uint64_t)v21 - v121->f0x0_64) / v121->f0x8_32;
                        sub_141a385c0(ror32((*(uint32_u *)(v121->f0x28_64 + ((uint64_t)v122 << 2)) & 0x7f000000) | v122, 24));
                        *(uint64_u *)a2 = 0;
                        return v120;
                    }
                    v119 = v120;
                }
                *(uint32_u *)(v21 + 64) = a1->f0x1c_32;
                *(ptr_u *)a2 = v21;
                local_98 = *(uint128_u *)v23;
                sub_14141a2c0(&local_98);
                return v119;
            }
            v15 = v18 ? v15 : v17;
        }
        __trap("bp");
    }
    *(uint64_u *)a2 = 0;
    return 1;
}
