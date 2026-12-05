#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145532220.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1407e00f0.h"
#include "unsorted/14184eac0.h"
#include "unsorted/14184ebe0.h"
#include "unsorted/1453de3f0.h"
#include "unsorted/1454d0400.h"

__regs_t sub_145532220(struct s_145532220_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    struct s_145532220_32 *r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    void *r9;
    uint64_t r8;
    struct s_145532220_32 *r10;
    uint128_t xmm0;
    struct s_145532220_33 *v1;
    uint64_t v2, v7, v8, v9, v10, v11, v13, v14, v18, v21, v23, v24, v25, v27, v28, v30, v36, v40, v41,
        v44, v45, v47, v50, v54, v57, v58, v63, v69, v70, v74, v75, v77, v78, v79, v81, v83, v84, v88,
        v89, v90, v96, v98, v109, v113, v115, v122, v123, v124, v125, v132, v133, v145, v146, v155, v157,
        v167, v175, v180, v189, v192, v197, v203, v225, v227, v228, v232, v237, v258, v259, v262, v265,
        v271;
    struct s_145532220_32 *v3, *v15, *v26, *v37, *v42, *v46, *v64, *v76, *v100, *v102, *v135, *v147, *v149,
        *v159, *v162, *v169, *v171, *v183, *v185, *v195, *v199, *v230, *v233, *v238, *v260;
    uint32_t v4, v5, v6, v12, v16, v19, v20, v31, v32, v33, v34, v35, v39, v43, v48, v49, v51, v52, v53,
        v55, v56, v59, v60, v61, v65, v67, v68, v71, v80, v86, v91, v92, v95, v99, v101, v103, v104, v106,
        v108, v110, v111, v112, v117, v118, v120, v128, v134, v136, v137, v138, v143, v148, v150, v151,
        v153, v154, v156, v158, v160, v161, v163, v164, v168, v170, v172, v173, v178, v181, v182, v184,
        v186, v187, v190, v193, v194, v196, v198, v200, v201, v202, v204, v205, v206, v208, v209, v210,
        v211, v212, v213, v214, v217, v219, v220, v221, v223, v229, v235, v240, v243, v244, v245, v249,
        v250, v255, v257, v266, v267, v268, v269;
    struct s_145532220_35 *v17, *v29, *v231, *v234, *v236, *v239, *v241, *v247, *v251, *v253, *v256, *v261;
    struct s_145532220_36 *v22;
    struct s_145532220_41 *v38;
    void *v62, *v72, *v82, *v85, *v87, *v94, *v119, *v121, *v130, *v207, *v215, *v218, *v222, *v242, *v248,
        *v254, *v270;
    struct s_145532220_38 *v66;
    bool v73, v216;
    uint8_t v93, v97, v105, v129, v131, v139, v141, v144, v152, v165, v166, v174, v177, v179, v188, v246,
        v252;
    uint16_t v107, v140, v142, v176, v191;
    struct s_145532220_46 *v114, *v116, *v126;
    struct s_145532220_34 *v127;
    struct s_145532220_45 *v224;
    struct s_145532220_40 *v226;
    struct s_145532220_39 *v263;
    struct s_145532220_37 *v264;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = (uint64_t)r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    if (a1 == NULL) {
        return __regs(  0xfffffffe,   xmm0);
    }
    v1 = (struct s_145532220_33 *)a1->f0x28_64;
    if (v1 == NULL) {
        return __regs(  0xfffffffe,   xmm0);
    }
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        return __regs(  0xfffffffe,   xmm0);
    }
    v3 = (struct s_145532220_32 *)a1->f0x0_64;
    v4 = a1->f0x8_32;
    local_60 = v2;
    if (v3 == NULL) {
        if (v4 != 0) {
            return __regs(  0xfffffffe,   xmm0);
        }
        v5 = 0;
    } else {
        v5 = v4;
    }
    v6 = v1->f0x0_32;
    if (v6 == 11) {
        v7 = 12;
    } else {
        v7 = v6;
    }
    v8 = v1->f0x40_32;
    v9 = a1->f0x18_32;
    v10 = v1->f0x44_32;
    local_68 = (uint64_t)a1;
    local_6c = 0;
    *(uint32_u *)&local_58[4] = v5;
    *(ptr_u *)&local_58[8] = (void *)v1 + 104;
    *(ptr_u *)&local_58[16] = (void *)v1 + 108;
    v11 = v5;
    for (;;) {
        local_74 = v9;
        for (;;) {
        continue_b7:
            if ((uint32_t)v7 > 28) {
                v1->f0x0_32 = v7;
                return __regs(  0xfffffffe,   xmm0);
            }
            switch ((uint64_t)(uint32_t)v7) {
            case 0:
                v12 = v1->f0x8_32;
                if (v12 == 0) {
                    v7 = 12;
                    continue;
                }
                if ((uint32_t)v10 <= 15) {
                    v13 = (uint32_t)v10;
                    for (;;) {
                        v14 = (uint32_t)v11 - 1;
                        if ((uint32_t)v11 == 0) {
                            v11 = 0;
                            v10 = (uint32_t)v13;
                            v7 = 0;
                            goto L_b165;
                        }
                        v10 = (uint32_t)(v13 + 8);
                        v15 = (void *)v3 + 1;
                        v16 = (uint32_t)v3->f0x0_8 << ((uint8_t)v13 & 0x1f);
                        v8 = (uint32_t)v8 + v16;
                        if ((uint32_t)v13 < 8) {
                            v11 = v14;
                            v3 = v15;
                            v13 = v10;
                        } else {
                            v2 = v16;
                            v11 = v14;
                            v3 = v15;
                            break;
                        }
                    }
                }
                if (((uint8_t)v12 & 2) == 0 || (uint32_t)v8 != 0x8b1f) {
                    v1->f0x10_32 = 0;
                    v17 = (struct s_145532220_35 *)v1->f0x20_64;
                    if (v17 != NULL) {
                        v17->f0x40_32 = 0xffffffff;
                    }
                    if (((uint8_t)v12 & 1) != 0) {
                        if ((((uint32_t)v8 >> 8) + (uint16_t)((uint32_t)v8 << 8)) * 0xbdef7bdf <= 0x8421084) {
                            if (((uint32_t)v8 & 0xf) != 8) {
                                v18 = (uint64_t)"unknown compression method";
                                *(uint64_u *)(local_68 + 32) = v18;
                                v7 = 27;
                                continue;
                            }
                            v9 = (uint32_t)v9;
                            v19 = (uint32_t)v8 >> 4;
                            v20 = v19 & 0xf;
                            if (v20 + 8 > v1->f0x28_32) {
                                v2 = local_68;
                                *(ptr_u *)(v2 + 32) = "invalid window size";
                                v7 = 27;
                                v10 = (uint32_t)v10 - 4;
                                v8 = v19;
                                rbp = v9;
                                continue;
                            }
                            v1->f0x14_32 = shl32(256, (uint8_t)v20);
                            v21 = sub_1454d0400(0, 0, 0);
                            v22 = (struct s_145532220_36 *)local_68;
                            v1->f0x18_32 = v21;
                            v22->f0x4c_32 = v21;
                            v7 = ((uint64_t)!((v8 >> 13) & 1) << 1) + 9;
                            v10 = 0;
                            v8 = 0;
                            r9 = (void *)__clobbered_r9;
                            r8 = __clobbered_r8;
                            r10 = (struct s_145532220_32 *)__clobbered_r10;
                            v2 = __clobbered_rdx;
                            rbp = v9;
                            continue;
                        }
                    }
                    v23 = (uint64_t)"incorrect header check";
                    *(uint64_u *)(local_68 + 32) = v23;
                    v7 = 27;
                    continue;
                }
                v24 = sub_1407e0400(0, 0, 0);
                v1->f0x18_32 = v24;
                *(uint16_u *)local_58 = 0x8b1f;
                v1->f0x18_32 = (uint32_t)sub_1407e0400((uint32_t)v24, local_58, 2);
                v7 = 1;
                v10 = 0;
                v8 = 0;
                v9 = (uint32_t)v9;
                r9 = (void *)__clobbered_r9;
                r8 = __clobbered_r8;
                r10 = (struct s_145532220_32 *)__clobbered_r10;
                v2 = __clobbered_rdx;
                continue;
            case 1:
                local_78 = v9;
                if ((uint32_t)v10 <= 15) {
                    for (;;) {
                        v25 = (uint32_t)v11 - 1;
                        if ((uint32_t)v11 == 0) {
                            v11 = 0;
                            v7 = 1;
                            goto break_b205;
                        }
                        v26 = (void *)v3 + 1;
                        v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                        v27 = (uint32_t)(v10 + 8);
                        if ((uint32_t)v10 < 8) {
                            v11 = v25;
                            v3 = v26;
                            v10 = v27;
                        } else {
                            v10 = v27;
                            v11 = v25;
                            v3 = v26;
                            break;
                        }
                    }
                }
                v1->f0x10_32 = v8;
                if ((uint8_t)v8 != 8) {
                    v28 = (uint64_t)"unknown compression method";
                    v9 = local_78;
                    *(uint64_u *)(local_68 + 32) = v28;
                    v7 = 27;
                    continue;
                }
                if (((uint32_t)v8 & 0xe000) == 0) {
                    v29 = (struct s_145532220_35 *)v1->f0x20_64;
                    if (v29 != NULL) {
                        v29->f0x0_32 = ((uint32_t)v8 >> 8) & 1;
                    }
                    if ((v8 >> 9) & 1) {
                        *(uint8_t *)local_58 = 8;
                        *(uint8_t *)&local_58[1] = (uint8_t)(v8 >> 8);
                        v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, local_58, 2);
                        r8 = __clobbered_r8;
                        r9 = (void *)__clobbered_r9;
                        r10 = (struct s_145532220_32 *)__clobbered_r10;
                    }
                    v10 = 0;
                    v8 = 0;
                    goto L_b221;
                }
                v30 = (uint64_t)"unknown header flags set";
                v9 = local_78;
                *(uint64_u *)(local_68 + 32) = v30;
                v7 = 27;
                continue;
            case 2:
                local_78 = v9;
                if ((uint32_t)v10 > 31) goto L_b223;
                goto L_b221;
            case 3:
                local_78 = v9;
                if ((uint32_t)v10 < 16) goto L_b228;
                goto L_b230;
            case 4:
                v31 = v1->f0x10_32;
                local_78 = v9;
                local_70 = v31;
                goto L_b235;
            case 5:
                v32 = v1->f0x10_32;
                local_78 = v9;
                local_70 = v32;
                if ((v32 >> 10) & 1) {
                    v33 = v1->f0x48_32;
                    goto L_b246;
                }
                v1->f0x48_32 = 0;
                goto L_b255;
            case 6:
                v34 = v1->f0x10_32;
                local_78 = v9;
                local_70 = v34;
                goto L_b255;
            case 7:
                v35 = v1->f0x10_32;
                local_78 = v9;
                local_70 = v35;
                goto L_b270;
            case 8:
                local_78 = v9;
                goto L_b284;
            case 9:
                rbp = (uint32_t)v9;
                if ((uint32_t)v10 <= 31) {
                    for (;;) {
                        v36 = (uint32_t)v11 - 1;
                        if ((uint32_t)v11 != 0) goto continue_145533584;
                        v7 = 9;
                        v9 = (uint32_t)rbp;
                        v11 = 0;
                        goto L_b165;
                    continue_145533584:
                        v37 = (void *)v3 + 1;
                        v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                        if ((uint32_t)v10 < 24) {
                            v11 = v36;
                            v3 = v37;
                            v10 = (uint32_t)(v10 + 8);
                        } else {
                            v11 = v36;
                            v3 = v37;
                            break;
                        }
                    }
                }
                v38 = (struct s_145532220_41 *)local_68;
                v39 = bswap32((uint32_t)v8);
                v1->f0x18_32 = v39;
                v38->f0x4c_32 = v39;
                v10 = 0;
                v8 = 0;
                goto L_b302;
            case 10:
                rbp = (uint32_t)v9;
                goto L_b302;
            case 11: case 12:
                goto L_b66;
            case 13:
                v8 = (uint32_t)v8 >> ((uint8_t)v10 & 7);
                v40 = (uint32_t)v10 & 0xfffffff8;
                if ((uint32_t)v10 < 32) {
                    for (;;) {
                        v41 = (uint32_t)v11 - 1;
                        if ((uint32_t)v11 == 0) {
                            v11 = 0;
                            v10 = (uint32_t)v40;
                            v7 = 13;
                            goto L_b165;
                        }
                        v10 = (uint32_t)(v40 + 8);
                        v42 = (void *)v3 + 1;
                        v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v40 & 0x1f));
                        if ((uint32_t)v40 < 24) {
                            v11 = v41;
                            v3 = v42;
                            v40 = v10;
                        } else {
                            break;
                        }
                    }
                } else {
                    v10 = v40;
                    v41 = v11;
                    v42 = v3;
                }
                v43 = (uint16_t)v8;
                rbp = (uint16_t)v8;
                if (v43 == ~(uint32_t)v8 >> 16) {
                    v1->f0x48_32 = v43;
                    v11 = v41;
                    v3 = v42;
                    v8 = 0;
                    v10 = 0;
                    goto L_b77;
                }
                v44 = (uint64_t)"invalid stored block lengths";
                v11 = v41;
                v3 = v42;
                *(uint64_u *)(local_68 + 32) = v44;
                v7 = 27;
                continue;
            case 14:
                rbp = v1->f0x48_32;
                goto L_b77;
            case 15:
                if ((uint32_t)v10 <= 13) {
                    for (;;) {
                        v45 = (uint32_t)v11 - 1;
                        if ((uint32_t)v11 == 0) {
                            v11 = 0;
                            v7 = 15;
                            goto L_b165;
                        }
                        v46 = (void *)v3 + 1;
                        v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                        v47 = (uint32_t)(v10 + 8);
                        if ((uint32_t)v10 < 6) {
                            v11 = v45;
                            v3 = v46;
                            v10 = v47;
                        } else {
                            v10 = v47;
                            v11 = v45;
                            v3 = v46;
                            break;
                        }
                    }
                }
                v10 = (uint32_t)v10 - 14;
                v48 = (uint32_t)v8 & 0x1f;
                v1->f0x74_32 = v48 + 257;
                v49 = ((uint32_t)v8 >> 5) & 0x1f;
                v1->f0x78_32 = v49 + 1;
                v50 = (uint32_t)v8 >> 14;
                v51 = (((uint32_t)v8 >> 10) & 0xf) + 4;
                v1->f0x70_32 = v51;
                if (v48 <= 29 && v49 <= 29) {
                    v1->f0x7c_32 = 0;
                    v52 = 0;
                    v53 = v51;
                    goto L_b93;
                }
                v54 = (uint64_t)"too many length or distance symbols";
                v8 = v50;
                v2 = v48;
                *(uint64_u *)(local_68 + 32) = v54;
                v7 = 27;
                continue;
            case 16:
                v55 = v1->f0x70_32;
                v56 = v1->f0x7c_32;
                if (v56 >= v55) {
                    v57 = v56;
                    v50 = v8;
                    goto L_b99;
                }
                v52 = v56;
                v53 = v55;
                v50 = v8;
                goto L_b93;
            case 17:
                v58 = v1->f0x7c_32;
                v59 = local_6c;
                local_78 = v9;
                v50 = v8;
                goto L_b105;
            case 18:
                rbp = (uint32_t)v11;
                r12 = v3;
                goto L_b10;
            case 19:
                v60 = v1->f0x50_32;
                goto L_b22;
            case 20:
                goto L_b23;
            case 21:
                v61 = v1->f0x50_32;
                goto L_b29;
            case 22:
                rbp = local_74;
                goto L_b36;
            case 23:
                if ((uint32_t)v9 == 0) {
                    v9 = 0;
                    v7 = 23;
                    goto L_b165;
                }
                v62 = (void *)local_60;
                *(uint8_t *)v62 = v1->f0x48_8;
                local_60 = (uint64_t)v62 + 1;
                v7 = 18;
                v9 = (uint32_t)v9 - 1;
                continue;
            case 24:
                if (v1->f0x8_32 == 0) {
                    v7 = 26;
                    local_6c = 1;
                    goto L_b165;
                }
                if ((uint32_t)v10 < 32) {
                    for (;;) {
                        v63 = (uint32_t)v11 - 1;
                        if ((uint32_t)v11 == 0) {
                            v11 = 0;
                            v7 = 24;
                            goto L_b165;
                        }
                        rbp = (uint32_t)(v10 + 8);
                        v64 = (void *)v3 + 1;
                        v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                        if ((uint32_t)v10 < 24) {
                            v11 = v63;
                            v3 = v64;
                            v10 = rbp;
                        } else {
                            break;
                        }
                    }
                    v11 = v63;
                    v3 = v64;
                } else {
                    rbp = (uint32_t)v10;
                }
                v65 = local_74;
                v66 = (struct s_145532220_38 *)local_68;
                v67 = v65 - (uint32_t)v9;
                v66->f0x1c_32 = v66->f0x1c_32 + v67;
                v1->f0x1c_32 = v1->f0x1c_32 + v67;
                v68 = v1->f0x10_32;
                if (v65 == (uint32_t)v9) {
                    v69 = v1->f0x18_32;
                    r8 = v67;
                } else {
                    v70 = local_60;
                    v71 = v1->f0x18_32;
                    local_78 = v9;
                    v72 = (void *)(v70 - v67);
                    if (v68 != 0) {
                        v69 = sub_1407e0400(v71, v72, v67);
                    } else {
                        v69 = sub_1454d0400(v71, v72, v67);
                    }
                    v9 = local_78;
                    v1->f0x18_32 = v69;
                    v66->f0x4c_32 = v69;
                    r9 = (void *)__clobbered_r9;
                    r8 = __clobbered_r8;
                    r10 = (struct s_145532220_32 *)__clobbered_r10;
                    v2 = __clobbered_rdx;
                }
                v73 = v68 != 0;
                if ((v73 ? (uint32_t)v8 : bswap32((uint32_t)v8)) != (uint32_t)v69) goto break_1455337c9;
                rbp = (uint32_t)v9;
                if (v73) {
                    v10 = 0;
                    v8 = 0;
                    r12 = (struct s_145532220_32 *)(uint64_t)v68;
                    break;
                }
                local_6c = 1;
                v8 = 0;
                v10 = 0;
                v7 = 26;
                goto L_b154;
            case 25:
                if (v1->f0x8_32 == 0) {
                    v7 = 26;
                    local_6c = 1;
                    goto L_b165;
                }
                if (v1->f0x10_32 != 0) {
                    rbp = local_74;
                    if ((uint32_t)v10 > 31) goto L_b376;
                    break;
                }
                v7 = 26;
                local_6c = 1;
                goto L_b165;
            case 26:
                local_6c = 1;
                goto L_b165;
            case 27:
                local_6c = 0xfffffffd;
                goto L_b165;
            case 28:
                v1->f0x0_32 = 28;
                return __regs(  0xfffffffc,   xmm0);
            default:
                __unreachable();
            }
            v74 = (uint32_t)v10;
            for (;;) {
                v75 = (uint32_t)v11 - 1;
                if ((uint32_t)v11 == 0) {
                    v11 = 0;
                    v10 = (uint32_t)v74;
                    v7 = 25;
                    goto L_b154;
                }
                v10 = (uint32_t)(v74 + 8);
                v76 = (void *)v3 + 1;
                v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v74 & 0x1f));
                if ((uint32_t)v74 < 24) {
                    v11 = v75;
                    v3 = v76;
                    v74 = v10;
                } else {
                    v3 = v76;
                    v11 = v75;
                    break;
                }
            }
        L_b376:
            local_74 = rbp;
            if ((uint32_t)v8 == v1->f0x1c_32) {
                local_6c = 1;
                v8 = 0;
                v10 = 0;
                v7 = 26;
                goto L_b165;
            }
            v77 = (uint64_t)"incorrect length check";
            *(uint64_u *)(local_68 + 32) = v77;
            v7 = 27;
            continue;
        L_b93:
            v78 = v52;
            v57 = v53;
            v79 = 0;
            do {
                v9 = (uint32_t)v9;
                if ((uint32_t)v10 >= 3) {
                    v80 = v50;
                    goto continue_b95;
                }
                if ((uint32_t)v11 == 0) {
                    v7 = 16;
                    v9 = (uint32_t)v9;
                    v11 = 0;
                    v8 = v50;
                    goto L_b165;
                }
                v80 = (uint32_t)v50 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                v10 = (uint32_t)v10 | 8;
                v11 = (uint32_t)v11 - 1;
                v3 = (void *)v3 + 1;
            continue_b95:
                v50 = v80 >> 3;
                v10 = (uint32_t)v10 - 3;
                v1->f0x7c_32 = v52 + 1 + v79;
                v81 = v79 + 1;
                *(uint16_u *)((void *)v1 + ((uint64_t)*(uint16_u *)(g_14618ae40 + ((v78 << 1) + (v79 << 1))) << 1) + 136) = v80 & 7;
                v79 = v81;
            } while (v57 - v78 != v79);
            rbp = v9;
            r12 = (struct s_145532220_32 *)g_14618ae40;
        L_b99:
            v82 = (void *)v1 + 136;
            if ((uint32_t)v57 <= 18) {
                v83 = (uint32_t)v57;
                v84 = v83 + 1;
                v85 = (void *)g_14618ae40 + (v83 << 1);
                v86 = v84;
                for (;;) {
                    v84 = v84 + 1;
                    *(uint16_u *)(v82 + ((uint64_t)*(uint16_u *)v85 << 1)) = 0;
                    if (v86 != 19) {
                        v85 = v85 + 2;
                        v86 = v84;
                    } else {
                        break;
                    }
                }
                v1->f0x7c_32 = 19;
            }
            v87 = (void *)v1 + 1352;
            local_78 = v9;
            v1->f0x80_64 = (uint64_t)v87;
            v1->f0x58_64 = (uint64_t)v87;
            v88 = *(uint64_u *)&local_58[8];
            v1->f0x68_32 = 7;
            v89 = ((int32_t (*)(FD_ANYARGS))sub_145533f20)(0, v82, 19, (void *)v1 + 128, v88, (void *)v1 + 776,   &xmm0);
            if ((uint32_t)v89 != 0) {
                local_6c = v89;
                v90 = (uint64_t)"invalid code lengths set";
                v8 = v50;
                r9 = (void *)__clobbered_r9;
                r8 = __clobbered_r8;
                r10 = (struct s_145532220_32 *)__clobbered_r10;
                v2 = __clobbered_rdx;
                v9 = local_78;
                *(uint64_u *)(local_68 + 32) = v90;
                v7 = 27;
                continue;
            }
            v1->f0x7c_32 = 0;
            v58 = 0;
            v59 = 0;
        L_b105:
            v91 = v1->f0x74_32;
            r8 = (uint64_t)v1 + 136;
            v92 = v1->f0x78_32 + v91;
            local_70 = v91;
            if ((uint32_t)v58 >= v92) {
                rbp = (uint32_t)v11;
            } else {
                v93 = v1->f0x68_8;
                local_6c = v59;
                v94 = (void *)v1->f0x58_64;
                v95 = ~((uint32_t)0xffffffff << (v93 & 0x1f));
                do {
                    v96 = (uint32_t)v50 & v95;
                    v97 = *(uint8_t *)(v94 + (v96 << 2) + 1);
                    if ((uint32_t)v10 < v97) {
                        v98 = (uint32_t)v11;
                        v99 = v98;
                        v100 = v3;
                        v101 = v10;
                        for (;;) {
                            rbp = v99 - 1;
                            if (v99 == 0) {
                                v10 = (uint32_t)(v10 + (v11 << 3));
                                v7 = 17;
                                v3 = (void *)v3 + v98;
                                v11 = 0;
                                v8 = v50;
                                goto break_b205;
                            }
                            v102 = (void *)v100 + 1;
                            v103 = v101 + 8;
                            v104 = (uint32_t)v50 + ((uint32_t)v100->f0x0_8 << ((uint8_t)v101 & 0x1f));
                            v96 = v104 & v95;
                            v105 = *(uint8_t *)(v94 + (v96 << 2) + 1);
                            if (v103 >= v105) {
                                v106 = v103;
                                r10 = (struct s_145532220_32 *)(uint64_t)v105;
                                v50 = v104;
                                v3 = v102;
                                break;
                            }
                            v99 = rbp;
                            v100 = v102;
                            v101 = v103;
                            v50 = v104;
                        }
                    } else {
                        v106 = v10;
                        r10 = (struct s_145532220_32 *)(uint64_t)v97;
                        rbp = (uint32_t)v11;
                    }
                    v107 = *(uint16_u *)(v94 + (v96 << 2) + 2);
                    if (v107 > 15) {
                        if (v107 != 16) {
                            if (v107 != 17) {
                                for (;;) {
                                    if (v106 >= (uint32_t)((uint64_t)r10 + 7)) break;
                                    if ((uint32_t)rbp == 0) {
                                        v11 = 0;
                                        v8 = v50;
                                        v10 = v106;
                                        v7 = 17;
                                        goto break_b205;
                                    }
                                    rbp = (uint32_t)rbp - 1;
                                    v50 = (uint32_t)v50 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v106 & 0x1f));
                                    v106 = v106 + 8;
                                    v3 = (void *)v3 + 1;
                                }
                                v108 = (uint32_t)v50 >> ((uint8_t)(uint64_t)r10 & 0x1f);
                                r9 = (void *)(uint64_t)(v106 - (uint32_t)(uint64_t)r10 - 7);
                                v109 = (v108 & 0x7f) + 11;
                                v50 = v108 >> 7;
                            } else {
                                for (;;) {
                                    if (v106 >= (uint32_t)((uint64_t)r10 + 3)) break;
                                    if ((uint32_t)rbp == 0) {
                                        v11 = 0;
                                        v8 = v50;
                                        v10 = v106;
                                        v7 = 17;
                                        goto break_b205;
                                    }
                                    rbp = (uint32_t)rbp - 1;
                                    v50 = (uint32_t)v50 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v106 & 0x1f));
                                    v106 = v106 + 8;
                                    v3 = (void *)v3 + 1;
                                }
                                v110 = (uint32_t)v50 >> ((uint8_t)(uint64_t)r10 & 0x1f);
                                r9 = (void *)(uint64_t)(v106 - (uint32_t)(uint64_t)r10 - 3);
                                v109 = (v110 & 7) + 3;
                                v50 = v110 >> 3;
                            }
                            r10 = NULL;
                        } else {
                            for (;;) {
                                if (v106 >= (uint32_t)(uint64_t)&r10->f0x2_16) break;
                                if ((uint32_t)rbp == 0) {
                                    v11 = 0;
                                    v8 = v50;
                                    v10 = v106;
                                    v7 = 17;
                                    goto break_b205;
                                }
                                rbp = (uint32_t)rbp - 1;
                                v50 = (uint32_t)v50 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v106 & 0x1f));
                                v106 = v106 + 8;
                                v3 = (void *)v3 + 1;
                            }
                            v111 = (uint32_t)v50 >> ((uint8_t)(uint64_t)r10 & 0x1f);
                            v112 = v106 - (uint32_t)(uint64_t)r10;
                            if ((uint32_t)v58 == 0) {
                                v113 = (uint64_t)"invalid bit length repeat";
                                v114 = (struct s_145532220_46 *)local_68;
                                v7 = 27;
                                v10 = v112;
                                v11 = (uint32_t)rbp;
                                v8 = v111;
                                r9 = (void *)(uint64_t)v112;
                                v2 = v95;
                                v114->f0x20_64 = v113;
                                v9 = local_78;
                                r12 = v3;
                                goto continue_b7;
                            }
                            r9 = (void *)(uint64_t)(v112 - 2);
                            v109 = (v111 & 3) + 3;
                            r10 = (struct s_145532220_32 *)(uint64_t)*(uint16_u *)(r8 + ((uint64_t)(uint32_t)(v58 - 1) << 1));
                            v50 = v111 >> 2;
                        }
                        v10 = (uint32_t)(uint64_t)r9;
                        if ((uint32_t)(v109 + v58) > v92) {
                            v115 = (uint64_t)"invalid bit length repeat";
                            v2 = v95;
                            v116 = (struct s_145532220_46 *)local_68;
                            v7 = 27;
                            v11 = (uint32_t)rbp;
                            v116->f0x20_64 = v115;
                            v8 = v50;
                            goto L_b342;
                        }
                        for (;;) {
                            v117 = (uint32_t)v58 + 1;
                            *(uint16_u *)(r8 + ((uint64_t)(uint32_t)v58 << 1)) = (uint16_t)(uint64_t)r10;
                            if ((uint32_t)v109 != 1) {
                                v58 = v117;
                                v109 = (uint32_t)v109 - 1;
                            } else {
                                break;
                            }
                        }
                        v1->f0x7c_32 = v117;
                        v58 = v117;
                    } else {
                        for (;;) {
                            if (v106 >= (uint32_t)(uint64_t)r10) break;
                            if ((uint32_t)rbp == 0) {
                                v11 = 0;
                                v8 = v50;
                                v10 = v106;
                                v7 = 17;
                                goto break_b205;
                            }
                            v50 = (uint32_t)v50 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v106 & 0x1f));
                            rbp = (uint32_t)rbp - 1;
                            v3 = (void *)v3 + 1;
                            v106 = v106 + 8;
                        }
                        v118 = v58 + 1;
                        v1->f0x7c_32 = v118;
                        *(uint16_u *)((void *)v1 + ((uint64_t)(uint32_t)v58 << 1) + 136) = v107;
                        v58 = v118;
                        v50 = (uint32_t)v50 >> ((uint8_t)(uint64_t)r10 & 0x1f);
                        v10 = v106 - (uint32_t)(uint64_t)r10;
                    }
                    v11 = (uint32_t)rbp;
                } while ((uint32_t)v58 < v92);
            }
            v119 = (void *)v1 + 1352;
            v120 = local_70;
            v121 = (void *)v1 + 776;
            v1->f0x80_64 = (uint64_t)v119;
            v1->f0x58_64 = (uint64_t)v119;
            v122 = *(uint64_u *)&local_58[8];
            v1->f0x68_32 = 9;
            v123 = ((int32_t (*)(FD_ANYARGS))sub_145533f20)(1, r8, v120, (void *)v1 + 128, v122, v121,   &xmm0);
            if ((uint32_t)v123 == 0) {
                v1->f0x60_64 = v1->f0x80_64;
                v1->f0x6c_32 = 6;
                v124 = ((int32_t (*)(FD_ANYARGS))sub_145533f20)(2, r8 + ((uint64_t)v1->f0x74_32 << 1), v1->f0x78_32, (void *)v1 + 128, *(uint64_u *)&local_58[16], v121,   &xmm0);
                local_6c = 0;
                if ((uint32_t)v124 == 0) {
                    v9 = local_78;
                    r12 = v3;
                    v8 = v50;
                    r8 = __clobbered_r8;
                    goto L_b10;
                }
                v2 = local_68;
                local_6c = v124;
                *(ptr_u *)(v2 + 32) = "invalid distances set";
                v7 = 27;
                v11 = (uint32_t)rbp;
                v8 = v50;
                r9 = (void *)__clobbered_r9;
                r8 = __clobbered_r8;
                r10 = (struct s_145532220_32 *)__clobbered_r10;
                v9 = local_78;
                r12 = v3;
                continue;
            }
            local_6c = v123;
            v125 = (uint64_t)"invalid literal/lengths set";
            r9 = (void *)__clobbered_r9;
            r8 = __clobbered_r8;
            r10 = (struct s_145532220_32 *)__clobbered_r10;
            v2 = __clobbered_rdx;
            v126 = (struct s_145532220_46 *)local_68;
            v7 = 27;
            v11 = (uint32_t)rbp;
            v126->f0x20_64 = v125;
            v8 = v50;
        L_b342:
            v9 = local_78;
            r12 = v3;
            continue;
        L_b10:
            if ((uint32_t)rbp >= 6) {
                if ((uint32_t)v9 > 257) {
                    v127 = (struct s_145532220_34 *)local_68;
                    v128 = local_74;
                    v127->f0x10_64 = local_60;
                    v127->f0x18_32 = v9;
                    v127->f0x0_64 = (uint64_t)r12;
                    v127->f0x8_32 = rbp;
                    v1->f0x40_32 = v8;
                    v1->f0x44_32 = v10;
                    v1->f0x0_32 = 18;
                    sub_1455339f0(v127, v128);
                    v7 = v1->f0x0_32;
                    v8 = v1->f0x40_32;
                    v9 = v127->f0x18_32;
                    v3 = (struct s_145532220_32 *)v127->f0x0_64;
                    v11 = v127->f0x8_32;
                    v10 = v1->f0x44_32;
                    local_60 = v127->f0x10_64;
                    r9 = (void *)__clobbered_r9;
                    r8 = __clobbered_r8;
                    r10 = (struct s_145532220_32 *)__clobbered_r10;
                    v2 = __clobbered_rdx;
                    continue;
                }
            }
            v129 = v1->f0x68_8;
            v130 = (void *)v1->f0x58_64;
            r10 = v130 + ((uint64_t)(v129 > 31 ? (uint32_t)v8 : (uint32_t)v8 & (shl32(1, v129) - 1)) << 2);
            v131 = *(uint8_t *)((void *)r10 + 1);
            r8 = (r8 & 0xffffffffffffff00) | v131;
            if ((uint32_t)v10 >= v131) {
                v2 = v131;
                v132 = (uint32_t)v10;
                v11 = (uint32_t)rbp;
                v3 = r12;
            } else {
                v133 = (uint32_t)rbp;
                v134 = v133;
                v135 = r12;
                v136 = v10;
                for (;;) {
                    v11 = v134 - 1;
                    if (v134 == 0) {
                        v3 = (void *)r12 + v133;
                        v11 = 0;
                        v10 = (uint32_t)(v10 + (rbp << 3));
                        v7 = 18;
                        goto L_b165;
                    }
                    v3 = (void *)v135 + 1;
                    v137 = v136 + 8;
                    v138 = (uint32_t)v8 + ((uint32_t)v135->f0x0_8 << ((uint8_t)v136 & 0x1f));
                    r10 = v130 + ((uint64_t)(v138 & ~((uint32_t)0xffffffff << (v129 & 0x1f))) << 2);
                    v139 = *(uint8_t *)((void *)r10 + 1);
                    r8 = (r8 & 0xffffffffffffff00) | v139;
                    if (v137 < v139) {
                        v134 = v11;
                        v135 = v3;
                        v136 = v137;
                        v8 = v138;
                    } else {
                        v2 = v139;
                        v8 = v138;
                        v132 = v137;
                        break;
                    }
                }
            }
            v9 = (uint32_t)v9;
            v140 = r10->f0x2_16;
            v141 = r10->f0x0_8;
            if (v141 != 0) {
                if (v141 > 15) {
                    v142 = v140;
                    r9 = (void *)(uint64_t)v141;
                } else {
                    v143 = v141 + (uint32_t)v2;
                    v144 = (uint8_t)v2 & 0x1f;
                    r12 = v130 + ((uint64_t)(lshr32((uint8_t)v143 > 31 ? (uint32_t)v8 : (uint32_t)v8 & (shl32(1, (uint8_t)v143) - 1), v144) + v140) << 2);
                    r8 = *(uint8_t *)((void *)r12 + 1);
                    if ((uint32_t)(v2 + r8) > (uint32_t)v132) {
                        v145 = (uint32_t)v11;
                        local_70 = ~((uint32_t)0xffffffff << ((uint8_t)v143 & 0x1f));
                        v146 = v145;
                        v147 = v3;
                        v148 = v132;
                        for (;;) {
                            if ((uint32_t)v146 == 0) {
                                v3 = (void *)v3 + v145;
                                v10 = (uint32_t)(v132 + (v11 << 3));
                                v7 = 18;
                                v9 = (uint32_t)v9;
                                v11 = 0;
                                goto L_b165;
                            }
                            v146 = (uint32_t)v146 - 1;
                            v149 = (void *)v147 + 1;
                            v150 = v148 + 8;
                            v151 = (uint32_t)v8 + ((uint32_t)v147->f0x0_8 << ((uint8_t)v148 & 0x1f));
                            r12 = v130 + ((uint64_t)(lshr32(v151 & local_70, v144) + v140) << 2);
                            v152 = *(uint8_t *)((void *)r12 + 1);
                            if (v152 + (uint32_t)v2 <= v150) {
                                v153 = v150;
                                v8 = v151;
                                v154 = v146;
                                v3 = v149;
                                r8 = v152;
                                break;
                            }
                            v147 = v149;
                            v148 = v150;
                            v8 = v151;
                        }
                    } else {
                        v146 = v143;
                        v153 = v132;
                        v154 = v11;
                    }
                    v132 = v153 - (uint32_t)v2;
                    v142 = r12->f0x2_16;
                    v8 = lshr32((uint32_t)v8, v144);
                    r9 = (void *)((v146 & 0xffffffffffffff00) | r12->f0x0_8);
                    v11 = v154;
                    r10 = v3;
                }
            } else {
                v142 = v140;
                r9 = NULL;
            }
            v8 = (uint32_t)v8 >> ((uint8_t)r8 & 0x1f);
            v10 = (uint32_t)v132 - (uint8_t)r8;
            v1->f0x48_32 = v142;
            if ((uint8_t)(uint64_t)r9 == 0) {
                v7 = 23;
                rbp = v9;
                continue;
            }
            if (((uint8_t)(uint64_t)r9 & 0x20) != 0) {
                v7 = 11;
                rbp = v9;
                continue;
            }
            if (((uint8_t)(uint64_t)r9 & 0x40) != 0) {
                v155 = (uint64_t)"invalid literal/length code";
                rbp = v9;
                *(uint64_u *)(local_68 + 32) = v155;
                v7 = 27;
                continue;
            }
            v156 = (uint32_t)(uint8_t)(uint64_t)r9 & 0xf;
            v1->f0x50_32 = v156;
            v60 = v156;
        L_b22:
            if (v60 != 0) {
                if ((uint32_t)v10 < v60) {
                    v157 = (uint32_t)v11;
                    v158 = v157;
                    v159 = v3;
                    v160 = v10;
                    for (;;) {
                        v161 = v158 - 1;
                        if (v158 == 0) {
                            v3 = (void *)v3 + v157;
                            v10 = (uint32_t)(v10 + (v11 << 3));
                            v7 = 19;
                            v11 = 0;
                            goto L_b165;
                        }
                        v162 = (void *)v159 + 1;
                        v163 = v160 + 8;
                        v8 = (uint32_t)v8 + ((uint32_t)v159->f0x0_8 << ((uint8_t)v160 & 0x1f));
                        if (v163 >= v60) {
                            v164 = v163;
                            v3 = v162;
                            break;
                        }
                        v158 = v161;
                        v159 = v162;
                        v160 = v163;
                    }
                } else {
                    v164 = v10;
                    v161 = v11;
                }
                v1->f0x48_32 = v1->f0x48_32 + ((uint8_t)v60 > 31 ? (uint32_t)v8 : (uint32_t)v8 & (shl32(1, (uint8_t)v60) - 1));
                v8 = (uint32_t)v8 >> ((uint8_t)v60 & 0x1f);
                v10 = v164 - v60;
                v11 = v161;
            }
        L_b23:
            v165 = v1->f0x6c_8;
            v2 = v1->f0x60_64;
            local_78 = v9;
            r12 = (struct s_145532220_32 *)(v2 + ((uint64_t)(v165 > 31 ? (uint32_t)v8 : (uint32_t)v8 & (shl32(1, v165) - 1)) << 2));
            v166 = *(uint8_t *)((void *)r12 + 1);
            r10 = (struct s_145532220_32 *)(((uint64_t)r10 & 0xffffffffffffff00) | v166);
            if ((uint32_t)v10 < v166) {
                v167 = (uint32_t)v11;
                v168 = v167;
                v169 = v3;
                v170 = v10;
                for (;;) {
                    r8 = v168 - 1;
                    if (v168 == 0) {
                        v10 = (uint32_t)(v10 + (v11 << 3));
                        v7 = 20;
                        v3 = (void *)v3 + v167;
                        v11 = 0;
                        goto break_b205;
                    }
                    v171 = (void *)v169 + 1;
                    v172 = v170 + 8;
                    v173 = (uint32_t)v8 + ((uint32_t)v169->f0x0_8 << ((uint8_t)v170 & 0x1f));
                    r12 = (struct s_145532220_32 *)(v2 + ((uint64_t)(v173 & ~((uint32_t)0xffffffff << (v165 & 0x1f))) << 2));
                    v174 = *(uint8_t *)((void *)r12 + 1);
                    r10 = (struct s_145532220_32 *)(((uint64_t)r10 & 0xffffffffffffff00) | v174);
                    if (v172 >= v174) {
                        v3 = v171;
                        r9 = (void *)(uint64_t)v174;
                        v8 = v173;
                        v175 = v172;
                        break;
                    }
                    v168 = r8;
                    v169 = v171;
                    v170 = v172;
                    v8 = v173;
                }
            } else {
                r8 = (uint32_t)v11;
                r9 = (void *)(uint64_t)v166;
                v175 = (uint32_t)v10;
            }
            v176 = r12->f0x2_16;
            v177 = r12->f0x0_8;
            if (v177 < 16) {
                v178 = v177 + (uint32_t)(uint64_t)r9;
                v179 = (uint8_t)(uint64_t)r9 & 0x1f;
                r12 = (struct s_145532220_32 *)(v2 + ((uint64_t)(lshr32((uint8_t)v178 > 31 ? (uint32_t)v8 : (uint32_t)v8 & (shl32(1, (uint8_t)v178) - 1), v179) + v176) << 2));
                r10 = (struct s_145532220_32 *)(uint64_t)*(uint8_t *)((void *)r12 + 1);
                if ((uint32_t)((uint64_t)r9 + (uint64_t)r10) > (uint32_t)v175) {
                    v180 = (uint32_t)r8;
                    v181 = ~((uint32_t)0xffffffff << ((uint8_t)v178 & 0x1f));
                    v182 = v180;
                    v183 = v3;
                    v184 = v175;
                    for (;;) {
                        v11 = v182 - 1;
                        if (v182 == 0) {
                            v3 = (void *)v3 + v180;
                            v11 = 0;
                            v10 = (uint32_t)(v175 + (r8 << 3));
                            v7 = 20;
                            goto break_b205;
                        }
                        v185 = (void *)v183 + 1;
                        v186 = v184 + 8;
                        v187 = (uint32_t)v8 + ((uint32_t)v183->f0x0_8 << ((uint8_t)v184 & 0x1f));
                        r12 = (struct s_145532220_32 *)(v2 + ((uint64_t)(lshr32(v187 & v181, v179) + v176) << 2));
                        v188 = *(uint8_t *)((void *)r12 + 1);
                        if (v188 + (uint32_t)(uint64_t)r9 <= v186) {
                            v189 = v181;
                            v190 = v186;
                            v8 = v187;
                            r10 = (struct s_145532220_32 *)(uint64_t)v188;
                            v3 = v185;
                            break;
                        }
                        v182 = v11;
                        v183 = v185;
                        v184 = v186;
                        v8 = v187;
                    }
                } else {
                    v189 = v178;
                    v190 = v175;
                    v11 = (uint32_t)r8;
                }
                v175 = v190 - (uint32_t)(uint64_t)r9;
                v8 = lshr32((uint32_t)v8, v179);
                rbp = (v189 & 0xffffffffffffff00) | r12->f0x0_8;
                v191 = r12->f0x2_16;
            } else {
                rbp = v177;
                v191 = v176;
                v11 = (uint32_t)r8;
            }
            v8 = (uint32_t)v8 >> ((uint8_t)(uint64_t)r10 & 0x1f);
            v10 = (uint32_t)v175 - (uint8_t)(uint64_t)r10;
            if (((uint8_t)rbp & 0x40) != 0) {
                v192 = (uint64_t)"invalid distance code";
                v9 = local_78;
                *(uint64_u *)(local_68 + 32) = v192;
                v7 = 27;
                continue;
            }
            v9 = local_78;
            v193 = (uint32_t)(uint8_t)rbp & 0xf;
            v1->f0x4c_32 = v191;
            v1->f0x50_32 = v193;
            v61 = v193;
        L_b29:
            v194 = local_74;
            if (v61 == 0) {
                r9 = (void *)(uint64_t)v1->f0x4c_32;
                v195 = v3;
            } else {
                if ((uint32_t)v10 >= v61) {
                    v196 = v10;
                    r8 = (uint32_t)v11;
                    v195 = v3;
                } else {
                    v197 = (uint32_t)v11;
                    v198 = v197;
                    v199 = v3;
                    v200 = v10;
                    do {
                        r8 = v198 - 1;
                        if (v198 == 0) {
                            v3 = (void *)v3 + v197;
                            v10 = (uint32_t)(v10 + (v11 << 3));
                            v7 = 21;
                            rbp = v194;
                            v11 = 0;
                            goto L_b154;
                        }
                        v195 = (void *)v199 + 1;
                        v201 = v200 + 8;
                        v8 = (uint32_t)v8 + ((uint32_t)v199->f0x0_8 << ((uint8_t)v200 & 0x1f));
                        v198 = r8;
                        v199 = v195;
                        v200 = v201;
                    } while (v200 < v61);
                    v196 = v201;
                }
                v202 = ((uint8_t)v61 > 31 ? (uint32_t)v8 : (uint32_t)v8 & (shl32(1, (uint8_t)v61) - 1)) + v1->f0x4c_32;
                v10 = v196 - v61;
                v1->f0x4c_32 = v202;
                r9 = (void *)(uint64_t)v202;
                v11 = (uint32_t)r8;
                v8 = (uint32_t)v8 >> ((uint8_t)v61 & 0x1f);
                v2 = v10;
            }
            if ((uint32_t)(uint64_t)r9 > v194 - (uint32_t)v9 + v1->f0x30_32) {
                v203 = (uint64_t)"invalid distance too far back";
                v3 = v195;
                rbp = v194;
                *(uint64_u *)(local_68 + 32) = v203;
                v7 = 27;
                continue;
            }
            rbp = v194;
            v3 = v195;
        L_b36:
            if ((uint32_t)v9 == 0) {
                v9 = 0;
                v7 = 22;
                goto L_b154;
            }
            v204 = v1->f0x4c_32;
            v205 = (uint32_t)rbp - (uint32_t)v9;
            if (v204 > v205) {
                v206 = v1->f0x34_32;
                v207 = (void *)local_60;
                v208 = v204 - v205;
                v209 = v208 - v206;
                if (v208 > v206) {
                    v210 = v1->f0x2c_32 - v209;
                    v211 = v209;
                } else {
                    v210 = v206 - v208;
                    v211 = v208;
                }
                v212 = v1->f0x48_32;
                v213 = v211 >= v212 ? v212 : v211;
                v214 = v212;
                v215 = (void *)(v210 + v1->f0x38_64);
            } else {
                v207 = (void *)local_60;
                v213 = v1->f0x48_32;
                v214 = v213;
                v215 = v207 - v204;
            }
            v216 = v213 < (uint32_t)v9;
            v217 = v216 ? v213 : (uint32_t)v9;
            v1->f0x48_32 = v214 - v217;
            r8 = 0;
            for (;;) {
                v218 = v207 + r8;
                *(uint8_t *)v218 = *(uint8_t *)(v215 + r8);
                r9 = (void *)(r8 + 1);
                if ((uint32_t)(v216 ? (uint64_t)v213 : (uint64_t)(uint32_t)v9) != (uint32_t)(uint64_t)r9) {
                    r8 = (uint64_t)r9;
                } else {
                    break;
                }
            }
            v219 = v1->f0x48_32;
            r10 = v218 + 1;
            local_60 = (uint64_t)r10;
            v7 = ((uint64_t)(v219 != 0) << 2) + 18;
            v9 = (uint32_t)v9 - v217;
            v2 = v217;
            rbp = v205;
            continue;
        L_b77:
            if ((uint32_t)rbp == 0) {
                v7 = 11;
                continue;
            }
            v220 = (uint32_t)rbp >= (uint32_t)v11 ? (uint32_t)v11 : (uint32_t)rbp;
            v221 = v220 >= (uint32_t)v9 ? (uint32_t)v9 : v220;
            if (v221 == 0) {
                v7 = 14;
                goto L_b165;
            }
            v222 = (void *)local_60;
            local_78 = v9;
            memcpy(v222, v3, v221);
            v223 = local_78;
            v1->f0x48_32 = v1->f0x48_32 - v221;
            r12 = v222 + v221;
            local_60 = (uint64_t)r12;
            v7 = 14;
            v11 = (uint32_t)v11 - v221;
            v3 = (void *)v3 + v221;
            v9 = v223 - v221;
            r9 = (void *)__clobbered_r9;
            r8 = __clobbered_r8;
            r10 = (struct s_145532220_32 *)__clobbered_r10;
            v2 = __clobbered_rdx;
            rbp = v221;
            xmm0 = __clobbered_xmm0;
            continue;
        L_b302:
            if (v1->f0xc_32 == 0) {
                v224 = (struct s_145532220_45 *)local_68;
                v224->f0x10_64 = local_60;
                v224->f0x18_32 = rbp;
                v224->f0x0_64 = (uint64_t)v3;
                v224->f0x8_32 = v11;
                v1->f0x40_32 = v8;
                v1->f0x44_32 = v10;
                v1->f0x0_32 = 10;
                return __regs(  2,   xmm0);
            }
            v225 = sub_1454d0400(0, 0, 0);
            v226 = (struct s_145532220_40 *)local_68;
            v1->f0x18_32 = v225;
            v226->f0x4c_32 = v225;
            v2 = __clobbered_rdx;
            r8 = __clobbered_r8;
            r9 = (void *)__clobbered_r9;
            r10 = (struct s_145532220_32 *)__clobbered_r10;
            v9 = (uint32_t)rbp;
            v7 = 11;
        L_b66:
            if (v1->f0x4_32 != 0) {
                v7 = 24;
                v8 = (uint32_t)v8 >> ((uint8_t)v10 & 7);
                v10 = (uint32_t)v10 & 0xfffffff8;
                continue;
            }
            if ((uint32_t)v10 <= 2) {
                if ((uint32_t)v11 == 0) {
                    v11 = 0;
                    goto L_b165;
                }
                v8 = ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f)) + (uint32_t)v8;
                v10 = (uint32_t)v10 | 8;
                v11 = (uint32_t)v11 - 1;
                v3 = (void *)v3 + 1;
            }
            v1->f0x4_32 = (uint32_t)v8 & 1;
            v227 = ((uint32_t)v8 >> 1) & 3;
            v228 = *(int32_u *)(g_14674c378 + (v227 << 2)) + (uint64_t)g_14674c378;
            switch (v227) {
            case 0:
                v7 = 13;
                break;
            case 1:
                v1->f0x0_32 = v7;
                v9 = (uint32_t)v9;
                sub_14184ebe0(v1);
                v7 = 18;
                r8 = __clobbered_r8;
                v2 = __clobbered_rdx;
                rbp = v9;
                break;
            case 2:
                v7 = 15;
                break;
            case 3:
                *(ptr_u *)(local_68 + 32) = "invalid block type";
                v7 = 27;
                break;
            default:
                __indirect_jump(__undef64(),   v228,   g_14674c378,   v2,   v8,   rbp,   v10,   v1,   r8,   r9,   r10,   v9,   r12,   v7,   v11,   v3);
            }
            v10 = (uint32_t)v10 - 3;
            v8 = (uint32_t)v8 >> 3;
            continue;
            for (;;) {
            L_b221:
                v229 = (uint32_t)v11 - 1;
                if ((uint32_t)v11 == 0) {
                    v11 = 0;
                    v7 = 2;
                    goto break_b205;
                }
                v230 = (void *)v3 + 1;
                v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                if ((uint32_t)v10 < 24) {
                    v11 = v229;
                    v3 = v230;
                    v10 = (uint32_t)(v10 + 8);
                } else {
                    v11 = v229;
                    v3 = v230;
                    break;
                }
            }
        L_b223:
            v231 = (struct s_145532220_35 *)v1->f0x20_64;
            if (v231 != NULL) {
                v231->f0x4_32 = v8;
            }
            if ((v1->f0x11_8 & 2) == 0) {
                v10 = 0;
                v8 = 0;
            } else {
                *(uint32_u *)local_58 = v8;
                v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, local_58, 4);
                r8 = __clobbered_r8;
                r9 = (void *)__clobbered_r9;
                r10 = (struct s_145532220_32 *)__clobbered_r10;
                v10 = 0;
                v8 = 0;
            }
            for (;;) {
            L_b228:
                v232 = (uint32_t)v11 - 1;
                if ((uint32_t)v11 == 0) {
                    v11 = 0;
                    v7 = 3;
                    goto break_b205;
                }
                v233 = (void *)v3 + 1;
                v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                if ((uint32_t)v10 < 8) {
                    v11 = v232;
                    v3 = v233;
                    v10 = (uint32_t)(v10 + 8);
                } else {
                    v11 = v232;
                    v3 = v233;
                    break;
                }
            }
        L_b230:
            v234 = (struct s_145532220_35 *)v1->f0x20_64;
            if (v234 != NULL) {
                v234->f0x8_32 = (uint8_t)v8;
                v234->f0xc_32 = (uint32_t)v8 >> 8;
            }
            v235 = v1->f0x10_32;
            local_70 = v235;
            if ((v235 >> 9) & 1) {
                *(uint16_u *)local_58 = v8;
                v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, local_58, 2);
                r8 = __clobbered_r8;
                r9 = (void *)__clobbered_r9;
                r10 = (struct s_145532220_32 *)__clobbered_r10;
                v10 = 0;
                v8 = 0;
            } else {
                v10 = 0;
                v8 = 0;
            }
        L_b235:
            if (!((local_70 >> 10) & 1)) {
                v236 = (struct s_145532220_35 *)v1->f0x20_64;
                if (v236 == NULL) {
                    v1->f0x48_32 = 0;
                    goto L_b255;
                }
                v236->f0x10_64 = 0;
                v1->f0x48_32 = 0;
                goto L_b255;
            }
            if ((uint32_t)v10 <= 15) {
                for (;;) {
                    v237 = (uint32_t)v11 - 1;
                    if ((uint32_t)v11 == 0) {
                        v11 = 0;
                        v7 = 4;
                        goto break_b205;
                    }
                    v238 = (void *)v3 + 1;
                    v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                    if ((uint32_t)v10 < 8) {
                        v11 = v237;
                        v3 = v238;
                        v10 = (uint32_t)(v10 + 8);
                    } else {
                        v11 = v237;
                        v3 = v238;
                        break;
                    }
                }
            }
            v1->f0x48_32 = v8;
            v239 = (struct s_145532220_35 *)v1->f0x20_64;
            if (v239 != NULL) {
                v239->f0x18_32 = v8;
            }
            if ((local_70 >> 9) & 1) {
                *(uint16_u *)local_58 = v8;
                v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, local_58, 2);
                r8 = __clobbered_r8;
                r9 = (void *)__clobbered_r9;
                r10 = (struct s_145532220_32 *)__clobbered_r10;
                v33 = v8;
                v10 = 0;
                v8 = 0;
            } else {
                v33 = v8;
                v10 = 0;
                v8 = 0;
            }
        L_b246:
            v240 = v33 < (uint32_t)v11 ? v33 : (uint32_t)v11;
            if (v240 != 0) {
                v241 = (struct s_145532220_35 *)v1->f0x20_64;
                if (v241 != NULL) {
                    v242 = (void *)v241->f0x10_64;
                    if (v242 != NULL) {
                        v243 = v241->f0x1c_32;
                        v244 = v241->f0x18_32 - v33;
                        memcpy(v242 + v244, v3, v244 + v240 <= v243 ? v240 : v243 - v244);
                        local_70 = v1->f0x10_32;
                        r8 = __clobbered_r8;
                        r9 = (void *)__clobbered_r9;
                        xmm0 = __clobbered_xmm0;
                        r10 = (struct s_145532220_32 *)__clobbered_r10;
                    }
                }
                if ((local_70 >> 9) & 1) {
                    v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, v3, v240);
                    r8 = __clobbered_r8;
                    r9 = (void *)__clobbered_r9;
                    r10 = (struct s_145532220_32 *)__clobbered_r10;
                }
                v245 = v1->f0x48_32 - v240;
                v1->f0x48_32 = v245;
                v33 = v245;
                v11 = (uint32_t)v11 - v240;
                v3 = (void *)v3 + v240;
            }
            if (v33 != 0) {
                v7 = 5;
                goto break_b205;
            }
            v1->f0x48_32 = 0;
        L_b255:
            if ((local_70 >> 11) & 1) {
                if ((uint32_t)v11 == 0) {
                    v7 = 6;
                    v11 = 0;
                    goto break_b205;
                }
                rbp = 0;
                do {
                    v246 = *(uint8_t *)((void *)v3 + rbp);
                    r12 = (struct s_145532220_32 *)(((uint64_t)r12 & 0xffffffffffffff00) | v246);
                    v247 = (struct s_145532220_35 *)v1->f0x20_64;
                    if (v247 == NULL) goto continue_b264;
                    v248 = (void *)v247->f0x20_64;
                    if (v248 == NULL) goto continue_b264;
                    v249 = v1->f0x48_32;
                    if (v249 >= v247->f0x28_32) {
                        r8 = v249;
                    } else {
                        v1->f0x48_32 = v249 + 1;
                        *(uint8_t *)(v248 + v249) = v246;
                        r8 = v249;
                    }
                continue_b264:
                    rbp = rbp + 1;
                } while (v246 != 0 && rbp < (uint32_t)v11);
                v250 = v1->f0x10_32;
                local_70 = v250;
                if ((v250 >> 9) & 1) {
                    v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, v3, (uint32_t)rbp);
                    r8 = __clobbered_r8;
                    r9 = (void *)__clobbered_r9;
                    r10 = (struct s_145532220_32 *)__clobbered_r10;
                }
                v11 = (uint32_t)v11 - (uint32_t)rbp;
                v3 = (void *)v3 + (uint32_t)rbp;
                if (v246 != 0) {
                    v7 = 6;
                    goto break_b205;
                }
                v1->f0x48_32 = 0;
            } else {
                v251 = (struct s_145532220_35 *)v1->f0x20_64;
                if (v251 == NULL) {
                    v1->f0x48_32 = 0;
                } else {
                    v251->f0x20_64 = 0;
                    v1->f0x48_32 = 0;
                }
            }
        L_b270:
            if ((local_70 >> 12) & 1) {
                if ((uint32_t)v11 == 0) {
                    v7 = 7;
                    v11 = 0;
                    goto break_b205;
                }
                r12 = NULL;
                do {
                    v252 = *(uint8_t *)((void *)v3 + (uint64_t)r12);
                    rbp = (rbp & 0xffffffffffffff00) | v252;
                    v253 = (struct s_145532220_35 *)v1->f0x20_64;
                    if (v253 == NULL) goto continue_b279;
                    v254 = (void *)v253->f0x30_64;
                    if (v254 == NULL) goto continue_b279;
                    v255 = v1->f0x48_32;
                    if (v255 >= v253->f0x38_32) {
                        r8 = v255;
                    } else {
                        v1->f0x48_32 = v255 + 1;
                        *(uint8_t *)(v254 + v255) = v252;
                        r8 = v255;
                    }
                continue_b279:
                    r12 = (void *)r12 + 1;
                } while (v252 != 0 && (uint64_t)r12 < (uint32_t)v11);
                if ((v1->f0x11_8 & 2) != 0) {
                    v1->f0x18_32 = (uint32_t)sub_1407e0400(v1->f0x18_32, v3, (uint32_t)(uint64_t)r12);
                    r8 = __clobbered_r8;
                    r9 = (void *)__clobbered_r9;
                    r10 = (struct s_145532220_32 *)__clobbered_r10;
                }
                v11 = (uint32_t)v11 - (uint32_t)(uint64_t)r12;
                v3 = (void *)v3 + (uint32_t)(uint64_t)r12;
                if (v252 != 0) {
                    v7 = 7;
                    goto break_b205;
                }
            } else {
                v256 = (struct s_145532220_35 *)v1->f0x20_64;
                if (v256 != NULL) {
                    v256->f0x30_64 = 0;
                }
            }
        L_b284:
            v257 = v1->f0x10_32;
            if ((v257 >> 9) & 1) {
                if ((uint32_t)v10 > 15) {
                    v258 = (uint32_t)v10;
                } else {
                    for (;;) {
                        v259 = (uint32_t)v11 - 1;
                        if ((uint32_t)v11 == 0) {
                            v11 = 0;
                            v7 = 8;
                            goto break_b205;
                        }
                        v260 = (void *)v3 + 1;
                        v8 = (uint32_t)v8 + ((uint32_t)v3->f0x0_8 << ((uint8_t)v10 & 0x1f));
                        v258 = (uint32_t)(v10 + 8);
                        if ((uint32_t)v10 < 8) {
                            v11 = v259;
                            v3 = v260;
                            v10 = v258;
                        } else {
                            break;
                        }
                    }
                    v11 = v259;
                    v3 = v260;
                }
                if ((uint32_t)v8 != v1->f0x18_16) {
                    v2 = local_68;
                    v9 = local_78;
                    *(ptr_u *)(v2 + 32) = "header crc mismatch";
                    v7 = 27;
                    v10 = (uint32_t)v258;
                    continue;
                }
                v10 = 0;
                v8 = 0;
            }
            v261 = (struct s_145532220_35 *)v1->f0x20_64;
            if (v261 != NULL) {
                v261->f0x3c_32 = (v257 >> 9) & 1;
                v261->f0x40_32 = 1;
            }
            v262 = sub_1407e0400(0, 0, 0);
            v263 = (struct s_145532220_39 *)local_68;
            v9 = local_78;
            v1->f0x18_32 = v262;
            v263->f0x4c_32 = v262;
            v7 = 11;
            r9 = (void *)__clobbered_r9;
            r8 = __clobbered_r8;
            r10 = (struct s_145532220_32 *)__clobbered_r10;
            v2 = __clobbered_rdx;
        }
    break_1455337c9:
        *(ptr_u *)(local_68 + 32) = "incorrect data check";
        v7 = 27;
        v10 = (uint32_t)rbp;
        r12 = (struct s_145532220_32 *)(uint64_t)v68;
    }
break_b205:
    v9 = local_78;
L_b165:
    rbp = local_74;
L_b154:
    v264 = (struct s_145532220_37 *)local_68;
    v264->f0x10_64 = local_60;
    v264->f0x18_32 = v9;
    v264->f0x0_64 = (uint64_t)v3;
    v264->f0x8_32 = v11;
    v1->f0x40_32 = v8;
    v1->f0x44_32 = v10;
    v1->f0x0_32 = v7;
    if (v1->f0x2c_32 == 0) {
        if ((uint32_t)v7 > 23) goto L_b157;
        if ((uint32_t)rbp == (uint32_t)v9) goto L_b157;
    }
    v265 = ((int32_t (*)(FD_ANYARGS))sub_14184eac0)(v264, (uint32_t)rbp,   &xmm0);
    if ((uint32_t)v265 != 0) {
        v1->f0x0_32 = 28;
        return __regs(  0xfffffffc,   xmm0);
    }
    v9 = v264->f0x18_32;
    v11 = v264->f0x8_32;
L_b157:
    v266 = (uint32_t)rbp - (uint32_t)v9;
    v264->f0xc_32 = v264->f0xc_32 + (*(uint32_u *)&local_58[4] - (uint32_t)v11);
    v264->f0x1c_32 = v264->f0x1c_32 + v266;
    v1->f0x1c_32 = v1->f0x1c_32 + v266;
    if (v1->f0x8_32 == 0 || (uint32_t)rbp == (uint32_t)v9) {
        v267 = *(uint32_u *)&local_58[4];
        v264->f0x48_32 = ((uint32_t)((uint32_t)v7 == 11) << 7) + v1->f0x44_32 + ((uint32_t)(v1->f0x4_32 != 0) << 6);
        v268 = local_6c;
        return __regs(  (((uint32_t)rbp ^ (uint32_t)v9) | (v267 ^ (uint32_t)v11) | v268) != 0 ? v268 : 0xfffffffb,   xmm0);
    }
    v269 = v1->f0x18_32;
    v270 = (void *)(v264->f0x10_64 - v266);
    if (v1->f0x10_32 != 0) {
        v271 = sub_1407e0400(v269, v270, v266);
    } else {
        v271 = sub_1454d0400(v269, v270, v266);
    }
    v1->f0x18_32 = v271;
    v264->f0x4c_32 = v271;
    v9 = (uint32_t)v9;
    v267 = *(uint32_u *)&local_58[4];
    v264->f0x48_32 = ((uint32_t)((uint32_t)v7 == 11) << 7) + v1->f0x44_32 + ((uint32_t)(v1->f0x4_32 != 0) << 6);
    v268 = local_6c;
    return __regs(  (((uint32_t)rbp ^ (uint32_t)v9) | (v267 ^ (uint32_t)v11) | v268) != 0 ? v268 : 0xfffffffb,   xmm0);
}

void sub_1455339f0(struct s_1455339f0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v6, *v8, *v10, *v13, *v15, *v18, *v20, *v21, *v23, *v39, *v40, *v47, *v50, *v58, *v59,
        *v61, *v62, *v65, *v72, *v85;
    struct s_1455339f0_32 *v2;
    uint32_t v3, v4, v9, v12, v14, v16, v19, v27, v28, v30, v32, v33, v34, v35, v36, v37, v42, v46, v49,
        v51, v52, v53, v54, v55, v56, v57, v60, v68, v70, v73, v79, v80, v82, v84;
    uint64_t v7, v11, v17, v22, v29, v31, v38, v43, v45, v64, v66, v67, v69, v71, v74, v75, v76, v77,
        v78;
    uint8_t v24, v26, v41, v48, v63, v81, v83;
    uint16_t v25, v44;
    uint8_t local_90[8];

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_1455339f0_32 *)a1->f0x28_64;
    v3 = v2->f0x2c_32;
    v4 = v2->f0x34_32;
    v5 = (void *)v2->f0x58_64;
    v6 = (void *)v2->f0x60_64;
    v7 = (uint64_t)v1 + (a1->f0x8_32 - 5) - 1;
    v8 = (void *)a1->f0x10_64;
    v9 = a1->f0x18_32;
    v10 = v8 - 1;
    v11 = (uint64_t)v8 + (v9 - 257) - 1;
    v12 = v2->f0x30_32;
    v13 = (void *)v2->f0x38_64;
    v14 = ~((uint32_t)0xffffffff << (v2->f0x68_8 & 0x1f));
    v15 = v13 - 1;
    v16 = ~((uint32_t)0xffffffff << (v2->f0x6c_8 & 0x1f));
    v17 = v2->f0x44_32;
    v18 = v1 - 1;
    v19 = v2->f0x40_32;
    v20 = v10;
    for (;;) {
        if ((uint32_t)v17 <= 14) {
            v21 = v18 + 2;
            v19 = ((uint32_t)*(uint8_t *)v21 << ((uint8_t)(v17 + 8) & 0x1f)) + (((uint32_t)*(uint8_t *)(v18 + 1) << ((uint8_t)v17 & 0x1f)) + v19);
            v17 = (uint32_t)v17 | 0x10;
            v18 = v21;
        }
        v22 = v19 & v14;
        for (;;) {
            v23 = v5 + (v22 << 2);
            v24 = *(uint8_t *)v23;
            v25 = *(uint16_u *)(v23 + 2);
            v26 = *(uint8_t *)(v23 + 1);
            v27 = v19 >> (v26 & 0x1f);
            v28 = (uint32_t)v17 - v26;
            if (v24 == 0) {
                *(uint8_t *)(v20 + 1) = v25;
                v29 = v24;
                v17 = v28;
                v19 = v27;
                v20 = v20 + 1;
                break;
            }
            if ((v24 & 0x10) == 0) {
                if ((v24 & 0x40) == 0) goto continue_145533c5b;
                if ((v24 & 0x20) != 0) {
                    v30 = 11;
                    v17 = v28;
                    v19 = v27;
                    v2->f0x0_32 = v30;
                    goto break_b54;
                }
                v31 = (uint64_t)"invalid literal/length code";
                v17 = v28;
                v19 = v27;
            } else {
                v32 = (uint32_t)v24 & 0xf;
                if (v32 != 0) {
                    if (v28 < v32) {
                        v18 = v18 + 1;
                        v33 = v27 + ((uint32_t)*(uint8_t *)v18 << ((uint8_t)v28 & 0x1f));
                        v34 = v28 + 8;
                    } else {
                        v33 = v27;
                        v34 = v28;
                    }
                    v35 = lshr32(v33, (uint8_t)v32);
                    v36 = v34 - v32;
                    v29 = v25 + (v33 & (shl32(1, (uint8_t)v32) - 1));
                    if (v36 > 14) {
                        v37 = v36;
                        goto L_b8;
                    }
                    v38 = v36;
                } else {
                    if (v28 >= 15) {
                        v35 = v27;
                        v37 = v28;
                        v29 = v25;
                        goto L_b8;
                    }
                    v38 = v28;
                    v35 = v27;
                    v29 = v25;
                }
                v39 = v18 + 2;
                v35 = ((uint32_t)*(uint8_t *)v39 << ((uint8_t)(v38 + 8) & 0x1f)) + (((uint32_t)*(uint8_t *)(v18 + 1) << ((uint8_t)v38 & 0x1f)) + v35);
                v37 = (uint32_t)v38 | 0x10;
                v18 = v39;
            L_b8:
                v40 = v6 + ((uint64_t)(v35 & v16) << 2);
                v41 = *(uint8_t *)(v40 + 1);
                v42 = *(uint8_t *)v40;
                v43 = v37 - v41;
                v19 = v35 >> (v41 & 0x1f);
                v44 = *(uint16_u *)(v40 + 2);
                for (;;) {
                    if (((uint8_t)v42 & 0x10) != 0) break;
                    if (((uint8_t)v42 & 0x40) == 0) goto continue_145533d01;
                    v17 = (uint32_t)v43;
                    v45 = (uint64_t)"invalid distance code";
                    a1->f0x20_64 = v45;
                    v46 = 27;
                    v2->f0x0_32 = v46;
                    goto break_b54;
                continue_145533d01:
                    v47 = v6 + ((uint64_t)(((uint8_t)v42 > 31 ? v19 : v19 & (shl32(1, (uint8_t)v42) - 1)) + v44) << 2);
                    v48 = *(uint8_t *)(v47 + 1);
                    v42 = *(uint8_t *)v47;
                    v43 = (uint32_t)v43 - v48;
                    v19 = v19 >> (v48 & 0x1f);
                    v44 = *(uint16_u *)(v47 + 2);
                }
                v49 = v42 & 0xf;
                if ((uint32_t)v43 < v49) {
                    v50 = v18 + 1;
                    v51 = v43 + 8;
                    v52 = ((uint32_t)*(uint8_t *)v50 << ((uint8_t)v43 & 0x1f)) + v19;
                    if (v51 < v49) {
                        v18 = v18 + 2;
                        v53 = v52 + ((uint32_t)*(uint8_t *)v18 << ((uint8_t)v51 & 0x1f));
                        v54 = (uint32_t)v43 + 16;
                    } else {
                        v53 = v52;
                        v54 = v51;
                        v18 = v50;
                    }
                } else {
                    v53 = v19;
                    v54 = v43;
                }
                v19 = lshr32(v53, (uint8_t)v49);
                v55 = (uint32_t)(uint64_t)v20 - (uint32_t)((uint64_t)v10 - (a2 - v9));
                v17 = v54 - v49;
                v56 = (v53 & (shl32(1, (uint8_t)v49) - 1)) + v44;
                v57 = v56 - v55;
                if (v56 <= v55) {
                    v58 = v20 - 3;
                    for (;;) {
                        v59 = v58 - v56;
                        v60 = (uint32_t)v29 - 3;
                        *(uint8_t *)(v58 + 4) = *(uint8_t *)(v59 + 4);
                        *(uint8_t *)(v58 + 5) = *(uint8_t *)(v59 + 5);
                        v20 = v58 + 6;
                        *(uint8_t *)v20 = *(uint8_t *)(v59 + 6);
                        v61 = v58 + 3;
                        if (v60 > 2) {
                            v58 = v61;
                            v29 = v60;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v29 == 3) {
                        v29 = v60;
                        break;
                    }
                    v62 = v61 - v56;
                    v20 = v58 + 7;
                    *(uint8_t *)v20 = *(uint8_t *)(v62 + 4);
                    if ((uint32_t)v29 == 5) {
                        v63 = *(uint8_t *)(v62 + 5);
                        v20 = v58 + 8;
                        *(uint8_t *)v20 = v63;
                        v29 = ((uint64_t)v60 & 0xffffffffffffff00) | v63;
                        break;
                    }
                    v29 = v60;
                    break;
                }
                if (v57 <= v12) {
                    if (v4 == 0) {
                        v64 = v3 - v57;
                        if ((uint32_t)v29 <= v57) {
                            v65 = v15 + v64;
                        } else {
                            *(uint64_u *)local_90 = v57;
                            v66 = 0;
                            for (;;) {
                                *(uint8_t *)(v20 + v66 + 1) = *(uint8_t *)(v13 + v64 + v66);
                                v67 = v66 + 1;
                                if (*(uint32_u *)local_90 != (uint32_t)v67) {
                                    v66 = v67;
                                } else {
                                    break;
                                }
                            }
                            v68 = (uint32_t)v29 - v57;
                            v20 = v20 + v66 + 1;
                            v29 = v68;
                            v65 = v20 - v56;
                        }
                    } else if (v57 > v4) {
                        v69 = v4 + v3 - v57;
                        v70 = v57 - v4;
                        if ((uint32_t)v29 <= v70) {
                            v65 = v15 + v69;
                        } else {
                            *(uint32_u *)local_90 = (uint32_t)v29 - v70;
                            v71 = 0;
                            do {
                                v72 = v20 + v71 + 1;
                                *(uint8_t *)v72 = *(uint8_t *)(v13 + v69 + v71);
                                v71 = v71 + 1;
                            } while (v70 != (uint32_t)v71);
                            v73 = *(uint32_u *)local_90;
                            if (v73 > v4) {
                                v74 = 0;
                                do {
                                    v75 = v74 + 1;
                                    v72 = v72 + 1;
                                    *(uint8_t *)v72 = *(uint8_t *)(v13 + v74);
                                    v74 = v75;
                                } while (v4 != (uint32_t)v74);
                                v29 = *(uint32_u *)local_90 - v4;
                                v65 = v72 - v56;
                                v20 = v72;
                            } else {
                                v29 = v73;
                                v65 = v15;
                                v20 = v72;
                            }
                        }
                    } else {
                        v76 = v4 - v57;
                        if ((uint32_t)v29 > v57) {
                            *(uint64_u *)local_90 = v57;
                            v77 = 0;
                            for (;;) {
                                *(uint8_t *)(v20 + v77 + 1) = *(uint8_t *)(v13 + v76 + v77);
                                v78 = v77 + 1;
                                if (*(uint32_u *)local_90 != (uint32_t)v78) {
                                    v77 = v78;
                                } else {
                                    v79 = (uint32_t)v29 - v57;
                                    break;
                                }
                            }
                            v20 = v20 + v77 + 1;
                            v29 = v79;
                            v65 = v20 - v56;
                        } else {
                            v65 = v15 + v76;
                        }
                    }
                    if ((uint32_t)v29 >= 3) {
                        for (;;) {
                            v80 = (uint32_t)v29 - 3;
                            *(uint8_t *)(v20 + 1) = *(uint8_t *)(v65 + 1);
                            *(uint8_t *)(v20 + 2) = *(uint8_t *)(v65 + 2);
                            v65 = v65 + 3;
                            v20 = v20 + 3;
                            *(uint8_t *)v20 = *(uint8_t *)v65;
                            if (v80 > 2) {
                                v29 = v80;
                            } else {
                                v29 = v80;
                                break;
                            }
                        }
                    }
                    if ((uint32_t)v29 == 0) break;
                    *(uint8_t *)(v20 + 1) = *(uint8_t *)(v65 + 1);
                    if ((uint32_t)v29 != 2) {
                        v20 = v20 + 1;
                        break;
                    }
                    v81 = *(uint8_t *)(v65 + 2);
                    v20 = v20 + 2;
                    *(uint8_t *)v20 = v81;
                    v29 = (v29 & 0xffffffffffffff00) | v81;
                    break;
                }
                v31 = (uint64_t)"invalid distance too far back";
            }
            a1->f0x20_64 = v31;
            v82 = 27;
            v2->f0x0_32 = v82;
            goto break_b54;
        continue_145533c5b:
            v22 = (v24 > 31 ? v27 : v27 & (shl32(1, v24) - 1)) + v25;
            v19 = v27;
            v17 = v28;
        }
        if ((uint64_t)v18 >= v7) {
            v83 = 0;
        } else {
            v83 = (uint64_t)v20 < v11;
        }
        if (v83 == 0) break;
    }
break_b54:
    v84 = (uint32_t)v17 & 7;
    v85 = v18 - ((uint32_t)v17 >> 3);
    a1->f0x0_64 = (uint64_t)v85 + 1;
    a1->f0x10_64 = (uint64_t)v20 + 1;
    a1->f0x8_32 = (uint32_t)v7 - (uint32_t)(uint64_t)v85 + 5;
    a1->f0x18_32 = (uint32_t)v11 - (uint32_t)(uint64_t)v20 + 257;
    v2->f0x40_32 = v19 & (shl32(1, (uint8_t)v84) - 1);
    v2->f0x44_32 = v84;
    return;
}

int32_t sub_145533f20(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t r15;
    void *v1, *v11, *v12, *v13, *v46, *v53, *v74, *v76, *v90, *v99, *v102, *v111, *v114;
    uint64_t v2, v4, v5, v6, v8, v18, v20, v21, v22, v23, v25, v27, v29, v68, v70, v78, v79, v84, v85,
        v88, v94, v96, v113;
    uint32_t v3, v9, v14, v16, v17, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v45, v47, v48,
        v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v72,
        v75, v80, v81, v86, v87, v89, v91, v92, v93, v97, v100, v101, v103, v104, v105, v106, v107, v109,
        v110;
    uint16_t v7, v10, v15, v19, v31, v33, v35, v37, v39, v41, v43, v69, v71, v82, v83, v95;
    int32_t v73, v108;
    uint8_t v77, v98, v112;
    uint8_t local_f8[184];

    v1 = (void *)a5;
    v2 = a3;
    *(ptr_u *)&local_f8[64] = a4;
    *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
    if (a3 == 0) {
        v3 = *(uint32_u *)v1;
    } else {
        v4 = 0;
        do {
            v5 = v4 + 1;
            v6 = (uint64_t)local_f8 + ((uint64_t)*(uint16_u *)(a2 + (v4 << 1)) << 1) + 16;
            *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
            v4 = v5;
        } while (v2 != v4);
        v7 = *(uint16_u *)&local_f8[46];
        v3 = *(uint32_u *)v1;
        r15 = (r15 & 0xffffffffffffff00) | 1;
        if (v7 != 0) {
            v8 = 15;
            v9 = 15;
            v10 = v7;
            goto L_b22;
        }
        if (*(uint16_u *)&local_f8[44] != 0) {
            v8 = 14;
            v9 = 16;
            goto L_b21;
        }
    }
    r15 = (r15 & 0xffffffffffffff00) | 1;
    if (*(uint16_u *)&local_f8[42] != 0) {
        v8 = 13;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[40] != 0) {
        v8 = 12;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[38] != 0) {
        v8 = 11;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[36] != 0) {
        v8 = 10;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[34] != 0) {
        v8 = 9;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[32] != 0) {
        v8 = 8;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[30] != 0) {
        v8 = 7;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[28] != 0) {
        v8 = 6;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[26] != 0) {
        v8 = 5;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[24] != 0) {
        v8 = 4;
        v9 = 16;
    } else if (*(uint16_u *)&local_f8[22] != 0) {
        v8 = 3;
        v9 = 16;
    } else {
        if (*(uint16_u *)&local_f8[20] == 0) {
            if (*(uint16_u *)&local_f8[18] != 0) {
                v8 = 1;
                v9 = 16;
                v10 = 0;
                r15 = 0;
                goto L_b22;
            }
            v11 = *(ptr_u *)&local_f8[64];
            *(uint32_u *)&local_f8[8] = 1;
            v12 = *(ptr_u *)v11;
            *(ptr_u *)v11 = v12 + 4;
            *(uint32_u *)v12 = 320;
            v13 = *(ptr_u *)v11;
            *(ptr_u *)v11 = v13 + 4;
            *(uint32_u *)v13 = 320;
            *(uint32_u *)v1 = *(uint32_u *)&local_f8[8];
            return 0;
        }
        v8 = 2;
        v9 = 16;
    }
L_b21:
    v10 = 0;
L_b22:
    *(uint64_u *)&local_f8[136] = v8;
    v14 = v3 >= (uint32_t)v8 ? (uint32_t)v8 : v3;
    v15 = *(uint16_u *)&local_f8[18];
    if (v15 != 0) {
        if (v15 > 2) {
            return 0xffffffff;
        }
        v16 = v14 + (v14 == 0);
        v17 = *(uint16_u *)&local_f8[20];
        v18 = 1;
    } else {
        v19 = *(uint16_u *)&local_f8[20];
        if (v19 != 0) {
            v18 = 2;
        } else if (*(uint16_u *)&local_f8[22] != 0) {
            v18 = 3;
        } else if (*(uint16_u *)&local_f8[24] != 0) {
            v18 = 4;
        } else if (*(uint16_u *)&local_f8[26] != 0) {
            v18 = 5;
        } else if (*(uint16_u *)&local_f8[28] != 0) {
            v18 = 6;
        } else if (*(uint16_u *)&local_f8[30] != 0) {
            v18 = 7;
        } else if (*(uint16_u *)&local_f8[32] != 0) {
            v18 = 8;
        } else if (*(uint16_u *)&local_f8[34] != 0) {
            v18 = 9;
        } else if (*(uint16_u *)&local_f8[36] != 0) {
            v18 = 10;
        } else if (*(uint16_u *)&local_f8[38] != 0) {
            v18 = 11;
        } else if (*(uint16_u *)&local_f8[40] != 0) {
            v18 = 12;
        } else if (*(uint16_u *)&local_f8[42] != 0) {
            v18 = 13;
        } else {
            v18 = *(uint16_u *)&local_f8[44] == 0 ? v9 : 14;
        }
        v16 = v14 <= (uint32_t)v18 ? (uint32_t)v18 : v14;
        v17 = v19;
    }
    *(uint32_u *)&local_f8[8] = v16;
    v20 = (uint16_t)v17 + ((uint64_t)v15 << 1);
    if ((uint32_t)v20 > 4) {
        return 0xffffffff;
    }
    v21 = *(uint16_u *)&local_f8[22];
    v22 = v21 + (v20 << 1);
    if ((uint32_t)v22 > 8) {
        return 0xffffffff;
    }
    v23 = *(uint16_u *)&local_f8[24];
    v24 = v23 + (v22 << 1);
    if (v24 > 16) {
        return 0xffffffff;
    }
    v25 = *(uint16_u *)&local_f8[26];
    v26 = v25 + ((uint64_t)v24 << 1);
    if (v26 > 32) {
        return 0xffffffff;
    }
    v27 = *(uint16_u *)&local_f8[28];
    v28 = v27 + ((uint64_t)v26 << 1);
    if (v28 > 64) {
        return 0xffffffff;
    }
    v29 = *(uint16_u *)&local_f8[30];
    v30 = v29 + ((uint64_t)v28 << 1);
    *(uint64_u *)&local_f8[160] = v29;
    if (v30 > 128) {
        return 0xffffffff;
    }
    v31 = *(uint16_u *)&local_f8[32];
    *(uint64_u *)&local_f8[168] = v27;
    v32 = v31 + ((uint64_t)v30 << 1);
    if (v32 > 256) {
        return 0xffffffff;
    }
    v33 = *(uint16_u *)&local_f8[34];
    v34 = v33 + ((uint64_t)v32 << 1);
    if (v34 > 512) {
        return 0xffffffff;
    }
    *(uint32_u *)&local_f8[80] = v17;
    v35 = *(uint16_u *)&local_f8[36];
    *(uint64_u *)&local_f8[176] = v25;
    *(uint64_u *)&local_f8[72] = v21;
    v36 = v35 + ((uint64_t)v34 << 1);
    if (v36 > 1024) {
        return 0xffffffff;
    }
    v37 = *(uint16_u *)&local_f8[38];
    *(uint64_u *)&local_f8[88] = v15;
    *(uint32_u *)&local_f8[148] = r15;
    v38 = v37 + ((uint64_t)v36 << 1);
    if (v38 > 2048) {
        return 0xffffffff;
    }
    v39 = *(uint16_u *)&local_f8[40];
    *(uint64_u *)&local_f8[56] = v23;
    v40 = v39 + ((uint64_t)v38 << 1);
    if (v40 > 4096) {
        return 0xffffffff;
    }
    v41 = *(uint16_u *)&local_f8[42];
    v42 = v41 + ((uint64_t)v40 << 1);
    if (v42 > 8192) {
        return 0xffffffff;
    }
    v43 = *(uint16_u *)&local_f8[44];
    *(uint32_u *)&local_f8[52] = a3;
    *(uint32_u *)&local_f8[12] = a1;
    *(ptr_u *)&local_f8[152] = a2;
    v44 = v43 + ((uint64_t)v42 << 1);
    if (v44 > 0x4000) {
        return 0xffffffff;
    }
    v45 = v10 + ((uint64_t)v44 << 1);
    if (v45 > 0x8000) {
        return 0xffffffff;
    }
    v46 = *(ptr_u *)&local_f8[152];
    if (v45 != 0x8000 && ((*(uint32_u *)&local_f8[12] == 0) | *(uint8_t *)&local_f8[148]) != 0) {
        return 0xffffffff;
    }
    v47 = *(uint64_u *)&local_f8[88];
    v48 = *(uint32_u *)&local_f8[80];
    *(uint16_u *)&local_f8[98] = 0;
    v49 = *(uint64_u *)&local_f8[56];
    v50 = v48 + v47;
    *(uint16_u *)&local_f8[100] = v47;
    v51 = *(uint64_u *)&local_f8[72];
    *(uint16_u *)&local_f8[102] = v50;
    v52 = v51 + v50;
    v53 = (void *)a6;
    v54 = v49 + v52;
    *(uint16_u *)&local_f8[104] = v52;
    v55 = *(uint64_u *)&local_f8[176];
    *(uint16_u *)&local_f8[106] = v54;
    v56 = v55 + v54;
    v57 = *(uint64_u *)&local_f8[168];
    *(uint16_u *)&local_f8[108] = v56;
    v58 = v57 + v56;
    v59 = *(uint64_u *)&local_f8[160];
    *(uint16_u *)&local_f8[110] = v58;
    v60 = v59 + v58;
    v61 = v31 + v60;
    *(uint16_u *)&local_f8[112] = v60;
    v62 = v33 + v61;
    *(uint16_u *)&local_f8[114] = v61;
    v63 = v35 + v62;
    *(uint16_u *)&local_f8[116] = v62;
    v64 = v37 + v63;
    *(uint16_u *)&local_f8[118] = v63;
    v65 = v39 + v64;
    *(uint16_u *)&local_f8[120] = v64;
    v66 = v41 + v65;
    *(uint16_u *)&local_f8[122] = v65;
    v67 = *(uint32_u *)&local_f8[52];
    *(uint16_u *)&local_f8[124] = v66;
    *(uint16_u *)&local_f8[126] = v43 + v66;
    if (v67 != 0) {
        v68 = 0;
        do {
            v69 = *(uint16_u *)(v46 + (v68 << 1));
            if (v69 != 0) {
                v70 = (uint64_t)local_f8 + ((uint64_t)v69 << 1) + 96;
                v71 = *(uint16_u *)v70;
                *(uint16_u *)v70 = v71 + 1;
                *(uint16_u *)(v53 + ((uint64_t)v71 << 1)) = v68;
            }
            v68 = v68 + 1;
        } while (v2 != v68);
    }
    v72 = *(uint32_u *)&local_f8[12];
    if (v72 == 0) {
        *(uint32_u *)&local_f8[56] = 0;
        *(ptr_u *)&local_f8[80] = v53;
        *(ptr_u *)&local_f8[88] = v53;
        v73 = 19;
    } else if (v72 != 1) {
        *(uint32_u *)&local_f8[56] = 0;
        *(ptr_u *)&local_f8[88] = (void *)&g_14618aef0;
        *(ptr_u *)&local_f8[80] = (void *)&g_14618af30;
        v73 = 0xffffffff;
    } else {
        if (*(uint32_u *)&local_f8[8] > 10) {
            return 1;
        }
        *(uint64_u *)&local_f8[88] = 0x14618ac6e;
        *(uint64_u *)&local_f8[80] = 0x14618acae;
        *(uint32_u *)&local_f8[56] = 0xfffffd01;
        v73 = 256;
    }
    v74 = *(ptr_u *)&local_f8[64];
    v75 = *(uint32_u *)&local_f8[8];
    *(uint32_u *)&local_f8[12] = 0xffffffff;
    v76 = *(ptr_u *)v74;
    *(uint32_u *)&local_f8[72] = (uint32_t)1 << ((uint8_t)v75 & 0x1f);
    *(uint32_u *)&local_f8[52] = (uint8_t)v75 > 31 ? 0xffffffff : shl32(1, (uint8_t)v75) - 1;
    v77 = v75;
    v78 = 0;
    v79 = v66;
    v80 = 0;
    v81 = 0;
    for (;;) {
        for (;;) {
            v82 = *(uint16_u *)(v53 + ((uint64_t)(uint32_t)v78 << 1));
            if (v73 <= v82) {
                if (v73 >= v82) {
                    v79 = (v79 & 0xffffffffffffff00) | 96;
                    v83 = 0;
                } else {
                    v84 = (uint32_t)v82 << 1;
                    v79 = (v79 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_f8[80] + v84);
                    v83 = *(uint16_u *)(*(uint64_u *)&local_f8[88] + v84);
                }
            } else {
                v79 = 0;
                v83 = v82;
            }
            v85 = (uint32_t)1 << (v77 & 0x1f);
            v86 = (uint32_t)v18 - v81;
            v87 = (uint32_t)0xffffffff << ((uint8_t)v86 & 0x1f);
            v88 = v85;
            do {
                v89 = (uint32_t)v88 + v87;
                v90 = v76 + ((uint64_t)(uint32_t)((v80 >> ((uint8_t)v81 & 0x1f)) + v87 + v88) << 2);
                *(uint8_t *)v90 = v79;
                *(uint8_t *)(v90 + 1) = v86;
                *(uint16_u *)(v90 + 2) = v83;
                v88 = v89;
            } while (v89 != 0);
            v91 = (uint32_t)1 << ((uint8_t)(v18 - 1) & 0x1f);
            for (;;) {
                if ((v91 & v80) != 0) {
                    v91 = v91 >> 1;
                } else {
                    break;
                }
            }
            v92 = ((v91 - 1) & v80) + v91;
            v93 = v91 == 0 ? 0 : v92;
            v78 = (uint32_t)v78 + 1;
            v94 = (uint64_t)local_f8 + ((uint64_t)(uint32_t)v18 << 1) + 16;
            v95 = *(uint16_u *)v94;
            *(uint16_u *)v94 = v95 - 1;
            if (v95 == 1) {
                v96 = *(uint64_u *)&local_f8[136];
                if ((uint32_t)v18 == (uint32_t)v96) {
                    if (v93 != 0) {
                        v97 = v92;
                        v98 = v86;
                        for (;;) {
                            if (v81 != 0) {
                                if ((v97 & *(uint32_u *)&local_f8[52]) != *(uint32_u *)&local_f8[12]) {
                                    v96 = *(uint32_u *)&local_f8[8];
                                    v81 = 0;
                                    v76 = *(ptr_u *)*(uint64_u *)&local_f8[64];
                                    v98 = v96;
                                }
                            }
                            v99 = v76 + ((uint64_t)(v97 >> ((uint8_t)v81 & 0x1f)) << 2);
                            *(uint8_t *)v99 = 64;
                            *(uint8_t *)(v99 + 1) = v98;
                            *(uint16_u *)(v99 + 2) = 0;
                            v100 = (uint32_t)1 << ((uint8_t)(v96 - 1) & 0x1f);
                            for (;;) {
                                if ((v100 & v97) != 0) {
                                    v100 = v100 >> 1;
                                } else {
                                    break;
                                }
                            }
                            if (v100 == 0) break;
                            v101 = ((v100 - 1) & v97) + v100;
                            if (v101 == 0) break;
                            v97 = v101;
                        }
                    }
                    v102 = *(ptr_u *)&local_f8[64];
                    v1 = (void *)a5;
                    *(uint64_u *)v102 = *(uint64_u *)v102 + ((uint64_t)*(uint32_u *)&local_f8[72] << 2);
                    *(uint32_u *)v1 = *(uint32_u *)&local_f8[8];
                    return 0;
                }
                v18 = *(uint16_u *)(*(uint64_u *)&local_f8[152] + ((uint64_t)*(uint16_u *)(v53 + (v78 << 1)) << 1));
            }
            if ((uint32_t)v18 <= *(uint32_u *)&local_f8[8]) {
                v80 = v93;
                continue;
            }
            v103 = v93 & *(uint32_u *)&local_f8[52];
            if (v103 != *(uint32_u *)&local_f8[12]) break;
            v80 = v93;
        }
        v104 = v81 == 0 ? *(uint32_u *)&local_f8[8] : v81;
        v105 = (uint32_t)v18 - v104;
        v79 = (uint32_t)1 << ((uint8_t)v105 & 0x1f);
        v106 = *(uint64_u *)&local_f8[136];
        if ((uint32_t)v18 >= v106) {
            v77 = v105;
        } else {
            v107 = v18;
            for (;;) {
                v108 = *(uint16_u *)(local_f8 + ((uint64_t)v107 << 1) + 16);
                if ((int32_t)v79 <= v108) {
                    v77 = v107 - v104;
                    break;
                }
                v109 = v107 + 1;
                if (v109 >= *(uint32_u *)&local_f8[136]) {
                    v77 = v106 - v104;
                    break;
                }
                v107 = v109;
                v79 = ((uint32_t)v79 - v108) << 1;
            }
            v79 = (uint32_t)1 << (v77 & 0x1f);
        }
        v110 = *(uint32_u *)&local_f8[72] + (uint32_t)v79;
        *(uint32_u *)&local_f8[72] = v110;
        if ((*(uint8_t *)&local_f8[56] & (v110 > 1455)) != 0) {
            return 1;
        }
        v111 = *(ptr_u *)&local_f8[64];
        v112 = *(uint32_u *)&local_f8[8];
        *(uint32_u *)&local_f8[12] = v103;
        v76 = v76 + (v85 << 2);
        v113 = *(uint64_u *)v111;
        v114 = (void *)(v113 + ((uint64_t)v103 << 2));
        *(uint8_t *)v114 = v77;
        *(uint8_t *)(v114 + 1) = v112;
        *(uint16_u *)(v114 + 2) = (uint16_t)(((uint32_t)(uint64_t)v76 - (uint32_t)v113) >> 2);
        v80 = v93;
        v81 = v104;
    }
}
