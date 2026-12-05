#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d53b00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140a02000.h"
#include "unsorted/140aedd90.h"
#include "unsorted/140aede00.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/1416eafc0.h"
#include "unsorted/1417f8520.h"
#include "unsorted/14198d4a0.h"
#include "unsorted/14198d500.h"
#include "unsorted/141a0b200.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142a15f60.h"
#include "unsorted/142a15f90.h"
#include "unsorted/142a15fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456a9260.h"
#include "unsorted/145cda7c0.h"
#include "unsorted/145cda830.h"
#include "unsorted/145cda9d0.h"

void sub_141d53b00(uint32_t a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v8, *v10, *v12;
    struct s_141d53b00_34 *v2, *v9;
    uint8_t v3, v11, v13;
    uint32_t v4, v7;
    uint64_t v5;
    struct s_141d53b00_35 *v6;

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_141d53b00_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    sub_141d53cb0(sub_14546c500(), a1, a2, a3);
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v10 + 4528) = v3;
        if (v11 == 0) {
            sub_1455db994();
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v12 + 4532) = v4;
            if (v13 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return;
}

void sub_141d53cb0(struct s_141d53cb0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v5, v7, v12, v13, v17, v18, v21, v22, v23, v25, v33, v36, v38, v39, v42, v43, v44, v46,
        v47, v48, v49, v50, v53, v54, v55, v56, v57, v58, v59, v60, v65, v70, v72, v73, v75, v76, v80,
        v81, v83, v84, v85, v86, v87, v89, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v137,
        v141, v143, v154, v156, v159;
    uint64_t v2, v4, v8, v9, v10, v11, v24, v27, v29, v30, v31, v32, v35, v45, v51, v52, v61, v62, v66,
        v67, v68, v69, v77, v88, v102, v106, v108, v113, v115, v119, v136, v144, v147, v148, v153, v155,
        v157, v160, v161, v162;
    void *v3, *v16, *v19, *v37, *v40, *v63, *v74, *v78, *v82, *v105, *v107, *v109, *v110, *v111, *v112,
        *v114, *v116, *v117, *v118, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129,
        *v130, *v131, *v132, *v133, *v134, *v135, *v138, *v139, *v140, *v142, *v145, *v146, *v158;
    struct s_141d53cb0_33 *v6;
    uint8_t v14, v71, v91;
    uint128_t v15, v20, v41, v79;
    int32_t v26;
    uint16_t v28, v104, v151;
    struct s_141d53cb0_37 *v34;
    struct s_141d53cb0_38 *v64;
    struct s_141d53cb0_39 *v90;
    struct s_141d53cb0_40 *v149;
    struct s_141d53cb0_41 *v150;
    struct s_142a15fc0_0 *v152;
    uint32_t local_20c;
    uint32_t local_208;
    uint8_t local_204[4];
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[40];
    uint8_t local_198[24];
    uint128_t local_178;
    uint8_t local_a0[24];
    uint8_t local_88[32];

    v1 = a3;
    sub_140004b40(&g_149df78b0);
    v2 = sub_1417f8520();
    local_200 = v2;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)local_204 = a4;
    v4 = a2;
    v5 = a1->f0x130f0_32;
    v6 = *(ptr_u *)v3;
    local_208 = a2;
    local_1f0 = v4;
    v7 = v6->f0x11b4_32;
    v8 = (uint64_t)v7 << 32;
    v9 = v8 + v4;
    local_1e8 = v9;
    v10 = ((v8 >> 33) ^ v9) * 0xff51afd7ed558ccd;
    v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
    v12 = (v11 >> 33) ^ v11;
    v13 = v12 >> 7;
    v14 = (uint8_t)v12 & 0x7f;
    if (v5 == 0) {
        v15 = v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v16 = (void *)a1->f0x130f8_64;
        v15 = v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v17 = v13;
        for (;;) {
            v18 = v17 & (v5 - 1);
            v19 = v16 + (uint64_t)v18 * 656;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v15));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    v24 = (uint64_t)v19 + 16 + (uint64_t)v23 * 40;
                    if (*(uint32_u *)v24 != local_208 || *(uint32_u *)(v24 + 4) != v7) goto continue_141d53de0;
                    v25 = (v18 << 4) | v23;
                    if (v25 == -1) {
                        v1 = v1;
                        goto break_b21;
                    }
                    v26 = local_208;
                    v27 = (uint64_t)v16 + (uint64_t)(v25 >> 4) * 656 + (uint64_t)(v23 & 0xf) * 40;
                    if (*(uint32_u *)(v27 + 32) != (uint32_t)v26 || *(uint32_u *)(v27 + 36) != v1) {
                        sub_144d9dab0(&g_149df78b0);
                        return;
                    }
                    if (*(uint8_t *)(local_200 + 8) != 1) {
                        sub_144d9dab0(&g_149df78b0);
                        return;
                    }
                    v28 = *(uint16_u *)(local_200 + 24);
                    if (v28 == 0) {
                        sub_144d9dab0(&g_149df78b0);
                        return;
                    }
                    v29 = v28;
                    v30 = *(uint64_u *)(local_200 + 16);
                    v31 = v28;
                    for (;;) {
                        v29 = v29 >> 1;
                        v32 = v29 * 304;
                        if (*(int32_u *)(v30 + v32) < v26) {
                            v29 = ~v29 + v31;
                            v30 = v30 + 304 + v32;
                        }
                        if ((int64_t)v29 < 1) {
                            sub_144d9dab0(&g_149df78b0);
                            return;
                        }
                        v31 = v29;
                    }
                continue_141d53de0:
                    v33 = (v22 - 1) & v22;
                    v1 = v1;
                    v22 = v33;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
            v17 = v18 + 1;
        }
    }
break_b21:
    v34 = (void *)v6 + 4528;
    local_1e0 = (uint64_t)v34;
    v35 = v5;
    for (;;) {
        if ((uint32_t)v35 == 0) {
            v36 = 0;
        } else {
            v37 = (void *)a1->f0x130f8_64;
            v38 = v35 - 1;
            v39 = v13 & v38;
            for (;;) {
                v40 = v37 + (uint64_t)v39 * 656;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_eq8x16(v41, v15));
                if (v42 != 0) {
                    *(ptr_u *)local_1f8 = v40 + 16;
                    v43 = (uint16_t)v42;
                    for (;;) {
                        local_20c = v1;
                        v44 = ctz32(v43);
                        v45 = (uint64_t)v44 * 40;
                        if (*(uint32_u *)(*(uint64_u *)local_1f8 + v45) == local_208 && *(uint32_u *)(*(uint64_u *)local_1f8 + v45 + 4) == v7) {
                            v46 = (uint32_t)v35 << 4;
                            v47 = v44 | (v39 << 4);
                            if (v47 == v46) {
                                v48 = v46;
                            } else {
                                v49 = v47;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v49 >> 4) * 656 + (v49 & 0xf)))) {
                                        v48 = v49;
                                        goto L_b107;
                                    }
                                    v50 = v49 + 1;
                                    v49 = v50;
                                } while (v46 != v49);
                                v48 = v46;
                            }
                        L_b107:
                            v51 = v48 >> 4;
                            v52 = v48 & 0xf;
                            v1 = local_20c;
                            v34 = (struct s_141d53cb0_37 *)local_1e0;
                            goto break_b42;
                        }
                        v1 = local_20c;
                        v53 = (v43 - 1) & v43;
                        if (v53 == 0) {
                            v34 = (struct s_141d53cb0_37 *)local_1e0;
                            break;
                        }
                        v43 = v53;
                    }
                }
                v54 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                if (v54 != 0) break;
                v39 = (v39 + 1) & v38;
            }
            v55 = a1->f0x130f4_32;
            if (v55 != (uint32_t)v35 * 1392 / 100) {
                v56 = ctz32(v54);
                *(uint8_t *)(v40 + v56) = v14;
                a1->f0x130f4_32 = a1->f0x130f4_32 + 1;
                v57 = (v39 << 4) | v56;
                v37 = (void *)a1->f0x130f8_64;
                v58 = a1->f0x130f0_32 << 4;
                if (v57 == v58) {
                    v59 = v57;
                } else {
                    v59 = v57;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v59 >> 4) * 656 + (v59 & 0xf)))) break;
                        v60 = v59 + 1;
                        if (v58 == v60) {
                            v59 = v58;
                            break;
                        }
                        v59 = v60;
                    }
                }
                v52 = v59 & 0xf;
                v51 = v59 >> 4;
                v61 = v51 * 656 + (uint64_t)v37 + v52 * 40;
                *(uint64_u *)(v61 + 16) = local_1e8;
                sub_14198d4a0(v61 + 24);
                break;
            }
            v36 = v55;
        }
        sub_145cda9d0((void *)a1 + 0x130f0, v36 << 1);
        v35 = a1->f0x130f0_32;
    }
break_b42:
    v62 = v51 * 656 + (uint64_t)v37 + v52 * 40;
    v63 = (void *)(v62 + 24);
    v64 = (struct s_141d53cb0_38 *)local_200;
    *(uint32_u *)(v62 + 32) = local_208;
    *(uint32_u *)(v62 + 36) = v1;
    *(uint32_u *)(v62 + 40) = v64->f0x4_32;
    sub_14198d500(v63, 2);
    sub_142a15f60(v63);
    v65 = v34->f0x4_32;
    v66 = v1;
    local_1e8 = v66;
    v67 = (uint64_t)v65 << 32;
    v68 = ((v67 >> 33) ^ (v67 + v66)) * 0xff51afd7ed558ccd;
    v69 = ((v68 >> 33) ^ v68) * 0xc4ceb9fe1a85ec53;
    v70 = (v69 >> 33) ^ v69;
    v71 = (uint8_t)v70 & 0x7f;
    for (;;) {
        v72 = a1->f0x13148_32;
        if (v72 == 0) {
            v73 = 0;
        } else {
            v74 = (void *)a1->f0x13150_64;
            v75 = v72 - 1;
            v76 = (v70 >> 7) & v75;
            v77 = __clobbered_r11;
            for (;;) {
                v78 = v74 + (uint64_t)v76 * 272;
                v79 = *(uint128_t *)v78;
                v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16((uint128_t)v71, (uint128_t)v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v80 != 0) {
                    *(uint32_u *)local_1f8 = (uint16_t)v80;
                    local_1d8 = (uint64_t)v78 + 16;
                    for (;;) {
                        v81 = ctz32(*(uint32_u *)local_1f8);
                        v82 = (void *)local_1d8;
                        local_20c = v1;
                        v77 = v81 << 4;
                        local_1d0 = v77;
                        if (*(uint32_u *)(v82 + v77) == v1 && *(uint32_u *)(local_1d8 + local_1d0 + 4) == v65) {
                            v83 = v72 << 4;
                            v84 = v81 | (v76 << 4);
                            if (v84 == v83) {
                                v85 = v83;
                            } else {
                                v86 = v84;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v74 + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) {
                                        v85 = v86;
                                        goto L_b109;
                                    }
                                    v87 = v86 + 1;
                                    v86 = v87;
                                } while (v83 != v86);
                                v85 = v83;
                            }
                        L_b109:
                            v88 = v85 >> 4;
                            v89 = v85 & 0xf;
                            v90 = (struct s_141d53cb0_39 *)local_200;
                            v91 = *(uint8_t *)local_204;
                            v1 = local_20c;
                            goto break_b74;
                        }
                        v92 = *(uint32_u *)local_1f8;
                        v1 = local_20c;
                        v66 = local_1e8;
                        v93 = (v92 - 1) & v92;
                        *(uint32_u *)local_1f8 = v93;
                        if (v93 == 0) break;
                    }
                }
                v94 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                if (v94 != 0) break;
                v76 = (v76 + 1) & v75;
            }
            v95 = a1->f0x1314c_32;
            if (v95 != v72 * 1392 / 100) {
                v96 = ctz32(v94);
                *(uint8_t *)(v78 + v96) = v71;
                a1->f0x1314c_32 = a1->f0x1314c_32 + 1;
                v97 = (v76 << 4) | v96;
                v74 = (void *)a1->f0x13150_64;
                v98 = a1->f0x13148_32 << 4;
                if (v97 == v98) {
                    v99 = v97;
                    v90 = (struct s_141d53cb0_39 *)local_200;
                    v91 = *(uint8_t *)local_204;
                } else {
                    v90 = (struct s_141d53cb0_39 *)local_200;
                    v91 = *(uint8_t *)local_204;
                    v99 = v97;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v74 + (uint64_t)(v99 >> 4) * 272 + (v99 & 0xf)))) break;
                        v100 = v99 + 1;
                        if (v98 == v100) {
                            v99 = v98;
                            break;
                        }
                        v99 = v100;
                    }
                }
                v101 = v99 & 0xf;
                v88 = v99 >> 4;
                v102 = (v101 << 4) + (v88 * 272 + (uint64_t)v74);
                *(uint64_u *)(v102 + 16) = v67 + v66;
                *(uint64_u *)(v102 + 24) = 0;
                v89 = v101;
                break;
            }
            v73 = v95;
        }
        sub_145cda830((void *)a1 + 0x13148, v73 << 1);
    }
break_b74:
    v103 = local_208;
    *(uint64_u *)(v74 + v88 * 272 + (v89 << 4) + 24) = v67 | local_1f0;
    *(uint32_u *)local_204 = v90->f0x0_32;
    if (v91 != 0) {
        sub_142a15f90(v103);
    }
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_198[16] = &local_178;
    *(uint64_u *)local_198 = 1;
    local_178 = u128(0x8080808080808080, 0x8080808080808080);
    *(uint32_u *)local_1c8 = v103;
    v90->f0x8_8 = 0;
    v104 = v90->f0x18_16;
    v105 = (void *)v90->f0x10_64;
    if (v104 == v90->f0x1a_16) {
        v106 = (uint64_t)v104 + 16;
        v107 = (void *)sub_144d9c140(16, v106 * 304);
        if (v104 != 0) {
            local_1f0 = (uint64_t)v107;
            *(uint64_u *)local_1f8 = (uint64_t)v104 * 304;
            v108 = 0;
            for (;;) {
                local_20c = v1;
                v109 = v107 + v108;
                if (v109 != NULL) {
                    v110 = v105 + v108;
                    *(uint32_u *)v109 = *(uint32_u *)v110;
                    *(uint32_u *)(v109 + 16) = *(uint32_u *)(v110 + 16);
                    v111 = v109 + 24;
                    *(uint128_u *)v111 = 0;
                    v112 = v110 + 24;
                    v113 = *(uint64_u *)v112;
                    if ((((uint32_t)v113 != 0) | ((uint32_t)(v113 >> 32) == 0)) != 1) {
                        sub_1456a9260(v111, (uint32_t)(v113 >> 32));
                        v114 = v109 + 32;
                        memcpy(*(uint64_u *)v114, *(uint64_u *)(v110 + 32), (uint64_t)*(uint32_u *)(v110 + 28) << 3);
                        v115 = *(uint64_u *)v114;
                        v116 = (void *)(local_1f0 + 32);
                        *(uint64_u *)v111 = *(uint64_u *)v112;
                        *(uint64_u *)v112 = 0;
                        if (v115 != 0) {
                            sub_144d9c130(v115);
                        }
                    } else {
                        *(uint64_u *)v111 = v113;
                        *(uint64_u *)v112 = 0;
                        v116 = v109 + 32;
                    }
                    *(uint64_u *)v116 = 0;
                    v117 = v110 + 32;
                    *(uint64_u *)v116 = *(uint64_u *)v117;
                    *(uint64_u *)v117 = 0;
                    v118 = v109 + 40;
                    *(uint32_u *)v112 = 0;
                    *(uint128_u *)v118 = 0;
                    sub_140c4eb90(v118, v110 + 40);
                    sub_142a174c0(v109 + 64, v110 + 64);
                }
                local_1f0 = local_1f0 + 304;
                v1 = local_20c;
                v108 = v108 + 304;
                if (*(uint64_u *)local_1f8 == v108) break;
            }
        }
        v119 = (uint64_t)v104 * 304 + (uint64_t)v107;
        if (v107 != NULL) {
            v120 = (void *)(v119 + 96);
            *(uint32_u *)(v119 + 16) = 0;
            *(v256_u *)(v119 + 24) = v256(0, 0, 0, 0);
            *(ptr_u *)(v119 + 80) = v120;
            *(uint64_u *)(v119 + 64) = 1;
            *(uint64_u *)v120 = 0x8080808080808080;
            *(uint64_u *)(v120 + 8) = 0x8080808080808080;
        }
        v121 = (void *)(v119 + 400);
        v122 = (void *)(v119 + 704);
        v123 = (void *)(v119 + 1008);
        v90 = (struct s_141d53cb0_39 *)local_200;
        *(uint32_u *)(v119 + 320) = 0;
        *(v256_u *)(v119 + 328) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 384) = v121;
        v124 = (void *)(v119 + 1312);
        *(uint64_u *)(v119 + 368) = 1;
        *(uint64_u *)v121 = 0x8080808080808080;
        *(uint64_u *)(v121 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 624) = 0;
        *(v256_u *)(v119 + 632) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 688) = v122;
        *(uint64_u *)(v119 + 672) = 1;
        *(uint64_u *)v122 = 0x8080808080808080;
        *(uint64_u *)(v122 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 928) = 0;
        *(v256_u *)(v119 + 936) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 992) = v123;
        *(uint64_u *)(v119 + 976) = 1;
        *(uint64_u *)v123 = 0x8080808080808080;
        *(uint64_u *)(v123 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 1232) = 0;
        *(uint32_u *)(v119 + 1284) = 0;
        *(v256_u *)(v119 + 1240) = v256(0, 0, 0, 0);
        v125 = (void *)(v119 + 1616);
        v126 = (void *)(v119 + 1920);
        *(ptr_u *)(v119 + 1296) = v124;
        *(uint32_u *)(v119 + 1280) = 1;
        *(uint64_u *)v124 = 0x8080808080808080;
        *(uint64_u *)(v124 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 1536) = 0;
        *(v256_u *)(v119 + 1544) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 1600) = v125;
        *(uint64_u *)(v119 + 1584) = 1;
        *(uint64_u *)v125 = 0x8080808080808080;
        *(uint64_u *)(v125 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 1840) = 0;
        *(v256_u *)(v119 + 1848) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 1904) = v126;
        v127 = (void *)(v119 + 2224);
        v128 = (void *)(v119 + 2528);
        *(uint64_u *)(v119 + 1888) = 1;
        *(uint64_u *)v126 = 0x8080808080808080;
        *(uint64_u *)(v126 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 2144) = 0;
        *(uint32_u *)(v119 + 2196) = 0;
        *(v256_u *)(v119 + 2152) = v256(0, 0, 0, 0);
        v129 = (void *)(v119 + 4656);
        *(ptr_u *)(v119 + 2208) = v127;
        *(uint32_u *)(v119 + 2192) = 1;
        *(uint64_u *)v127 = 0x8080808080808080;
        *(uint64_u *)(v127 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 2448) = 0;
        *(uint32_u *)(v119 + 2500) = 0;
        *(v256_u *)(v119 + 2456) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 2512) = v128;
        v130 = (void *)(v119 + 2832);
        v131 = (void *)(v119 + 3136);
        *(uint32_u *)(v119 + 2496) = 1;
        *(uint64_u *)v128 = 0x8080808080808080;
        *(uint64_u *)(v128 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 2752) = 0;
        *(uint32_u *)(v119 + 2804) = 0;
        *(v256_u *)(v119 + 2760) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 2816) = v130;
        *(uint32_u *)(v119 + 2800) = 1;
        *(uint64_u *)v130 = 0x8080808080808080;
        *(uint64_u *)(v130 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 3056) = 0;
        *(uint32_u *)(v119 + 3108) = 0;
        *(v256_u *)(v119 + 3064) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 3120) = v131;
        v132 = (void *)(v119 + 3440);
        v133 = (void *)(v119 + 3744);
        *(uint32_u *)(v119 + 3104) = 1;
        *(uint64_u *)v131 = 0x8080808080808080;
        *(uint64_u *)(v131 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 3360) = 0;
        *(uint32_u *)(v119 + 3412) = 0;
        *(v256_u *)(v119 + 3368) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 3424) = v132;
        *(uint32_u *)(v119 + 3408) = 1;
        *(uint64_u *)v132 = 0x8080808080808080;
        *(uint64_u *)(v132 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 3664) = 0;
        *(uint32_u *)(v119 + 3716) = 0;
        *(v256_u *)(v119 + 3672) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 3728) = v133;
        v134 = (void *)(v119 + 4048);
        v135 = (void *)(v119 + 4352);
        *(uint32_u *)(v119 + 3712) = 1;
        *(uint64_u *)v133 = 0x8080808080808080;
        *(uint64_u *)(v133 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 3968) = 0;
        *(uint32_u *)(v119 + 4020) = 0;
        *(v256_u *)(v119 + 3976) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 4032) = v134;
        *(uint32_u *)(v119 + 4016) = 1;
        *(uint64_u *)v134 = 0x8080808080808080;
        *(uint64_u *)(v134 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 4272) = 0;
        *(uint32_u *)(v119 + 4324) = 0;
        *(v256_u *)(v119 + 4280) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 4336) = v135;
        *(uint32_u *)(v119 + 4320) = 1;
        *(uint64_u *)v135 = 0x8080808080808080;
        *(uint64_u *)(v135 + 8) = 0x8080808080808080;
        *(uint32_u *)(v119 + 4576) = 0;
        *(uint32_u *)(v119 + 4628) = 0;
        *(v256_u *)(v119 + 4584) = v256(0, 0, 0, 0);
        *(ptr_u *)(v119 + 4640) = v129;
        *(uint32_u *)(v119 + 4624) = 1;
        *(uint64_u *)v129 = 0x8080808080808080;
        *(uint64_u *)(v129 + 8) = 0x8080808080808080;
        sub_141a0b990(v105, v90->f0x1a_16);
        v90->f0x1a_16 = v106;
        v90->f0x10_64 = (uint64_t)v107;
        v136 = v90->f0x18_16;
        v105 = v107;
        v137 = local_208;
    } else {
        v136 = v104;
        v137 = v103;
    }
    v90->f0x18_16 = v136 + 1;
    v138 = v105 + (uint64_t)(uint16_t)v136 * 304;
    v139 = v138 + 16;
    *(uint32_u *)v138 = v137;
    *(uint32_u *)v139 = *(uint32_u *)local_1c8;
    if ((void *)v139 != local_1c8) {
        v140 = v138 + 28;
        *(uint32_u *)v140 = 0;
        v141 = *(uint32_u *)&local_1c8[12];
        if (v141 != 0) {
            local_1f0 = *(uint64_u *)&local_1c8[16];
            sub_1456a9260(v138 + 24, v141);
            memcpy(*(uint64_u *)(v138 + 32), local_1f0, (uint64_t)v141 << 3);
            *(uint32_u *)v140 = v141;
        }
        v142 = v138 + 44;
        *(uint32_u *)v142 = 0;
        v143 = *(uint32_u *)&local_1c8[28];
        if (v143 != 0) {
            v144 = (uint64_t)v143 << 2;
            local_1f0 = *(uint64_u *)&local_1c8[32];
            v145 = v138 + 40;
            if (*(uint32_u *)v145 < v143) {
                v146 = v138 + 48;
                v147 = *(uint64_u *)v146;
                if (v147 != 0) {
                    sub_144d9c130(v147);
                }
                *(uint64_u *)v146 = 0;
                *(uint32_u *)v145 = 0;
                v148 = sub_144d9c140(4, v144);
                *(uint64_u *)v146 = v148;
                if (v148 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v145 = v143;
            }
            memcpy(*(uint64_u *)(v138 + 48), local_1f0, v144);
            v137 = local_208;
            *(uint32_u *)v142 = v143;
        }
    }
    sub_141a0be30(v138 + 64, local_198);
    v149 = (struct s_141d53cb0_40 *)local_200;
    v150 = (struct s_141d53cb0_41 *)local_1e0;
    if (v149->f0x8_8 == 0) {
        v151 = v149->f0x18_16;
        if (v151 != 0) {
            v152 = (struct s_142a15fc0_0 *)v149->f0x10_64;
            sub_142a15fc0(v152, (void *)v152 + (uint64_t)v151 * 304, v151);
        }
        v149->f0x8_8 = 1;
    }
    v153 = v150->f0x4_32;
    v154 = a1->f0x24afc_32;
    if (v154 == a1->f0x24af8_32) {
        sub_145cda7c0((void *)a1 + 0x24af8, (v154 > 1 ? v154 >> 1 : 1) + v154);
        v155 = a1->f0x24afc_32;
        v156 = v150->f0x4_32;
    } else {
        v155 = v154;
        v156 = v153;
    }
    v157 = (v153 << 32) + local_1e8;
    v158 = (void *)a1->f0x24b00_64;
    a1->f0x24afc_32 = v155 + 1;
    v159 = *(uint32_u *)local_204;
    *(uint64_u *)(v158 + ((uint64_t)(uint32_t)v155 << 3)) = v157;
    *(ptr_u *)local_a0 = a1;
    *(uint32_u *)&local_a0[8] = v159;
    *(uint32_u *)&local_a0[12] = v156;
    *(ptr_u *)local_88 = local_a0;
    *(uint32_u *)&local_a0[16] = v137;
    *(uint32_u *)&local_a0[20] = v1;
    *(ptr_u *)&local_88[8] = (void *)sub_142a16340;
    *(ptr_u *)&local_88[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1402425d0(&g_147bc5030, local_88);
    sub_141a0ba60(local_198);
    v160 = *(uint64_u *)&local_198[16];
    if (((v160 == 0) | ((uint64_t)&local_178 == v160)) == 0) {
        sub_144d9c130(v160);
    }
    *(uint64_u *)&local_198[16] = 0;
    *(uint32_u *)&local_1c8[28] = 0;
    v161 = *(uint64_u *)&local_1c8[32];
    if (v161 != 0) {
        sub_144d9c130(v161);
    }
    *(uint32_u *)&local_1c8[24] = 0;
    *(uint64_u *)&local_1c8[32] = 0;
    *(uint32_u *)&local_1c8[12] = 0;
    v162 = *(uint64_u *)&local_1c8[16];
    if (v162 != 0) {
        sub_144d9c130(v162);
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}
