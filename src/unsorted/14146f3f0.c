#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14146f3f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140055dd0.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400720b0.h"
#include "unsorted/140095710.h"
#include "unsorted/1400c00a0.h"
#include "unsorted/140233970.h"
#include "unsorted/140234180.h"
#include "unsorted/1402341e0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140322b60.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140735f40.h"
#include "unsorted/140a357a0.h"
#include "unsorted/141cf0730.h"
#include "unsorted/144bacec0.h"
#include "unsorted/144bb5990.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450ee3e0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1455209e0.h"
#include "unsorted/1455384a0.h"
#include "unsorted/14553e5c0.h"
#include "unsorted/1455a6c00.h"
#include "unsorted/1455a6c60.h"
#include "unsorted/145647140.h"
#include "unsorted/145f35c40.h"
#include "unsorted/145f35c80.h"
#include "unsorted/145f35d10.h"
#include "unsorted/145f35dc0.h"
#include "unsorted/145f35fa0.h"
#include "unsorted/145f36010.h"

uint64_t sub_14146f3f0(struct s_14146f3f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint8_t v1, v4, v17, v47, v118, v162, v190;
    struct s_14146f3f0_32 *v2, *v20;
    uint32_t v3, v5, v6, v7, v11, v12, v19, v35, v36, v41, v48, v49, v57, v58, v59, v69, v70, v71, v93,
        v98, v101, v106, v115, v120, v122, v135, v146, v147, v148, v151, v158, v160, v169, v176, v183,
        v188, v193, v194, v195, v197, v201, v202, v204, v206, v207, v208, v211, v212, v215, v218;
    bool v8;
    uint64_t v9, v10, v13, v14, v15, v16, v18, v21, v23, v25, v27, v29, v30, v32, v34, v50, v64, v66,
        v91, v95, v97, v103, v105, v107, v110, v111, v112, v113, v114, v116, v119, v121, v123, v124, v128,
        v134, v137, v143, v149, v150, v152, v153, v156, v164, v166, v167, v168, v175, v180, v186, v187,
        v196, v200, v210, v214;
    uint128_t v22, v24, v26, v28, v31, v33, v140, v161;
    void *v37, *v46, *v52, *v53, *v55, *v56, *v60, *v61, *v68, *v72, *v74, *v81, *v90, *v94, *v99, *v108,
        *v109, *v126, *v127, *v129, *v145, *v155, *v157, *v159, *v165, *v170, *v171, *v173, *v174, *v178,
        *v179, *v182, *v185, *v192, *v203, *v205, *v209, *v213, *v216, *v217;
    struct s_14146f3f0_33 *v38;
    struct s_14146f3f0_36 *v39, *v77, *v78;
    struct s_14146f3f0_37 *v40, *v100;
    uint16_t v42, v43, v44, v45, v51, v54, v62, v67, v73, v75, v76, v102, v125, v130, v131, v132, v133,
        v141, v142, v154, v172, v177, v181, v184, v189, v198, v199;
    struct s_14146f3f0_38 *v63;
    struct s_14146f3f0_39 *v65;
    struct s_14146f3f0_42 *v79;
    struct s_14146f3f0_43 *v80, *v82, *v87;
    struct s_14146f3f0_44 *v83;
    struct s_1450f0720_1 *v84;
    struct s_14146f3f0_45 *v85;
    struct s_14146f3f0_46 *v86;
    struct s_14146f3f0_47 *v88;
    struct s_14146f3f0_48 *v89;
    struct s_14146f3f0_49 *v92;
    struct s_14146f3f0_34 *v96;
    struct s_1402c4ea0_0 *v104;
    struct s_14146f3f0_54 *v117;
    struct s_14146f3f0_55 *v136;
    v256_t v138, v139;
    struct s_14146f3f0_56 *v144;
    struct s_14146f3f0_57 *v163;
    struct s_14146f3f0_58 *v191;
    uint8_t local_2b8[96];
    uint8_t local_258[192];
    uint8_t local_198[12];
    uint8_t local_188[12];
    uint8_t local_178[97];
    uint8_t local_110[16];
    uint8_t local_100[32];
    uint8_t local_e0[16];
    uint8_t local_d0[80];
    uint8_t local_80[64];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x20bac_8;
    v2 = (struct s_14146f3f0_32 *)a1->f0x8_64;
    v3 = v2->f0x20_32;
    v4 = v1 & 2;
    if (v3 == 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v5 = v2->f0x4_32;
    v6 = v2->f0xa8_32;
    v7 = v2->f0x6c_32;
    *(uint8_t *)&local_80[36] = (v4 == 0) & *(uint8_t *)&g_14a95dea8;
    if (v4 == 0) {
        sub_1455a6c00((void *)a1 + 0x20b50);
        a3 = (uint32_t)a3;
    }
    a1->f0xf20_64 = 0x400000008;
    a1->f0xf28_32 = 4;
    a1->f0xf2c_64 = 0x3f8000003e4ccccd;
    v8 = v5 == 0;
    if (v8) {
        v9 = 0;
        v10 = (uint64_t)local_2b8;
    } else {
        __chkstk();
        v9 = (uint64_t)local_2b8 - ((((uint64_t)v5 << 3) + 15) & 0xfffffffffffffff0);
        v10 = v9;
    }
    v11 = v6 + v3;
    *(uint32_u *)&local_e0[4] = 0;
    *(uint64_u *)&local_e0[8] = v9;
    *(uint32_u *)local_e0 = v5;
    v12 = v11 + 1;
    *(uint32_u *)&local_d0[76] = v12;
    if (v11 != -1) {
        __chkstk();
        v13 = v10 - ((((uint64_t)v12 << 1) + 15) & 0xfffffffffffffff0);
        v10 = v13;
    } else {
        v13 = 0;
    }
    *(uint16_u *)v13 = 0;
    if (v8) {
        v14 = 0;
    } else {
        __chkstk();
        v14 = v10 - ((((uint64_t)v5 << 3) + 15) & 0xfffffffffffffff0);
        v13 = __clobbered_r11;
        v10 = v14;
    }
    *(uint32_u *)&local_110[4] = 0;
    *(uint64_u *)&local_110[8] = v14;
    *(uint32_u *)local_110 = v5;
    if (v7 == 0) {
        v15 = 0;
    } else {
        __chkstk();
        v15 = v10 - ((((uint64_t)v7 << 2) + 15) & 0xfffffffffffffff0);
        v13 = __clobbered_r11;
        v10 = v15;
    }
    *(uint32_u *)&local_d0[4] = 0;
    *(uint64_u *)&local_d0[8] = v15;
    *(uint32_u *)local_d0 = v7;
    if (v11 == 0) {
        v16 = 0;
    } else {
        __chkstk();
        v16 = v10 - ((((uint64_t)v11 << 1) + 15) & 0xfffffffffffffff0);
        v13 = __clobbered_r11;
        v10 = v16;
    }
    v17 = a1->f0x20bac_8;
    v18 = a1->f0x10_64;
    *(uint64_u *)&local_d0[64] = v13;
    *(uint64_u *)&local_d0[16] = v16;
    *(uint32_u *)&local_d0[28] = v11;
    *(ptr_u *)&local_80[48] = a1;
    *(ptr_u *)local_178 = local_e0;
    *(ptr_u *)&local_178[8] = local_110;
    v19 = *(uint32_u *)&local_d0[76];
    *(uint64_u *)&local_178[16] = v13;
    *(uint32_u *)&local_178[24] = v19;
    *(uint64_u *)&local_178[32] = v16;
    *(uint32_u *)&local_178[40] = v11;
    *(ptr_u *)&local_178[48] = local_d0;
    *(uint64_u *)&local_178[56] = v18;
    *(uint32_u *)&local_178[64] = 8;
    *(uint16_u *)&local_178[68] = v3;
    *(uint32_u *)&local_178[70] = 0;
    *(uint64_u *)&local_178[80] = a2;
    *(uint32_u *)&local_178[88] = a3;
    *(uint32_u *)&local_178[92] = 0;
    *(uint8_t *)&local_178[96] = (v17 >> 1) & 1;
    v20 = (struct s_14146f3f0_32 *)a1->f0x8_64;
    *(ptr_u *)local_80 = (void *)sub_145f35c40;
    v21 = v10 - 16;
    *(uint64_u *)v21 = 8;
    sub_144dd57c0(local_100, local_178, 0, local_80, __unset(stack_28));
    *(ptr_u *)&local_100[24] = (void *)sub_140234180;
    v22 = *(uint128_u *)local_100;
    v23 = *(uint64_u *)&local_100[24];
    *(uint64_u *)&local_258[16] = *(uint64_u *)&local_100[16];
    *(uint64_u *)&local_258[24] = v23;
    *(ptr_u *)local_80 = (void *)sub_145f35c80;
    *(uint128_u *)local_258 = v22;
    *(uint64_u *)v21 = 8;
    sub_144dd57c0(local_100, local_178, 0, local_80, __unset(stack_28));
    *(ptr_u *)&local_100[24] = (void *)sub_145f35d10;
    *(ptr_u *)local_80 = (void *)sub_145f35dc0;
    v24 = *(uint128_u *)local_100;
    v25 = *(uint64_u *)&local_100[24];
    *(uint64_u *)&local_258[48] = *(uint64_u *)&local_100[16];
    *(uint64_u *)&local_258[56] = v25;
    *(uint128_u *)&local_258[32] = v24;
    *(uint64_u *)v21 = 8;
    sub_144dd57c0(local_100, local_178, 0, local_80, __unset(stack_28));
    *(ptr_u *)&local_100[24] = (void *)sub_1450eefd0;
    *(ptr_u *)local_80 = (void *)sub_1402341e0;
    v26 = *(uint128_u *)local_100;
    v27 = *(uint64_u *)&local_100[24];
    *(uint64_u *)&local_258[80] = *(uint64_u *)&local_100[16];
    *(uint64_u *)&local_258[88] = v27;
    *(uint128_u *)&local_258[64] = v26;
    *(uint64_u *)v21 = 8;
    sub_144dd57c0(local_100, local_178, 0, local_80, __unset(stack_28));
    *(ptr_u *)&local_100[24] = (void *)sub_140234180;
    v28 = *(uint128_u *)local_100;
    v29 = *(uint64_u *)&local_100[16];
    v30 = *(uint64_u *)&local_100[24];
    *(ptr_u *)local_80 = (void *)sub_1403c67f0;
    *(uint64_u *)&local_258[112] = v29;
    *(uint64_u *)&local_258[120] = v30;
    *(uint128_u *)&local_258[96] = v28;
    *(uint64_u *)v21 = 8;
    sub_144dd57c0(local_100, local_178, 0, local_80, __unset(stack_28));
    *(ptr_u *)&local_100[24] = (void *)sub_1403b4dc0;
    *(ptr_u *)local_80 = (void *)sub_145f35fa0;
    v31 = *(uint128_u *)local_100;
    v32 = *(uint64_u *)&local_100[24];
    *(uint64_u *)&local_258[144] = *(uint64_u *)&local_100[16];
    *(uint64_u *)&local_258[152] = v32;
    *(uint128_u *)&local_258[128] = v31;
    *(uint64_u *)v21 = 8;
    sub_144dd57c0(local_100, local_178, 0, local_80, __unset(stack_28));
    *(ptr_u *)&local_100[24] = (void *)sub_145f36010;
    v33 = *(uint128_u *)local_100;
    *(uint64_u *)&local_258[176] = *(uint64_u *)&local_100[16];
    v34 = *(uint64_u *)&local_100[24];
    *(uint128_u *)&local_258[160] = v33;
    *(uint64_u *)&local_258[184] = v34;
    sub_1450ee3e0(v20, local_258);
    v35 = *(uint16_u *)&local_178[68];
    v36 = *(uint32_u *)&local_d0[4];
    if (v36 != 0) {
        v37 = *(ptr_u *)&local_d0[8];
        v38 = *(ptr_u *)&local_80[48];
        *(ptr_u *)&local_d0[32] = v37 + ((uint64_t)v36 << 2);
        do {
            v39 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)v37 << 4));
            v40 = (struct s_14146f3f0_37 *)v38->f0x10_64;
            v41 = v39->f0x10_32;
            v42 = *(uint16_u *)(v40->f0x10_64 + ((uint64_t)(uint16_t)v41 << 1));
            v43 = v40->f0x1c_32;
            *(uint32_u *)&local_80[40] = v35;
            if (v42 >= v43) {
                v44 = *(uint16_u *)&local_178[68];
            } else {
                v45 = *(uint16_u *)&local_178[68];
                if (*(uint32_u *)(v40->f0x20_64 + ((uint64_t)v42 << 2)) == v41) {
                    v46 = v37 + 2;
                    if (*(uint16_u *)v46 < v45) {
                        v47 = 1;
                        goto L_b97;
                    }
                    if (v45 == 0) {
                        *(uint16_u *)v46 = 0;
                        *(uint16_u *)&local_178[72] = *(uint16_u *)&local_178[72] - 1;
                        v47 = 1;
                        goto L_b97;
                    }
                    *(ptr_u *)&local_80[24] = v46;
                    *(ptr_u *)&local_d0[40] = v37;
                    *(uint64_u *)&local_80[8] = 0;
                    *(ptr_u *)&local_d0[56] = v39;
                    *(uint32_u *)&local_d0[48] = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                    v48 = v45;
                    v49 = v45;
                    v50 = 0;
                    v51 = 0;
                    do {
                        v52 = *(ptr_u *)(v38->f0x10_64 + 72);
                        if ((uint16_t)v48 == (uint16_t)v49) {
                            v53 = v52 + (v50 << 6);
                            v54 = v51 + *(uint16_u *)(v53 + ((uint32_t)(*(uint32_u *)(v53 + 16) != 0) << 4) + 4);
                            v48 = v42 >= v54 ? v49 : (uint32_t)v50;
                            v51 = v54;
                        }
                        v55 = v52 + (v50 << 6);
                        v56 = v55 + 36;
                        v57 = *(uint32_u *)v56;
                        if (v57 == 0) goto continue_b43;
                        *(uint32_u *)&local_80[32] = v57;
                        *(uint64_u *)&local_80[56] = v50;
                        v58 = 0;
                        v59 = v57;
                        do {
                            v60 = *(ptr_u *)(v55 + 40);
                            v61 = v60 + ((uint64_t)v58 << 1);
                            v62 = *(uint16_u *)v61;
                            if (v62 != (uint16_t)v35) {
                                if (v62 > (uint16_t)v35) {
                                    *(uint16_u *)v61 = (uint32_t)v62 - 1;
                                }
                            } else {
                                if ((uint16_t)v48 == *(uint16_u *)&local_178[68]) {
                                    v63 = *(ptr_u *)&local_80[48];
                                    v64 = *(uint64_u *)&local_80[8];
                                    *(uint32_u *)&local_80[16] = v48;
                                    v65 = (struct s_14146f3f0_39 *)v63->f0x10_64;
                                    for (;;) {
                                        v50 = v50 + 1;
                                        if (v50 >= (uint16_t)v48) break;
                                        v66 = v65->f0x48_64 + v64;
                                        v67 = v51 + *(uint16_u *)(((uint32_t)(*(uint32_u *)(v66 + 80) != 0) << 4) + v66 + 68);
                                        v51 = v67;
                                        if (v42 < v67) {
                                            v48 = v50;
                                            v50 = *(uint64_u *)&local_80[56];
                                            v35 = *(uint32_u *)&local_80[40];
                                            goto L_b38;
                                        }
                                        v64 = v64 + 64;
                                    }
                                    v48 = *(uint32_u *)&local_80[16];
                                    v50 = *(uint64_u *)&local_80[56];
                                    v35 = *(uint32_u *)&local_80[40];
                                }
                            L_b38:
                                if (v50 != (uint16_t)v48) {
                                    *(uint16_u *)v61 = v48;
                                } else {
                                    v68 = v61 + 2;
                                    memmove(v61, v68, v60 + ((uint64_t)*(uint32_u *)&local_80[32] << 1) - (uint64_t)v68);
                                    v50 = *(uint64_u *)&local_80[56];
                                    v35 = *(uint32_u *)&local_80[40];
                                    v69 = *(uint32_u *)v56;
                                    *(uint32_u *)&local_d0[48] = 0;
                                    v70 = v69 - 1;
                                    *(uint32_u *)&local_80[32] = v70;
                                    *(uint32_u *)v56 = v70;
                                    v58 = v58 - 1;
                                    v59 = v59 - 1;
                                    v48 = v48;
                                }
                            }
                            v71 = v58 + 1;
                            v58 = v71;
                        } while (v58 < v59);
                        v49 = *(uint16_u *)&local_178[68];
                        v38 = *(ptr_u *)&local_80[48];
                        v39 = *(ptr_u *)&local_d0[56];
                    continue_b43:
                        *(uint64_u *)&local_80[8] = *(uint64_u *)&local_80[8] + 64;
                        v50 = v50 + 1;
                    } while (v50 < (uint16_t)v49);
                    v72 = *(ptr_u *)&local_80[24];
                    v37 = *(ptr_u *)&local_d0[40];
                    *(uint16_u *)v72 = v48;
                    *(uint16_u *)&local_178[72] = *(uint16_u *)&local_178[72] - 1;
                    v47 = *(uint32_u *)&local_d0[48];
                    if (v42 != 0xffff) goto L_b97;
                    goto L_b93;
                }
                v44 = v45;
            }
            v72 = v37 + 2;
            if (*(uint16_u *)v72 < v44) {
                v47 = 1;
            } else {
                *(ptr_u *)&local_80[24] = v72;
                *(uint16_u *)(*(uint64_u *)&local_178[32] + ((uint64_t)*(uint16_u *)&local_178[70] << 1)) = 0;
                v73 = *(uint16_u *)&local_178[70];
                v74 = *(ptr_u *)&local_178[16];
                v75 = *(uint16_u *)(v74 + ((uint64_t)v73 << 1));
                v76 = v73 + 1;
                *(uint16_u *)&local_178[70] = v76;
                *(uint16_u *)(v74 + ((uint64_t)v76 << 1)) = v75;
                sub_1450ee930(*(uint64_u *)&local_178[56], 1, 0);
                if ((v39->f0x1c_8 & 8) == 0) {
                    v77 = v39;
                } else {
                    v77 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v39->f0x38_64 + 168) + 128);
                }
                v77->f0x1f_8 = v77->f0x1f_8 & 0xfd;
                v78 = (struct s_14146f3f0_36 *)VCALL(v77, 92)(v77);
                if (v78 == NULL) {
                    v78 = v39;
                } else if ((v78->f0x1c_8 & 8) != 0) {
                    v77 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v78->f0x38_64 + 168) + 128);
                } else {
                    v77 = v78;
                }
                sub_1450f0720(local_258, v77);
                v79 = *(ptr_u *)&local_258[8];
                v80 = *(ptr_u *)&local_258[16];
                if (v80 == NULL) {
                    v81 = NULL;
                } else {
                    v82 = v80;
                    for (;;) {
                        v83 = (struct s_14146f3f0_44 *)v82->f0x98_64;
                        if (v83 != NULL) break;
                        v82 = (struct s_14146f3f0_43 *)v82->f0x88_64;
                        if (v82 == NULL) {
                            v81 = NULL;
                            goto L_b73;
                        }
                    }
                    v81 = (void *)v83->f0x80_64;
                }
            L_b73:
                while (v79 != v81) {
                    v79->f0x1f_8 = v79->f0x1f_8 & 0xfd;
                    v84 = (struct s_1450f0720_1 *)VCALL(v79, 90)(v79);
                    if (v84 != NULL) {
                        sub_1450f0720(local_100, v84);
                        v85 = *(ptr_u *)&local_100[8];
                        v86 = *(ptr_u *)&local_100[16];
                        while (v85 != NULL) {
                            v85->f0x1f_8 = v85->f0x1f_8 & 0xfd;
                            if (v86 == NULL) break;
                            v86 = (struct s_14146f3f0_46 *)v86->f0xa0_64;
                            if (v86 == NULL) break;
                            v85 = (struct s_14146f3f0_45 *)v86->f0x80_64;
                        }
                        sub_140735f40(local_100);
                    }
                    if (v80 == NULL) {
                        v79 = NULL;
                        v80 = NULL;
                    } else {
                        v87 = (struct s_14146f3f0_43 *)v80->f0xa0_64;
                        if (v87 == NULL) {
                            v79 = NULL;
                        } else {
                            v79 = (struct s_14146f3f0_42 *)v87->f0x80_64;
                            v80 = v87;
                        }
                    }
                }
                sub_140735f40(local_258);
                if (*(uint8_t *)&local_178[96] == 0) {
                    if ((uint8_t)sub_1450efd40(v78) != 0) {
                        if ((uint8_t)sub_140233b20(*(uint64_u *)&local_178[56], v77) != 0 && *(uint8_t *)&g_14a95dea8 == 1) {
                            sub_1450f12d0(v77);
                        }
                    }
                } else {
                    v88 = (struct s_14146f3f0_47 *)v77->f0x20_64;
                    if (v88 != NULL) {
                        if ((uint8_t)sub_140233b20(*(uint64_u *)&local_178[56], v77) != 0 && (v88->f0x26e_8 & 2) != 0) {
                            sub_140233c80(v88, __noarg, __noarg, __noarg);
                        }
                    }
                }
                v89 = *(ptr_u *)&local_178[8];
                v90 = (void *)v89->f0x8_64;
                v91 = v89->f0x4_32;
                sub_1450eed00(v90, v90 + (v91 << 3), v91);
                v92 = *(ptr_u *)&local_178[8];
                v93 = v92->f0x4_32;
                if (v93 == 0) {
                    v38 = *(ptr_u *)&local_80[48];
                    v47 = 1;
                } else {
                    v94 = (void *)v92->f0x8_64;
                    v38 = *(ptr_u *)&local_80[48];
                    v95 = 0;
                    do {
                        v96 = *(ptr_u *)local_178;
                        v97 = *(uint64_u *)(v94 + v95);
                        v95 = v95 + 8;
                        v98 = v96->f0x4_32;
                        v99 = (void *)v96->f0x8_64;
                        v96->f0x4_32 = v98 + 1;
                        *(uint64_u *)(v99 + ((uint64_t)v98 << 3)) = v97;
                    } while ((uint64_t)v93 << 3 != v95);
                    v92 = *(ptr_u *)&local_178[8];
                    v47 = 1;
                }
                v92->f0x4_32 = 0;
                v100 = (struct s_14146f3f0_37 *)v38->f0x10_64;
                v101 = v39->f0x10_32;
                v35 = *(uint32_u *)&local_80[40] + 1;
                v102 = *(uint16_u *)(v100->f0x10_64 + ((uint64_t)(uint16_t)v101 << 1));
                if (v102 >= (uint16_t)v100->f0x1c_32) {
                    v72 = *(ptr_u *)&local_80[24];
                } else {
                    if (*(uint32_u *)(v100->f0x20_64 + ((uint64_t)v102 << 2)) == v101) {
                        v47 = 1;
                        goto L_b97;
                    }
                    v72 = *(ptr_u *)&local_80[24];
                }
            }
        L_b93:
            if (v39->f0x156_8 != 1) goto continue_b101;
            v35 = v35;
            v103 = sub_141cf0730(v38->f0x10_64, *(uint16_u *)v72, v39->f0x10_32, v39->f0x1c_8);
            if ((*(uint8_t *)&local_80[36] & (uint8_t)v103) == 1) {
                sub_1450f12d0(v39);
            } else {
                v47 = (uint8_t)v103 & v47;
            }
        L_b97:
            if ((v47 & 1) == 0) goto continue_b101;
            v39->f0x1f_8 = v39->f0x1f_8 | 2;
            v104 = (struct s_1402c4ea0_0 *)VCALL(v39, 90)(v39);
            if (v104 != NULL) {
                v105 = sub_1402c4ea0(v104) + 31;
                *(uint8_t *)v105 = *(uint8_t *)v105 | 2;
            }
            v35 = v35;
        continue_b101:
            v37 = v37 + 4;
        } while ((uint64_t)v37 != *(uint64_u *)&local_d0[32]);
        v35 = *(uint16_u *)&local_178[68];
    }
    v106 = *(uint16_u *)&local_178[72] + (uint32_t)(uint16_t)v35;
    *(uint32_u *)(*(uint64_u *)&local_80[48] + 4692) = v106;
    v107 = sub_144f97130((uint64_t)(v106 << 4) * 9 + 8);
    if (v107 == 0) {
        v108 = NULL;
    } else {
        *(uint64_u *)v107 = v106;
        v108 = (void *)(v107 + 8);
        if (v106 == 0) {
            *(ptr_u *)(*(uint64_u *)&local_80[48] + 4704) = v108;
            goto L_141470032;
        }
        v109 = v108;
        do {
            *(v256_u *)(v109 + 26) = v256(0, 0, 0, 0);
            *(v256_u *)v109 = v256(0, 0, 0, 0);
            *(uint8_t *)(v109 + 58) = 1;
            *(v256_u *)(v109 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v109 + 76) = v256(0, 0, 0, 0);
            *(uint32_u *)(v109 + 112) = 257;
            *(uint16_u *)(v109 + 116) = 0xffff;
            *(uint64_u *)(v109 + 120) = 0;
            *(uint32_u *)(v109 + 128) = 0;
            *(uint64_u *)(v109 + 132) = 0x3f800000;
            *(uint16_u *)(v109 + 140) = 0;
            v109 = v109 + 144;
        } while ((uint64_t)v109 != v106 * 144 + (uint64_t)v108);
    }
    *(ptr_u *)(*(uint64_u *)&local_80[48] + 4704) = v108;
    if (v106 != 0) {
        v110 = v106 << 1;
        v111 = (uint32_t)(((uint64_t)v106 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v112 = v10 - v111;
        *(uint32_u *)&local_80[56] = 0;
        memset(v112, 0, v110);
        __chkstk();
        v113 = v112 - v111;
        memset(v113, 0, v110);
        __chkstk();
        v10 = v113 - v111;
        v114 = v10;
        v115 = v106;
        v116 = v110;
        goto L_b114;
    }
L_141470032:
    v116 = v106 << 1;
    *(uint32_u *)&local_80[56] = (((uint64_t)(memset(0, 0, v116))) & 0xffffffffffffff00) | (uint8_t)(v106 == 0);
    v114 = 0;
    v110 = 0;
    v113 = 0;
    v112 = 0;
    v115 = 0;
L_b114:
    memset(v114, 0, v110);
    v117 = *(ptr_u *)&local_80[48];
    v118 = *(uint8_t *)&local_80[56];
    v119 = *(uint64_u *)&local_d0[64];
    v120 = *(uint32_u *)&local_d0[76];
    v121 = *(uint64_u *)&local_d0[16];
    v122 = *(uint32_u *)&local_d0[28];
    *(uint64_u *)&local_80[8] = v113;
    *(uint64_u *)&local_d0[48] = v114;
    *(uint64_u *)&local_d0[40] = v112;
    *(uint64_u *)&local_258[80] = v117->f0x10_64;
    *(uint16_u *)&local_258[88] = 0;
    *(uint64_u *)local_258 = v119;
    *(uint32_u *)&local_258[8] = v120;
    *(uint64_u *)&local_258[16] = v112;
    *(uint32_u *)&local_258[24] = v106;
    *(uint64_u *)&local_258[32] = v121;
    *(uint32_u *)&local_258[40] = v122;
    *(uint64_u *)&local_258[48] = v113;
    *(uint32_u *)&local_258[56] = v106;
    *(uint64_u *)&local_258[64] = v114;
    *(uint32_u *)&local_258[72] = v115;
    if (v118 == 0) {
        *(uint64_u *)&local_80[56] = v106;
        __chkstk();
        v123 = v10 - (((uint32_t)v116 + 15) & 0xfffffff0);
        v124 = (v113 & 0xffffffffffff0000) | 1;
        for (;;) {
            v125 = v124 - 1;
            v126 = *(ptr_u *)local_258;
            v127 = *(ptr_u *)&local_258[32];
            v128 = (uint64_t)v125 << 1;
            *(uint16_u *)(v123 + v128) = v125;
            v129 = v126 + v128;
            v130 = *(uint16_u *)(v129 + 2);
            v131 = *(uint16_u *)(v127 + v128);
            v132 = *(uint16_u *)v129;
            *(uint16_u *)(v123 - 16) = 0;
            v133 = v130 - v132;
            sub_1455209e0(local_258, v125, v133, v131, __unset(stack_28));
            if (v130 == v132) {
                v134 = *(uint64_u *)&local_258[16] + v128;
                *(uint16_u *)v134 = *(uint16_u *)v134 + 1;
            }
            v135 = *(uint32_u *)&local_258[88];
            v136 = *(ptr_u *)&local_80[48];
            *(uint16_u *)&local_258[88] = (uint16_t)v135 <= v133 ? (uint32_t)v133 : v135;
            if (v136->f0x1254_32 > (uint16_t)v124) {
                v124 = (uint32_t)v124 + 1;
            } else {
                break;
            }
        }
        v137 = *(uint64_u *)&local_80[56];
        v10 = v123;
    } else {
        v123 = 0;
        v137 = v106;
    }
    v138 = *(v256_u *)local_258;
    v139 = *(v256_u *)&local_258[32];
    v140 = *(uint128_u *)&local_258[64];
    v141 = *(uint16_u *)&local_258[88];
    v142 = *(uint16_u *)&local_258[94];
    v143 = *(uint64_u *)&local_258[80];
    *(uint32_u *)&local_2b8[90] = *(uint32_u *)&local_258[90];
    *(uint64_u *)&local_2b8[80] = v143;
    *(uint16_u *)&local_2b8[88] = v141;
    *(uint16_u *)&local_2b8[94] = v142;
    *(uint128_u *)&local_2b8[64] = v140;
    *(v256_u *)&local_2b8[32] = v139;
    *(v256_u *)local_2b8 = v138;
    sub_1455384a0(v123, v123 + (v137 << 1), v137, local_2b8);
    v144 = *(ptr_u *)&local_80[48];
    v145 = *(ptr_u *)&local_d0[64];
    v144->f0x2a94_32 = 0;
    v146 = v144->f0xe40_32;
    *(uint32_u *)&local_80[36] = v144->f0x6c0_32;
    v147 = v144->f0x1254_32;
    *(uint32_u *)&local_80[24] = v146;
    if (v147 == 0) {
        *(uint64_u *)&local_80[16] = 0;
        v148 = 0;
        v149 = __clobbered_rdx;
    } else {
        __chkstk();
        v150 = v10 - ((((uint64_t)v147 << 1) + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_80[16] = 0;
        *(uint64_u *)&local_d0[56] = v123;
        *(ptr_u *)&local_d0[32] = (void *)v144 + 3896;
        v151 = 0;
        v152 = v150;
        do {
            v153 = (uint16_t)v151;
            *(uint32_u *)&local_80[32] = v151;
            v154 = *(uint16_u *)(v123 + (v153 << 1));
            v155 = (void *)v144->f0x1260_64;
            v156 = (uint64_t)v154 << 1;
            *(uint64_u *)&local_80[40] = v156;
            v157 = v145 + v156;
            v158 = *(uint16_u *)v157;
            v159 = v155 + ((uint32_t)(v153 * 9) << 4);
            v160 = *(uint16_u *)(v157 + 2) - v158;
            *(uint64_u *)local_198 = (v158 << 3) + *(uint64_u *)&local_e0[8];
            *(uint32_u *)&local_198[8] = v160;
            v161 = v144->f0x18_32;
            v162 = (v144->f0x20bac_8 & 2) >> 1;
            *(ptr_u *)(v152 - 16) = local_198;
            sub_144bae080(v159, v161, v154, v162, __unset(stack_28));
            v163 = (struct s_14146f3f0_57 *)v144->f0x10_64;
            *(uint64_u *)&local_80[56] = v154;
            v164 = (uint32_t)v154 << 6;
            v165 = (void *)(v163->f0x48_64 + v164);
            *(ptr_u *)(v165 + 48) = v159;
            sub_14553e5c0(v165);
            v166 = *(uint64_u *)&local_80[40];
            v167 = *(uint64_u *)&local_d0[48];
            v168 = *(uint64_u *)(v144->f0x10_64 + 72) + v164;
            v169 = *(uint32_u *)(v168 + 36);
            v170 = *(ptr_u *)(v168 + 40);
            v171 = v159 + 124;
            *(uint16_u *)v171 = v169;
            v172 = *(uint16_u *)(v167 + v166);
            v173 = v159 + 126;
            *(uint16_u *)v173 = v172;
            *(uint16_u *)(v168 + 58) = v172;
            if (*(uint16_u *)v171 == 0) {
                v145 = *(ptr_u *)&local_d0[64];
                v174 = *(ptr_u *)&local_80[8];
                v175 = *(uint64_u *)&local_80[56];
                if (*(uint16_u *)v173 == 0) goto L_b135;
                v176 = *(uint16_u *)(v174 + (v175 << 1));
                *(ptr_u *)&local_80[40] = v170;
            } else {
                v177 = *(uint64_u *)&local_80[56];
                v178 = *(ptr_u *)&local_80[8];
                *(ptr_u *)&local_80[40] = v170;
                *(uint16_u *)v150 = v177;
                v145 = *(ptr_u *)&local_d0[64];
                v179 = *(ptr_u *)(v144->f0x10_64 + 72);
                v166 = 1;
                v176 = 0;
                do {
                    v180 = (uint32_t)v166 - 1;
                    v181 = *(uint16_u *)(v150 + (v180 << 1));
                    v182 = v179 + ((uint32_t)v181 << 6);
                    v183 = *(uint32_u *)(v182 + 36);
                    if (v183 == 0) {
                        v184 = *(uint16_u *)(v178 + ((uint64_t)v181 << 1));
                        v166 = v180;
                        v176 = (uint16_t)v176 <= v184 ? (uint32_t)v184 : v176;
                    } else {
                        v185 = *(ptr_u *)(v182 + 40);
                        v186 = 0;
                        do {
                            v166 = (uint32_t)v180 + 1;
                            v187 = v186 + 2;
                            *(uint16_u *)(v150 + ((uint64_t)(uint32_t)v180 << 1)) = *(uint16_u *)(v185 + v186);
                            v186 = v187;
                            v180 = v166;
                        } while ((uint64_t)v183 << 1 != v186);
                    }
                } while ((uint32_t)v166 != 0);
            }
            v175 = *(uint64_u *)&local_80[56];
            v170 = *(ptr_u *)&local_80[40];
            *(float_u *)(v159 + 132) = (float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)&local_d0[16] + (v175 << 1)) / (float)(int32_t)(uint32_t)(uint16_t)v176;
        L_b135:
            v188 = *(uint32_u *)v159;
            v189 = *(uint64_u *)&local_80[16];
            v190 = (v189 < 2) & (v188 - *(uint32_u *)(v159 + 16) > 7);
            if (v190 != 1) {
                v149 = (v166 & 0xffffffffffffff00) | v190;
                v123 = *(uint64_u *)&local_d0[56];
            } else {
                v123 = *(uint64_u *)&local_d0[56];
                v191 = (struct s_14146f3f0_58 *)((uint64_t)v189 * 392 + *(uint64_u *)&local_d0[32]);
                v192 = v159 + 80;
                *(ptr_u *)v192 = v191;
                if (v144->f0x1248_64 != 0) {
                    v193 = v188;
                } else {
                    v194 = *(uint32_u *)(*(uint64_u *)&g_14abbf348 + 16);
                    v195 = v194 + 1;
                    if (v194 != -1) {
                        __chkstk();
                        v196 = v152 - ((((uint64_t)v195 << 1) + 15) & 0xfffffffffffffff0);
                        v152 = v196;
                    } else {
                        v196 = 0;
                    }
                    *(uint64_u *)local_188 = v196;
                    *(uint32_u *)&local_188[8] = v195;
                    v144->f0x1248_64 = sub_1455a6c60(local_188);
                    v193 = *(uint32_u *)v159;
                    v191 = *(ptr_u *)v192;
                    v175 = *(uint64_u *)&local_80[56];
                }
                v191->f0x160_32 = v193;
                v191->f0x92_8 = 0;
                if (v191->f0x0_64 == 0) {
                    v197 = *(uint32_u *)&local_258[88];
                    v198 = *(uint16_u *)(*(uint64_u *)&local_d0[40] + (v175 << 1));
                    v199 = ((uint16_t)v197 < v198 ? v197 : (uint32_t)v198) + 128;
                    v191->f0x8e_16 = v199;
                    v200 = sub_144f97130((uint32_t)v199 << 3);
                    v191 = *(ptr_u *)v192;
                    v191->f0x0_64 = v200;
                } else {
                    v191->f0x88_32 = 0;
                    *(v256_u *)((void *)v191 + 104) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v191 + 72) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v191 + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v191 + 8) = v256(0, 0, 0, 0);
                }
                if ((uint8_t)sub_144bb5990(v144, v191, v159) == 0) {
                    *(uint64_u *)v192 = 0;
                    v149 = __clobbered_rdx;
                } else {
                    v201 = *(uint32_u *)&local_80[24];
                    *(uint64_u *)&local_80[16] = (uint32_t)*(uint64_u *)&local_80[16] + 1;
                    v202 = *(uint8_t *)(*(uint64_u *)v192 + 145);
                    if (v201 < v202 || *(uint16_u *)v171 != 0) {
                        *(uint32_u *)&local_80[36] = *(uint32_u *)&local_80[36] - v202;
                        v149 = __clobbered_rdx;
                    } else {
                        *(uint16_u *)(v159 + 140) = 257;
                        v144->f0x2a94_32 = v144->f0x2a94_32 + 1;
                        *(uint32_u *)&local_80[24] = v201 - v202;
                        v149 = __clobbered_rdx;
                    }
                }
            }
            if (v169 == 0) goto continue_b156;
            v203 = *(ptr_u *)(v144->f0x10_64 + 72);
            v149 = 0;
            v204 = v144->f0x2a94_32;
            do {
                if (*(uint8_t *)(*(uint64_u *)(v203 + ((uint32_t)*(uint16_u *)(v170 + v149) << 6) + 48) + 140) != 1) goto continue_b155;
                v205 = v159 + 140;
                if (*(uint8_t *)v205 == 0) {
                    v206 = v204 + 1;
                    *(uint8_t *)v205 = 1;
                    v144->f0x2a94_32 = v206;
                    v204 = v206;
                }
            continue_b155:
                v149 = v149 + 2;
            } while ((uint64_t)v169 << 1 != v149);
        continue_b156:
            v207 = v144->f0x1254_32;
            v208 = *(uint32_u *)&local_80[32] + 1;
            v151 = v208;
        } while (v207 > (uint16_t)v151);
        v148 = v207;
    }
    v209 = (void *)v144->f0x1248_64;
    if (v209 != NULL) {
        *(uint128_u *)v209 = 0;
        v148 = v144->f0x1254_32;
    }
    v210 = *(uint64_u *)&local_80[16];
    v211 = *(uint32_u *)&local_80[24];
    v212 = *(uint32_u *)&local_80[36];
    v144->f0x1250_16 = v210;
    if (v148 == 0 || v211 == 0) {
        return v210;
    }
    v213 = (void *)v144->f0x1260_64;
    v214 = (v149 & 0xffffffffffff0000) | 1;
    v215 = v211;
    v210 = v144->f0x2a94_32;
    do {
        v216 = v213 + ((uint32_t)((uint64_t)(uint16_t)(v214 - 1) * 9) << 4);
        if (*(uint16_u *)(v216 + 126) == 0 && *(uint16_u *)(v216 + 124) == 0 && *(uint64_u *)(v216 + 80) == 0) {
            v217 = v216 + 140;
            if (*(uint8_t *)v217 == 0) {
                if (v212 == 0) {
                    v218 = (uint32_t)v210 + 1;
                    *(uint8_t *)v217 = 1;
                    v144->f0x2a94_32 = v218;
                    v215 = v215 - 1;
                    v212 = 0;
                    v210 = v218;
                } else {
                    v212 = v212 - 1;
                }
            }
        }
        if (v148 <= (uint16_t)v214) break;
        v214 = (uint32_t)v214 + 1;
    } while (v215 != 0);
    return v210;
}
