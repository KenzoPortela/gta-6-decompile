#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427c64b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140005030.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040870.h"
#include "unsorted/140057af0.h"
#include "unsorted/140065fb0.h"
#include "unsorted/140067d10.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140101200.h"
#include "unsorted/1401035a0.h"
#include "unsorted/140103740.h"
#include "unsorted/14017eb10.h"
#include "unsorted/140307190.h"
#include "unsorted/1404dd290.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/14093e830.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140bfe220.h"
#include "unsorted/140d2ff80.h"
#include "unsorted/140daaba0.h"
#include "unsorted/141143140.h"
#include "unsorted/141143180.h"
#include "unsorted/1411d6050.h"
#include "unsorted/1411d6060.h"
#include "unsorted/14144d2d0.h"
#include "unsorted/141450350.h"
#include "unsorted/1415003e0.h"
#include "unsorted/1415a4f20.h"
#include "unsorted/141aaa5a0.h"
#include "unsorted/141bc6ee0.h"
#include "unsorted/141d82990.h"
#include "unsorted/1424aebc0.h"
#include "unsorted/142eb5650.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/142ee3b40.h"
#include "unsorted/142ee5b40.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145b66d00.h"

void class_14655d1a0::ctor(struct s_1427c64b0_1 *a2, uint32_t a3)
{
    struct s_1427c64b0_32 *v1;
    void *v2, *v3, *v4;
    uint32_t v5;
    uint8_t local_38[16];

    v1 = (struct s_1427c64b0_32 *)VCALL(a2, 7)(a2);
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1)   == 0xc2286f01) {
            ((struct class_146396800 *)((struct class_146396800 *)local_38))->ctor();
            ((struct class_146396800 *)(local_38))->sub_14144d2e0(v1);
            if (*(uint32_u *)&local_38[12] != a3) {
                *(uint32_u *)&local_38[12] = a3;
                v2 = (void *)a2->f0x38_64;
                v3 = *(ptr_u *)local_38;
                v4 = (void *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0);
                v5 = *(uint32_u *)v4;
                this->f0x8_64 = 0;
                this->f0x10_32 = 0x5fc0cebb;
                this->f0x14_8 = 0;
                this->vt = ((struct class_14655d1a0_vtbl *)((void *)&g_14655d1a0));
                *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 32);
                this->f0x28_64 = VTCALL(v3, 1)(local_38, &g_14655d1a0, v4);
                this->f0x30_32 = v5;
                this->f0x34_8 = 1;
                return;
            }
        }
    }
    this->f0xd_64 = 0;
    this->f0x8_64 = 0;
    this->vt = ((struct class_14655d1a0_vtbl *)((void *)&g_14655d1a0));
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 24)), 0);
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x34_8 = 0;
    return;
}

struct class_14655d1a0 *class_14655d1a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655d1a0_vtbl *)((void *)&g_14655d1a0));
    class_14655d1a0__vf1(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1427c65e0(void *a1, struct s_1427c65e0_1 *a2, uint32_t a3, struct s_1427c65e0_3 *a4)
{
    uint32_t v1, v5, v6, v8, v10, v11, v12, v14, v15, v17, v21, v24, v27, v29, v45, v51, v53, v56, v68,
        v69, v76, v81, v83, v89, v91, v93, v94, v104, v106, v113, v118, v120, v124, v129, v131, v135,
        v140, v142, v146, v151, v153, v157, v162, v164, v168, v169, v172, v174, v175, v176, v177, v179,
        v185, v190, v196, v199, v205, v210, v211, v213, v220, v225, v228, v229, v236, v238, v240, v242,
        v244, v247, v248, v250, v251, v256, v263, v270, v278, v281;
    struct s_1427c65e0_33 *v2;
    uint64_t v3, v4, v7, v9, v13, v16, v18, v19, v20, v22, v28, v31, v35, v36, v40, v41, v46, v48, v50,
        v52, v54, v62, v64, v73, v74, v78, v87, v95, v96, v97, v98, v101, v103, v107, v112, v117, v121,
        v128, v132, v139, v143, v150, v154, v161, v165, v170, v171, v186, v191, v192, v198, v202, v206,
        v208, v214, v222, v226, v227, v232, v233, v235, v243, v246, v252, v257, v268, v274, v276, v282,
        v285, v288, v289, v290;
    struct s_1427c65e0_35 *v23;
    void *v25, *v26, *v43, *v47, *v57, *v67, *v72, *v75, *v80, *v86, *v102, *v105, *v111, *v116, *v119,
        *v123, *v127, *v130, *v134, *v138, *v141, *v145, *v149, *v152, *v156, *v160, *v163, *v167, *v178,
        *v180, *v182, *v184, *v187, *v189, *v209, *v215, *v217, *v218, *v219, *v221, *v223, *v224, *v237,
        *v239, *v254, *v258, *v265, *v267, *v269, *v271, *v272, *v273, *v275, *v279, *v283, *v287;
    uint16_t v30, v66, v71, v85, v100, v110, v115, v126, v137, v148, v159, v183, v200, v203, v231;
    struct s_1427c65e0_36 *v32;
    uint8_t v33, v34, v216, v230, v245;
    struct s_1427c65e0_37 *v37;
    int32_t v38, v264, v266;
    struct s_1427c65e0_38 *v39, *v44;
    struct s_1427c65e0_39 *v42;
    struct s_1415a4f20_0 *v49;
    struct s_1427c65e0_41 *v55;
    struct s_1427c65e0_42 *v58;
    struct s_1427c65e0_43 *v59;
    struct s_1427c65e0_44 *v60, *v65;
    struct s_1427c65e0_45 *v61;
    struct s_1427c65e0_46 *v63;
    struct s_1427c65e0_49 *v70;
    struct s_141d82990_0 *v77;
    struct s_1427c65e0_51 *v79;
    uint128_t v82;
    struct s_1427c65e0_47 *v84, *v90, *v92;
    struct s_1427c65e0_53 *v88;
    struct s_1427c65e0_61 *v99;
    struct s_1427c65e0_63 *v108;
    struct s_1427c65e0_64 *v109;
    struct s_1427c65e0_65 *v114;
    struct s_1427c65e0_67 *v122;
    struct s_1427c65e0_68 *v125;
    struct s_1427c65e0_70 *v133;
    struct s_1427c65e0_71 *v136;
    struct s_1427c65e0_73 *v144;
    struct s_1427c65e0_74 *v147;
    struct s_1427c65e0_76 *v155;
    struct s_1427c65e0_77 *v158;
    struct s_1427c65e0_79 *v166;
    struct s_1427c65e0_80 *v173;
    struct s_1427c65e0_82 *v181;
    int64_t v188;
    struct s_1427c65e0_84 *v193;
    struct s_1427c65e0_85 *v194, *v255, *v261, *v277, *v280;
    bool v195;
    struct s_1427c65e0_86 *v197;
    struct s_1427c65e0_87 *v201;
    struct s_1427c65e0_94 *v204, *v207;
    struct s_1427c65e0_95 *v212;
    struct s_1427c65e0_88 *v234;
    struct s_1427c65e0_89 *v241;
    struct s_1427c65e0_92 *v249;
    struct s_1427c65e0_90 *v253;
    struct s_142ed7e60_0 *v259;
    struct s_1427c65e0_97 *v260;
    struct s_1427c65e0_98 *v262;
    struct s_142ed7e60_0 *v284;
    struct s_1427c65e0_99 *v286;
    uint8_t local_7ac8[88];
    uint8_t local_7a70[40];
    uint8_t local_7a48[80];
    uint128_t local_79f8;
    uint8_t local_79e0[8];
    uint8_t local_7880[465];
    uint8_t local_7078[8];
    uint8_t local_7070[12336];
    uint8_t local_4040[16384];

    __chkstk();
    v1 = a2->f0x9c_32;
    *(uint32_u *)&local_7ac8[60] = a3;
    v2 = (struct s_1427c65e0_33 *)sub_1450a16e0(v1);
    if (v2 == NULL) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v3 = ((uint64_t)(sub_1404dd470(v1)));
    if (v3 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v4 = *(uint64_u *)(v3 + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112);
    *(uint64_u *)&local_7ac8[80] = v4;
    if (v4 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    *(ptr_u *)&local_7a70[32] = a2;
    *(uint64_u *)&local_7a70[24] = v3;
    *(ptr_u *)&local_7a48[64] = a1;
    memset(local_79e0, 0, 352);
    v5 = v2->f0x160_32;
    *(uint64_u *)&local_7ac8[72] = v5;
    v6 = v5 + 2;
    if (v6 < 3) {
        v7 = 0;
    } else {
        v8 = v6 / 3;
        v9 = 0;
        do {
            *(uint64_u *)(local_7ac8 + (v9 << 3) + 240) = sub_144f97130(128);
            v9 = v9 + 1;
        } while (v8 != v9);
        v10 = v8 * 3;
        *(uint32_u *)&local_79e0[4] = v10;
        v7 = v10;
    }
    if (*(uint32_u *)&local_7ac8[72] == 0) {
        v11 = v1;
        v12 = 0;
    } else {
        *(ptr_u *)&local_7ac8[64] = a4;
        v13 = 0;
        v11 = 3;
        do {
            v14 = (uint32_t)sub_144da2350(((void *)(v13)));
            v15 = (uint32_t)(v13 + 3) / 3;
            v16 = (uint64_t)(v14 % 3) * 40 + *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)(v14 / 3) << 3) + 360);
            v17 = (uint32_t)(v7 + 2) / 3;
            if (v15 <= v17) goto continue_b10;
            v18 = v17;
            do {
                *(uint64_u *)(local_7ac8 + (v18 << 3) + 240) = sub_144f97130(128);
                v18 = v18 + 1;
            } while (mulhi_u64((uint64_t)v11, 0x5555555555555556) != v18);
            v7 = v15 * 3;
        continue_b10:
            v11 = v11 + 1;
            v19 = v13 + 1;
            v20 = *(uint64_u *)(local_7ac8 + ((uint64_t)((uint32_t)v13 / 3) << 3) + 240) + (uint64_t)((uint32_t)v13 % 3) * 40;
            *(uint64_u *)(v20 + 32) = *(uint64_u *)(v16 + 32);
            *(v256_u *)v20 = *(v256_u *)v16;
            v13 = v19;
        } while (v13 != *(uint64_u *)&local_7ac8[72]);
        a4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_7ac8[64]));
        v21 = *(uint64_u *)&local_7ac8[72];
        *(uint32_u *)local_79e0 = v21;
        *(uint32_u *)&local_79e0[4] = v7;
        v12 = v21;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = ((uint64_t)(sub_142ec2410(((struct class_146393b60 *)(*(uint64_u *)&local_7a70[24])), 0x58d61c1, 0, 0)));
    v23 = ((struct s_1400ffb50_32 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)&local_7ac8[64] = v22;
    *(uint64_u *)local_7a70 = v22;
    *(uint64_u *)&local_7070[12328] = 2048;
    if (a4 != NULL) {
        v24 = a4->f0x4_32;
        if (v24 != 0) {
            v25 = (void *)a4->f0x8_64;
            v26 = v25;
            v27 = 0;
            v28 = __clobbered_rcx;
            do {
                v29 = *(uint32_u *)v26;
                if (v29 == 0) goto continue_b27;
                v30 = v23->f0x10_16;
                v28 = v23->f0x8_64;
                if ((uint32_t)sub_142ee3b50(((void *)(v28)), v30, v29) + v27 > 2047 || v30 == 0) {
                    v11 = v30;
                    goto continue_b27;
                }
                v31 = 0;
                do {
                    v32 = ((struct s_1400df830_33 *)(*(ptr_u *)(v28 + v31)));
                    if (v32->f0x40_32 == v29) {
                        *(ptr_u *)(local_7ac8 + ((uint64_t)v27 << 3) + 0x3a88) = v32;
                        v27 = v27 + 1;
                    }
                    v31 = v31 + 8;
                } while ((uint32_t)v30 << 3 != v31);
                v11 = v30;
                v28 = v31;
            continue_b27:
                v26 = ((char *)(v26)) + 4;
            } while ((uint64_t)v26 != (uint64_t)v25 + ((uint64_t)v24 << 2));
            v33 = *(uint8_t *)&local_7ac8[60] & 1;
            *(uint32_u *)&local_7070[12332] = v27;
            if (v33 != 0) {
                v34 = 1;
                goto L_b32;
            }
            goto L_b69;
        }
    }
    if ((*(uint8_t *)&local_7ac8[60] & 1) != 0) {
        v27 = v23->f0x10_16;
        v34 = 0;
        v28 = __clobbered_rcx;
    L_b32:
        if (v27 != 0) {
            v35 = 0;
            do {
                if (v34 != 0) {
                    v36 = (uint64_t)local_4040;
                } else {
                    v36 = v23->f0x8_64;
                }
                v37 = ((struct s_1427c65e0_37 *)(*(ptr_u *)(v36 + (v35 << 3))));
                if (v37 == NULL) goto continue_b65;
                v28 = (v28 & 0xffffffffffffff00) | v37->f0x44_8;
                if ((uint8_t)sub_144da4370(v28) == 0) goto continue_b65;
                v38 = v37->f0x40_32;
                if (v38 > 504619051) {
                    if (v38 < 552979403) {
                        if (v38 == 504619052 || v38 == 518959704) goto continue_b65;
                    } else if (v38 == 552979403 || v38 == 1472235420 || v38 == 1746169791) goto continue_b65;
                } else if (v38 < -1003960027) {
                    if (v38 == -1613678511 || v38 == -1571578784) goto continue_b65;
                } else if (v38 == -1003960027 || v38 == -779855726 || v38 == 273537802) goto continue_b65;
                v39 = (struct s_1427c65e0_38 *)v37->f0x38_64;
                if (v39 == NULL) goto continue_b65;
                if (v12 != 0) {
                    v40 = 0;
                    v28 = 0;
                    do {
                        v41 = *(uint64_u *)(local_7ac8 + ((uint64_t)((uint32_t)v40 / 3) << 3) + 240) + (v28 - v40 / 3 * 120);
                        v42 = ((struct s_140082520_32 *)(*(ptr_u *)v41));
                        if (v42 == NULL || v42->f0x50_32 != v39->f0x28_32) goto continue_1427c69f9;
                        if ((*(uint8_t *)&local_7ac8[60] & 4) == 0) goto continue_b65;
                        *(v256_u *)v41 = v256(0, 0, 0, 0);
                        *(uint64_u *)(v41 + 32) = 0;
                        goto continue_b65;
                    continue_1427c69f9:
                        v40 = v40 + 1;
                        v28 = v28 + 40;
                    } while (*(uint32_u *)&local_7ac8[72] != (uint32_t)v40);
                }
                v43 = (void *)VCALL(v37, 7)(v37);
                v44 = (struct s_1427c65e0_38 *)v37->f0x38_64;
                v45 = *(uint32_u *)(v44 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v44 + 8);
                *(uint64_u *)&local_7880[8] = 0;
                *(uint32_u *)&local_7880[16] = 0x58d61c1;
                *(uint8_t *)&local_7880[20] = 0;
                *(ptr_u *)local_7880 = (void *)&g_14655d1a0;
                *(uint128_u *)&local_7880[24] = *(uint128_u *)(((char *)((void *)v37)) + 32);
                if (v43 == NULL) {
                    v46 = 0;
                } else {
                    v47 = *(ptr_u *)v43;
                    v46 = VTCALL(v47, 1)(v43, v47, &g_14671a1d0);
                }
                v48 = *(uint64_u *)&local_7ac8[64];
                *(uint64_u *)&local_7880[40] = v46;
                *(uint32_u *)&local_7880[48] = v45;
                v23 = ((struct s_1400ffb50_32 *)(*(ptr_u *)&local_7ac8[80]));
                *(uint8_t *)&local_7880[52] = 0;
                if (v48 == 0) {
                    class_14655d1a0__vf1((struct class_14655d1a0 *)local_7880);
                    v28 = __clobbered_rcx;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_142ed7e60(((struct s_1415a4f20_0 *)(*(uint64_u *)&local_7ac8[64])), ((struct s_142ec06b0_2 *)(local_7880)), 0);
                    class_14655d1a0__vf1((struct class_14655d1a0 *)local_7880);
                    v28 = __clobbered_rcx;
                }
            continue_b65:
                v35 = v35 + 1;
            } while (v35 != v27);
        }
    }
L_b69:
    v49 = ((struct s_1415a4f20_0 *)(*(ptr_u *)&local_7ac8[64]));
    if (v12 != 0) {
        v50 = v12;
        v51 = (*(uint32_u *)&local_7ac8[60] >> 4) & 1;
        *(uint64_u *)&local_7ac8[72] = v50;
        *(uint32_u *)&local_7a70[8] = v51;
        v52 = 0;
        do {
            v53 = (uint32_t)sub_144da2350(((void *)(v52)));
            v54 = *(uint64_u *)(local_7ac8 + ((uint64_t)(v53 / 3) << 3) + 240) + (uint64_t)(v53 % 3) * 40;
            v55 = ((struct s_140082520_32 *)(*(ptr_u *)v54));
            if (v55 == NULL) goto continue_b124;
            v56 = v55->f0x50_32;
            if (v56 == 0) goto continue_b124;
            v57 = (void *)(v54 + 8);
            v58 = ((struct s_140006c10_32 *)(*(ptr_u *)v57));
            if (v58 == NULL) goto continue_b124;
            v59 = (struct s_1427c65e0_43 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v56);
            if (v59 == NULL) goto continue_b124;
            v60 = (struct s_1427c65e0_44 *)v59->f0x0_64;
            if (v60 != NULL) {
                if ((uint8_t)sub_141450350(((void *)(v60->f0x28_64)), v60->f0x30_16, 0x1e13e02c) != 0) goto continue_b124;
            }
            v61 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
            v62 = v61->f0x8_64;
            v63 = (struct s_1427c65e0_46 *)sub_142ee3d40(((void *)(v62)), v61->f0x10_16, v56);
            if (v63 == NULL) {
                v64 = sub_1411d6050(v58->f0xc_32);
                if (((uint8_t)v64 | *(uint32_u *)&local_7a70[8]) == 0) goto continue_b124;
                if ((uint8_t)sub_142ee5b40(*(uint64_u *)&local_7a70[24], v56) != 0) goto continue_b124;
                if ((uint8_t)sub_1411d6050(*(uint32_u *)(*(uint64_u *)v57 + 12)) != 0) {
                    v65 = (struct s_1427c65e0_44 *)v59->f0x0_64;
                    if (v65 != NULL) {
                        *(uint64_u *)local_7880 = 256;
                        v66 = v65->f0x30_16;
                        if (v66 != 0) {
                            v67 = (void *)v65->f0x28_64;
                            *(ptr_u *)&local_7ac8[64] = ((char *)(v67)) + ((uint64_t)v66 << 2);
                            v68 = 0;
                            do {
                                v69 = *(uint32_u *)v67;
                                v70 = ((struct s_1427c65e0_49 *)(*(ptr_u *)&local_7ac8[80]));
                                if ((uint8_t)sub_142ee3d00(v70, v69) != 0) {
                                    v71 = v70->f0x10_16;
                                    if (v71 != 0) {
                                        v72 = (void *)v70->f0x8_64;
                                        v73 = 0;
                                        v74 = v68;
                                        do {
                                            v75 = ((char *)(v72)) + v73;
                                            if (*(uint32_u *)(*(uint64_u *)v75 + 64) == v69) {
                                                v76 = v74 + 1;
                                                *(uint32_u *)&local_7880[4] = v76;
                                                *(uint64_u *)(local_7ac8 + ((uint64_t)(uint32_t)v74 << 3) + 592) = *(uint64_u *)v75;
                                                v74 = v76;
                                                v68 = v76;
                                            }
                                            v73 = v73 + 8;
                                        } while ((uint32_t)v71 << 3 != v73);
                                        goto continue_b98;
                                    }
                                }
                            continue_b98:
                                v67 = ((char *)(v67)) + 4;
                            } while ((uint64_t)v67 != *(uint64_u *)&local_7ac8[64]);
                            if (v68 != 0) {
                                v77 = ((struct s_1415a4f20_0 *)(*(ptr_u *)local_7a70));
                                v78 = 0;
                                do {
                                    v79 = ((struct s_140096f50_45 *)(*(ptr_u *)(local_7ac8 + v78 + 592)));
                                    v80 = (void *)v79->f0x38_64;
                                    v81 = *(uint32_u *)(v80 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v80 + 8);
                                    *(uint64_u *)local_7070 = 0;
                                    *(uint32_u *)&local_7070[8] = 0x58d61c1;
                                    *(uint8_t *)&local_7070[12] = 0;
                                    *(ptr_u *)local_7078 = (void *)&g_1466e4b30;
                                    *(uint128_u *)&local_7070[16] = *(uint128_u *)(((char *)((void *)v79)) + 32);
                                    *(uint64_u *)&local_7070[32] = 1;
                                    *(uint32_u *)&local_7070[40] = v81;
                                    if (v77 == NULL) goto continue_b102;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    sub_145b66d00(v77, ((struct s_14114a5a0_2 *)(local_7078)), 0);
                                continue_b102:
                                    v78 = v78 + 8;
                                } while ((uint64_t)v68 << 3 != v78);
                            }
                        }
                        v50 = *(uint64_u *)&local_7ac8[72];
                    }
                }
                ((struct class_146396800 *)((struct class_146396800 *)local_7078))->ctor();
                v82 = *(uint128_t *)&g_14abb6900;
                *(uint32_u *)&local_7070[4] = *(uint32_u *)(*(uint64_u *)v57 + 8);
                v83 = v59->f0x10_32;
                local_79f8 = v82;
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_7880))->ctor_2(v56, 1, 0x58d61c1, ((uint64_t)(&local_79f8)), v83 == 0xc2286f01 ? (uint64_t)local_7078 : 0);
                v49 = ((struct s_1415a4f20_0 *)(*(ptr_u *)local_7a70));
                *(uint8_t *)&local_7880[464] = 1;
                if (v49 != NULL) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1415a4f20(v49, ((struct s_1408f87b0_0 *)(local_7880)), 0);
                }
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_7880))->dtor();
            } else {
                if ((*(uint8_t *)&local_7ac8[60] & 0x40) != 0) {
                    v84 = (struct s_1427c65e0_47 *)v63->f0x38_64;
                    v85 = v84->f0x38_16;
                    if (v85 == 0) {
                        v62 = v85;
                    } else {
                        v86 = (void *)v84->f0x30_64;
                        v87 = 0;
                        while (*(uint32_u *)(((char *)(v86)) + (v87 << 3)) != 0xa9c54c97) {
                            v87 = v87 + 1;
                            if (v85 == v87) {
                                v62 = v85;
                                goto L_b109;
                            }
                        }
                        v88 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
                        v89 = v84->f0x8_32;
                        if ((uint8_t)sub_1415003e0(((struct s_140003fc0_0 *)(v88)), v89, (v88->f0x48_8 & 2) >> 1) == 0) {
                            v62 = __clobbered_rcx;
                        } else {
                            if ((uint8_t)sub_14093e920(((struct s_140001550_33 *)(v88)), v89, 2) == 0) {
                                v90 = (struct s_1427c65e0_47 *)v63->f0x38_64;
                                v50 = *(uint64_u *)&local_7ac8[72];
                                v91 = *(uint32_u *)(v90 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)&v90->f0x8_32);
                                *(uint64_u *)&local_7880[8] = 0;
                                *(uint32_u *)&local_7880[16] = 0x673b6580;
                                *(uint8_t *)&local_7880[20] = 0;
                                *(ptr_u *)local_7880 = (void *)&g_1466e4b30;
                                *(uint128_u *)&local_7880[24] = *(uint128_u *)(((char *)((void *)v63)) + 32);
                                *(uint64_u *)&local_7880[40] = 1;
                                *(uint32_u *)&local_7880[48] = v91;
                                if (v49 == NULL) goto continue_b124;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                sub_145b66d00(v49, ((struct s_14114a5a0_2 *)(local_7880)), 0);
                                goto continue_b124;
                            }
                            v62 = __clobbered_rcx;
                        }
                    }
                }
            L_b109:
                if ((uint8_t)sub_144da4370((v62 & 0xffffffffffffff00) | v63->f0x44_8) == 0) {
                    ((struct class_146396800 *)((struct class_146396800 *)local_7078))->ctor();
                    v50 = *(uint64_u *)&local_7ac8[72];
                    *(uint32_u *)&local_7070[4] = *(uint32_u *)(*(uint64_u *)v57 + 8);
                    v92 = (struct s_1427c65e0_47 *)v63->f0x38_64;
                    v93 = v59->f0x10_32;
                    v94 = *(uint32_u *)(v92 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)&v92->f0x8_32);
                    *(uint64_u *)&local_7880[8] = 0;
                    *(uint32_u *)&local_7880[16] = 0x58d61c1;
                    *(uint8_t *)&local_7880[20] = 0;
                    *(ptr_u *)local_7880 = (void *)&g_14655d1a0;
                    *(uint128_u *)&local_7880[24] = *(uint128_u *)(((char *)((void *)v63)) + 32);
                    if (v93 != 0xc2286f01) {
                        v95 = 0;
                    } else {
                        v95 = VCALL(local_7078, 1)(local_7078, &g_14671a1d0);
                    }
                    *(uint64_u *)&local_7880[40] = v95;
                    *(uint32_u *)&local_7880[48] = v94;
                    *(uint8_t *)&local_7880[52] = 1;
                    if (v49 != NULL) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_142ed7e60(v49, ((struct s_142ec06b0_2 *)(local_7880)), 0);
                    }
                    v96 = (uint64_t)&g_14655d1a0;
                    v97 = (uint64_t)local_7880;
                } else {
                    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_7880))->ctor(v63, *(uint32_u *)(*(uint64_u *)v57 + 8));
                    v98 = ((uint64_t)(sub_142ec0b80(((struct class_14655d1a0 *)(local_7880)))));
                    v49 = ((struct s_1415a4f20_0 *)(*(ptr_u *)local_7a70));
                    v50 = *(uint64_u *)&local_7ac8[72];
                    if (((v49 != NULL) & (*(uint32_u *)v98 == 0)) == 1) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_142ed7e60(v49, ((struct s_142ec06b0_2 *)(local_7880)), 0);
                    }
                    v96 = (uint64_t)&g_14655d1a0;
                    v97 = (uint64_t)local_7880;
                }
                *(uint64_u *)local_7880 = v96;
                class_14655d1a0__vf1((struct class_14655d1a0 *)v97);
            }
        continue_b124:
            v52 = v52 + 1;
        } while (v52 != v50);
    }
    v99 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)local_7880 = 256;
    *(uint64_u *)local_7078 = 256;
    v100 = v99->f0x10_16;
    if (v100 == 0) {
        v101 = 0;
    } else {
        v102 = (void *)v99->f0x8_64;
        v103 = 0;
        v104 = 0;
        do {
            v105 = ((char *)(v102)) + v103;
            if (*(uint32_u *)(*(uint64_u *)v105 + 64) == 0x2d09b655) {
                v106 = v104 + 1;
                *(uint32_u *)&local_7078[4] = v106;
                *(uint64_u *)(local_7ac8 + ((uint64_t)v104 << 3) + 2648) = *(uint64_u *)v105;
                v104 = v106;
            }
            v103 = v103 + 8;
        } while ((uint32_t)v100 << 3 != v103);
        if (v104 == 0) {
            v101 = 0;
        } else {
            v107 = (uint64_t)local_7070;
            v101 = 0;
            for (;;) {
                v108 = ((struct s_1427c65e0_63 *)(*(ptr_u *)v107));
                v109 = (struct s_1427c65e0_64 *)v108->f0x38_64;
                if (sub_143e479a0(0, *(uint32_u *)(v109 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v109 + 8)) == 0) {
                    v110 = v109->f0x38_16;
                    if (v110 == 0) goto continue_b145;
                    v111 = (void *)v109->f0x30_64;
                    v112 = 0;
                    while (*(uint32_u *)(((char *)(v111)) + (v112 << 3)) != 0xd8367475) {
                        v112 = v112 + 1;
                        if (v110 == v112) goto continue_b145;
                    }
                }
                v113 = v101 + 1;
                *(uint32_u *)&local_7880[4] = v113;
                *(ptr_u *)(local_7ac8 + ((uint64_t)(uint32_t)v101 << 3) + 592) = v108;
                v101 = v113;
            continue_b145:
                if (v107 != (uint64_t)local_7ac8 + ((uint64_t)v104 << 3) + 2640) {
                    v107 = v107 + 8;
                } else {
                    break;
                }
            }
        }
    }
    v114 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)&local_7070[10272] = 256;
    v115 = v114->f0x10_16;
    if (v115 != 0) {
        v116 = (void *)v114->f0x8_64;
        v117 = 0;
        v118 = 0;
        do {
            v119 = ((char *)(v116)) + v117;
            if (*(uint32_u *)(*(uint64_u *)v119 + 64) == 0x1eeeb258) {
                v120 = v118 + 1;
                *(uint32_u *)&local_7070[10276] = v120;
                *(uint64_u *)(local_7ac8 + ((uint64_t)v118 << 3) + 0x3280) = *(uint64_u *)v119;
                v118 = v120;
            }
            v117 = v117 + 8;
        } while ((uint32_t)v115 << 3 != v117);
        if (v118 != 0) {
            v121 = 0;
            do {
                v122 = ((struct s_140096f50_45 *)(*(ptr_u *)(local_7ac8 + v121 + 0x3280)));
                v123 = (void *)v122->f0x38_64;
                if (sub_143e479a0(0, *(uint32_u *)(v123 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v123 + 8)) != 0) {
                    v124 = v101 + 1;
                    *(uint32_u *)&local_7880[4] = v124;
                    *(ptr_u *)(local_7ac8 + ((uint64_t)(uint32_t)v101 << 3) + 592) = v122;
                    v101 = v124;
                }
                v121 = v121 + 8;
            } while ((uint64_t)v118 << 3 != v121);
        }
    }
    v125 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)&local_7070[8216] = 256;
    v126 = v125->f0x10_16;
    if (v126 != 0) {
        v127 = (void *)v125->f0x8_64;
        v128 = 0;
        v129 = 0;
        do {
            v130 = ((char *)(v127)) + v128;
            if (*(uint32_u *)(*(uint64_u *)v130 + 64) == 0x104ddb0a) {
                v131 = v129 + 1;
                *(uint32_u *)&local_7070[8220] = v131;
                *(uint64_u *)(local_7ac8 + ((uint64_t)v129 << 3) + 0x2a78) = *(uint64_u *)v130;
                v129 = v131;
            }
            v128 = v128 + 8;
        } while ((uint32_t)v126 << 3 != v128);
        if (v129 != 0) {
            v132 = 0;
            do {
                v133 = ((struct s_140096f50_45 *)(*(ptr_u *)(local_7ac8 + v132 + 0x2a78)));
                v134 = (void *)v133->f0x38_64;
                if (sub_143e479a0(0, *(uint32_u *)(v134 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v134 + 8)) != 0) {
                    v135 = v101 + 1;
                    *(uint32_u *)&local_7880[4] = v135;
                    *(ptr_u *)(local_7ac8 + ((uint64_t)(uint32_t)v101 << 3) + 592) = v133;
                    v101 = v135;
                }
                v132 = v132 + 8;
            } while ((uint64_t)v129 << 3 != v132);
        }
    }
    v136 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)&local_7070[6160] = 256;
    v137 = v136->f0x10_16;
    if (v137 != 0) {
        v138 = (void *)v136->f0x8_64;
        v139 = 0;
        v140 = 0;
        do {
            v141 = ((char *)(v138)) + v139;
            if (*(uint32_u *)(*(uint64_u *)v141 + 64) == 0x68146fbf) {
                v142 = v140 + 1;
                *(uint32_u *)&local_7070[6164] = v142;
                *(uint64_u *)(local_7ac8 + ((uint64_t)v140 << 3) + 8816) = *(uint64_u *)v141;
                v140 = v142;
            }
            v139 = v139 + 8;
        } while ((uint32_t)v137 << 3 != v139);
        if (v140 != 0) {
            v143 = 0;
            do {
                v144 = ((struct s_140096f50_45 *)(*(ptr_u *)(local_7ac8 + v143 + 8816)));
                v145 = (void *)v144->f0x38_64;
                if (sub_143e479a0(0, *(uint32_u *)(v145 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v145 + 8)) != 0) {
                    v146 = v101 + 1;
                    *(uint32_u *)&local_7880[4] = v146;
                    *(ptr_u *)(local_7ac8 + ((uint64_t)(uint32_t)v101 << 3) + 592) = v144;
                    v101 = v146;
                }
                v143 = v143 + 8;
            } while ((uint64_t)v140 << 3 != v143);
        }
    }
    v147 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)&local_7070[4104] = 256;
    v148 = v147->f0x10_16;
    if (v148 != 0) {
        v149 = (void *)v147->f0x8_64;
        v150 = 0;
        v151 = 0;
        do {
            v152 = ((char *)(v149)) + v150;
            if (*(uint32_u *)(*(uint64_u *)v152 + 64) == 0xc428c925) {
                v153 = v151 + 1;
                *(uint32_u *)&local_7070[4108] = v153;
                *(uint64_u *)(local_7ac8 + ((uint64_t)v151 << 3) + 6760) = *(uint64_u *)v152;
                v151 = v153;
            }
            v150 = v150 + 8;
        } while ((uint32_t)v148 << 3 != v150);
        if (v151 != 0) {
            v154 = 0;
            do {
                v155 = ((struct s_140096f50_45 *)(*(ptr_u *)(local_7ac8 + v154 + 6760)));
                v156 = (void *)v155->f0x38_64;
                if (sub_143e479a0(0, *(uint32_u *)(v156 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v156 + 8)) != 0) {
                    v157 = v101 + 1;
                    *(uint32_u *)&local_7880[4] = v157;
                    *(ptr_u *)(local_7ac8 + ((uint64_t)(uint32_t)v101 << 3) + 592) = v155;
                    v101 = v157;
                }
                v154 = v154 + 8;
            } while ((uint64_t)v151 << 3 != v154);
        }
    }
    v158 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)&local_7070[2048] = 256;
    v159 = v158->f0x10_16;
    if (v159 != 0) {
        v160 = (void *)v158->f0x8_64;
        v161 = 0;
        v162 = 0;
        do {
            v163 = ((char *)(v160)) + v161;
            if (*(uint32_u *)(*(uint64_u *)v163 + 64) == 0xd1845892) {
                v164 = v162 + 1;
                *(uint32_u *)&local_7070[2052] = v164;
                *(uint64_u *)(local_7ac8 + ((uint64_t)v162 << 3) + 4704) = *(uint64_u *)v163;
                v162 = v164;
            }
            v161 = v161 + 8;
        } while ((uint32_t)v159 << 3 != v161);
        if (v162 != 0) {
            v165 = 0;
            do {
                v166 = ((struct s_140096f50_45 *)(*(ptr_u *)(local_7ac8 + v165 + 4704)));
                v167 = (void *)v166->f0x38_64;
                if (sub_143e479a0(0, *(uint32_u *)(v167 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v167 + 8)) != 0) {
                    v168 = v101 + 1;
                    *(uint32_u *)&local_7880[4] = v168;
                    *(ptr_u *)(local_7ac8 + ((uint64_t)(uint32_t)v101 << 3) + 592) = v166;
                    v101 = v168;
                }
                v165 = v165 + 8;
            } while ((uint64_t)v162 << 3 != v165);
        }
    }
    if ((uint32_t)v101 != 0) {
        v169 = *(uint32_u *)local_79e0;
        *(uint64_u *)&local_7a70[16] = 0;
        if (v169 == 0) {
            *(uint32_u *)&local_7ac8[72] = 0;
            *(uint64_u *)&local_7ac8[64] = 0;
        } else {
            *(uint64_u *)&local_7ac8[64] = 0;
            *(uint32_u *)&local_7ac8[72] = 0;
            v170 = 0;
            v171 = 0;
            do {
                v172 = (uint32_t)sub_144da2350(((void *)(v170)));
                v173 = ((struct s_140307320_34 *)(*(ptr_u *)(*(uint64_u *)(local_7ac8 + ((uint64_t)(v172 / 3) << 3) + 240) + (uint64_t)(v172 % 3) * 40 + 8)));
                if (v173 == NULL) goto continue_b216;
                if ((uint8_t)sub_1411d6050(v173->f0xc_32) != 0) goto continue_b216;
                v174 = *(uint32_u *)&local_7ac8[72];
                v175 = v173->f0x0_32;
                v176 = v173->f0x8_32;
                if (v174 != (uint32_t)v171) {
                    v177 = v174;
                    v178 = *(ptr_u *)&local_7ac8[64];
                } else {
                    v171 = (v174 < 2 ? 1 : v174 >> 1) + v174;
                    v178 = (void *)sub_144d9c140(4, v171 << 3);
                    v179 = *(uint32_u *)&local_7ac8[72];
                    v180 = *(ptr_u *)&local_7ac8[64];
                    if (v179 == 0) {
                        v177 = v179;
                    } else {
                        memcpy(v178, v180, (uint64_t)v174 << 3);
                        v177 = *(uint32_u *)&local_7ac8[72];
                    }
                    if (v180 != NULL) {
                        sub_144d9c130(((uint64_t)(v180)));
                        v177 = *(uint32_u *)&local_7ac8[72];
                    }
                }
                *(ptr_u *)&local_7ac8[64] = v178;
                *(uint32_u *)&local_7ac8[72] = v177 + 1;
                *(uint32_u *)(((char *)(v178)) + ((uint64_t)v174 << 3)) = v175;
                *(uint32_u *)(((char *)(v178)) + ((uint64_t)v174 << 3) + 4) = v176;
            continue_b216:
                v170 = v170 + 1;
            } while (v169 != v170);
        }
        v181 = (struct s_1427c65e0_82 *)sub_144e59150(*(uint32_u *)(*(uint64_u *)&local_7a70[32] + 156));
        if (v181 != NULL) {
            v182 = (void *)v181->f0x58_64;
            if (v182 != NULL) {
                *(uint64_u *)&local_7a70[16] = *(uint32_u *)v182;
            }
        }
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), local_7a48);
        v183 = *(uint16_u *)&g_14ab569d0;
        if (v183 == 0) {
            *(uint64_u *)&local_7a70[8] = 0;
        } else {
            v184 = *(ptr_u *)&g_14ab569c8;
            v185 = *(uint32_u *)local_7a48;
            v186 = v183;
            v187 = v184;
            v188 = v183;
            do {
                v186 = v186 >> 1;
                v189 = ((char *)(v187)) + v186 * 56;
                if (*(uint32_u *)v189 < v185) {
                    v186 = ~v186 + v188;
                    v187 = ((char *)(v189)) + 56;
                }
                v188 = v186;
            } while (v188 > 0);
            if ((uint64_t)v187 == (uint64_t)v184 + (uint64_t)v183 * 56) {
                *(uint64_u *)&local_7a70[8] = 0;
            } else if (*(uint32_u *)v187 != v185) {
                *(uint64_u *)&local_7a70[8] = 0;
            } else {
                *(ptr_u *)&local_7a70[8] = ((char *)(v187)) + 8;
            }
        }
        v190 = *(uint32_u *)&local_7880[4];
        if (v190 != 0) {
            *(ptr_u *)&local_7ac8[80] = ((char *)((void *)local_7ac8)) + ((uint64_t)v190 << 3) + 584;
            v191 = *(uint32_u *)&local_7ac8[72];
            *(uint8_t *)&local_7a70[32] = (*(uint32_u *)&local_7a70[16] == 0) | (uint8_t)((*(uint32_u *)&local_7ac8[60] & 0x20) >> 5);
            *(uint64_u *)&local_7a48[72] = (v191 << 3) - 8;
            v192 = (uint64_t)local_7880;
            do {
                v192 = v192 + 8;
                v193 = ((struct s_1427c65e0_84 *)(*(ptr_u *)v192));
                if (v193 == NULL) continue;
                v194 = (struct s_1427c65e0_85 *)v193->f0x38_64;
                v195 = v194 == NULL;
                v196 = *(uint32_u *)(v195 ? (uint64_t)&g_14671a1d0 : (uint64_t)&v194->f0x8_32);
                v197 = (struct s_1427c65e0_86 *)sub_143e479a0(0, v196);
                if (v197 == NULL) {
                    if ((v195 | *(uint8_t *)&local_7a70[32]) != 0) {
                        v198 = __clobbered_rcx;
                        v199 = 0x58d61c1;
                        goto L_b277;
                    }
                    v200 = v194->f0x38_16;
                    if (v200 == 0) {
                        v198 = __clobbered_rcx;
                        v199 = 0x58d61c1;
                        goto L_b277;
                    }
                    v198 = v194->f0x30_64;
                    v201 = ((struct s_1427c65e0_87 *)(*(ptr_u *)&local_7a70[8]));
                    v202 = 0;
                    while (*(uint32_u *)(v198 + (v202 << 3)) != 0xd8367475) {
                        v202 = v202 + 1;
                        if (v200 == v202) {
                            v199 = 0x58d61c1;
                            goto L_b277;
                        }
                    }
                    if (v201 == NULL) {
                        v199 = 0x58d61c1;
                        goto L_b277;
                    }
                    v203 = v201->f0x28_16;
                    if (v203 == 0) {
                        v199 = 0x58d61c1;
                        goto L_b277;
                    }
                    v204 = (struct s_1427c65e0_94 *)v201->f0x20_64;
                    v205 = v194->f0x8_32;
                    v206 = v203;
                    v207 = v204;
                    do {
                        v208 = v206 >> 1;
                        v209 = ((char *)((void *)v207)) + (v208 << 3);
                        v210 = *(uint32_u *)v209;
                        v206 = v210 >= v205 ? v208 : ~v208 + v206;
                        v207 = (struct s_1427c65e0_94 *)(v210 < v205 ? (uint64_t)v209 + 8 : (uint64_t)v207);
                    } while ((int64_t)v206 > 0);
                    if ((uint64_t)v207 == (uint64_t)v204 + ((uint64_t)v203 << 3) || v207->f0x0_32 != v205) {
                        v198 = v205;
                        v199 = 0x58d61c1;
                        goto L_b277;
                    }
                    v211 = v207->f0x4_32;
                    if (v211 == 0) {
                        v198 = v205;
                        v199 = 0x58d61c1;
                        goto L_b277;
                    }
                    sub_141143180(local_7a48, *(uint64_u *)&local_7a70[16], v211);
                    v212 = (struct s_1427c65e0_95 *)sub_141143140(*(uint32_u *)local_7a48);
                    v213 = v212->f0x4_32;
                    if (v213 == 0) {
                        v214 = 0;
                        v215 = NULL;
                        v216 = (uint8_t)(uint64_t)&v194->f0x8_32;
                        v198 = __clobbered_rcx;
                        v217 = *(ptr_u *)&local_7ac8[64];
                    } else {
                        v218 = (void *)v212->f0x8_64;
                        v215 = (void *)sub_144d9c140(4, 8);
                        v198 = *(uint64_u *)v218;
                        *(uint64_u *)v215 = v198;
                        if (v213 != 1) {
                            v217 = *(ptr_u *)&local_7ac8[64];
                            v219 = ((char *)(v218)) + ((uint64_t)v213 << 3);
                            *(ptr_u *)&local_7a48[56] = v219;
                            v220 = 1;
                            v214 = 1;
                            v221 = ((char *)(v218)) + 8;
                            do {
                                v222 = v220;
                                if (v214 != v222) {
                                    v198 = v222;
                                } else {
                                    v222 = (v220 < 2 ? 1 : v220 >> 1) + v220;
                                    v223 = (void *)sub_144d9c140(4, v222 << 3);
                                    memcpy(v223, v215, v214 << 3);
                                    if (v215 != NULL) {
                                        sub_144d9c130(((uint64_t)(v215)));
                                    }
                                    v215 = v223;
                                    v219 = *(ptr_u *)&local_7a48[56];
                                    v217 = *(ptr_u *)&local_7ac8[64];
                                    v198 = __clobbered_rcx;
                                }
                                v224 = ((char *)(v221)) + 8;
                                *(uint64_u *)(((char *)(v215)) + (v214 << 3)) = *(uint64_u *)v221;
                                v214 = v214 + 1;
                                v220 = v222;
                                v221 = v224;
                            } while (v221 != v219);
                            v216 = (uint8_t)(uint64_t)v215;
                        } else {
                            v214 = 1;
                            v216 = (uint8_t)(uint64_t)v215;
                            v217 = *(ptr_u *)&local_7ac8[64];
                        }
                    }
                    v225 = *(uint32_u *)&local_7ac8[72];
                    if ((uint32_t)v214 != v225) {
                        v216 = 0;
                    } else {
                        v226 = *(uint64_u *)&local_7a48[72];
                        if (v225 == 0) {
                            v216 = 1;
                        } else {
                            v227 = 0;
                            for (;;) {
                                v228 = *(uint32_u *)(((char *)(v215)) + v227);
                                v229 = *(uint32_u *)(((char *)(v217)) + v227);
                                v216 = v228 == v229;
                                if (v228 != v229) {
                                    v198 = v228;
                                    break;
                                }
                                v198 = v227 + 8;
                                if (v226 == v227) break;
                                v227 = v198;
                            }
                        }
                    }
                    if (v215 != NULL) {
                        sub_144d9c130(((uint64_t)(v215)));
                        v198 = __clobbered_rcx;
                    }
                    if (v216 == 0) {
                        v199 = 0x58d61c1;
                        goto L_b277;
                    }
                    v230 = 0;
                } else {
                    if ((*(uint8_t *)&local_7ac8[60] & 0x40) != 0) {
                        v231 = v194->f0x38_16;
                        if (v231 != 0) {
                            v232 = v194->f0x30_64;
                            v233 = 0;
                            while (*(uint32_u *)(v232 + (v233 << 3)) != 0xa9c54c97) {
                                v233 = v233 + 1;
                                if (v231 == v233) goto L_b249;
                            }
                            v234 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
                            if ((uint8_t)sub_1415003e0(((struct s_140003fc0_0 *)(v234)), v196, (v234->f0x48_8 & 2) >> 1) != 0) {
                                v235 = sub_14093e920(((struct s_140001550_33 *)(v234)), v196, 2);
                                if ((uint8_t)v235 == 0) {
                                    v198 = (uint32_t)v235;
                                    v199 = 0x673b6580;
                                    goto L_b277;
                                }
                            }
                        }
                    }
                L_b249:
                    v236 = v197->f0x3c_32;
                    if (v236 == 0) {
                        v198 = v236;
                        v230 = 0;
                    } else {
                        v237 = (void *)v197->f0x40_64;
                        v238 = *(uint32_u *)local_79e0;
                        v239 = v237;
                        v230 = 0;
                        do {
                            v240 = *(uint32_u *)v239;
                            v241 = (struct s_1427c65e0_89 *)sub_140065fb0(0, v240);
                            if (v241 == NULL) {
                                v198 = __clobbered_rcx;
                                goto continue_b270;
                            }
                            v242 = *(uint32_u *)&local_7078[4];
                            if (v242 == 0) {
                                v198 = v242;
                            } else {
                                v198 = (uint64_t)v242 << 3;
                                v243 = 0;
                                while (*(uint64_u *)(local_7ac8 + v243 + 2648) != (uint64_t)v193) {
                                    v243 = v243 + 8;
                                    if (v198 == v243) goto L_b259;
                                }
                                v244 = v241->f0x18_32;
                                if ((uint8_t)sub_1411d6060(v244) != 0) {
                                    v198 = v244;
                                    goto continue_b270;
                                }
                                if ((uint32_t)sub_143e4b130(v240) == 0) {
                                    v198 = __clobbered_rcx;
                                    goto continue_b270;
                                }
                                v198 = __clobbered_rcx;
                            }
                        L_b259:
                            v245 = v241->f0x18_32 == 0x5438003c;
                            if (v238 == 0) {
                                v246 = 0;
                            } else if ((*(uint8_t *)&local_7ac8[60] & 8) != 0) {
                                v246 = 0;
                                for (;;) {
                                    v247 = (uint32_t)sub_144da2350(((void *)(v246)));
                                    v248 = v247 / 3;
                                    v249 = ((struct s_140082520_32 *)(*(ptr_u *)(*(uint64_u *)(local_7ac8 + ((uint64_t)v248 << 3) + 240) + (uint64_t)(v247 % 3) * 40)));
                                    if (v249 == NULL) {
                                        v198 = v248 * 3;
                                        break;
                                    }
                                    v250 = *(uint32_u *)v239;
                                    if (v250 == v249->f0x50_32) {
                                        v198 = v250;
                                        break;
                                    }
                                    v246 = v246 + 1;
                                    if (v238 == v246) {
                                        v198 = v250;
                                        v199 = 0x58d61c1;
                                        goto L_b277;
                                    }
                                }
                            } else {
                                v246 = 0;
                                for (;;) {
                                    v251 = (uint32_t)sub_144da2350(((void *)(v246)));
                                    v198 = *(uint64_u *)(local_7ac8 + ((uint64_t)(v251 / 3) << 3) + 240);
                                    v252 = v198 + (uint64_t)(v251 % 3) * 40;
                                    v253 = ((struct s_140082520_32 *)(*(ptr_u *)v252));
                                    if (v253 == NULL) break;
                                    if (*(uint32_u *)v239 == v253->f0x50_32 && *(uint32_u *)(*(uint64_u *)(v252 + 8) + 8) == *(uint32_u *)(((char *)(v239)) + 4)) break;
                                    v246 = v246 + 1;
                                    if (v238 == v246) {
                                        v199 = 0x58d61c1;
                                        goto L_b277;
                                    }
                                }
                            }
                            if (v246 == v238) {
                                v199 = 0x58d61c1;
                                goto L_b277;
                            }
                            v230 = v230 | v245;
                        continue_b270:
                            v239 = ((char *)(v239)) + 8;
                        } while ((uint64_t)v239 != (uint64_t)v237 + ((uint64_t)v236 << 3));
                    }
                }
                if ((uint8_t)sub_144da4370((v198 & 0xffffffffffffff00) | v193->f0x44_8) == 0) {
                    v254 = (void *)VCALL(v193, 7)(v193);
                    v255 = (struct s_1427c65e0_85 *)v193->f0x38_64;
                    v256 = *(uint32_u *)(v255 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)&v255->f0x8_32);
                    *(uint64_u *)&local_7a48[8] = 0;
                    *(uint32_u *)&local_7a48[16] = 0x58d61c1;
                    *(uint8_t *)&local_7a48[20] = 0;
                    *(ptr_u *)local_7a48 = (void *)&g_14655d1a0;
                    *(uint128_u *)&local_7a48[24] = *(uint128_u *)(((char *)((void *)v193)) + 32);
                    if (v254 == NULL) {
                        v257 = 0;
                    } else {
                        v258 = *(ptr_u *)v254;
                        v257 = VTCALL(v258, 1)(v254, v258, &g_14671a1d0);
                    }
                    v259 = ((struct s_1415a4f20_0 *)(*(ptr_u *)local_7a70));
                    *(uint64_u *)&local_7a48[40] = v257;
                    *(uint32_u *)&local_7a48[48] = v256;
                    *(uint8_t *)&local_7a48[52] = 1;
                    if (v259 != NULL) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_142ed7e60(v259, ((struct s_142ec06b0_2 *)(local_7a48)), 0);
                    }
                    class_14655d1a0__vf1((struct class_14655d1a0 *)local_7a48);
                }
                v260 = ((struct s_140592fb0_34 *)(*(ptr_u *)local_7a70));
                if ((v230 & (v260 != NULL)) != 1) continue;
                v261 = (struct s_1427c65e0_85 *)v193->f0x38_64;
                v262 = (struct s_1427c65e0_98 *)sub_143e479a0(0, *(uint32_u *)(v261 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)&v261->f0x8_32));
                if (v262 == NULL) continue;
                v263 = v262->f0x3c_32;
                if (v263 == 0) continue;
                v264 = v260->f0x16c_32;
                if (v264 < 1) continue;
                v265 = (void *)v262->f0x40_64;
                v266 = v264;
                v267 = v265;
                for (;;) {
                    if (v266 >= 1) {
                        v268 = (uint32_t)(v266 + 1);
                        do {
                            v269 = (void *)v260->f0x170_64;
                            v270 = v268 - 2;
                            v271 = (void *)sub_140578db0(v260->f0x16c_32, v269, v270);
                            if (v271 == NULL) goto continue_b338;
                            v272 = (void *)VCALL(v271, 13)(v271, v269, v270);
                            if ((uint32_t)VCALL(v272, 2)(v272)   == 0) goto continue_b338;
                            v273 = (void *)VCALL(v271, 13)(v271);
                            v274 = VCALL(v273, 2)(v273);
                            if ((uint32_t)v274 != *(uint32_u *)v267) {
                                v275 = (void *)VCALL(v271, 13)(v271);
                                v276 = VCALL(v275, 2)(v275);
                                v277 = (struct s_1427c65e0_85 *)v193->f0x38_64;
                                if ((uint32_t)v276 != *(uint32_u *)(v277 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)&v277->f0x8_32)) goto continue_b338;
                            }
                            sub_142ed91f0(v260, v270);
                        continue_b338:
                            v278 = (uint32_t)v268 - 1;
                            v268 = v278;
                        } while (v278 > 1);
                    }
                    v267 = ((char *)(v267)) + 8;
                    if ((uint64_t)v267 == (uint64_t)v265 + ((uint64_t)v263 << 3)) goto continue_b341;
                    v266 = v260->f0x16c_32;
                }
            L_b277:
                if ((uint8_t)sub_144da4370((v198 & 0xffffffffffffff00) | v193->f0x44_8) == 0) continue;
                v279 = (void *)VCALL(v193, 7)(v193);
                v280 = (struct s_1427c65e0_85 *)v193->f0x38_64;
                v281 = *(uint32_u *)(v280 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)&v280->f0x8_32);
                *(uint64_u *)&local_7a48[8] = 0;
                *(uint32_u *)&local_7a48[16] = v199;
                *(uint8_t *)&local_7a48[20] = 0;
                *(ptr_u *)local_7a48 = (void *)&g_14655d1a0;
                *(uint128_u *)&local_7a48[24] = *(uint128_u *)(((char *)((void *)v193)) + 32);
                if (v279 == NULL) {
                    v282 = 0;
                } else {
                    v283 = *(ptr_u *)v279;
                    v282 = VTCALL(v283, 1)(v279, v283, &g_14671a1d0);
                }
                v284 = ((struct s_1415a4f20_0 *)(*(ptr_u *)local_7a70));
                *(uint64_u *)&local_7a48[40] = v282;
                *(uint32_u *)&local_7a48[48] = v281;
                *(uint8_t *)&local_7a48[52] = 0;
                if (v284 == NULL) {
                    class_14655d1a0__vf1((struct class_14655d1a0 *)local_7a48);
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_142ed7e60(v284, ((struct s_142ec06b0_2 *)(local_7a48)), 0);
                    class_14655d1a0__vf1((struct class_14655d1a0 *)local_7a48);
                }
            continue_b341:;
            } while (v192 != *(uint64_u *)&local_7ac8[80]);
        }
        v285 = *(uint64_u *)&local_7ac8[64];
        if (v285 != 0) {
            sub_144d9c130(v285);
        }
    }
    v286 = ((struct s_140daaba0_32 *)(*(ptr_u *)local_7a70));
    if (v286 == NULL) {
        *(uint32_u *)*(uint64_u *)&local_7a48[64] = *(uint32_u *)&g_14ab3cd80;
    } else {
        v287 = *(ptr_u *)&local_7a48[64];
        if (v286->f0x16c_32 == 0) {
            VCALL(v286, 3)(v286, 1);
            *(uint32_u *)v287 = *(uint32_u *)&g_14ab3cd80;
        } else {
            sub_140daaba0(((struct class_146393b60 *)(*(uint64_u *)&local_7a70[24])), v287, local_7a70);
        }
    }
    v288 = 1;
    for (;;) {
        v289 = (uint64_t)local_7ac8 + (v288 << 3) + 232;
        v290 = *(uint64_u *)v289;
        if (v290 != 0) {
            sub_144d9c130(v290);
        }
        *(uint64_u *)v289 = 0;
        if (v288 == 43) {
            return;
        }
        v288 = v288 + 1;
    }
}
