#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3e870.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14016d020.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1406ca320.h"
#include "unsorted/1406d1780.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/140bc0170.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/141fb0e30.h"
#include "unsorted/14285d8b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e2a0d0.h"

void sub_141e3e870(void *a1, void *a2)
{
    struct s_141e3e870_32 *v1;
    uint64_t v2, v6, v12, v13, v14, v30, v36, v46, v50, v65, v66, v68, v85, v94, v100, v103, v107, v116,
        v119, v126;
    struct s_141e3e870_33 *v3;
    struct s_141e3e870_34 *v4;
    uint8_t v5, v33, v57, v58, v67, v109;
    struct s_141e3e870_35 *v7;
    void *v8, *v17, *v23, *v28, *v38, *v40, *v61, *v70, *v72, *v78, *v87, *v93, *v95, *v110, *v115;
    uint32_t v9, v10, v11, v15, v16, v18, v21, v22, v25, v26, v27, v29, v34, v37, v39, v42, v43, v44,
        v45, v47, v48, v55, v56, v60, v62, v63, v64, v71, v73, v74, v76, v77, v80, v81, v82, v83, v92,
        v98, v104, v117, v124, v127, v128;
    uint128_t v19, v20, v24, v41, v75, v79, v88, v89, v90, v91, v96, v97, v105, v106, v108, v111;
    bool v31, v84;
    struct s_141e3e870_51 *v32;
    struct s_141fb0e30_0 *v35;
    struct s_141e3e870_55 *v49, *v51;
    struct s_141e3e870_56 *v52;
    struct s_141e3e870_57 *v53;
    struct s_141e3e870_58 *v54;
    struct s_141e3e870_36 *v59;
    struct s_141e3e870_37 *v69;
    struct s_141e3e870_39 *v86;
    struct s_1406d25e0_0 *v99;
    struct s_141e3e870_40 *v101, *v102;
    struct s_141e3e870_42 *v112;
    struct s_141e3e870_43 *v113;
    struct s_141e3e870_44 *v114;
    struct s_141e3e870_45 *v118, *v120;
    struct s_141e3e870_46 *v121;
    struct s_141e3e870_47 *v122;
    struct s_141e3e870_48 *v123;
    struct s_141fb0e30_0 *v125;
    uint8_t local_133;
    uint8_t local_132;
    uint8_t local_131;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_114[4];
    uint8_t local_110[4];
    uint8_t local_10c[4];
    uint64_t local_108;
    uint8_t local_100[17];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)&g_14ab56e38;
    local_130 = (uint64_t)a1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141e3e870_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_141e3e870_34 *)v3->f0x1080_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = sub_140bc0170(v4->f0xf8_32);
            }
        }
    }
    local_128 = v2;
    v5 = *(uint8_t *)(a2 + 57);
    local_120 = (uint64_t)a2;
    if ((uint32_t)((uint64_t)v5 - 2) < 2) {
        *(uint32_u *)local_114 = 1;
        v6 = 1;
    } else {
        if (v5 != 0) {
            if (v5 != 1) {
                return;
            }
            v7 = (struct s_141e3e870_35 *)local_120;
            v8 = (void *)v7->f0x8_64;
            v9 = v7->f0x0_32 << 4;
            if (v9 == 0) {
                v10 = 0;
            } else {
                v10 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 80 + (v10 & 0xf)))) break;
                    v11 = v10 + 1;
                    if (v9 == v11) {
                        v10 = v9;
                        break;
                    }
                    v10 = v11;
                }
            }
            v12 = (uint64_t)v9 * 5;
            v13 = (uint64_t)(v10 >> 4) * 80 + ((uint64_t)(v10 & 0xf) << 2);
            if (v13 == v12) {
                return;
            }
            v14 = v13 + 16;
            for (;;) {
                v15 = *(uint32_u *)(local_130 + 720);
                if (v15 != 0) {
                    v16 = *(uint32_u *)(v8 + v14);
                    v17 = *(ptr_u *)(local_130 + 728);
                    v18 = v16 >> 7;
                    v19 = (uint8_t)v16 & 0x7f;
                    v20 = v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v21 = v18;
                    for (;;) {
                        v22 = v21 & (v15 - 1);
                        v23 = v17 + (uint64_t)v22 * 400;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_eq8x16(v24, v20));
                        if (v25 != 0) {
                            v26 = (uint16_t)v25;
                            do {
                                v27 = ctz32(v26);
                                if (*(uint32_u *)(v23 + 16 + (uint64_t)v27 * 24) != v16) goto continue_141e3efbc;
                                v28 = (void *)local_128;
                                v29 = (v22 << 4) | v27;
                                v30 = (uint64_t)v17 + (uint64_t)(v29 >> 4) * 400 + (uint64_t)(v27 & 0xf) * 24;
                                v31 = v29 == -1;
                                v32 = (struct s_141e3e870_51 *)(v31 ? 0 : (v31 ? 0 : v30 + 16) + 8);
                                if (v31) goto break_b149;
                                v33 = *(uint8_t *)(local_120 + 56);
                                if (v33 == 4) {
                                    v34 = *(uint32_u *)(v30 + 28);
                                    if (v34 == 0) goto break_b149;
                                    v35 = *(ptr_u *)(v30 + 32);
                                    v36 = (uint64_t)v34 * 448;
                                    do {
                                        sub_141fb0e30(v35);
                                        v35 = (void *)v35 + 448;
                                        v36 = v36 - 448;
                                    } while (v36 != 0);
                                    goto break_b149;
                                }
                                if (v33 != 0) goto break_b149;
                                v37 = *(uint32_u *)(local_130 + 704);
                                if (v37 != 0) {
                                    v38 = *(ptr_u *)(local_130 + 712);
                                    for (;;) {
                                        v39 = v18 & (v37 - 1);
                                        v40 = v38 + (uint64_t)v39 * 912;
                                        v41 = *(uint128_t *)v40;
                                        v42 = movemask8x16(v_eq8x16(v41, v20));
                                        if (v42 != 0) {
                                            v43 = (uint16_t)v42;
                                            do {
                                                v44 = ctz32(v43);
                                                if (*(uint32_u *)(v40 + 16 + (uint64_t)v44 * 56) != v16) goto continue_141e3f099;
                                                v28 = (void *)local_128;
                                                v45 = (v39 << 4) | v44;
                                                if (v45 == -1) goto break_b134;
                                                v46 = (uint64_t)(v44 & 0xf) * 56 + ((uint64_t)v38 + (uint64_t)(v45 >> 4) * 912) + 64;
                                                *(uint8_t *)v46 = *(uint8_t *)v46 | 2;
                                                goto break_b134;
                                            continue_141e3f099:
                                                v47 = (v43 - 1) & v43;
                                                v43 = v47;
                                            } while (v43 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                                            v28 = (void *)local_128;
                                            break;
                                        }
                                        v18 = v39 + 1;
                                    }
                                }
                            break_b134:
                                v48 = v32->f0x4_32;
                                if (v48 == 0) goto break_b149;
                                v49 = (struct s_141e3e870_55 *)v32->f0x8_64;
                                v50 = (uint64_t)v48 * 448;
                                if (v28 == NULL) {
                                    for (;;) {
                                        sub_14285dbe0(v49);
                                        if (v50 == 448) goto break_b149;
                                        v49 = (void *)v49 + 448;
                                        v50 = v50 - 448;
                                    }
                                }
                                v51 = v49;
                                do {
                                    v52 = (struct s_141e3e870_56 *)sub_140e93e80(v51->f0x88_64, v51->f0x19a_8);
                                    if (v52 == NULL) {
                                        sub_14285dbe0(v51);
                                    } else if ((uint8_t)(v52->f0xfa_8 - 12) > 2) {
                                        if (v52 != v28) {
                                            sub_14285dbe0(v51);
                                        }
                                    } else {
                                        v53 = (struct s_141e3e870_57 *)sub_1406ca320(v52);
                                        for (;;) {
                                            if (v53 == NULL) {
                                                sub_14285dbe0(v51);
                                                break;
                                            }
                                            if (v53 == v28) break;
                                            v54 = (struct s_141e3e870_58 *)sub_144e2a320(v53->f0x9c_32);
                                            if (v54 == NULL) {
                                                sub_14285dbe0(v51);
                                                break;
                                            }
                                            v53 = (struct s_141e3e870_57 *)v54->f0x28_64;
                                        }
                                    }
                                    v51 = (void *)v51 + 448;
                                } while ((uint64_t)v51 != v50 + (uint64_t)v49);
                                goto break_b149;
                            continue_141e3efbc:
                                v55 = (v26 - 1) & v26;
                                v26 = v55;
                            } while (v26 != 0);
                        }
                        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                        v21 = v22 + 1;
                    }
                }
            break_b149:
                if (v10 == v9) {
                    v56 = v9;
                    goto continue_b157;
                }
                v56 = v10 + 1;
                for (;;) {
                    if (v56 >= v9) {
                        if (v56 == v9) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v56 >> 4) * 80 + (v56 & 0xf)))) goto continue_b157;
                    v56 = v56 + 1;
                }
                v56 = v9;
            continue_b157:
                v14 = (uint64_t)(v56 >> 4) * 80 + ((uint64_t)(v56 & 0xf) << 2) + 16;
                if (v14 == v12 + 16) {
                    return;
                }
                v10 = v56;
            }
        }
        *(uint32_u *)local_114 = 0;
        v6 = v5;
    }
    v57 = *(uint8_t *)(a2 + 56);
    if (v57 > 6) {
        local_133 = 1;
        *(uint32_u *)local_110 = 0;
        *(uint32_u *)local_10c = 0;
        local_132 = 1;
    } else {
        v58 = v57 & 0x1f;
        *(uint32_u *)local_110 = (v6 & 0xffffffffffffff00) | lshr8(68, v58);
        local_133 = lshr8(7, v58);
        local_132 = lshr8(112, v58);
        *(uint32_u *)local_10c = (v6 & 0xffffffffffffff00) | lshr8(34, v58);
    }
    v59 = (struct s_141e3e870_36 *)local_130;
    v60 = v59->f0x2d0_32;
    v61 = (void *)v59->f0x2d8_64;
    v62 = v60 << 4;
    if (v62 == 0) {
        v63 = 0;
    } else {
        v63 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v63 >> 4) * 400 + (v63 & 0xf)))) break;
            v64 = v63 + 1;
            if (v62 == v64) {
                v63 = v62;
                break;
            }
            v63 = v64;
        }
    }
    v65 = (uint64_t)(v60 & 0xfffffff) * 400;
    local_108 = v65;
    v66 = (uint64_t)(v63 >> 4) * 400 + (v63 & 0xf) * 24;
    if (v66 == v65) {
        return;
    }
    v67 = local_133 | local_132;
    local_108 = local_108 + 16;
    local_131 = v67;
    v68 = v66 + 16;
    do {
        v69 = (struct s_141e3e870_37 *)local_130;
        v70 = v61 + v68;
        v71 = v69->f0x2c0_32;
        v72 = (void *)v69->f0x2c8_64;
        if (v71 == 0) {
            v73 = 0xffffffff;
        } else {
            v74 = *(uint32_u *)v70;
            v75 = (uint8_t)v74 & 0x7f;
            v76 = v74 >> 7;
            for (;;) {
                v77 = v76 & (v71 - 1);
                v78 = v72 + (uint64_t)v77 * 912;
                v79 = *(uint128_t *)v78;
                v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v80 != 0) {
                    v81 = (uint16_t)v80;
                    do {
                        v82 = ctz32(v81);
                        if (*(uint32_u *)(v78 + 16 + (uint64_t)v82 * 56) == v74) {
                            v73 = v82 | (v77 << 4);
                            goto break_b34;
                        }
                        v83 = (v81 - 1) & v81;
                        v81 = v83;
                    } while (v81 != 0);
                }
                if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) {
                    v73 = 0xffffffff;
                    break;
                }
                v76 = v77 + 1;
            }
        }
    break_b34:
        v84 = v73 == -1;
        v85 = v84 ? 0 : (v84 ? 0 : (uint64_t)(v73 & 0xf) * 56 + ((uint64_t)v72 + (uint64_t)(v73 >> 4) * 912) + 16) + 8;
        if (((*(uint8_t *)local_10c & 1) == 0 || (*(uint8_t *)(v85 + 40) & 1) != 0) && ((*(uint8_t *)local_110 & 1) == 0 || (*(uint8_t *)(v85 + 40) & 1) == 0)) {
            if (*(uint8_t *)local_114 != 0) {
                if (*(uint32_u *)(v70 + 12) == 0) goto L_b96;
                v86 = *(ptr_u *)(*(uint64_u *)(v70 + 16) + 128);
                v87 = (void *)local_120;
                v88 = *(uint128_t *)((void *)v86 + 32);
                v89 = *(uint128_t *)((void *)v86 + 48);
                v90 = *(uint128_t *)(v87 + 16);
                v91 = *(uint128_t *)(v87 + 32);
                local_88 = v91;
                local_78 = v90;
                local_98 = v88;
                local_a8 = v89;
                if ((uint8_t)sub_142863c70(&local_78, &local_88, &local_98, &local_a8) == 0) goto L_b96;
                v92 = v86->f0x4c_32;
                if (v92 == 0) goto L_b96;
                v93 = (void *)v86->f0x50_64;
                v94 = 0;
                for (;;) {
                    v95 = v93 + v94;
                    v96 = *(uint128_t *)(v95 + 112);
                    v97 = *(uint128_t *)(v95 + 128);
                    local_c8 = v91;
                    local_b8 = v90;
                    local_d8 = v96;
                    local_e8 = v97;
                    if ((uint8_t)sub_142863c70(&local_b8, &local_c8, &local_d8, &local_e8) != 0) break;
                    v94 = v94 + 240;
                    if ((uint64_t)v92 * 240 == v94) goto L_b96;
                }
            }
            if ((local_131 & 1) == 0) {
                v98 = *(uint32_u *)(v70 + 12);
                v99 = (struct s_1406d25e0_0 *)local_120;
                v100 = local_128;
                if (v98 != 0) {
                    v101 = *(ptr_u *)(v70 + 16);
                    v102 = v101;
                    do {
                        if ((*(uint8_t *)(v102->f0x88_64 + 40) & 1) != 0) {
                            sub_14285f650(v102, local_100);
                            v103 = *(uint64_u *)&local_100[8];
                            v104 = *(uint32_u *)&local_100[4];
                            if (v104 == 0) {
                                v100 = (v100 & 0xffffffffffffff00) | 1;
                            } else {
                                v105 = *(uint128_t *)((void *)v99 + 16);
                                v106 = *(uint128_t *)((void *)v99 + 32);
                                v107 = 0;
                                for (;;) {
                                    v108 = *(uint128_t *)(v103 + v107);
                                    v109 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v108, v106) & v_fcmp_ole32x4(v105, v108)) & 3;
                                    v100 = (v100 & 0xffffffffffffff00) | (uint8_t)(v109 != 3);
                                    if (v109 == 3) break;
                                    if (((uint64_t)v104 << 4) - 16 == v107) break;
                                    v107 = v107 + 16;
                                }
                            }
                            if (v103 != 0) {
                                sub_144d9c130(v103);
                            }
                            v110 = (void *)local_128;
                            if ((uint8_t)v100 != 0) {
                                v100 = (uint64_t)v110;
                                goto continue_b77;
                            }
                            v100 = (uint64_t)v110;
                        } else {
                            v111 = *(uint128_t *)((void *)v102 + 240);
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v111, *(uint128_u *)((void *)v99 + 32)) & v_fcmp_ole32x4(*(uint128_t *)((void *)v99 + 16), v111)) & 3) != 0) goto continue_b77;
                        }
                        if (v100 == 0) {
                            sub_14285fbf0(v102);
                        } else {
                            v112 = (struct s_141e3e870_42 *)sub_140e93e80(v102->f0x88_64, v102->f0x19a_8);
                            if (v112 == NULL) {
                                sub_14285fbf0(v102);
                            } else if ((uint8_t)(v112->f0xfa_8 - 12) > 2) {
                                if ((uint64_t)v112 != v100) {
                                    sub_14285fbf0(v102);
                                }
                            } else {
                                v113 = (struct s_141e3e870_43 *)sub_1406ca320(v112);
                                for (;;) {
                                    if (v113 == NULL) {
                                        sub_14285fbf0(v102);
                                        break;
                                    }
                                    if ((uint64_t)v113 == v100) break;
                                    v114 = (struct s_141e3e870_44 *)sub_144e2a320(v113->f0x9c_32);
                                    if (v114 == NULL) {
                                        sub_14285fbf0(v102);
                                        break;
                                    }
                                    v113 = (struct s_141e3e870_43 *)v114->f0x28_64;
                                }
                            }
                        }
                    continue_b77:
                        v102 = (void *)v102 + 448;
                    } while ((uint64_t)v102 != (uint64_t)v98 * 448 + (uint64_t)v101);
                }
            } else {
                v99 = (struct s_1406d25e0_0 *)local_120;
                v115 = (void *)local_128;
                if ((local_132 & 1) == 0) {
                    v116 = v85 + 40;
                    *(uint8_t *)v116 = *(uint8_t *)v116 | 2;
                    v117 = *(uint32_u *)(v70 + 12);
                    if (v117 != 0) {
                        v118 = *(ptr_u *)(v70 + 16);
                        v119 = (uint64_t)v117 * 448;
                        if (v115 == NULL) {
                            do {
                                sub_14285dbe0(v118);
                                v118 = (void *)v118 + 448;
                                v119 = v119 - 448;
                            } while (v119 != 0);
                        } else {
                            v120 = v118;
                            do {
                                v121 = (struct s_141e3e870_46 *)sub_140e93e80(v120->f0x88_64, v120->f0x19a_8);
                                if (v121 == NULL) {
                                    sub_14285dbe0(v120);
                                } else if ((uint8_t)(v121->f0xfa_8 - 12) > 2) {
                                    if (v121 != v115) {
                                        sub_14285dbe0(v120);
                                    }
                                } else {
                                    v122 = (struct s_141e3e870_47 *)sub_1406ca320(v121);
                                    for (;;) {
                                        if (v122 == NULL) {
                                            sub_14285dbe0(v120);
                                            break;
                                        }
                                        if (v122 == v115) break;
                                        v123 = (struct s_141e3e870_48 *)sub_144e2a320(v122->f0x9c_32);
                                        if (v123 == NULL) {
                                            sub_14285dbe0(v120);
                                            break;
                                        }
                                        v122 = (struct s_141e3e870_47 *)v123->f0x28_64;
                                    }
                                }
                                v120 = (void *)v120 + 448;
                            } while ((uint64_t)v120 != v119 + (uint64_t)v118);
                        }
                    }
                } else if ((local_133 & 1) == 0) {
                    v124 = *(uint32_u *)(v70 + 12);
                    if (v124 != 0) {
                        v125 = *(ptr_u *)(v70 + 16);
                        v126 = (uint64_t)v124 * 448;
                        do {
                            sub_141fb0e30(v125);
                            v125 = (void *)v125 + 448;
                            v126 = v126 - 448;
                        } while (v126 != 0);
                    }
                }
            }
            sub_1406d25e0(v99, local_100, v70);
            if (*(uint8_t *)&local_100[16] == 1) {
                v127 = *(uint32_u *)&local_100[12];
                *(uint32_u *)((uint64_t)(v127 >> 4) * 80 + *(uint64_u *)local_100 + ((uint64_t)(v127 & 0xf) << 2) + 16) = *(uint32_u *)v70;
            }
        }
    L_b96:
        if (v63 == v62) {
            v128 = v62;
            goto continue_b104;
        }
        v128 = v63 + 1;
        for (;;) {
            if (v128 >= v62) {
                if (v128 == v62) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v128 >> 4) * 400 + (v128 & 0xf)))) goto continue_b104;
            v128 = v128 + 1;
        }
        v128 = v62;
    continue_b104:
        v68 = (uint64_t)(v128 >> 4) * 400 + (v128 & 0xf) * 24 + 16;
        v63 = v128;
    } while (v68 != local_108);
    return;
}
