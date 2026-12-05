#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14168dbe0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14011b890.h"
#include "unsorted/140154640.h"
#include "unsorted/140253860.h"
#include "unsorted/140323580.h"
#include "unsorted/1404f3690.h"
#include "unsorted/14053a420.h"
#include "unsorted/140bda5b0.h"
#include "unsorted/1410e7e70.h"
#include "unsorted/1412bb740.h"
#include "unsorted/1412db420.h"
#include "unsorted/1421f8400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8620.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/144ee1290.h"
#include "unsorted/1450df9f0.h"
#include "unsorted/14515f6e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int32_t sub_14168dbe0(struct s_14168dbe0_0 *a1, struct s_140254250_1 *a2, struct s_14168dbe0_2 *a3)
{
    uint64_t r15;
    struct s_14168dbe0_33 *v1;
    uint64_t v2, v3, v5, v7, v20, v68, v70, v72, v86, v92, v97, v99, v101, v113, v117, v119, v128, v129,
        v130, v131, v134, v141, v142, v148, v150, v151, v152, v154, v155, v156, v158;
    uint32_t v4, v8, v10, v11, v14, v15, v16, v17, v21, v54, v56, v61, v64, v67, v74, v82, v83, v85, v89,
        v90, v91, v94, v95, v98, v102, v104, v105, v108, v109, v110, v111, v116, v136, v137, v139, v157,
        v159, v161, v163;
    void *v6, *v12, *v22, *v24, *v62, *v71, *v73, *v80, *v81, *v84, *v100, *v106, *v120, *v132, *v133,
        *v143, *v144, *v145, *v147, *v149, *v153;
    uint128_t v9, v13, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v103, v107, v115;
    bool v18, v96, v160, v165, v169;
    struct s_14168dbe0_37 *v19;
    uint8_t v23;
    uint16_t v55, v57, v60, v79, v114, v124, v125, v126, v127, v146;
    struct s_14168dbe0_38 *v58, *v59, *v65, *v75, *v88;
    struct s_14168dbe0_48 *v63;
    struct s_14168dbe0_35 *v66, *v69, *v87;
    v256_t v76, v77, v78;
    struct s_14168dbe0_43 *v93;
    struct s_14168dbe0_44 *v112;
    struct s_14168dbe0_45 *v118, *v122;
    struct s_14168dbe0_46 *v121, *v123, *v135;
    struct s_14168dbe0_50 *v138, *v140;
    int64_t v162, v164, v166, v167, v168;
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint8_t local_98[32];

    v1 = (struct s_14168dbe0_33 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = sub_1450dfa40(a1->f0x9c_32);
    if (v3 == 0 || v3 != v1->f0x140_64) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    a3->f0x7c_8 = 1;
    v4 = *(uint32_u *)&g_147129238;
    if (v4 != 0) {
        v5 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v6 = *(ptr_u *)&g_147129240;
        v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = v6 + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != (uint64_t)a1) goto continue_14168e2ba;
                    v17 = (v11 << 4) | v16;
                    v18 = v17 != -1;
                    if (!v18) {
                        r15 = 0;
                        goto break_b9;
                    }
                    v19 = (struct s_14168dbe0_37 *)((v18 ? (uint64_t)v6 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 16 : 0) + 8);
                    v20 = 0;
                    goto L_b16;
                continue_14168e2ba:
                    v21 = (v15 - 1) & v15;
                    v15 = v21;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b9:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = (void *)*(uint64_t __seg_gs *)0x58;
        v23 = *(uint8_t *)(*(uint64_u *)(v22 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)(*(uint64_u *)v22 + 464) = 0;
        if (v23 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 464) = 0;
    }
    if ((uint8_t)sub_14168e970(a1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v24 = (void *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v24 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = (void *)*(uint64_t __seg_gs *)0x58;
    }
    v19 = (struct s_14168dbe0_37 *)(*(uint64_u *)v24 + 456);
    v20 = (r15 & 0xffffffffffffff00) | 1;
L_b16:
    if (v19->f0x8_16 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    VCALL(a1, 70)(a1, local_98);
    v25 = *(uint128_t *)((void *)a1 + 112);
    v26 = *(uint128_t *)((void *)a1 + 80);
    v27 = *(uint128_t *)((void *)a1 + 64);
    v28 = *(uint128_t *)((void *)a1 + 96);
    v29 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v30 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v25);
    v35 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v37 = v_fmuladd32x4(v_fneg32x4(v30), v36, v_fmul32x4(v29, v35));
    v38 = v_fmuladd32x4(v_fneg32x4(v35), v32, v_fmul32x4(v31, v36));
    v39 = v_fmuladd32x4(v_fneg32x4(v31), v29, v_fmul32x4(v32, v30));
    v40 = v_shuffle32x4(v_fmul32x4(v37, v28), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rcpps(v42);
    v44 = v_shuffle32x4(v39, v37, 0, 4, 1, 5);
    v45 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43);
    v46 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
    v47 = (uint32_t)v34;
    v48 = v_fmul32x4(v45, v_shuffle32x4(v44, v46, 0, 4, 1, 5));
    v49 = v_fmul32x4(v45, v_shuffle32x4(v44, v46, 2, 6, 3, 7));
    v50 = v_fmul32x4(v45, v_shuffle32x4(v_shuffle32x4(v39, v37, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    *(uint128_t *)local_d8 = *(uint128_t *)((void *)a2 + 3040);
    v51 = *(uint32_u *)local_d8;
    v52 = *(uint32_u *)&local_d8[4];
    v53 = *(uint32_u *)&local_d8[8];
    v54 = *(uint32_u *)&g_14712914c;
    *(uint128_t *)local_d8 = v_fmuladd32x4(v50, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v48)))))));
    v55 = v19->f0x8_16;
    v56 = a3->f0x1c_32 + v55;
    if (a3->f0x18_32 >= v56) {
        v57 = v55;
    } else {
        sub_14011b890((void *)a3 + 24, v56);
        v57 = v19->f0x8_16;
    }
    *(uint64_u *)&local_d8[40] = v20;
    *(ptr_u *)&local_d8[32] = a1;
    *(ptr_u *)&local_d8[48] = v19;
    if (v57 == 0) {
        v2 = 0;
    } else {
        v58 = (struct s_14168dbe0_38 *)v19->f0x0_64;
        v59 = v58;
        v2 = 0;
        do {
            v60 = v59->f0x1e8_16;
            if (v60 != 0) {
                v61 = v60 + v59->f0x1f8_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v62 = (void *)*(uint64_t __seg_gs *)0x58;
                    v63 = *(ptr_u *)(v62 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint32_u *)(*(uint64_u *)v62 + 476) = 0;
                    if (v63->f0x8_8 != 0) {
                        v64 = 0;
                    } else {
                        sub_1455db994();
                        v64 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 476);
                    }
                } else {
                    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 476) = 0;
                    v64 = 0;
                }
                if (v64 < v61) {
                    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 472) >= v61) {
                        v65 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 480);
                    } else {
                        v65 = (struct s_14168dbe0_38 *)sub_144d9c140(8, (uint64_t)v61 << 3);
                        v66 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        local_e8 = (uint64_t)v65;
                        v67 = v66->f0x1dc_32;
                        v68 = v66->f0x1e0_64;
                        if (v67 == 0) {
                            v64 = v67;
                        } else {
                            *(uint64_u *)&local_d8[24] = v68;
                            *(uint64_u *)&local_d8[56] = v67;
                            memcpy(v65, *(uint64_u *)&local_d8[24], (uint64_t)v67 << 3);
                            v68 = *(uint64_u *)&local_d8[24];
                            v65 = (struct s_14168dbe0_38 *)local_e8;
                            v64 = *(uint64_u *)&local_d8[56];
                        }
                        if (v68 != 0) {
                            sub_144d9c130(v68);
                            v65 = (struct s_14168dbe0_38 *)local_e8;
                            v64 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 476);
                        }
                        v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v69->f0x1e0_64 = (uint64_t)v65;
                        v69->f0x1d8_32 = v61;
                    }
                    if (v64 != v61) {
                        v70 = (uint64_t)v64 << 3;
                        v71 = (void *)v65 + v70;
                        v72 = ((uint64_t)v61 << 3) - v70;
                        do {
                            if (v71 != NULL) {
                                *(uint64_u *)v71 = 0;
                            }
                            v71 = v71 + 8;
                            v72 = v72 - 8;
                        } while (v72 != 0);
                    }
                }
                v73 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint32_u *)(*(uint64_u *)v73 + 476) = v61;
                v74 = v59->f0x1f8_32;
                if (*(uint8_t *)(*(uint64_u *)(v73 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v75 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 480);
                if (v74 == 16) {
                    v76 = *(v256_u *)v59;
                    v77 = *(v256_u *)((void *)v59 + 32);
                    v78 = *(v256_u *)((void *)v59 + 64);
                    *(v256_u *)((void *)v75 + 96) = *(v256_u *)((void *)v59 + 96);
                    *(v256_u *)((void *)v75 + 64) = v78;
                    *(v256_u *)((void *)v75 + 32) = v77;
                    *(v256_u *)v75 = v76;
                } else {
                    memcpy(v75, v59, (uint64_t)v74 << 3);
                }
                v79 = v59->f0x1e8_16;
                v80 = (void *)v59->f0x1e0_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v75 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 480);
                }
                v81 = (void *)v75 + ((uint64_t)v59->f0x1f8_32 << 3);
                if (v79 == 1) {
                    *(uint64_u *)v81 = *(uint64_u *)v80;
                } else if (v79 != 2) {
                    memcpy(v81, v80, (uint32_t)v79 << 3);
                } else {
                    *(uint128_u *)v81 = *(uint128_u *)v80;
                }
                v82 = v59->f0x200_32;
                v83 = v59->f0x1fc_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v84 = (void *)*(uint64_t __seg_gs *)0x58;
                    v85 = *(uint32_u *)(*(uint64_u *)v84 + 476);
                    if (*(uint8_t *)(*(uint64_u *)(v84 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v85 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 476);
                }
                v86 = v59->f0x1f0_64;
                v87 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                local_100 = v83;
                local_f0 = v54;
                local_f8 = (uint64_t)local_d8;
                local_108 = v82;
                local_118 = v85;
                local_110 = (uint64_t)local_98;
                v88 = (struct s_14168dbe0_38 *)v87->f0x1e0_64;
            } else {
                v89 = v59->f0x200_32;
                v90 = v59->f0x1f8_32;
                v91 = v59->f0x1fc_32;
                v86 = v59->f0x1f0_64;
                local_f0 = v54;
                local_f8 = (uint64_t)local_d8;
                local_110 = (uint64_t)local_98;
                local_118 = v90;
                local_100 = v91;
                local_108 = v89;
                v88 = v59;
            }
            v92 = sub_140254250(a3, a2, v86, v88, local_118, local_110, local_108, local_100, local_f8, local_f0);
            v59 = (void *)v59 + 520;
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint16_t)v92 > 255));
        } while ((uint64_t)v59 != ((uint32_t)v57 << 9) + ((uint64_t)v57 << 3) + (uint64_t)v58);
    }
    if (*(uint8_t *)&local_d8[40] == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v93 = *(ptr_u *)&local_d8[48];
    v94 = *(uint32_u *)&g_147129220;
    for (;;) {
        if ((v94 & 0x1ff0000) == 0) {
            v95 = *(uint32_u *)&g_147129220;
            v96 = v94 == v95;
            *(uint32_u *)&g_147129220 = v96 ? v94 + 1 : v95;
            if (v94 != v95) {
                v94 = v96 ? (uint64_t)v94 : (uint64_t)v95;
                continue;
            }
            v97 = sub_144de8620();
            v98 = *(uint32_u *)&g_147129248;
            if (v98 == 0) {
                sub_140323580(&g_147129220);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v99 = ((v97 >> 33) ^ v97) * 0xff51afd7ed558ccd;
            v100 = *(ptr_u *)&g_147129250;
            v101 = ((v99 >> 33) ^ v99) * 0xc4ceb9fe1a85ec53;
            v102 = (v101 >> 33) ^ v101;
            v103 = (uint8_t)v102 & 0x7f;
            v104 = v102 >> 7;
            for (;;) {
                v105 = v104 & (v98 - 1);
                v106 = v100 + (uint64_t)v105 * 272;
                v107 = *(uint128_t *)v106;
                v108 = movemask8x16(v_eq8x16(v107, v_shuffle8x16(v103, v103, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v108 != 0) {
                    v109 = (uint16_t)v108;
                    do {
                        v110 = ctz32(v109);
                        if (*(uint64_u *)(v106 + 16 + (v110 << 4)) != v97) goto continue_14168e67a;
                        v111 = (v105 << 4) | v110;
                        if (v111 == -1) {
                            sub_140323580(&g_147129220);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v112 = *(ptr_u *)(v100 + (uint64_t)(v111 >> 4) * 272 + ((v110 & 0xf) << 4) + 24);
                        if (v112 == NULL) {
                            sub_140323580(&g_147129220);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v113 = *(uint64_u *)&local_d8[32];
                        v114 = v93->f0x8_16;
                        if (v114 == 0) {
                            v115 = v113;
                            v116 = 0;
                        } else {
                            v117 = ((uint32_t)v114 << 9) + ((uint64_t)v114 << 3);
                            v118 = (struct s_14168dbe0_45 *)sub_144d9c140(8, v117);
                            v119 = 0;
                            do {
                                v120 = (void *)v118 + v119;
                                if (v120 != NULL) {
                                    memset(v120, 0, 492);
                                    *(uint128_u *)(v120 + 496) = 0;
                                    *(uint32_u *)(v120 + 512) = 0;
                                }
                                v119 = v119 + 520;
                            } while (v117 != v119);
                            v121 = (struct s_14168dbe0_46 *)v93->f0x0_64;
                            v122 = v118;
                            v123 = v121;
                            do {
                                memcpy(v122, v123, 480);
                                if ((void *)v122 == v123) goto continue_b97;
                                v124 = v122->f0x1e8_16;
                                v125 = v123->f0x1e8_16;
                                if (v124 == v125 || v122->f0x1ea_16 == 0) {
                                    v126 = v124;
                                    v127 = v125;
                                } else {
                                    v128 = v122->f0x1e0_64;
                                    if (v128 == 0) {
                                        v126 = v124;
                                        v127 = v125;
                                    } else {
                                        sub_144d9c130(v128);
                                        v126 = v122->f0x1e8_16;
                                        v127 = v123->f0x1e8_16;
                                    }
                                }
                                if (v126 != v127) {
                                    v122->f0x1e8_16 = v127;
                                    v122->f0x1ea_16 = v127;
                                    if (v127 == 0) {
                                        v122->f0x1e0_64 = 0;
                                        goto continue_b97;
                                    }
                                    v129 = (uint32_t)v127 << 3;
                                    v130 = sub_144d9c140(8, v129);
                                    v131 = 0;
                                    do {
                                        v132 = (void *)(v130 + v131);
                                        if (v132 != NULL) {
                                            *(uint64_u *)v132 = 0;
                                        }
                                        v131 = v131 + 8;
                                    } while (v129 != v131);
                                    v122->f0x1e0_64 = v130;
                                    v127 = v122->f0x1e8_16;
                                } else {
                                    v130 = v122->f0x1e0_64;
                                }
                                if (v127 == 0) goto continue_b97;
                                v133 = (void *)v123->f0x1e0_64;
                                v134 = 0;
                                do {
                                    *(uint64_u *)(v130 + v134) = *(uint64_u *)(v133 + v134);
                                    v134 = v134 + 8;
                                } while ((uint32_t)v127 << 3 != v134);
                            continue_b97:
                                v122->f0x200_32 = v123->f0x200_32;
                                v135 = (void *)v123 + 520;
                                *(uint128_u *)((void *)v122 + 496) = *(uint128_u *)((void *)v123 + 496);
                                v122 = (void *)v122 + 520;
                                v123 = v135;
                            } while ((uint64_t)v123 != v117 + (uint64_t)v121);
                            v115 = ((uint128_t)(uint64_t)v118 << 64) | v113;
                            v116 = v_shuffle16x8((uint128_t)v114, (uint128_t)v114, 0, 0, 0, 0, 0, 0, 0, 0);
                        }
                        v136 = v112->f0x4_32;
                        if (v136 == v112->f0x0_32) {
                            v137 = (v136 > 1 ? v136 >> 1 : 1) + v136;
                            v138 = (struct s_14168dbe0_50 *)sub_144d9c140(8, ((uint64_t)v137 << 3) + ((uint64_t)v137 << 4));
                            v139 = v112->f0x4_32;
                            if (v139 != 0) {
                                v140 = (struct s_14168dbe0_50 *)v112->f0x8_64;
                                v141 = ((uint64_t)v139 << 3) + ((uint64_t)v139 << 4);
                                local_e8 = (uint64_t)v140 + v141;
                                v142 = 0;
                                do {
                                    v143 = (void *)v138 + v142;
                                    if (v143 != NULL) {
                                        v144 = (void *)v140 + v142;
                                        *(uint128_u *)v143 = *(uint128_u *)v144;
                                        v145 = v144 + 16;
                                        *(uint32_u *)(v143 + 16) = *(uint32_u *)v145;
                                        *(uint64_u *)(v144 + 8) = 0;
                                        *(uint32_u *)v145 = 0;
                                    }
                                    v142 = v142 + 24;
                                } while (v141 != v142);
                                do {
                                    v146 = v140->f0x12_16;
                                    if (v146 == 0) goto continue_b148;
                                    v147 = (void *)v140->f0x8_64;
                                    v148 = 0;
                                    do {
                                        v149 = v147 + v148;
                                        if (*(uint16_u *)(v149 + 490) == 0) goto continue_b145;
                                        v150 = *(uint64_u *)(v149 + 480);
                                        if (v150 != 0) {
                                            sub_144d9c130(v150);
                                        }
                                    continue_b145:
                                        v148 = v148 + 520;
                                    } while (((uint32_t)v146 << 9) + ((uint64_t)v146 << 3) != v148);
                                    if (v147 != NULL) {
                                        sub_144d9c130(v147);
                                    }
                                continue_b148:
                                    v140 = (void *)v140 + 24;
                                } while ((uint64_t)v140 != local_e8);
                            }
                            v151 = v112->f0x8_64;
                            if (v151 != 0) {
                                sub_144d9c130(v151);
                            }
                            v112->f0x8_64 = (uint64_t)v138;
                            v112->f0x0_32 = v137;
                            v152 = v112->f0x4_32;
                        } else {
                            v152 = v136;
                            v138 = (struct s_14168dbe0_50 *)v112->f0x8_64;
                        }
                        v112->f0x4_32 = v152 + 1;
                        if (v138 != NULL) {
                            v153 = (void *)v138 + (uint64_t)(uint32_t)v152 * 24;
                            *(uint128_u *)v153 = v115;
                            *(uint32_u *)(v153 + 16) = v116;
                            sub_140323580(&g_147129220);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        if ((uint16_t)(v116 >> 16) == 0) {
                            sub_140323580(&g_147129220);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v154 = 0;
                        do {
                            v155 = (uint64_t)(v115 >> 64) + v154;
                            if (*(uint16_u *)(v155 + 490) == 0) goto continue_b133;
                            v156 = *(uint64_u *)(v155 + 480);
                            if (v156 != 0) {
                                sub_144d9c130(v156);
                            }
                        continue_b133:
                            v154 = v154 + 520;
                        } while (((uint32_t)(uint16_t)(v116 >> 16) << 9) + ((uint64_t)(uint16_t)(v116 >> 16) << 3) != v154);
                        if ((uint64_t)(v115 >> 64) == 0) {
                            sub_140323580(&g_147129220);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        sub_144d9c130((uint64_t)(v115 >> 64));
                        sub_140323580(&g_147129220);
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    continue_14168e67a:
                        v157 = (v109 - 1) & v109;
                        v109 = v157;
                    } while (v109 != 0);
                }
                if (movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0)) != 0) break;
                v104 = v105 + 1;
            }
            sub_140323580(&g_147129220);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v158 = v94;
        v159 = *(uint32_u *)&g_147129220;
        v160 = v94 == v159;
        *(uint32_u *)&g_147129220 = v160 ? v94 + 256 : v159;
        if (v94 != v159) {
            v94 = v160 ? v158 : (uint64_t)v159;
            continue;
        }
        v161 = ((uint32_t)*(uint64_u *)&g_147129228 >> 7) & 0xffffff;
        v162 = *(uint64_u *)&g_147129228;
        v163 = v161;
        while (v163 != 0) {
            if (v162 < 4294967296) {
                pause();
                v162 = *(uint64_u *)&g_147129228;
            } else {
                v164 = *(uint64_u *)&g_147129228;
                v165 = v162 == v164;
                *(uint64_u *)&g_147129228 = v165 ? v162 + -4294967296 : v164;
                v166 = v165 ? v162 : v164;
                if (v162 == v166) goto L_b72;
                v162 = v166;
            }
            v163 = v163 - 1;
        }
        v167 = *(uint64_u *)&g_147129228;
        do {
            local_e0 = v167;
            for (; v167 <= 4294967295; v167 = local_e0) {
                if ((uint8_t)sub_140006180(&g_147129228, 1, &local_e0) != 0) goto L_b72;
            }
            v168 = *(uint64_u *)&g_147129228;
            v169 = v167 == v168;
            *(uint64_u *)&g_147129228 = v169 ? v167 + -4294967296 : v168;
            v167 = v169 ? v167 : v168;
        } while (local_e0 != (uint64_t)v167);
    L_b72:
        v94 = v158;
    }
}

int8_t sub_14168e970(struct s_14168e970_0 *a1)
{
    struct s_14168e970_33 *v1;
    uint32_t v2, v3, v8, v47, v49, v106;
    struct s_14168e970_34 *v4;
    void *v5, *v10, *v14, *v17, *v25, *v32, *v33, *v34, *v37, *v42, *v43, *v44, *v50, *v52, *v53, *v54,
        *v56, *v57, *v58, *v60, *v62, *v63, *v64, *v66, *v67, *v68, *v70, *v72, *v73, *v74, *v76, *v77,
        *v78, *v80, *v82, *v83, *v84, *v86, *v87, *v88, *v90, *v92, *v93, *v94, *v96, *v97, *v98, *v100,
        *v102, *v103, *v105, *v117;
    struct s_14168e970_35 *v6;
    struct s_14168e970_36 *v7;
    struct s_14168e970_38 *v9, *v19, *v23, *v39;
    uint64_t v11, v12, v13, v16, v18, v20, v21, v22, v26, v27, v28, v29, v30, v31, v36, v38, v41, v45,
        v51, v59, v61, v69, v71, v79, v81, v89, v91, v99, v101, v104, v107, v108, v110, v112, v114, v116,
        v118, v121, v122, v123, v124;
    uint16_t v15, v24, v35, v55, v65, v75, v85, v95;
    uint8_t v40;
    struct s_1404f3690_0 *v46;
    struct s_14168e970_40 *v48;
    struct s_14168e970_42 *v109;
    struct s_14168e970_43 *v111;
    struct s_14168e970_44 *v113;
    struct s_14168e970_45 *v115;
    uint128_t v119, v120;
    uint8_t local_2d8[448];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[56];
    uint8_t local_b8[80];

    v1 = (struct s_14168e970_33 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 != (uint32_t)sub_144ee1290()) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_14168e970_34 *)sub_144eaa5c0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v1->f0x140_64;
    v6 = (struct s_14168e970_35 *)v4->f0x1fe8_64;
    *(ptr_u *)&local_b8[32] = v5;
    if (((v5 == NULL) | (v6 != v5)) != 0) {
        return 0;
    }
    v7 = (struct s_14168e970_36 *)sub_144eaa5a0(v3);
    if (v7 == NULL) {
        *(uint8_t *)&local_b8[79] = 1;
    } else {
        *(uint8_t *)&local_b8[79] = (v7->f0x11c9_8 & 0x20) == 0;
    }
    v8 = v6->f0x14_32;
    if (*(uint32_u *)(*(uint64_u *)&local_b8[32] + 20) != v8) {
        return 0;
    }
    v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_b8[56] = v6;
    v9->f0x1d0_16 = 0;
    if (v8 > v9->f0x1d2_16) {
        v10 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 456);
        v11 = ((int64_t)(int32_t)v8 << 9) + ((int64_t)(int32_t)v8 << 3);
        v12 = sub_144d9c140(8, v11);
        v13 = 0;
        do {
            v14 = (void *)(v12 + v13);
            if (v14 != NULL) {
                memset(v14, 0, 492);
                *(uint128_u *)(v14 + 496) = 0;
                *(uint32_u *)(v14 + 512) = 0;
            }
            v13 = v13 + 520;
        } while (v11 != v13);
        v15 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 466);
        if (v15 != 0) {
            v16 = 0;
            do {
                v17 = v10 + v16;
                if (*(uint16_u *)(v17 + 490) == 0) goto continue_b16;
                v18 = *(uint64_u *)(v17 + 480);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            continue_b16:
                v16 = v16 + 520;
            } while (((uint32_t)v15 << 9) + ((uint64_t)v15 << 3) != v16);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        v6 = *(ptr_u *)&local_b8[56];
        v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v19->f0x1d2_16 = v8;
        v19->f0x1c8_64 = v12;
    }
    *(ptr_u *)&local_b8[40] = v4;
    __chkstk();
    *(ptr_u *)&local_f0[8] = local_2d8;
    *(uint64_u *)local_f0 = 56;
    if (v8 == 0) {
        v20 = (uint64_t)local_2d8;
        return 1;
    }
    v21 = *(uint64_u *)&local_b8[40];
    *(ptr_u *)&local_b8[48] = a1;
    *(uint64_u *)&local_f0[48] = v21 + 24;
    *(uint64_u *)&local_f0[24] = v8;
    v22 = 0;
    do {
        v20 = sub_145160cb0(v6->f0x14_32, v6->f0x18_64, (uint32_t)v22);
        if (v20 == 0) goto continue_b161;
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint64_u *)&local_f0[32] = v20;
        v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v24 = v23->f0x1d0_16;
        v25 = (void *)v23->f0x1c8_64;
        if (v24 != v23->f0x1d2_16) {
            v26 = v24;
        } else {
            v27 = (uint64_t)v24 + 16;
            v28 = sub_144d9c140(8, ((uint32_t)v27 << 9) + (v27 << 3));
            *(uint64_u *)&local_b8[64] = v28;
            if (v24 != 0) {
                v29 = 0;
                for (;;) {
                    if (v28 + v29 != 0) {
                        v30 = (uint64_t)v25 + 496 + v29;
                        v31 = *(uint64_u *)&local_b8[64] + v29;
                        *(uint64_u *)v31 = *(uint64_u *)(v30 - 496);
                        *(uint64_u *)(v31 + 8) = *(uint64_u *)(v30 - 488);
                        *(uint64_u *)(v31 + 16) = *(uint64_u *)(v30 - 480);
                        *(uint64_u *)(v31 + 24) = *(uint64_u *)(v30 - 472);
                        *(uint64_u *)(v31 + 32) = *(uint64_u *)(v30 - 464);
                        *(uint64_u *)(v31 + 40) = *(uint64_u *)(v30 - 456);
                        *(uint64_u *)(v31 + 48) = *(uint64_u *)(v30 - 448);
                        *(uint64_u *)(v31 + 56) = *(uint64_u *)(v30 - 440);
                        *(uint64_u *)(v31 + 64) = *(uint64_u *)(v30 - 432);
                        *(uint64_u *)(v31 + 72) = *(uint64_u *)(v30 - 424);
                        *(uint64_u *)(v31 + 80) = *(uint64_u *)(v30 - 416);
                        *(uint64_u *)(v31 + 88) = *(uint64_u *)(v30 - 408);
                        *(uint64_u *)(v31 + 96) = *(uint64_u *)(v30 - 400);
                        *(uint64_u *)(v31 + 104) = *(uint64_u *)(v30 - 392);
                        *(uint64_u *)(v31 + 112) = *(uint64_u *)(v30 - 384);
                        *(uint64_u *)(v31 + 120) = *(uint64_u *)(v30 - 376);
                        *(uint64_u *)(v31 + 128) = *(uint64_u *)(v30 - 368);
                        *(uint64_u *)(v31 + 136) = *(uint64_u *)(v30 - 360);
                        *(uint64_u *)(v31 + 144) = *(uint64_u *)(v30 - 352);
                        *(uint64_u *)(v31 + 152) = *(uint64_u *)(v30 - 344);
                        *(uint64_u *)(v31 + 160) = *(uint64_u *)(v30 - 336);
                        *(uint64_u *)(v31 + 168) = *(uint64_u *)(v30 - 328);
                        *(uint64_u *)(v31 + 176) = *(uint64_u *)(v30 - 320);
                        *(uint64_u *)(v31 + 184) = *(uint64_u *)(v30 - 312);
                        *(uint64_u *)(v31 + 192) = *(uint64_u *)(v30 - 304);
                        *(uint64_u *)(v31 + 200) = *(uint64_u *)(v30 - 296);
                        *(uint64_u *)(v31 + 208) = *(uint64_u *)(v30 - 288);
                        *(uint64_u *)(v31 + 216) = *(uint64_u *)(v30 - 280);
                        *(uint64_u *)(v31 + 224) = *(uint64_u *)(v30 - 272);
                        *(uint64_u *)(v31 + 232) = *(uint64_u *)(v30 - 264);
                        *(uint64_u *)(v31 + 240) = *(uint64_u *)(v30 - 256);
                        *(uint64_u *)(v31 + 248) = *(uint64_u *)(v30 - 248);
                        *(uint64_u *)(v31 + 256) = *(uint64_u *)(v30 - 240);
                        *(uint64_u *)(v31 + 264) = *(uint64_u *)(v30 - 232);
                        *(uint64_u *)(v31 + 272) = *(uint64_u *)(v30 - 224);
                        *(uint64_u *)(v31 + 280) = *(uint64_u *)(v30 - 216);
                        *(uint64_u *)(v31 + 288) = *(uint64_u *)(v30 - 208);
                        *(uint64_u *)(v31 + 296) = *(uint64_u *)(v30 - 200);
                        *(uint64_u *)(v31 + 304) = *(uint64_u *)(v30 - 192);
                        *(uint64_u *)(v31 + 312) = *(uint64_u *)(v30 - 184);
                        *(uint64_u *)(v31 + 320) = *(uint64_u *)(v30 - 176);
                        *(uint64_u *)(v31 + 328) = *(uint64_u *)(v30 - 168);
                        *(uint64_u *)(v31 + 336) = *(uint64_u *)(v30 - 160);
                        *(uint64_u *)(v31 + 344) = *(uint64_u *)(v30 - 152);
                        *(uint64_u *)(v31 + 352) = *(uint64_u *)(v30 - 144);
                        *(uint64_u *)(v31 + 360) = *(uint64_u *)(v30 - 136);
                        *(uint64_u *)(v31 + 368) = *(uint64_u *)(v30 - 128);
                        *(uint64_u *)(v31 + 376) = *(uint64_u *)(v30 - 120);
                        *(uint64_u *)(v31 + 384) = *(uint64_u *)(v30 - 112);
                        *(uint64_u *)(v31 + 392) = *(uint64_u *)(v30 - 104);
                        *(uint64_u *)(v31 + 400) = *(uint64_u *)(v30 - 96);
                        *(uint64_u *)(v31 + 408) = *(uint64_u *)(v30 - 88);
                        *(uint64_u *)(v31 + 416) = *(uint64_u *)(v30 - 80);
                        *(uint64_u *)(v31 + 424) = *(uint64_u *)(v30 - 72);
                        *(uint64_u *)(v31 + 432) = *(uint64_u *)(v30 - 64);
                        *(uint64_u *)(v31 + 440) = *(uint64_u *)(v30 - 56);
                        *(uint64_u *)(v31 + 448) = *(uint64_u *)(v30 - 48);
                        *(uint64_u *)(v31 + 456) = *(uint64_u *)(v30 - 40);
                        *(uint64_u *)(v31 + 464) = *(uint64_u *)(v30 - 32);
                        *(uint64_u *)(v31 + 472) = *(uint64_u *)(v30 - 24);
                        v32 = (void *)(v30 - 16);
                        *(uint64_u *)(v31 + 480) = *(uint64_u *)v32;
                        v33 = (void *)(v30 - 8);
                        *(uint32_u *)(v31 + 488) = *(uint32_u *)v33;
                        *(uint64_u *)v32 = 0;
                        *(uint32_u *)v33 = 0;
                        *(uint32_u *)(v31 + 512) = *(uint32_u *)(v30 + 16);
                        *(uint128_u *)(v31 + 496) = *(uint128_u *)v30;
                    }
                    v28 = *(uint64_u *)&local_b8[64];
                    v29 = v29 + 520;
                    if (((uint32_t)v24 << 9) + ((uint64_t)v24 << 3) == v29) {
                        a1 = *(ptr_u *)&local_b8[48];
                        break;
                    }
                }
            }
            v34 = (void *)(((uint32_t)v24 << 9) + ((uint64_t)v24 << 3) + v28);
            if (v28 != 0) {
                memset(v34, 0, 492);
                *(uint128_u *)(v34 + 496) = 0;
                *(uint32_u *)(v34 + 512) = 0;
            }
            memset(v34 + 520, 0, 492);
            *(uint128_u *)(v34 + 1016) = 0;
            *(uint32_u *)(v34 + 1032) = 0;
            memset(v34 + 1040, 0, 492);
            *(uint128_u *)(v34 + 1536) = 0;
            *(uint32_u *)(v34 + 1552) = 0;
            memset(v34 + 1560, 0, 492);
            *(uint128_u *)(v34 + 2056) = 0;
            *(uint32_u *)(v34 + 2072) = 0;
            memset(v34 + 2080, 0, 492);
            *(uint128_u *)(v34 + 2576) = 0;
            *(uint32_u *)(v34 + 2592) = 0;
            memset(v34 + 2600, 0, 492);
            *(uint128_u *)(v34 + 3096) = 0;
            *(uint32_u *)(v34 + 3112) = 0;
            memset(v34 + 3120, 0, 492);
            *(uint128_u *)(v34 + 3616) = 0;
            *(uint32_u *)(v34 + 3632) = 0;
            memset(v34 + 3640, 0, 492);
            *(uint128_u *)(v34 + 4136) = 0;
            *(uint32_u *)(v34 + 4152) = 0;
            memset(v34 + 4160, 0, 492);
            *(uint128_u *)(v34 + 4656) = 0;
            *(uint32_u *)(v34 + 4672) = 0;
            memset(v34 + 4680, 0, 492);
            *(uint128_u *)(v34 + 5176) = 0;
            *(uint32_u *)(v34 + 5192) = 0;
            memset(v34 + 5200, 0, 492);
            *(uint128_u *)(v34 + 5696) = 0;
            *(uint32_u *)(v34 + 5712) = 0;
            memset(v34 + 5720, 0, 492);
            *(uint128_u *)(v34 + 6216) = 0;
            *(uint32_u *)(v34 + 6232) = 0;
            memset(v34 + 6240, 0, 492);
            *(uint128_u *)(v34 + 6736) = 0;
            *(uint32_u *)(v34 + 6752) = 0;
            memset(v34 + 6760, 0, 492);
            *(uint128_u *)(v34 + 7256) = 0;
            *(uint32_u *)(v34 + 7272) = 0;
            memset(v34 + 7280, 0, 492);
            *(uint128_u *)(v34 + 7776) = 0;
            *(uint32_u *)(v34 + 7792) = 0;
            memset(v34 + 7800, 0, 492);
            *(uint128_u *)(v34 + 8296) = 0;
            *(uint32_u *)(v34 + 8312) = 0;
            v35 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 466);
            if (v35 != 0) {
                v36 = 0;
                do {
                    v37 = v25 + v36;
                    if (*(uint16_u *)(v37 + 490) == 0) goto continue_b35;
                    v38 = *(uint64_u *)(v37 + 480);
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                continue_b35:
                    v36 = v36 + 520;
                } while (((uint32_t)v35 << 9) + ((uint64_t)v35 << 3) != v36);
            }
            if (v25 != NULL) {
                sub_144d9c130(v25);
            }
            v25 = *(ptr_u *)&local_b8[64];
            v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v39->f0x1d2_16 = v27;
            v39->f0x1c8_64 = (uint64_t)v25;
            v26 = v39->f0x1d0_16;
        }
        *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 464) = v26 + 1;
        v40 = *(uint8_t *)&local_b8[79];
        v41 = ((uint32_t)(uint16_t)v26 << 9) + ((uint64_t)(uint16_t)v26 << 3);
        v42 = v25 + v41;
        v43 = v42 + 496;
        *(uint64_u *)v43 = 0;
        v44 = v42 + 504;
        *(uint32_u *)v44 = 0;
        if (v40 != 0 && v22 < *(uint32_u *)(*(uint64_u *)&local_b8[40] + 20)) {
            v45 = *(uint64_u *)&local_f0[48] + ((v22 << 8) + (v22 << 3));
            v46 = *(ptr_u *)(v45 + 72);
            v47 = *(uint32_u *)(v45 + 88);
            *(ptr_u *)&local_b8[64] = v25;
            v48 = (struct s_14168e970_40 *)sub_1404f3690(v46, v47);
            if (v48 == NULL) {
                v25 = *(ptr_u *)&local_b8[64];
            } else {
                v49 = v48->f0xa4_32;
                *(uint64_u *)&local_f0[40] = v41;
                if (v49 != 0) {
                    v50 = (void *)v48->f0xa8_64;
                    *(uint64_u *)&local_f0[16] = ((uint64_t)v49 << 6) + ((uint64_t)v49 << 8);
                    v51 = 0;
                    do {
                        v52 = v50 + v51;
                        v53 = v52 + 8;
                        if (*(uint64_u *)v53 != 0) {
                            v54 = v42 + 488;
                            v55 = *(uint16_u *)v54;
                            v56 = v42 + 480;
                            v57 = *(ptr_u *)v56;
                            v58 = v42 + 490;
                            if (v55 != *(uint16_u *)v58) {
                                v59 = v55;
                                v60 = v57;
                            } else {
                                v61 = (uint64_t)v55 << 3;
                                v60 = (void *)sub_144d9c140(8, v61 + 128);
                                memcpy(v60, v57, v61);
                                if (v60 != NULL) {
                                    *(uint64_u *)(v60 + v61) = 0;
                                }
                                v62 = v60 + v61;
                                *(v256_u *)(v62 + 8) = v256(0, 0, 0, 0);
                                *(v256_u *)(v62 + 40) = v256(0, 0, 0, 0);
                                *(v256_u *)(v62 + 72) = v256(0, 0, 0, 0);
                                *(uint128_u *)(v62 + 104) = 0;
                                *(uint64_u *)(v62 + 120) = 0;
                                if (v57 != NULL) {
                                    sub_144d9c130(v57);
                                }
                                *(uint16_u *)v58 = v55 + 16;
                                *(ptr_u *)v56 = v60;
                                v59 = *(uint16_u *)v54;
                            }
                            *(uint16_u *)v54 = v59 + 1;
                            *(uint64_u *)(v60 + ((uint64_t)(uint16_t)v59 << 3)) = *(uint64_u *)v53;
                        }
                        v63 = v52 + 16;
                        if (*(uint64_u *)v63 != 0) {
                            v64 = v42 + 488;
                            v65 = *(uint16_u *)v64;
                            v66 = v42 + 480;
                            v67 = *(ptr_u *)v66;
                            v68 = v42 + 490;
                            if (v65 != *(uint16_u *)v68) {
                                v69 = v65;
                                v70 = v67;
                            } else {
                                v71 = (uint64_t)v65 << 3;
                                v70 = (void *)sub_144d9c140(8, v71 + 128);
                                memcpy(v70, v67, v71);
                                if (v70 != NULL) {
                                    *(uint64_u *)(v70 + v71) = 0;
                                }
                                v72 = v70 + v71;
                                *(v256_u *)(v72 + 8) = v256(0, 0, 0, 0);
                                *(v256_u *)(v72 + 40) = v256(0, 0, 0, 0);
                                *(v256_u *)(v72 + 72) = v256(0, 0, 0, 0);
                                *(uint128_u *)(v72 + 104) = 0;
                                *(uint64_u *)(v72 + 120) = 0;
                                if (v67 != NULL) {
                                    sub_144d9c130(v67);
                                }
                                *(uint16_u *)v68 = v65 + 16;
                                *(ptr_u *)v66 = v70;
                                v69 = *(uint16_u *)v64;
                            }
                            *(uint16_u *)v64 = v69 + 1;
                            *(uint64_u *)(v70 + ((uint64_t)(uint16_t)v69 << 3)) = *(uint64_u *)v63;
                        }
                        v73 = v52 + 24;
                        if (*(uint64_u *)v73 != 0) {
                            v74 = v42 + 488;
                            v75 = *(uint16_u *)v74;
                            v76 = v42 + 480;
                            v77 = *(ptr_u *)v76;
                            v78 = v42 + 490;
                            if (v75 != *(uint16_u *)v78) {
                                v79 = v75;
                                v80 = v77;
                            } else {
                                v81 = (uint64_t)v75 << 3;
                                v80 = (void *)sub_144d9c140(8, v81 + 128);
                                memcpy(v80, v77, v81);
                                if (v80 != NULL) {
                                    *(uint64_u *)(v80 + v81) = 0;
                                }
                                v82 = v80 + v81;
                                *(v256_u *)(v82 + 8) = v256(0, 0, 0, 0);
                                *(v256_u *)(v82 + 40) = v256(0, 0, 0, 0);
                                *(v256_u *)(v82 + 72) = v256(0, 0, 0, 0);
                                *(uint128_u *)(v82 + 104) = 0;
                                *(uint64_u *)(v82 + 120) = 0;
                                if (v77 != NULL) {
                                    sub_144d9c130(v77);
                                }
                                *(uint16_u *)v78 = v75 + 16;
                                *(ptr_u *)v76 = v80;
                                v79 = *(uint16_u *)v74;
                            }
                            *(uint16_u *)v74 = v79 + 1;
                            *(uint64_u *)(v80 + ((uint64_t)(uint16_t)v79 << 3)) = *(uint64_u *)v73;
                        }
                        v83 = v52 + 32;
                        if (*(uint64_u *)v83 != 0) {
                            v84 = v42 + 488;
                            v85 = *(uint16_u *)v84;
                            v86 = v42 + 480;
                            v87 = *(ptr_u *)v86;
                            v88 = v42 + 490;
                            if (v85 != *(uint16_u *)v88) {
                                v89 = v85;
                                v90 = v87;
                            } else {
                                v91 = (uint64_t)v85 << 3;
                                v90 = (void *)sub_144d9c140(8, v91 + 128);
                                memcpy(v90, v87, v91);
                                if (v90 != NULL) {
                                    *(uint64_u *)(v90 + v91) = 0;
                                }
                                v92 = v90 + v91;
                                *(v256_u *)(v92 + 8) = v256(0, 0, 0, 0);
                                *(v256_u *)(v92 + 40) = v256(0, 0, 0, 0);
                                *(v256_u *)(v92 + 72) = v256(0, 0, 0, 0);
                                *(uint128_u *)(v92 + 104) = 0;
                                *(uint64_u *)(v92 + 120) = 0;
                                if (v87 != NULL) {
                                    sub_144d9c130(v87);
                                }
                                *(uint16_u *)v88 = v85 + 16;
                                *(ptr_u *)v86 = v90;
                                v89 = *(uint16_u *)v84;
                            }
                            *(uint16_u *)v84 = v89 + 1;
                            *(uint64_u *)(v90 + ((uint64_t)(uint16_t)v89 << 3)) = *(uint64_u *)v83;
                        }
                        v93 = v52 + 40;
                        if (*(uint64_u *)v93 == 0) goto continue_b93;
                        v94 = v42 + 488;
                        v95 = *(uint16_u *)v94;
                        v96 = v42 + 480;
                        v97 = *(ptr_u *)v96;
                        v98 = v42 + 490;
                        if (v95 != *(uint16_u *)v98) {
                            v99 = v95;
                            v100 = v97;
                        } else {
                            v101 = (uint64_t)v95 << 3;
                            v100 = (void *)sub_144d9c140(8, v101 + 128);
                            memcpy(v100, v97, v101);
                            if (v100 != NULL) {
                                *(uint64_u *)(v100 + v101) = 0;
                            }
                            v102 = v100 + v101;
                            *(v256_u *)(v102 + 8) = v256(0, 0, 0, 0);
                            *(v256_u *)(v102 + 40) = v256(0, 0, 0, 0);
                            *(v256_u *)(v102 + 72) = v256(0, 0, 0, 0);
                            *(uint128_u *)(v102 + 104) = 0;
                            *(uint64_u *)(v102 + 120) = 0;
                            if (v97 != NULL) {
                                sub_144d9c130(v97);
                            }
                            *(uint16_u *)v98 = v95 + 16;
                            *(ptr_u *)v96 = v100;
                            v99 = *(uint16_u *)v94;
                        }
                        *(uint16_u *)v94 = v99 + 1;
                        *(uint64_u *)(v100 + ((uint64_t)(uint16_t)v99 << 3)) = *(uint64_u *)v93;
                    continue_b93:
                        v51 = v51 + 320;
                    } while (*(uint64_u *)&local_f0[16] != v51);
                }
                sub_1410e85b0(*(uint64_u *)(v42 + 480), *(uint16_u *)(v42 + 488), 1.0f, 1.0f, local_b8);
                v25 = *(ptr_u *)&local_b8[64];
                v41 = *(uint64_u *)&local_f0[40];
                a1 = *(ptr_u *)&local_b8[48];
            }
        }
        v103 = v25 + v41 + 504;
        v104 = *(uint64_u *)(*(uint64_u *)&local_b8[32] + 24) + v22 * 112;
        v105 = *(ptr_u *)(v104 + 48);
        if (v105 != NULL) {
            sub_1421fb7c0(v105, local_f0, v42, v103, 60);
        }
        v106 = *(uint32_u *)v103;
        if (v106 == 60) {
            v107 = v106;
        } else {
            v108 = *(uint64_u *)(v104 + 64);
            if (v108 == 0) {
                v107 = v106;
            } else {
                if (*(uint8_t *)&g_147129160 == 1) {
                    v109 = *(ptr_u *)&g_147129158;
                    if (v109->f0x0_64 == v108 || v109->f0x8_64 == v108 || v109->f0x10_64 == v108 || v109->f0x18_64 == v108 || v109->f0x20_64 == v108 || v109->f0x28_64 == v108 || v109->f0x30_64 == v108 || v109->f0x38_64 == v108 || v109->f0x40_64 == v108 || v109->f0x48_64 == v108 || v109->f0x50_64 == v108) {
                        v107 = v106;
                        goto L_b112;
                    }
                }
                *(uint32_u *)v44 = v106 + 1;
                *(uint64_u *)(v42 + ((uint64_t)v106 << 3)) = v108;
                v107 = *(uint32_u *)v44;
            }
        }
    L_b112:
        if ((uint32_t)v107 != 60) {
            v110 = *(uint64_u *)(v104 + 80);
            if (v110 != 0) {
                if (*(uint8_t *)&g_147129160 == 1) {
                    v111 = *(ptr_u *)&g_147129158;
                    if (v111->f0x0_64 == v110 || v111->f0x8_64 == v110 || v111->f0x10_64 == v110 || v111->f0x18_64 == v110 || v111->f0x20_64 == v110 || v111->f0x28_64 == v110 || v111->f0x30_64 == v110 || v111->f0x38_64 == v110 || v111->f0x40_64 == v110 || v111->f0x48_64 == v110 || v111->f0x50_64 == v110) goto L_b127;
                }
                *(uint32_u *)v44 = v107 + 1;
                *(uint64_u *)(v42 + ((uint64_t)(uint32_t)v107 << 3)) = v110;
                v107 = *(uint32_u *)v44;
            }
        }
    L_b127:
        if ((uint32_t)v107 != 60) {
            v112 = *(uint64_u *)(v104 + 88);
            if (v112 != 0) {
                if (*(uint8_t *)&g_147129160 == 1) {
                    v113 = *(ptr_u *)&g_147129158;
                    if (v113->f0x0_64 == v112 || v113->f0x8_64 == v112 || v113->f0x10_64 == v112 || v113->f0x18_64 == v112 || v113->f0x20_64 == v112 || v113->f0x28_64 == v112 || v113->f0x30_64 == v112 || v113->f0x38_64 == v112 || v113->f0x40_64 == v112 || v113->f0x48_64 == v112 || v113->f0x50_64 == v112) goto L_b142;
                }
                *(uint32_u *)v44 = v107 + 1;
                *(uint64_u *)(v42 + ((uint64_t)(uint32_t)v107 << 3)) = v112;
                v107 = *(uint32_u *)v44;
            }
        }
    L_b142:
        if ((uint32_t)v107 != 60) {
            v114 = *(uint64_u *)(v104 + 72);
            if (v114 != 0) {
                if (*(uint8_t *)&g_147129160 == 1) {
                    v115 = *(ptr_u *)&g_147129158;
                    if (v115->f0x0_64 == v114 || v115->f0x8_64 == v114 || v115->f0x10_64 == v114 || v115->f0x18_64 == v114 || v115->f0x20_64 == v114 || v115->f0x28_64 == v114 || v115->f0x30_64 == v114 || v115->f0x38_64 == v114 || v115->f0x40_64 == v114 || v115->f0x48_64 == v114 || v115->f0x50_64 == v114) goto L_b157;
                }
                *(uint32_u *)v44 = v107 + 1;
                *(uint64_u *)(v42 + ((uint64_t)(uint32_t)v107 << 3)) = v114;
                v107 = *(uint32_u *)v44;
            }
        }
    L_b157:
        if ((uint8_t)sub_1410e85b0(v42, v107, 1.0f, 1.0f, local_b8) == 0) {
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            v116 = v20 + 464;
            *(uint16_u *)v116 = *(uint16_u *)v116 - 1;
        } else {
            v117 = *(ptr_u *)&local_f0[32];
            v118 = (v22 ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
            v119 = *(uint128_t *)(v117 + 48);
            v120 = *(uint128_t *)(v117 + 64);
            *(uint32_u *)(v42 + 508) = *(uint32_u *)&local_b8[8];
            v121 = ((v118 >> 47) ^ (v22 ^ v118)) * 0x9ddfea08eb382d69;
            v122 = ((v121 >> 47) ^ v121) * 0x9ddfea08eb382d69;
            v123 = (*(uint64_u *)local_b8 ^ v122) * 0x9ddfea08eb382d69;
            v124 = ((v123 >> 47) ^ (v122 ^ v123)) * 0x9ddfea08eb382d69;
            v20 = ((v124 >> 47) ^ v124) * 0x9ddfea08eb382d69;
            *(uint64_u *)v43 = v20;
            local_108 = v120;
            local_118 = v119;
            *(uint32_u *)(v42 + 512) = (uint32_t)sub_1412bb740(&local_118, &local_108);
        }
        v6 = *(ptr_u *)&local_b8[56];
    continue_b161:
        v22 = v22 + 1;
    } while (v22 != *(uint64_u *)&local_f0[24]);
    return 1;
}
