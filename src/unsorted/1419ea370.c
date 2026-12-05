#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ea370.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140423c20.h"
#include "unsorted/140953f80.h"
#include "unsorted/140b99630.h"
#include "unsorted/14171f5c0.h"
#include "unsorted/141a01820.h"
#include "unsorted/141bf49d0.h"
#include "unsorted/141e12d50.h"
#include "unsorted/141f8ce40.h"
#include "unsorted/142608700.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db65a0.h"
#include "unsorted/145162130.h"
#include "unsorted/14553a880.h"

uint64_t sub_1419ea370(struct s_1419ea370_0 *a1, uint32_t a2)
{
    uint8_t v1, v88, v90, v92, v94, v112, v116, v120, v124, v134, v135, v136;
    struct s_1419ea370_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v17, v20, v21, v24, v25, v26, v28, v31, v32, v35, v36,
        v37, v38, v39, v40, v44, v46, v47, v50, v51, v52, v53, v55, v56, v57, v58, v59, v62, v63, v66,
        v67, v68, v69, v70, v71, v75, v77, v78, v81, v82, v83, v84, v95, v98, v101, v102, v105, v106,
        v107, v109, v127, v128, v130;
    struct s_1419ea370_33 *v5;
    uint64_t v6, v13, v16, v27, v42, v43, v54, v72, v74, v85, v97, v108, v110, v114, v118, v122, v126,
        v129, v131, v132, v133;
    struct s_1419ea370_34 *v14, *v113, *v117, *v121, *v125;
    bool v15, v96;
    void *v18, *v22, *v29, *v33, *v41, *v48, *v60, *v64, *v73, *v79, *v86, *v87, *v89, *v91, *v93, *v99,
        *v103, *v111, *v115, *v119, *v123;
    uint128_t v19, v23, v30, v34, v45, v49, v61, v65, v76, v80, v100, v104;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];

    sub_140004b40(&g_147663cc0);
    if (a2 == -1) {
        if (a1 == NULL) {
            return sub_144d9dab0(&g_147663cc0);
        }
        if ((uint8_t)sub_1401de5e0(a1, 0) == 0) {
            return sub_144d9dab0(&g_147663cc0);
        }
        v1 = a1->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        if (v3 == 0x1ffff) {
            return sub_144d9dab0(&g_147663cc0);
        }
        v4 = (uint32_t)v1 & 0x1f;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        if (v5 == NULL) {
            return sub_144d9dab0(&g_147663cc0);
        }
        v6 = (uint64_t)v3 << 2;
        v7 = *(uint32_u *)(v5->f0x28_64 + v6);
        v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
        if (((v7 >> 17) & 0x3ff) != v8 >> 22 || (v9 = v5->f0x30_32, (v7 & v9) != v9) || v5->f0x0_64 == 0) {
            return sub_144d9dab0(&g_147663cc0);
        }
        v10 = (v4 << 17) | (v8 & 0xffc00000) | v3;
        v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = (v12 >> 16) ^ v12;
        local_58 = v13;
        v14 = (struct s_1419ea370_34 *)a1->f0x20_64;
        v15 = v14 == NULL;
        if (v15) {
            v16 = 0;
        } else {
            v16 = v14->f0x60_64;
        }
        v17 = *(uint32_u *)&g_147661188;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_147661190;
            v19 = (uint8_t)v16 & 0x7f;
            v20 = (uint32_t)v16 >> 7;
            for (;;) {
                v21 = v20 & (v17 - 1);
                v22 = v18 + (uint64_t)v21 * 8464;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint64_u *)(v22 + 16 + (uint64_t)v26 * 528) != v16) goto continue_1419ea55a;
                        if ((v26 | (v21 << 4)) == -1) goto break_b39;
                        if (v15) {
                            v27 = 0;
                        } else {
                            v27 = v14->f0x60_64;
                        }
                        v28 = *(uint32_u *)&g_1476611a8;
                        if (v28 == 0) goto break_b39;
                        v29 = *(ptr_u *)&g_1476611b0;
                        v30 = (uint8_t)v27 & 0x7f;
                        v31 = (uint32_t)v27 >> 7;
                        for (;;) {
                            v32 = v31 & (v28 - 1);
                            v33 = v29 + (uint64_t)v32 * 3856;
                            v34 = *(uint128_t *)v33;
                            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v35 != 0) {
                                v36 = (uint16_t)v35;
                                do {
                                    v37 = ctz32(v36);
                                    if (*(uint64_u *)(v33 + 16 + (uint64_t)v37 * 240) == v27) {
                                        if ((v37 | (v32 << 4)) == -1) goto break_b39;
                                        return sub_144d9dab0(&g_147663cc0);
                                    }
                                    v38 = (v36 - 1) & v36;
                                    v36 = v38;
                                } while (v36 != 0);
                            }
                            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) goto break_b39;
                            v31 = v32 + 1;
                        }
                    continue_1419ea55a:
                        v39 = (v25 - 1) & v25;
                        v25 = v39;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v20 = v21 + 1;
            }
        }
    break_b39:
        v40 = *(uint32_u *)&g_147661238;
        if (v40 != 0) {
            v41 = *(ptr_u *)&g_147661240;
            v42 = v13 * 0xff51afd7ed558ccd;
            v43 = ((v42 >> 33) ^ v42) * 0xc4ceb9fe1a85ec53;
            v44 = (v43 >> 33) ^ v43;
            v45 = (uint8_t)v44 & 0x7f;
            v46 = v44 >> 7;
            for (;;) {
                v47 = v46 & (v40 - 1);
                v48 = v41 + (uint64_t)v47 * 272;
                v49 = *(uint128_t *)v48;
                v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v50 != 0) {
                    v51 = (uint16_t)v50;
                    for (;;) {
                        v52 = ctz32(v51);
                        if (*(uint64_u *)(v48 + 16 + (v52 << 4)) == v13) {
                            v53 = (v47 << 4) | v52;
                            v54 = ((v52 & 0xf) << 4) + ((uint64_t)v41 + (uint64_t)(v53 >> 4) * 272);
                            if (v53 == -1 || *(uint8_t *)(v54 + 29) < 4) goto break_b59;
                            v55 = *(uint32_u *)&g_147661208;
                            if (v55 == 0) goto break_b59;
                            v56 = *(uint32_u *)((v53 != -1 ? v54 + 16 : 0) + 8);
                            v57 = ((v56 >> 16) ^ v56) * 0x85ebca6b;
                            v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35;
                            v59 = (v58 >> 16) ^ v58;
                            v60 = *(ptr_u *)&g_147661210;
                            v61 = (uint8_t)v59 & 0x7f;
                            v62 = v59 >> 7;
                            for (;;) {
                                v63 = v62 & (v55 - 1);
                                v64 = v60 + (uint64_t)v63 * 2192;
                                v65 = *(uint128_t *)v64;
                                v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v66 != 0) {
                                    v67 = (uint16_t)v66;
                                    do {
                                        v68 = ctz32(v67);
                                        if (*(uint32_u *)(v64 + 16 + ((v68 << 7) + ((uint64_t)v68 << 3))) == v56) {
                                            if ((v68 | (v63 << 4)) == -1) goto break_b59;
                                            return sub_144d9dab0(&g_147663cc0);
                                        }
                                        v69 = (v67 - 1) & v67;
                                        v67 = v69;
                                    } while (v67 != 0);
                                }
                                if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) goto break_b59;
                                v62 = v63 + 1;
                            }
                        }
                        v70 = (v51 - 1) & v51;
                        if (v70 == 0) break;
                        v51 = v70;
                    }
                }
                if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                v46 = v47 + 1;
            }
        }
    break_b59:
        v71 = *(uint32_u *)&g_147661198;
        if (v71 != 0) {
            v72 = v13 * 0xff51afd7ed558ccd;
            v73 = *(ptr_u *)&g_1476611a0;
            v74 = ((v72 >> 33) ^ v72) * 0xc4ceb9fe1a85ec53;
            v75 = (v74 >> 33) ^ v74;
            v76 = (uint8_t)v75 & 0x7f;
            v77 = v75 >> 7;
            for (;;) {
                v78 = v77 & (v71 - 1);
                v79 = v73 + (uint64_t)v78 * 8464;
                v80 = *(uint128_t *)v79;
                v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v81 != 0) {
                    v82 = (uint16_t)v81;
                    do {
                        v83 = ctz32(v82);
                        if (*(uint64_u *)(v79 + 16 + (uint64_t)v83 * 528) != v13) goto continue_1419ea862;
                        if ((v83 | (v78 << 4)) == -1) goto break_b92;
                        sub_141f8ce40(local_48, &local_58);
                        v84 = *(uint32_u *)&local_48[12];
                        v85 = (uint64_t)(v84 & 0xf) * 528 + ((uint64_t)(v84 >> 4) * 8464 + *(uint64_u *)local_48);
                        v86 = (void *)(v85 + 134);
                        if (*(int8_t *)v86 <= -1) {
                            if (*(uint16_u *)(v85 + 138) != 40) {
                                return sub_144d9dab0(&g_147663cc0);
                            }
                            sub_141e12d50(a1, 0xffffffff, 40);
                            *(uint8_t *)v86 = *(uint8_t *)v86 & 0x7f;
                            *(uint16_u *)&g_147663bea = 0xffff;
                        }
                        v87 = (void *)(v85 + 133);
                        v88 = *(uint8_t *)v87;
                        if ((v88 & 8) == 0) {
                            *(uint8_t *)v87 = v88 | 8;
                            *(uint32_u *)(v85 + 112) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 0, 0) == 0) {
                                if ((uint8_t)sub_141bf49d0(a1, 0) != 0) {
                                    sub_1426175a0(a1, 0, 0xffffffff);
                                }
                            } else {
                                sub_141a01820(a1, 0, 0, 0);
                            }
                        }
                        v89 = (void *)(v85 + 261);
                        v90 = *(uint8_t *)v89;
                        if ((v90 & 8) == 0) {
                            *(uint8_t *)v89 = v90 | 8;
                            *(uint32_u *)(v85 + 240) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 1, 0) == 0) {
                                if ((uint8_t)sub_141bf49d0(a1, 1) != 0) {
                                    sub_1426175a0(a1, 1, 0xffffffff);
                                }
                            } else {
                                sub_141a01820(a1, 1, 0, 0);
                            }
                        }
                        v91 = (void *)(v85 + 389);
                        v92 = *(uint8_t *)v91;
                        if ((v92 & 8) == 0) {
                            *(uint8_t *)v91 = v92 | 8;
                            *(uint32_u *)(v85 + 368) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 2, 0) == 0) {
                                if ((uint8_t)sub_141bf49d0(a1, 2) != 0) {
                                    sub_1426175a0(a1, 2, 0xffffffff);
                                }
                            } else {
                                sub_141a01820(a1, 2, 0, 0);
                            }
                        }
                        v93 = (void *)(v85 + 517);
                        v94 = *(uint8_t *)v93;
                        if ((v94 & 8) == 0) {
                            *(uint8_t *)v93 = v94 | 8;
                            *(uint32_u *)(v85 + 496) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 3, 0) == 0) {
                                if ((uint8_t)sub_141bf49d0(a1, 3) != 0) {
                                    sub_1426175a0(a1, 3, 0xffffffff);
                                }
                            } else {
                                sub_141a01820(a1, 3, 0, 0);
                            }
                        }
                        v14 = (struct s_1419ea370_34 *)a1->f0x20_64;
                        goto break_b92;
                    continue_1419ea862:
                        v95 = (v82 - 1) & v82;
                        v82 = v95;
                    } while (v82 != 0);
                }
                if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) break;
                v77 = v78 + 1;
            }
        }
    break_b92:
        v96 = v14 == NULL;
        if (v96) {
            v97 = 0;
        } else {
            v97 = v14->f0x60_64;
        }
        v98 = *(uint32_u *)&g_147661188;
        if (v98 != 0) {
            v99 = *(ptr_u *)&g_147661190;
            v100 = (uint8_t)v97 & 0x7f;
            v101 = (uint32_t)v97 >> 7;
            for (;;) {
                v102 = v101 & (v98 - 1);
                v103 = v99 + (uint64_t)v102 * 8464;
                v104 = *(uint128_t *)v103;
                v105 = movemask8x16(v_eq8x16(v104, v_shuffle8x16(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v105 != 0) {
                    v106 = (uint16_t)v105;
                    do {
                        v107 = ctz32(v106);
                        if (*(uint64_u *)(v103 + 16 + (uint64_t)v107 * 528) != v97) goto continue_1419eaaed;
                        if ((v107 | (v102 << 4)) == -1) goto break_b132;
                        if (v96) {
                            v108 = 0;
                        } else {
                            v108 = v14->f0x60_64;
                        }
                        local_50 = v108;
                        sub_140b99630(local_48, &local_50);
                        v109 = *(uint32_u *)&local_48[12];
                        v110 = (uint64_t)(v109 & 0xf) * 528 + ((uint64_t)(v109 >> 4) * 8464 + *(uint64_u *)local_48);
                        if (*(int8_t *)(v110 + 134) < 0) {
                            return sub_144d9dab0(&g_147663cc0);
                        }
                        v111 = (void *)(v110 + 133);
                        v112 = *(uint8_t *)v111;
                        if ((v112 & 8) == 0) {
                            *(uint8_t *)v111 = v112 | 8;
                            *(uint32_u *)(v110 + 112) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 0, 0) != 0) {
                                v113 = (struct s_1419ea370_34 *)a1->f0x20_64;
                                if (v113 == NULL) {
                                    v114 = 0;
                                } else {
                                    v114 = v113->f0x60_64;
                                }
                                sub_1426175d0(v114, 0, 0);
                            }
                        }
                        v115 = (void *)(v110 + 261);
                        v116 = *(uint8_t *)v115;
                        if ((v116 & 8) == 0) {
                            *(uint8_t *)v115 = v116 | 8;
                            *(uint32_u *)(v110 + 240) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 1, 0) != 0) {
                                v117 = (struct s_1419ea370_34 *)a1->f0x20_64;
                                if (v117 == NULL) {
                                    v118 = 0;
                                } else {
                                    v118 = v117->f0x60_64;
                                }
                                sub_1426175d0(v118, 1, 0);
                            }
                        }
                        v119 = (void *)(v110 + 389);
                        v120 = *(uint8_t *)v119;
                        if ((v120 & 8) == 0) {
                            *(uint8_t *)v119 = v120 | 8;
                            *(uint32_u *)(v110 + 368) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 2, 0) != 0) {
                                v121 = (struct s_1419ea370_34 *)a1->f0x20_64;
                                if (v121 == NULL) {
                                    v122 = 0;
                                } else {
                                    v122 = v121->f0x60_64;
                                }
                                sub_1426175d0(v122, 2, 0);
                            }
                        }
                        v123 = (void *)(v110 + 517);
                        v124 = *(uint8_t *)v123;
                        if ((v124 & 8) != 0) goto break_b132;
                        *(uint8_t *)v123 = v124 | 8;
                        *(uint32_u *)(v110 + 496) = (uint32_t)sub_144db65a0() + 3;
                        if ((uint8_t)sub_142617590(a1, 3, 0) == 0) goto break_b132;
                        v125 = (struct s_1419ea370_34 *)a1->f0x20_64;
                        if (v125 == NULL) {
                            v126 = 0;
                        } else {
                            v126 = v125->f0x60_64;
                        }
                        sub_1426175d0(v126, 3, 0);
                        goto break_b132;
                    continue_1419eaaed:
                        v127 = (v106 - 1) & v106;
                        v106 = v127;
                    } while (v106 != 0);
                }
                if (movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0)) != 0) break;
                v101 = v102 + 1;
            }
        }
    break_b132:
        v128 = a1->f0x9c_32;
        if (sub_145162130(v128) == 0 || a1->f0x30_8 == 2) {
            return sub_144d9dab0(&g_147663cc0);
        }
        v129 = sub_14553a880(v128, 0);
        if (v129 == 0) {
            v130 = v128;
        } else {
            sub_1419ea370(v129, 0xffffffff);
            v130 = a1->f0x9c_32;
        }
        v131 = sub_14553a880(v130, 1);
        if (v131 != 0) {
            sub_1419ea370(v131, 0xffffffff);
        }
    } else {
        v132 = (uint64_t)a2 << 7;
        v133 = v132 + (uint64_t)g_1476627e5;
        v134 = *(uint8_t *)v133;
        if ((v134 & 0x40) == 0) {
            v135 = v134;
        } else {
            *(uint64_u *)(g_1476627b8 + v132) = 0;
            *(uint64_u *)(g_1476627c8 + v132) = 0;
            v135 = v134 & 0xb8;
        }
        v136 = v135 & 0xbf;
        *(uint8_t *)v133 = v136;
        if ((v135 & 1) != 0) {
            *(uint8_t *)v133 = v135 & 0xbe;
        } else if ((v135 & 4) == 0) {
            *(uint8_t *)v133 = v136 | 4;
            *(uint32_u *)(g_1476627d0 + v132) = (uint32_t)sub_144db65a0() + 3;
        }
    }
    return sub_144d9dab0(&g_147663cc0);
}
