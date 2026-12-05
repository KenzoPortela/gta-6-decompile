#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141339d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014250.h"
#include "unsorted/140014c60.h"
#include "unsorted/140031a00.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003b530.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140058470.h"
#include "unsorted/140070d00.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/140194570.h"
#include "unsorted/1401f5c60.h"
#include "unsorted/140323580.h"
#include "unsorted/1403d6fa0.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1406f0740.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1416f4200.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/14336d9f0.h"
#include "unsorted/144e33280.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e40400.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144e98420.h"
#include "unsorted/144ee02a0.h"
#include "unsorted/144ee1290.h"
#include "unsorted/144f56fa0.h"
#include "unsorted/144fcc320.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145037ab0.h"
#include "unsorted/1450a1260.h"
#include "unsorted/145230160.h"
#include "unsorted/14527b400.h"
#include "unsorted/1452f8e30.h"
#include "unsorted/14534d620.h"
#include "unsorted/145387fb0.h"
#include "unsorted/145bea400.h"

int8_t sub_141339d30(void)
{
    sub_141339d40();
    return 1;
}

uint64_t sub_141339d40(void)
{
    uint8_t v1, v12, v14, v78, v101, v121, v123;
    uint64_t v2, v5, v6, v7, v10, v16, v17, v18, v29, v31, v35, v37, v42, v44, v45, v47, v57, v70, v72,
        v73, v74, v75, v77, v79, v80, v83, v86, v90, v94, v98, v99, v104, v107, v108, v113, v116, v118,
        v122, v130, v133, v135, v136, v138, v139;
    struct s_141339d40_33 *v3;
    uint32_t v4, v9, v11, v15, v21, v22, v23, v24, v25, v28, v32, v33, v38, v39, v46, v48, v50, v53, v54,
        v55, v58, v60, v62, v69, v71, v85, v87, v91, v93, v95, v96, v97, v100, v103, v105, v111, v114,
        v119, v124;
    struct s_141339d40_34 *v8;
    struct s_141339d40_35 *v13, *v127;
    struct s_141339d40_50 *v19;
    uint16_t v20, v132, v137, v143;
    struct s_144fcc4b0_0 *v26;
    struct s_141339d40_51 *v27;
    struct s_141339d40_55 *v30;
    struct s_144f56fa0_0 *v34;
    struct s_141339d40_52 *v36;
    struct s_144f56fa0_0 *v40;
    struct s_141339d40_54 *v41;
    int32_t v43, v117, v129;
    struct s_141339d40_43 *v49;
    void *v51, *v81, *v89, *v102, *v106, *v120, *v125, *v131, *v140, *v141, *v144;
    struct s_141339d40_37 *v52;
    bool v56, v59, v64, v68, v84, v88, v92;
    int64_t v61, v63, v65, v66, v67;
    struct s_141339d40_44 *v76;
    struct s_141339d40_46 *v82;
    struct s_141339d40_58 *v109;
    struct s_141339d40_59 *v110;
    struct s_141339d40_60 *v112;
    struct s_141339d40_61 *v115;
    struct s_14534d620_1 *v126;
    struct s_141339d40_38 *v128;
    struct s_141339d40_48 *v134;
    struct s_141339d40_49 *v142;
    uint64_t local_c8;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[56];

    v1 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    sub_143374d40();
    v2 = (uint64_t)v1 * 24;
    *(uint16_u *)(g_149df7208 + v2) = 0;
    v3 = (void *)g_149df71f8 + v2;
    v3->f0x0_8 = 1;
    if (*(uint32_u *)&g_149df2494 == 0) {
        v4 = *(uint32_u *)&g_149df2494;
        *(uint32_u *)&g_149df2494 = 0;
        return v4;
    }
    v5 = (uint64_t)v1 * 480;
    *(ptr_u *)&local_78[48] = (void *)&g_149df7200 + v2;
    local_b8 = v5;
    v6 = 0;
    do {
        v7 = sub_144e40400(*(uint32_u *)(g_149df2498 + (v6 << 2)));
        if (v7 == 0) goto continue_b66;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0xffffffff00000000;
        local_98 = v7 + v5 + 3168;
        v8 = (struct s_141339d40_34 *)sub_145230430(v7);
        if (v8 == NULL) {
            v9 = 0xffffffff;
        } else {
            v10 = VCALL(v8, 21)(v8);
            local_bc = 0xffffffff;
            local_a8 = v7;
            if (v10 == 0) {
                v11 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            } else {
                v12 = v8->f0x30_8;
                if ((uint8_t)(((v7 & 0xffffffffffffff00) | v12) - 2) > 2) {
                    v11 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                } else {
                    v13 = (struct s_141339d40_35 *)v8->f0x28_64;
                    local_c8 = (uint64_t)v8;
                    if (v13 != NULL) {
                        v14 = v13->f0x138_8;
                        v15 = v13->f0x10_32;
                        if (v15 == (uint32_t)sub_144ee1290()) {
                            v16 = VCALL(v13, 31)(v13);
                            v8 = (struct s_141339d40_34 *)local_c8;
                            *(uint64_u *)&local_78[24] = v6;
                            if (v8->f0x30_8 != 3) {
                                if (((v14 < 17) & (uint8_t)((uint32_t)0x12002 >> (v14 & 0x1f))) == 0) {
                                    v5 = local_b8;
                                    v8 = (struct s_141339d40_34 *)local_c8;
                                    v11 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                                    local_bc = 0xffffffff;
                                    if (v16 == 0) goto L_b33;
                                    *(uint128_t *)local_78 = *(uint128_u *)v16;
                                    goto L_b33;
                                }
                                v17 = sub_144e34680(*(uint32_u *)(local_c8 + 156));
                                local_90 = v17;
                                if (v17 == 0) {
                                    return v17;
                                }
                                v18 = VCALL(v13, 31)(v13);
                                if (v18 == 0) {
                                    sub_140031d50(local_c8, local_78);
                                } else {
                                    *(uint128_t *)local_78 = *(uint128_u *)v18;
                                }
                                v19 = (struct s_141339d40_50 *)local_98;
                                v20 = v13->f0xb14_16;
                                v21 = v13->f0xb04_32;
                                v22 = v13->f0x854_32;
                                *(ptr_u *)&local_78[32] = v13;
                                v23 = v19->f0x1b8_32;
                                local_bc = v21;
                                v24 = (uint32_t)sub_1452f8e30(v22, v20, 0);
                                *(uint32_u *)&local_78[44] = v24;
                                if (v24 == 0) {
                                    v11 = 0;
                                    v5 = local_b8;
                                    v8 = (struct s_141339d40_34 *)local_c8;
                                    goto L_b33;
                                }
                                local_a0 = (uint64_t)v3;
                                v25 = 0;
                                do {
                                    v26 = *(ptr_u *)&local_78[32];
                                    *(uint32_u *)local_b0 = v25;
                                    v27 = (struct s_141339d40_51 *)sub_144fcc4b0(v26, v25, 0);
                                    if (v27 == NULL) goto continue_b93;
                                    v28 = v27->f0x14_32;
                                    if (v28 == 0) goto continue_b93;
                                    if (v23 == 0) {
                                        v29 = 0;
                                        do {
                                            v30 = *(ptr_u *)((void *)v27 + (v29 << 3) + 24);
                                            if (v30 == NULL) goto continue_b92;
                                            v31 = VCALL(v30, 13)(v30);
                                            v32 = v30->f0x48_32;
                                            v33 = v30->f0x4c_32;
                                            v34 = *(ptr_u *)(local_90 + 16);
                                            if ((uint32_t)v31 == 0) {
                                                sub_144f56fa0(v34, v32, v33, local_88);
                                            } else {
                                                sub_145387fb0(v34, v32, v33, local_88);
                                            }
                                        continue_b92:
                                            v29 = v29 + 1;
                                        } while (v28 != v29);
                                    } else {
                                        v35 = 0;
                                        do {
                                            v36 = *(ptr_u *)((void *)v27 + (v35 << 3) + 24);
                                            if (v36 == NULL) goto continue_b86;
                                            v37 = VCALL(v36, 13)(v36);
                                            v38 = v36->f0x48_32;
                                            v39 = v36->f0x4c_32;
                                            v40 = *(ptr_u *)(local_90 + 16);
                                            if ((uint32_t)v37 == 0) {
                                                v41 = (struct s_141339d40_54 *)sub_144f56fa0(v40, v38, v39, local_88);
                                                if (v41 == NULL) goto continue_b86;
                                                v42 = v41->f0x18_64;
                                            } else {
                                                v42 = sub_145387fb0(v40, v38, v39, local_88);
                                            }
                                            if (v42 == 0) goto continue_b86;
                                            v43 = 0;
                                            for (;;) {
                                                v44 = (int64_t)v43 << 5;
                                                v45 = (uint64_t)v19 + 120 + v44;
                                                if (v42 == *(uint64_u *)v45) break;
                                                v46 = v43 + 1;
                                                if (v23 == v46) goto continue_b86;
                                                v43 = v46;
                                            }
                                            *(uint128_u *)(v45 + 8) = *(uint128_t *)local_78;
                                            v47 = VCALL(v36, 15)(v36, v44);
                                            *(uint32_u *)(v45 + 24) = local_bc;
                                            *(uint32_u *)(v45 + 28) = v47;
                                            v6 = *(uint64_u *)&local_78[24];
                                        continue_b86:
                                            v35 = v35 + 1;
                                        } while (v35 != v28);
                                    }
                                continue_b93:
                                    v48 = *(uint32_u *)local_b0 + 1;
                                    v25 = v48;
                                } while (v25 != *(uint32_u *)&local_78[44]);
                                v3 = (struct s_141339d40_33 *)local_a0;
                            } else {
                                if (*(uint8_t *)(local_a8 + 1067) != 1) {
                                    v49 = (struct s_141339d40_43 *)sub_144ee02a0(v13);
                                    v5 = local_b8;
                                    v11 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                                    if (v49->f0x48_64 == 0) {
                                        local_bc = 0xffffffff;
                                        v8 = (struct s_141339d40_34 *)local_c8;
                                        goto L_b33;
                                    }
                                    v50 = v49->f0x50_32;
                                    local_bc = 0xffffffff;
                                    if (v50 == 0) {
                                        v8 = (struct s_141339d40_34 *)local_c8;
                                        goto L_b33;
                                    }
                                    v8 = (struct s_141339d40_34 *)local_c8;
                                    if (v49->f0x54_32 == -1) goto L_b33;
                                    v51 = (void *)v49 + 72;
                                    *(uint128_t *)local_78 = *(uint128_u *)v51;
                                    goto L_b33;
                                }
                                v52 = (struct s_141339d40_37 *)local_98;
                                v5 = local_b8;
                                local_bc = 0xffffffff;
                                v53 = v52->f0x1b8_32;
                                if (v53 == 0) {
                                    v11 = ((uint64_t)v53 & 0xffffffffffffff00) | 1;
                                    goto L_b33;
                                }
                                v54 = *(uint32_u *)&g_149df7228;
                                for (;;) {
                                continue_b12:
                                    if ((v54 & 0x1ff0000) == 0) {
                                        v55 = *(uint32_u *)&g_149df7228;
                                        v56 = v54 == v55;
                                        *(uint32_u *)&g_149df7228 = v56 ? v54 + 1 : v55;
                                        if (v54 == v55) break;
                                        v54 = v56 ? (uint64_t)v54 : (uint64_t)v55;
                                    } else {
                                        v57 = v54;
                                        v58 = *(uint32_u *)&g_149df7228;
                                        v59 = v54 == v58;
                                        *(uint32_u *)&g_149df7228 = v59 ? v54 + 256 : v58;
                                        if (v54 != v58) {
                                            v54 = v59 ? v57 : (uint64_t)v58;
                                            continue;
                                        }
                                        v60 = ((uint32_t)*(uint64_u *)&g_149df7230 >> 7) & 0xffffff;
                                        v61 = *(uint64_u *)&g_149df7230;
                                        v62 = v60;
                                        while (v62 != 0) {
                                            if (v61 < 4294967296) {
                                                pause();
                                                v61 = *(uint64_u *)&g_149df7230;
                                            } else {
                                                v63 = *(uint64_u *)&g_149df7230;
                                                v64 = v61 == v63;
                                                *(uint64_u *)&g_149df7230 = v64 ? v61 + -4294967296 : v63;
                                                v65 = v64 ? v61 : v63;
                                                if (v61 == v65) {
                                                    v54 = v57;
                                                    goto continue_b12;
                                                }
                                                v61 = v65;
                                            }
                                            v62 = v62 - 1;
                                        }
                                        v66 = *(uint64_u *)&g_149df7230;
                                        do {
                                            *(uint64_u *)local_88 = v66;
                                            for (; v66 <= 4294967295; v66 = *(uint64_u *)local_88) {
                                                if ((uint8_t)sub_140006180(&g_149df7230, 1, local_88) != 0) {
                                                    v54 = v57;
                                                    goto continue_b12;
                                                }
                                            }
                                            v67 = *(uint64_u *)&g_149df7230;
                                            v68 = v66 == v67;
                                            *(uint64_u *)&g_149df7230 = v68 ? v66 + -4294967296 : v67;
                                            v66 = v68 ? v66 : v67;
                                        } while (*(uint64_u *)local_88 != (uint64_t)v66);
                                        v54 = v57;
                                    }
                                }
                                v69 = *(uint32_u *)&g_149df7240;
                                if (v69 != 0) {
                                    v70 = local_a8;
                                    v71 = v69 - 1;
                                    v72 = ((v70 >> 33) ^ v70) * 0xff51afd7ed558ccd;
                                    v73 = ((v72 >> 33) ^ v72) * 0xc4ceb9fe1a85ec53;
                                    v74 = *(uint64_u *)&g_149df7248;
                                    v75 = ((uint32_t)(v73 >> 33) ^ (uint32_t)v73) & v71;
                                    v76 = (struct s_141339d40_44 *)(v74 + (v75 << 5));
                                    v77 = *(uint64_u *)v76;
                                    v78 = v77 != 0;
                                    if (v77 != 0 && v77 != local_a8) {
                                        do {
                                            v75 = (uint32_t)(((v75 << 5) + (v74 + 32) - v74) >> 5) & v71;
                                            v79 = v75 << 5;
                                            v76 = (struct s_141339d40_44 *)(v74 + v79);
                                            v80 = *(uint64_u *)v76;
                                            v78 = v80 != 0;
                                        } while (v80 != 0 && v80 != local_a8);
                                    }
                                    v6 = *(uint64_u *)&local_78[24];
                                    if (v78 == 0) {
                                        v76 = NULL;
                                    }
                                } else {
                                    v76 = NULL;
                                }
                                sub_140323580(&g_149df7228);
                                v81 = *(ptr_u *)(local_c8 + 40);
                                v82 = (struct s_141339d40_46 *)VCALL(v81, 36)(v81);
                                v83 = local_a8;
                                v84 = v76 == NULL;
                                if (v84) {
                                    if (v82 == NULL) goto L_b122;
                                    sub_143374240(v83, v82, local_c8);
                                } else {
                                    v82 = (struct s_141339d40_46 *)v76->f0x8_64;
                                    if (v82 == NULL) {
                                        v11 = 0;
                                        v5 = local_b8;
                                        v8 = (struct s_141339d40_34 *)local_c8;
                                        goto L_b33;
                                    }
                                }
                                local_90 = sub_1450a16e0(*(uint32_u *)(local_c8 + 156));
                                v85 = (uint32_t)sub_144e98420(v83);
                                if (v85 != 0) {
                                    v86 = sub_145037ab0();
                                    v87 = *(uint32_u *)&g_1487598bc;
                                    v88 = v87 == (uint32_t)v86 + 1;
                                    if (v88) {
                                        v89 = NULL;
                                    } else {
                                        v90 = v87;
                                        for (;;) {
                                            if ((int32_t)v90 > 0) goto continue_14133a506;
                                            v91 = *(uint32_u *)&g_1487598bc;
                                            v92 = (uint32_t)v90 == v91;
                                            *(uint32_u *)&g_1487598bc = v92 ? (uint32_t)(v90 - 1) : v91;
                                            if (v92) break;
                                        continue_14133a506:
                                            pause();
                                            v90 = *(uint32_u *)&g_1487598bc;
                                        }
                                        v89 = (void *)&g_1487598bc;
                                    }
                                    v93 = *(uint32_u *)&g_1487598c0;
                                    if (v93 == 0) {
                                        v94 = 0;
                                    } else {
                                        v95 = v93 - 1;
                                        v96 = ((v85 >> 16) ^ v85) * 0x85ebca6b;
                                        v97 = ((v96 >> 13) ^ v96) * 0xc2b2ae35;
                                        v98 = *(uint64_u *)&g_1487598c8;
                                        v99 = ((v97 >> 16) ^ v97) & v95;
                                        v100 = *(uint32_u *)(v98 + (v99 << 4));
                                        v101 = v100 != 0;
                                        if (v100 != 0 && v100 != v85) {
                                            v102 = (void *)(v98 + 16);
                                            *(ptr_u *)local_b0 = v102;
                                            for (;;) {
                                                v99 = (uint32_t)(((v99 << 4) + (uint64_t)v102 - v98) >> 4) & v95;
                                                v103 = *(uint32_u *)(v98 + (v99 << 4));
                                                v101 = v103 != 0;
                                                if (v103 == 0) break;
                                                v102 = *(ptr_u *)local_b0;
                                                if (v103 == v85) break;
                                            }
                                        }
                                        if (v101 == 0) {
                                            v94 = 0;
                                        } else {
                                            v94 = *(uint64_u *)(v98 + (v99 << 4) + 8);
                                        }
                                    }
                                    if (!v88) {
                                        *(uint32_u *)v89 = *(uint32_u *)v89 + 1;
                                    }
                                    v8 = (struct s_141339d40_34 *)local_c8;
                                    if (local_90 == 0 || v94 == 0) {
                                        v5 = local_b8;
                                    } else {
                                        if (v84) {
                                            v104 = 0;
                                        } else {
                                            v104 = v76->f0x18_16 != 0 ? (uint64_t)v76 + 16 : 0;
                                        }
                                        v105 = v82->f0x1c_32;
                                        v106 = (void *)local_98;
                                        if ((((v105 == 0) | v82->f0x3d_8) & 1) != 0) goto L_b122;
                                        local_90 = local_90 + 200;
                                        *(uint64_u *)local_b0 = v104;
                                        v107 = 0;
                                        do {
                                            if ((int32_t)v82->f0x1c_32 <= (int32_t)v107) {
                                                v108 = 0;
                                            } else {
                                                v108 = *(uint32_u *)(v82->f0x20_64 + v107 * 272 + 16);
                                            }
                                            v109 = (struct s_141339d40_58 *)sub_1427a9f10(local_90, v108);
                                            if (v109 == NULL) goto L_b134;
                                            v110 = (struct s_141339d40_59 *)v109->f0x20_64;
                                            if (v110 == NULL) goto L_b134;
                                            v111 = v110->f0x8_32;
                                            if (v111 == 0) goto L_b134;
                                            v112 = (struct s_141339d40_60 *)v110->f0x0_64;
                                            v113 = (uint64_t)v111 << 3;
                                            do {
                                                if (v112->f0x4_16 != 0 || v112->f0x6_8 != 2) goto continue_14133a67a;
                                                v114 = v112->f0x0_32;
                                                if ((~v114 & 0x3fffff) == 0) break;
                                                v115 = *(ptr_u *)sub_14003b530(&g_14a92e700, v114);
                                                if (v115 == NULL) break;
                                                v116 = *(uint64_u *)v115->f0x30_64;
                                                if (v116 == 0) break;
                                                v117 = 0;
                                                for (;;) {
                                                    v118 = (uint64_t)v106 + 120 + ((int64_t)v117 << 5);
                                                    if (v116 == *(uint64_u *)v118) break;
                                                    v119 = v117 + 1;
                                                    if (v53 == v119) goto L_b134;
                                                    v117 = v119;
                                                }
                                                *(uint64_u *)local_88 = 0;
                                                local_a0 = (uint64_t)v3;
                                                *(uint64_u *)&local_88[8] = 0xffffffff00000000;
                                                v120 = *(ptr_u *)local_b0;
                                                if (v120 == NULL) {
                                                    v121 = *(uint8_t *)(v82->f0x10_64 + (v107 << 4) + 10);
                                                    v122 = sub_14527b400(v82->f0x90_64, (uint32_t)v107, (v121 & 0x12) == 16);
                                                    v123 = v121;
                                                } else {
                                                    v122 = sub_1427ba1d0(*(uint64_u *)(*(uint64_u *)v120 + (v107 << 3)));
                                                    v123 = *(uint8_t *)(v82->f0x10_64 + (v107 << 4) + 10);
                                                }
                                                v124 = *(uint16_u *)v122;
                                                *(uint64_u *)&local_78[32] = v122 + 2;
                                                *(uint32_u *)&local_78[24] = v124;
                                                v125 = (void *)local_c8;
                                                v126 = (struct s_14534d620_1 *)VCALL(v125, 21)(v125);
                                                sub_14534d620(local_88, v126, *(uint64_u *)&local_78[32], *(uint32_u *)&local_78[24], (v123 & 8) >> 3);
                                                v3 = (struct s_141339d40_33 *)local_a0;
                                                *(uint128_u *)(v118 + 8) = *(uint128_u *)local_88;
                                                break;
                                            continue_14133a67a:
                                                v112 = (void *)v112 + 8;
                                                v113 = v113 - 8;
                                            } while (v113 != 0);
                                        L_b134:
                                            v107 = v107 + 1;
                                        } while (v107 != v105);
                                        v8 = (struct s_141339d40_34 *)local_c8;
                                        v5 = local_b8;
                                    }
                                    v11 = 0;
                                    goto L_b33;
                                }
                            }
                        L_b122:
                            v11 = 0;
                            v5 = local_b8;
                            v8 = (struct s_141339d40_34 *)local_c8;
                            goto L_b33;
                        }
                        v8 = (struct s_141339d40_34 *)local_c8;
                    }
                    v11 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                    local_bc = 0xffffffff;
                    if (v12 == 3) {
                        v5 = local_b8;
                    } else {
                        sub_140031d50(local_c8, local_78);
                        v8 = (struct s_141339d40_34 *)local_c8;
                        v5 = local_b8;
                    }
                L_b33:
                    if (*(uint64_u *)local_78 == 0) {
                        if (v8->f0x30_8 == 3) {
                            v127 = (struct s_141339d40_35 *)v8->f0x28_64;
                            v128 = (struct s_141339d40_38 *)VCALL(v127, 35)(v127);
                            if (v128 == NULL) {
                                v8 = (struct s_141339d40_34 *)local_c8;
                            } else {
                                local_a0 = (uint64_t)v3;
                                v129 = v128->f0x198_32;
                                if (v129 == 0) {
                                    v3 = (struct s_141339d40_33 *)local_a0;
                                    v8 = (struct s_141339d40_34 *)local_c8;
                                } else {
                                    *(uint32_u *)local_b0 = v11;
                                    v130 = 0;
                                    do {
                                        v131 = *(ptr_u *)((void *)v128 + v130 + 376);
                                        v132 = *(uint16_u *)v131;
                                        v133 = sub_1400b6b80(*(uint64_u *)(local_c8 + 32));
                                        sub_144e33280(*(uint64_u *)(*(uint64_u *)(class_1462e6510__vf36((struct class_1462e6510 *)local_c8) + 128) + 64), local_78, (uint32_t)v133, v131 + 2, v132);
                                        v8 = (struct s_141339d40_34 *)local_c8;
                                        v130 = v130 + 8;
                                    } while ((uint64_t)((int64_t)v129 << 3) != v130);
                                    v3 = (struct s_141339d40_33 *)local_a0;
                                    v11 = *(uint32_u *)local_b0;
                                    v5 = local_b8;
                                }
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_140740490(v8) != 0) {
                v134 = (struct s_141339d40_48 *)sub_144e929d0(*(uint32_u *)(v8->f0x20_64 + 92));
                if (v134 == NULL) {
                    v135 = 0;
                } else {
                    v135 = v134->f0x60_64;
                }
                v136 = sub_1416f4200(v135, 1);
                if (v136 != 0) {
                    v3->f0x0_8 = 0;
                    v137 = v3->f0x10_16;
                    if (v137 != v3->f0x12_16) {
                        v138 = v137;
                    } else {
                        sub_145beafb0(*(uint64_u *)&local_78[48], (uint64_t)v137 + 16, v137);
                        v138 = v3->f0x10_16;
                    }
                    v139 = local_a8;
                    v140 = (void *)v3->f0x8_64;
                    v3->f0x10_16 = v138 + 1;
                    v141 = v140 + ((uint32_t)(uint16_t)v138 << 4);
                    *(uint64_u *)v141 = v139;
                    *(uint64_u *)(v141 + 8) = v136;
                }
            }
            if ((uint8_t)v11 == 0) goto continue_b66;
            v9 = local_bc;
        }
        v142 = (struct s_141339d40_49 *)local_98;
        *(uint128_u *)((void *)v142 + 128) = *(uint128_t *)local_78;
        v142->f0x90_32 = v9;
        v142->f0x94_32 = 0;
    continue_b66:
        v6 = v6 + 1;
    } while (v6 < *(uint32_u *)&g_149df2494);
    if ((v3->f0x0_8 & 1) == 0) {
        v143 = v3->f0x10_16;
        if (v143 != 0) {
            v144 = *(ptr_u *)*(uint64_u *)&local_78[48];
            sub_1403d6fa0(v144, v144 + ((uint32_t)v143 << 4), v143);
        }
        v3->f0x0_8 = 1;
    }
    v4 = *(uint32_u *)&g_149df2494;
    *(uint32_u *)&g_149df2494 = 0;
    return v4;
}
