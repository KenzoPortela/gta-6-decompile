#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143561100.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140111800.h"
#include "unsorted/14011f640.h"
#include "unsorted/14013a5d0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/14013e340.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/14047df60.h"
#include "unsorted/140688af0.h"
#include "unsorted/1406b6110.h"
#include "unsorted/1406c6580.h"
#include "unsorted/14076b2d0.h"
#include "unsorted/14076b7d0.h"
#include "unsorted/1407d20f0.h"
#include "unsorted/140cba630.h"
#include "unsorted/141edb000.h"
#include "unsorted/14202de10.h"
#include "unsorted/14202df20.h"
#include "unsorted/14202e180.h"
#include "unsorted/14249d0f0.h"
#include "unsorted/14249d1a0.h"
#include "unsorted/14355d380.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e6c270.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f25d00.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456a4940.h"

uint64_t sub_143561100(uint8_t a1)
{
    struct s_14249d0f0_1 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_14249d0f0(1, v1, 0x6a5d7011);
    sub_143561180(a1);
    if (*(uint64_u *)&g_148d59be0 != 0) {
        sub_143562730();
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(v1, 0x6a5d7011);
}

void sub_143561180(uint8_t a1)
{
    struct s_143561180_33 *v1;
    uint64_t v2, v8, v50, v52, v55, v57, v64, v70, v71, v74, v75, v78, v79, v81, v83, v86, v87, v90, v91,
        v94, v95, v98, v99, v105, v109, v113, v117, v121, v123, v125, v127, v130, v132, v139, v145, v146,
        v149, v150, v153, v154, v156, v158, v161, v162, v165, v166, v169, v170, v173, v174;
    struct s_143561180_35 *v3;
    uint32_t v4, v6;
    struct s_143561180_37 *v5;
    void *v7, *v56, *v58, *v59, *v60, *v61, *v62, *v63, *v65, *v101, *v122, *v131, *v133, *v134, *v135,
        *v136, *v137, *v138, *v140, *v175, *v176, *v178;
    struct s_143561180_34 *v9;
    struct s_143561180_46 *v10, *v12, *v16, *v20, *v23, *v28, *v33, *v36, *v38, *v42, *v46, *v51, *v67,
        *v69, *v73, *v77, *v80, *v85, *v89, *v93, *v97, *v100, *v103, *v107, *v111, *v114, *v119;
    struct s_143561180_49 *v11;
    struct s_143561180_50 *v13;
    uint16_t v14, v18, v22, v26, v30, v40, v44, v48, v66, v68, v72, v76, v82, v84, v88, v92, v96, v141,
        v143, v147, v151, v157, v159, v163, v167, v171;
    struct s_143561180_52 *v15;
    struct s_143561180_53 *v17;
    struct s_143561180_55 *v19;
    struct s_143561180_56 *v21;
    struct s_143561180_58 *v24;
    struct s_143561180_59 *v25;
    struct s_143561180_61 *v27;
    struct s_143561180_62 *v29;
    struct s_143561180_64 *v31;
    struct s_143561180_65 *v32;
    struct s_143561180_67 *v34;
    struct s_143561180_68 *v35;
    struct s_143561180_70 *v37;
    struct s_143561180_71 *v39;
    struct s_143561180_73 *v41;
    struct s_143561180_74 *v43;
    struct s_143561180_76 *v45;
    struct s_143561180_77 *v47;
    struct s_143561180_78 *v49;
    struct s_143561180_80 *v53, *v54;
    struct s_143561180_102 *v102;
    struct s_143561180_103 *v104;
    struct s_143561180_105 *v106;
    struct s_143561180_106 *v108;
    struct s_143561180_108 *v110;
    struct s_143561180_109 *v112;
    struct s_143561180_111 *v115;
    struct s_143561180_112 *v116;
    struct s_143561180_114 *v118;
    struct s_143561180_115 *v120;
    struct s_143561180_42 *v124;
    struct s_143561180_41 *v126, *v142, *v144, *v148, *v152, *v155, *v160, *v164, *v168, *v172, *v177;
    struct s_143561180_44 *v128, *v129;
    uint32_t local_c8;
    uint16_t local_c4;
    uint8_t local_c0[6];
    uint8_t local_b8[48];

    *(uint128_t *)&local_b8[32] = 0;
    sub_14355d380(local_b8);
    v1 = (struct s_143561180_33 *)sub_144e6b070();
    v2 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v1->f0x8_64 + 56), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    *(uint64_u *)local_b8 = v2;
    v3 = (struct s_143561180_35 *)sub_144e6b070();
    v4 = (((uint32_t)*(uint16_u *)(v3->f0x8_64 + 56) >> ((v3->f0x12_8 >> 1) & 0xf) >> 1) + 7) >> 3;
    v5 = (struct s_143561180_37 *)sub_144e6b070();
    v6 = (((uint32_t)*(uint16_u *)(v5->f0x8_64 + 58) >> ((v5->f0x12_8 >> 1) & 0xf) >> 1) + 7) >> 3;
    sub_143562eb0();
    if (a1 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = *(uint64_u *)v7 + 4776;
        sub_1452d22e0(*(uint64_u *)v8, 1);
        if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = (struct s_143561180_34 *)v1->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10 = *(ptr_u *)v8;
            *(uint16_u *)&local_c0[4] = v1->f0x1c_16;
            *(uint32_u *)local_c0 = v1->f0x18_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 0, v9, local_c0, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(ptr_u *)&g_148d59c08;
        v12 = *(ptr_u *)v8;
        local_c4 = v11->f0x16_16;
        local_c8 = v11->f0x12_32;
        v13 = (struct s_143561180_50 *)v11->f0x8_64;
        if (v13 != NULL && (uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12->f0x121a4_8 = 1;
            v14 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v14;
            sub_144dbce00(v12, 1, v13, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = *(ptr_u *)&g_148d59c10;
        v16 = *(ptr_u *)v8;
        local_c4 = v15->f0x16_16;
        local_c8 = v15->f0x12_32;
        v17 = (struct s_143561180_53 *)v15->f0x8_64;
        if (v17 != NULL && (uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v16->f0x121a4_8 = 1;
            v18 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v18;
            sub_144dbce00(v16, 1, v17, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = *(ptr_u *)&g_148d59c18;
        v20 = *(ptr_u *)v8;
        local_c4 = v19->f0x16_16;
        local_c8 = v19->f0x12_32;
        v21 = (struct s_143561180_56 *)v19->f0x8_64;
        if (v21 != NULL && (uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v20->f0x121a4_8 = 1;
            v22 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v22;
            sub_144dbce00(v20, 1, v21, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(ptr_u *)v8;
        v24 = (struct s_143561180_58 *)sub_14076b7d0();
        local_c4 = v24->f0x16_16;
        local_c8 = v24->f0x12_32;
        v25 = (struct s_143561180_59 *)v24->f0x8_64;
        if (v25 != NULL && (uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v23->f0x121a4_8 = 1;
            v26 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v26;
            sub_144dbce00(v23, 1, v25, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v27 = *(ptr_u *)&g_148d59c20;
        v28 = *(ptr_u *)v8;
        local_c4 = v27->f0x16_16;
        local_c8 = v27->f0x12_32;
        v29 = (struct s_143561180_62 *)v27->f0x8_64;
        if (v29 != NULL && (uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v28->f0x121a4_8 = 1;
            v30 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v30;
            sub_144dbce00(v28, 1, v29, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(ptr_u *)&g_149188b58;
        v32 = (struct s_143561180_65 *)v31->f0x8_64;
        if ((uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v33 = *(ptr_u *)v8;
            *(uint16_u *)&local_c0[4] = v31->f0x1c_16;
            *(uint32_u *)local_c0 = v31->f0x18_32;
            v33->f0x121a4_8 = 1;
            sub_144dbce00(v33, 0, v32, local_c0, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = *(ptr_u *)&g_149188b40;
        v35 = (struct s_143561180_68 *)v34->f0x8_64;
        if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v36 = *(ptr_u *)v8;
            *(uint16_u *)&local_c0[4] = v34->f0x1c_16;
            *(uint32_u *)local_c0 = v34->f0x18_32;
            v36->f0x121a4_8 = 1;
            sub_144dbce00(v36, 0, v35, local_c0, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v37 = *(ptr_u *)&g_148d59be8;
        v38 = *(ptr_u *)v8;
        local_c4 = v37->f0x16_16;
        local_c8 = v37->f0x12_32;
        v39 = (struct s_143561180_71 *)v37->f0x8_64;
        if (v39 != NULL && (uint16_t)(v39->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v38->f0x121a4_8 = 1;
            v40 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v40;
            sub_144dbce00(v38, 1, v39, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v41 = *(ptr_u *)&g_148d59bf0;
        v42 = *(ptr_u *)v8;
        local_c4 = v41->f0x16_16;
        local_c8 = v41->f0x12_32;
        v43 = (struct s_143561180_74 *)v41->f0x8_64;
        if (v43 != NULL && (uint16_t)(v43->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v42->f0x121a4_8 = 1;
            v44 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v44;
            sub_144dbce00(v42, 1, v43, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = *(ptr_u *)&g_148d59c30;
        v46 = *(ptr_u *)v8;
        local_c4 = v45->f0x16_16;
        local_c8 = v45->f0x12_32;
        v47 = (struct s_143561180_77 *)v45->f0x8_64;
        if (v47 != NULL && (uint16_t)(v47->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v46->f0x121a4_8 = 1;
            v48 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v48;
            sub_144dbce00(v46, 1, v47, local_c0, 261);
        }
        v49 = *(ptr_u *)&g_148769ce0;
        v50 = *(uint8_t *)&g_148769ce9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v51 = *(ptr_u *)v8;
        v52 = v49->f0xc70_64 + (uint64_t)((*(uint32_u *)(v49->f0xc68_64 + (v50 << 2)) >> 15) & 0x1ff) * 24;
        v51->f0x12298_64 = v52 + 120;
        v53 = *(ptr_u *)(v49->f0xc60_64 + ((uint64_t)*(uint8_t *)(v52 + 125) << 3));
        v54 = (struct s_143561180_80 *)v51->f0x10_64;
        if (v54 != v53) {
            if (v53 == NULL || v54 == NULL) {
                v55 = 0x700002f0ff;
            } else {
                v56 = (void *)v54->f0xe8_64;
                if (v56 == NULL) {
                    v57 = 4113;
                } else {
                    v58 = (void *)v53->f0xe8_64;
                    if (v58 == NULL) {
                        v57 = 4113;
                    } else if (*(uint64_u *)v56 != *(uint64_u *)v58) {
                        v57 = 4113;
                    } else if (v53->f0x108_8 != v54->f0x108_8) {
                        v57 = 4113;
                    } else {
                        v57 = 0;
                    }
                }
                v59 = (void *)v54->f0xf0_64;
                if (v59 == NULL) {
                    v57 = v57 | 0x2022;
                } else {
                    v60 = (void *)v53->f0xf0_64;
                    if (v60 == NULL) {
                        v57 = v57 | 0x2022;
                    } else if (*(uint64_u *)v59 != *(uint64_u *)v60) {
                        v57 = v57 | 0x2022;
                    } else if (v53->f0x109_8 != v54->f0x109_8) {
                        v57 = v57 | 0x2022;
                    }
                }
                v61 = (void *)v54->f0xf8_64;
                if (v61 == NULL) {
                    v57 = v57 | 0x4044;
                } else {
                    v62 = (void *)v53->f0xf8_64;
                    if (v62 == NULL) {
                        v57 = v57 | 0x4044;
                    } else if (*(uint64_u *)v61 != *(uint64_u *)v62) {
                        v57 = v57 | 0x4044;
                    } else if (v53->f0x10a_8 != v54->f0x10a_8) {
                        v57 = v57 | 0x4044;
                    }
                }
                v63 = (void *)v54->f0x100_64;
                if (v63 == NULL) {
                    v64 = v57 | 0x8088;
                    v55 = v64 | 0x20000;
                } else {
                    v65 = (void *)v53->f0x100_64;
                    if (v65 == NULL) {
                        v57 = v57 | 0x8088;
                    } else if (*(uint64_u *)v63 != *(uint64_u *)v65) {
                        v57 = v57 | 0x8088;
                    } else if (v53->f0x10b_8 != v54->f0x10b_8) {
                        v57 = v57 | 0x8088;
                    }
                    v55 = v57 | 0x20000;
                }
            }
            v51->f0x10_64 = (uint64_t)v53;
            v51->f0x20_64 = v51->f0x20_64 | v55;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v66 = *(uint16_u *)&g_148769d20;
        if (v66 != 0) {
            v67 = *(ptr_u *)v8;
            sub_144da8e20(v67, v66, sub_144e3d460(v67, v66, local_b8, 128));
            *(uint16_u *)((void *)v67 + ((uint64_t)((uint32_t)v66 >> 2) << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v68 = *(uint16_u *)&g_148769d08;
        if (v68 != 0) {
            v69 = *(ptr_u *)v8;
            v70 = *(uint64_u *)&g_148d59c08;
            v71 = (uint64_t)v69 + ((uint64_t)((uint32_t)v68 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v71 != v70) {
                *(uint64_u *)v71 = v70;
                v69->f0x20_64 = v69->f0x20_64 | ((uint64_t)16 << ((uint8_t)v68 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v72 = *(uint16_u *)&g_148769cfc;
        if (v72 != 0) {
            v73 = *(ptr_u *)v8;
            v74 = *(uint64_u *)&g_148d59c10;
            v75 = (uint64_t)v73 + ((uint64_t)((uint32_t)v72 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v75 != v74) {
                *(uint64_u *)v75 = v74;
                v73->f0x20_64 = v73->f0x20_64 | ((uint64_t)16 << ((uint8_t)v72 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v76 = *(uint16_u *)&g_148769d00;
        if (v76 != 0) {
            v77 = *(ptr_u *)v8;
            v78 = *(uint64_u *)&g_148d59c18;
            v79 = (uint64_t)v77 + ((uint64_t)((uint32_t)v76 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v79 != v78) {
                *(uint64_u *)v79 = v78;
                v77->f0x20_64 = v77->f0x20_64 | ((uint64_t)16 << ((uint8_t)v76 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v80 = *(ptr_u *)v8;
        v81 = sub_14076b7d0();
        v82 = *(uint16_u *)&g_148769d0a;
        if (v82 != 0) {
            v83 = (uint64_t)v80 + ((uint64_t)((uint32_t)v82 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v83 != v81) {
                *(uint64_u *)v83 = v81;
                v80->f0x20_64 = v80->f0x20_64 | ((uint64_t)16 << ((uint8_t)v82 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v84 = *(uint16_u *)&g_148769cfe;
        if (v84 != 0) {
            v85 = *(ptr_u *)v8;
            v86 = *(uint64_u *)&g_148d59c20;
            v87 = (uint64_t)v85 + ((uint64_t)((uint32_t)v84 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v87 != v86) {
                *(uint64_u *)v87 = v86;
                v85->f0x20_64 = v85->f0x20_64 | ((uint64_t)16 << ((uint8_t)v84 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v88 = *(uint16_u *)&g_148769d06;
        if (v88 != 0) {
            v89 = *(ptr_u *)v8;
            v90 = *(uint64_u *)&g_148d59be8;
            v91 = (uint64_t)v89 + ((uint64_t)((uint32_t)v88 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v91 != v90) {
                *(uint64_u *)v91 = v90;
                v89->f0x20_64 = v89->f0x20_64 | ((uint64_t)16 << ((uint8_t)v88 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v92 = *(uint16_u *)&g_148769d04;
        if (v92 != 0) {
            v93 = *(ptr_u *)v8;
            v94 = *(uint64_u *)&g_148d59bf0;
            v95 = (uint64_t)v93 + ((uint64_t)((uint32_t)v92 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v95 != v94) {
                *(uint64_u *)v95 = v94;
                v93->f0x20_64 = v93->f0x20_64 | ((uint64_t)16 << ((uint8_t)v92 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v96 = *(uint16_u *)&g_148769d02;
        if (v96 != 0) {
            v97 = *(ptr_u *)v8;
            v98 = *(uint64_u *)&g_148d59c30;
            v99 = (uint64_t)v97 + ((uint64_t)((uint32_t)v96 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v99 != v98) {
                *(uint64_u *)v99 = v98;
                v97->f0x20_64 = v97->f0x20_64 | ((uint64_t)16 << ((uint8_t)v96 & 3));
            }
        }
        sub_14202df20();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v100 = *(ptr_u *)v8;
        v100->f0x121a4_8 = 1;
        sub_140056a20(v100, v4, v6, 1);
        if ((*(uint32_u *)v100->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v100) != 0) {
                v101 = (void *)v100->f0x12198_64;
                while ((*(uint32_u *)v101 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v101, 0, 1);
                }
                sub_140056cb0(v100, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v102 = *(ptr_u *)&g_148d59c08;
        v103 = *(ptr_u *)v8;
        v104 = (struct s_143561180_103 *)v102->f0x8_64;
        if ((v104->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v104->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b215;
            v103->f0x121a4_8 = 1;
            *(uint32_u *)local_c0 = 0xffffffff;
            *(uint16_u *)&local_c0[4] = 0xffff;
            v105 = (uint64_t)local_c0;
        } else {
            if ((uint16_t)(v104->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b215;
            *(uint16_u *)&local_c0[4] = v102->f0x16_16;
            *(uint32_u *)local_c0 = v102->f0x12_32;
            v103->f0x121a4_8 = 1;
            v105 = (uint64_t)local_c0;
        }
        sub_144dbce00(v103, 0, v104, v105, 259);
    L_b215:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v106 = *(ptr_u *)&g_148d59c10;
        v107 = *(ptr_u *)v8;
        v108 = (struct s_143561180_106 *)v106->f0x8_64;
        if ((v108->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v108->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b223;
            v107->f0x121a4_8 = 1;
            *(uint32_u *)local_c0 = 0xffffffff;
            *(uint16_u *)&local_c0[4] = 0xffff;
            v109 = (uint64_t)local_c0;
        } else {
            if ((uint16_t)(v108->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b223;
            *(uint16_u *)&local_c0[4] = v106->f0x16_16;
            *(uint32_u *)local_c0 = v106->f0x12_32;
            v107->f0x121a4_8 = 1;
            v109 = (uint64_t)local_c0;
        }
        sub_144dbce00(v107, 0, v108, v109, 259);
    L_b223:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v110 = *(ptr_u *)&g_148d59c18;
        v111 = *(ptr_u *)v8;
        v112 = (struct s_143561180_109 *)v110->f0x8_64;
        if ((v112->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v112->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b231;
            v111->f0x121a4_8 = 1;
            *(uint32_u *)local_c0 = 0xffffffff;
            *(uint16_u *)&local_c0[4] = 0xffff;
            v113 = (uint64_t)local_c0;
        } else {
            if ((uint16_t)(v112->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b231;
            *(uint16_u *)&local_c0[4] = v110->f0x16_16;
            *(uint32_u *)local_c0 = v110->f0x12_32;
            v111->f0x121a4_8 = 1;
            v113 = (uint64_t)local_c0;
        }
        sub_144dbce00(v111, 0, v112, v113, 259);
    L_b231:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v114 = *(ptr_u *)v8;
        v115 = (struct s_143561180_111 *)sub_14076b7d0();
        v116 = (struct s_143561180_112 *)v115->f0x8_64;
        if ((v116->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v116->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b239;
            v114->f0x121a4_8 = 1;
            *(uint32_u *)local_c0 = 0xffffffff;
            *(uint16_u *)&local_c0[4] = 0xffff;
            v117 = (uint64_t)local_c0;
        } else {
            if ((uint16_t)(v116->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b239;
            *(uint16_u *)&local_c0[4] = v115->f0x16_16;
            *(uint32_u *)local_c0 = v115->f0x12_32;
            v114->f0x121a4_8 = 1;
            v117 = (uint64_t)local_c0;
        }
        sub_144dbce00(v114, 0, v116, v117, 259);
    L_b239:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v118 = *(ptr_u *)&g_148d59c20;
        v119 = *(ptr_u *)v8;
        v120 = (struct s_143561180_115 *)v118->f0x8_64;
        if ((v120->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v120->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b247;
            v119->f0x121a4_8 = 1;
            *(uint32_u *)local_c0 = 0xffffffff;
            *(uint16_u *)&local_c0[4] = 0xffff;
            v121 = (uint64_t)local_c0;
        } else {
            if ((uint16_t)(v120->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b247;
            *(uint16_u *)&local_c0[4] = v118->f0x16_16;
            *(uint32_u *)local_c0 = v118->f0x12_32;
            v119->f0x121a4_8 = 1;
            v121 = (uint64_t)local_c0;
        }
        sub_144dbce00(v119, 0, v120, v121, 259);
    L_b247:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(*(uint64_u *)v8);
    } else {
        sub_1406c6580();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v122 = (void *)*(uint64_t __seg_gs *)0x58;
        v123 = *(uint64_u *)v122 + 4360;
        sub_14047e1a0(*(uint64_u *)v123, 1);
        v124 = *(ptr_u *)&g_148769ce0;
        v125 = *(uint8_t *)&g_148769ce9;
        if (*(uint8_t *)(*(uint64_u *)(v122 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v126 = *(ptr_u *)v123;
        v127 = v124->f0xc70_64 + (uint64_t)((*(uint32_u *)(v124->f0xc68_64 + (v125 << 2)) >> 15) & 0x1ff) * 24;
        v126->f0x12298_64 = v127 + 120;
        v128 = *(ptr_u *)(v124->f0xc60_64 + ((uint64_t)*(uint8_t *)(v127 + 125) << 3));
        v129 = (struct s_143561180_44 *)v126->f0x10_64;
        if (v129 != v128) {
            if (v128 == NULL || v129 == NULL) {
                v130 = 0x700002f0ff;
            } else {
                v131 = (void *)v129->f0xe8_64;
                if (v131 == NULL) {
                    v132 = 4113;
                } else {
                    v133 = (void *)v128->f0xe8_64;
                    if (v133 == NULL) {
                        v132 = 4113;
                    } else if (*(uint64_u *)v131 != *(uint64_u *)v133) {
                        v132 = 4113;
                    } else if (v128->f0x108_8 != v129->f0x108_8) {
                        v132 = 4113;
                    } else {
                        v132 = 0;
                    }
                }
                v134 = (void *)v129->f0xf0_64;
                if (v134 == NULL) {
                    v132 = v132 | 0x2022;
                } else {
                    v135 = (void *)v128->f0xf0_64;
                    if (v135 == NULL) {
                        v132 = v132 | 0x2022;
                    } else if (*(uint64_u *)v134 != *(uint64_u *)v135) {
                        v132 = v132 | 0x2022;
                    } else if (v128->f0x109_8 != v129->f0x109_8) {
                        v132 = v132 | 0x2022;
                    }
                }
                v136 = (void *)v129->f0xf8_64;
                if (v136 == NULL) {
                    v132 = v132 | 0x4044;
                } else {
                    v137 = (void *)v128->f0xf8_64;
                    if (v137 == NULL) {
                        v132 = v132 | 0x4044;
                    } else if (*(uint64_u *)v136 != *(uint64_u *)v137) {
                        v132 = v132 | 0x4044;
                    } else if (v128->f0x10a_8 != v129->f0x10a_8) {
                        v132 = v132 | 0x4044;
                    }
                }
                v138 = (void *)v129->f0x100_64;
                if (v138 == NULL) {
                    v139 = v132 | 0x8088;
                    v130 = v139 | 0x20000;
                } else {
                    v140 = (void *)v128->f0x100_64;
                    if (v140 == NULL) {
                        v132 = v132 | 0x8088;
                    } else if (*(uint64_u *)v138 != *(uint64_u *)v140) {
                        v132 = v132 | 0x8088;
                    } else if (v128->f0x10b_8 != v129->f0x10b_8) {
                        v132 = v132 | 0x8088;
                    }
                    v130 = v132 | 0x20000;
                }
            }
            v126->f0x10_64 = (uint64_t)v128;
            v126->f0x20_64 = v126->f0x20_64 | v130;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v141 = *(uint16_u *)&g_148769d20;
        if (v141 != 0) {
            v142 = *(ptr_u *)v123;
            sub_144e6cda0(v142, v141, sub_144e6b930(v142, v141, local_b8, 128));
            *(uint16_u *)((void *)v142 + ((uint64_t)((uint32_t)v141 >> 2) << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v143 = *(uint16_u *)&g_148769d08;
        if (v143 != 0) {
            v144 = *(ptr_u *)v123;
            v145 = *(uint64_u *)&g_148d59c08;
            v146 = (uint64_t)v144 + ((uint64_t)((uint32_t)v143 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v146 != v145) {
                *(uint64_u *)v146 = v145;
                v144->f0x20_64 = v144->f0x20_64 | ((uint64_t)16 << ((uint8_t)v143 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v147 = *(uint16_u *)&g_148769cfc;
        if (v147 != 0) {
            v148 = *(ptr_u *)v123;
            v149 = *(uint64_u *)&g_148d59c10;
            v150 = (uint64_t)v148 + ((uint64_t)((uint32_t)v147 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v150 != v149) {
                *(uint64_u *)v150 = v149;
                v148->f0x20_64 = v148->f0x20_64 | ((uint64_t)16 << ((uint8_t)v147 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v151 = *(uint16_u *)&g_148769d00;
        if (v151 != 0) {
            v152 = *(ptr_u *)v123;
            v153 = *(uint64_u *)&g_148d59c18;
            v154 = (uint64_t)v152 + ((uint64_t)((uint32_t)v151 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v154 != v153) {
                *(uint64_u *)v154 = v153;
                v152->f0x20_64 = v152->f0x20_64 | ((uint64_t)16 << ((uint8_t)v151 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v155 = *(ptr_u *)v123;
        v156 = sub_14076b7d0();
        v157 = *(uint16_u *)&g_148769d0a;
        if (v157 != 0) {
            v158 = (uint64_t)v155 + ((uint64_t)((uint32_t)v157 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v158 != v156) {
                *(uint64_u *)v158 = v156;
                v155->f0x20_64 = v155->f0x20_64 | ((uint64_t)16 << ((uint8_t)v157 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v159 = *(uint16_u *)&g_148769cfe;
        if (v159 != 0) {
            v160 = *(ptr_u *)v123;
            v161 = *(uint64_u *)&g_148d59c20;
            v162 = (uint64_t)v160 + ((uint64_t)((uint32_t)v159 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v162 != v161) {
                *(uint64_u *)v162 = v161;
                v160->f0x20_64 = v160->f0x20_64 | ((uint64_t)16 << ((uint8_t)v159 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v163 = *(uint16_u *)&g_148769d06;
        if (v163 != 0) {
            v164 = *(ptr_u *)v123;
            v165 = *(uint64_u *)&g_148d59be8;
            v166 = (uint64_t)v164 + ((uint64_t)((uint32_t)v163 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v166 != v165) {
                *(uint64_u *)v166 = v165;
                v164->f0x20_64 = v164->f0x20_64 | ((uint64_t)16 << ((uint8_t)v163 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v167 = *(uint16_u *)&g_148769d04;
        if (v167 != 0) {
            v168 = *(ptr_u *)v123;
            v169 = *(uint64_u *)&g_148d59bf0;
            v170 = (uint64_t)v168 + ((uint64_t)((uint32_t)v167 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v170 != v169) {
                *(uint64_u *)v170 = v169;
                v168->f0x20_64 = v168->f0x20_64 | ((uint64_t)16 << ((uint8_t)v167 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v171 = *(uint16_u *)&g_148769d02;
        if (v171 != 0) {
            v172 = *(ptr_u *)v123;
            v173 = *(uint64_u *)&g_148d59c30;
            v174 = (uint64_t)v172 + ((uint64_t)((uint32_t)v171 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v174 != v173) {
                *(uint64_u *)v174 = v173;
                v172->f0x20_64 = v172->f0x20_64 | ((uint64_t)16 << ((uint8_t)v171 & 3));
            }
        }
        sub_14202de10();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v175 = (void *)*(uint64_t __seg_gs *)0x58;
            v176 = *(ptr_u *)(*(uint64_u *)v175 + 4792);
            if (*(uint8_t *)(*(uint64_u *)(v175 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v176 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        }
        sub_1406b6110(v176, *(uint64_u *)v123);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v177 = *(ptr_u *)v123;
        v177->f0x121a4_8 = 1;
        sub_14013e340(v177, v4, v6, 1);
        if ((*(uint32_u *)v177->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144f25d00(v177) != 0) {
                v178 = (void *)v177->f0x12198_64;
                while ((*(uint32_u *)v178 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v178, 0, 1);
                }
                sub_1456a4940(v177, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ac0(*(uint64_u *)v123);
        sub_1407d20f0();
    }
    return;
}

void sub_143562730(void)
{
    struct s_143562730_35 *v1;
    struct s_143562730_36 *v2;
    uint16_t v3, v5, v17, v41, v44;
    struct s_143562730_37 *v4;
    struct s_143562730_38 *v6;
    struct s_143562730_39 *v7;
    struct s_143562730_40 *v8;
    struct s_143562730_41 *v9;
    struct s_143562730_42 *v10;
    struct s_143562730_43 *v11;
    struct s_143562730_44 *v12;
    struct s_143562730_45 *v13;
    struct s_143562730_47 *v14;
    struct s_143562730_48 *v15;
    struct s_143562730_49 *v16;
    uint64_t v18, v20, v23, v25, v32, v42, v43, v45, v46, v48, v51, v53, v60;
    struct s_143562730_50 *v19;
    struct s_143562730_51 *v21, *v22, *v49, *v50;
    void *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v33, *v36, *v52, *v54, *v55, *v56, *v57, *v58, *v59,
        *v61, *v70;
    uint32_t v34, v35, v64, v65, v68, v69;
    struct s_143562730_52 *v37;
    struct s_143562730_53 *v38;
    struct s_143562730_54 *v39;
    struct s_143562730_55 *v40;
    struct s_143562730_56 *v47;
    struct s_143562730_57 *v62;
    struct s_143562730_58 *v63;
    uint8_t v66, v67;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_1452d22e0(v1, 1);
    v2 = *(ptr_u *)&g_149188b40;
    v3 = *(uint16_u *)&g_14a943ab8;
    v4 = (struct s_143562730_37 *)v2->f0x8_64;
    if ((uint16_t)(v4->f0x12_16 - 1) >= v3) {
        v5 = v3;
    } else {
        *(uint16_u *)&local_28[4] = v2->f0x1c_16;
        *(uint32_u *)local_28 = v2->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v4, local_28, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v6 = *(ptr_u *)&g_149188b48;
    v7 = (struct s_143562730_39 *)v6->f0x8_64;
    if ((uint16_t)(v7->f0x12_16 - 1) < v5) {
        *(uint16_u *)&local_28[4] = v6->f0x1c_16;
        *(uint32_u *)local_28 = v6->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v7, local_28, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v8 = *(ptr_u *)&g_149188b50;
    v9 = (struct s_143562730_41 *)v8->f0x8_64;
    if ((uint16_t)(v9->f0x12_16 - 1) < v5) {
        *(uint16_u *)&local_28[4] = v8->f0x1c_16;
        *(uint32_u *)local_28 = v8->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v9, local_28, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v10 = *(ptr_u *)&g_149188b68;
    v11 = (struct s_143562730_43 *)v10->f0x8_64;
    if ((uint16_t)(v11->f0x12_16 - 1) < v5) {
        *(uint16_u *)&local_28[4] = v10->f0x1c_16;
        *(uint32_u *)local_28 = v10->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v11, local_28, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v12 = *(ptr_u *)&g_1491886a0;
    v13 = (struct s_143562730_45 *)v12->f0x8_64;
    if ((uint16_t)((uint32_t)v13->f0x12_16 - 1) < v5) {
        *(uint16_u *)&local_28[4] = v12->f0x1c_16;
        *(uint32_u *)local_28 = v12->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v13, local_28, 259);
    }
    v14 = *(ptr_u *)(sub_144e6b070() + 8);
    if (v14 != NULL && (uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        sub_144dbce00(v1, 0, v14, local_28, 257);
    }
    v15 = *(ptr_u *)&g_148d59c38;
    if (v15 != NULL) {
        v16 = (struct s_143562730_49 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v15->f0x16_16;
            *(uint32_u *)local_28 = v15->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v16, local_28, 261);
            v15 = *(ptr_u *)&g_148d59c38;
        }
    }
    v17 = *(uint16_u *)&g_148769cf8;
    if (v17 != 0) {
        v18 = (uint64_t)v1 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v18 != (uint64_t)v15) {
            *(ptr_u *)v18 = v15;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
        }
    }
    v19 = *(ptr_u *)&g_148769ce0;
    v20 = v19->f0xc70_64 + (uint64_t)((*(uint32_u *)(v19->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v20 + 240;
    v21 = *(ptr_u *)(v19->f0xc60_64 + ((uint64_t)*(uint8_t *)(v20 + 245) << 3));
    v22 = (struct s_143562730_51 *)v1->f0x10_64;
    if (v22 != v21) {
        if (v21 == NULL || v22 == NULL) {
            v23 = 0x700002f0ff;
        } else {
            v24 = (void *)v22->f0xe8_64;
            if (v24 == NULL) {
                v25 = 4113;
            } else {
                v26 = (void *)v21->f0xe8_64;
                if (v26 == NULL) {
                    v25 = 4113;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v25 = 4113;
                } else if (v21->f0x108_8 != v22->f0x108_8) {
                    v25 = 4113;
                } else {
                    v25 = 0;
                }
            }
            v27 = (void *)v22->f0xf0_64;
            if (v27 == NULL) {
                v25 = v25 | 0x2022;
            } else {
                v28 = (void *)v21->f0xf0_64;
                if (v28 == NULL) {
                    v25 = v25 | 0x2022;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                    v25 = v25 | 0x2022;
                } else if (v21->f0x109_8 != v22->f0x109_8) {
                    v25 = v25 | 0x2022;
                }
            }
            v29 = (void *)v22->f0xf8_64;
            if (v29 == NULL) {
                v25 = v25 | 0x4044;
            } else {
                v30 = (void *)v21->f0xf8_64;
                if (v30 == NULL) {
                    v25 = v25 | 0x4044;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v30) {
                    v25 = v25 | 0x4044;
                } else if (v21->f0x10a_8 != v22->f0x10a_8) {
                    v25 = v25 | 0x4044;
                }
            }
            v31 = (void *)v22->f0x100_64;
            if (v31 == NULL) {
                v32 = v25 | 0x8088;
                v23 = v32 | 0x20000;
            } else {
                v33 = (void *)v21->f0x100_64;
                if (v33 == NULL) {
                    v25 = v25 | 0x8088;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v25 = v25 | 0x8088;
                } else if (v21->f0x10b_8 != v22->f0x10b_8) {
                    v25 = v25 | 0x8088;
                }
                v23 = v25 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v21;
        v1->f0x20_64 = v1->f0x20_64 | v23;
    }
    v34 = *(uint32_u *)&g_1499fecf8;
    v35 = *(uint32_u *)&g_1499fecfc;
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, (v34 + 7) >> 3, (v35 + 7) >> 3, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v36 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v36 & 0xe000000) != 0x2000000) {
                sub_140037a50(v36, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v37 = *(ptr_u *)&g_148d59c38;
    if (v37 != NULL) {
        v38 = (struct s_143562730_53 *)v37->f0x8_64;
        if ((uint16_t)(v38->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v37->f0x16_16;
            *(uint32_u *)local_28 = v37->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v38, local_28, 261);
        }
    }
    v39 = *(ptr_u *)&g_148d59c40;
    if (v39 != NULL) {
        v40 = (struct s_143562730_55 *)v39->f0x8_64;
        if ((uint16_t)(v40->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v39->f0x16_16;
            *(uint32_u *)local_28 = v39->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v40, local_28, 261);
        }
    }
    v41 = *(uint16_u *)&g_148769cf8;
    if (v41 != 0) {
        v42 = *(uint64_u *)&g_148d59c38;
        v43 = (uint64_t)v1 + ((uint64_t)((uint32_t)v41 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v43 != v42) {
            *(uint64_u *)v43 = v42;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v41 & 3));
        }
    }
    v44 = *(uint16_u *)&g_148769cfa;
    if (v44 != 0) {
        v45 = *(uint64_u *)&g_148d59c40;
        v46 = (uint64_t)v1 + ((uint64_t)((uint32_t)v44 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v46 != v45) {
            *(uint64_u *)v46 = v45;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v44 & 3));
        }
    }
    v47 = *(ptr_u *)&g_148769ce0;
    v48 = v47->f0xc70_64 + (uint64_t)((*(uint32_u *)(v47->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v48 + 264;
    v49 = *(ptr_u *)(v47->f0xc60_64 + ((uint64_t)*(uint8_t *)(v48 + 269) << 3));
    v50 = (struct s_143562730_51 *)v1->f0x10_64;
    if (v50 != v49) {
        if (v49 == NULL || v50 == NULL) {
            v51 = 0x700002f0ff;
        } else {
            v52 = (void *)v50->f0xe8_64;
            if (v52 == NULL) {
                v53 = 4113;
            } else {
                v54 = (void *)v49->f0xe8_64;
                if (v54 == NULL) {
                    v53 = 4113;
                } else if (*(uint64_u *)v52 != *(uint64_u *)v54) {
                    v53 = 4113;
                } else if (v49->f0x108_8 != v50->f0x108_8) {
                    v53 = 4113;
                } else {
                    v53 = 0;
                }
            }
            v55 = (void *)v50->f0xf0_64;
            if (v55 == NULL) {
                v53 = v53 | 0x2022;
            } else {
                v56 = (void *)v49->f0xf0_64;
                if (v56 == NULL) {
                    v53 = v53 | 0x2022;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v56) {
                    v53 = v53 | 0x2022;
                } else if (v49->f0x109_8 != v50->f0x109_8) {
                    v53 = v53 | 0x2022;
                }
            }
            v57 = (void *)v50->f0xf8_64;
            if (v57 == NULL) {
                v53 = v53 | 0x4044;
            } else {
                v58 = (void *)v49->f0xf8_64;
                if (v58 == NULL) {
                    v53 = v53 | 0x4044;
                } else if (*(uint64_u *)v57 != *(uint64_u *)v58) {
                    v53 = v53 | 0x4044;
                } else if (v49->f0x10a_8 != v50->f0x10a_8) {
                    v53 = v53 | 0x4044;
                }
            }
            v59 = (void *)v50->f0x100_64;
            if (v59 == NULL) {
                v60 = v53 | 0x8088;
                v51 = v60 | 0x20000;
            } else {
                v61 = (void *)v49->f0x100_64;
                if (v61 == NULL) {
                    v53 = v53 | 0x8088;
                } else if (*(uint64_u *)v59 != *(uint64_u *)v61) {
                    v53 = v53 | 0x8088;
                } else if (v49->f0x10b_8 != v50->f0x10b_8) {
                    v53 = v53 | 0x8088;
                }
                v51 = v53 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v49;
        v1->f0x20_64 = v1->f0x20_64 | v51;
    }
    v62 = *(ptr_u *)&g_148d59c48;
    v63 = (struct s_143562730_58 *)v62->f0x8_64;
    v64 = v63->f0x38_16;
    v65 = v63->f0x3a_16;
    v66 = v62->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v67 = v66 & 0xf;
    v68 = lshr32(v64, v67);
    v69 = lshr32(v65, v67);
    sub_140056a20(v1, (v68 + 7 + (v68 == 0)) >> 3, (v69 + 7 + (v69 == 0)) >> 3, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        sub_144fa7ab0(v1); return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        sub_144fa7ab0(v1); return;
    }
    v70 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v70 & 0xe000000) != 0x2000000) {
        sub_140037a50(v70, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg);
    sub_144fa7ab0(v1); return;
}

void sub_143562eb0(void)
{
    uint64_t v1, v4, v5, v8, v10, v17;
    struct s_143562eb0_35 *v2;
    struct s_143562eb0_36 *v3;
    struct s_143562eb0_37 *v6, *v7;
    void *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v21;
    uint32_t v19, v20;
    uint128_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    sub_1452d22e0(v2, 1);
    sub_14202e180();
    v3 = *(ptr_u *)&g_14876f238;
    v4 = *(uint8_t *)&g_14876f240;
    local_28 = 3;
    v5 = v3->f0xc70_64 + (uint64_t)((*(uint32_u *)(v3->f0xc68_64 + (v4 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v5 + 120;
    v6 = *(ptr_u *)(v3->f0xc60_64 + ((uint64_t)*(uint8_t *)(v5 + 125) << 3));
    v7 = (struct s_143562eb0_37 *)v2->f0x10_64;
    if (v7 != v6) {
        if (v6 == NULL || v7 == NULL) {
            v8 = 0x700002f0ff;
        } else {
            v9 = (void *)v7->f0xe8_64;
            if (v9 == NULL) {
                v10 = 4113;
            } else {
                v11 = (void *)v6->f0xe8_64;
                if (v11 == NULL) {
                    v10 = 4113;
                } else if (*(uint64_u *)v9 != *(uint64_u *)v11) {
                    v10 = 4113;
                } else if (v6->f0x108_8 != v7->f0x108_8) {
                    v10 = 4113;
                } else {
                    v10 = 0;
                }
            }
            v12 = (void *)v7->f0xf0_64;
            if (v12 == NULL) {
                v10 = v10 | 0x2022;
            } else {
                v13 = (void *)v6->f0xf0_64;
                if (v13 == NULL) {
                    v10 = v10 | 0x2022;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v10 = v10 | 0x2022;
                } else if (v6->f0x109_8 != v7->f0x109_8) {
                    v10 = v10 | 0x2022;
                }
            }
            v14 = (void *)v7->f0xf8_64;
            if (v14 == NULL) {
                v10 = v10 | 0x4044;
            } else {
                v15 = (void *)v6->f0xf8_64;
                if (v15 == NULL) {
                    v10 = v10 | 0x4044;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                    v10 = v10 | 0x4044;
                } else if (v6->f0x10a_8 != v7->f0x10a_8) {
                    v10 = v10 | 0x4044;
                }
            }
            v16 = (void *)v7->f0x100_64;
            if (v16 == NULL) {
                v17 = v10 | 0x8088;
                v8 = v17 | 0x20000;
            } else {
                v18 = (void *)v6->f0x100_64;
                if (v18 == NULL) {
                    v10 = v10 | 0x8088;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v10 = v10 | 0x8088;
                } else if (v6->f0x10b_8 != v7->f0x10b_8) {
                    v10 = v10 | 0x8088;
                }
                v8 = v10 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v6;
        v2->f0x20_64 = v2->f0x20_64 | v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e89080(*(uint64_u *)v1, &local_28, 4, 0);
    v19 = *(uint32_u *)&g_14876f764;
    v20 = *(uint32_u *)&g_14876f768;
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, (v19 + 7) >> 3, (v20 + 7) >> 3, 64);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        sub_144fa7ab0(v2); return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        sub_144fa7ab0(v2); return;
    }
    v21 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v21 & 0xe000000) != 0x2000000) {
        sub_140037a50(v21, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg);
    sub_144fa7ab0(v2); return;
}
