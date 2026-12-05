#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143546770.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14010fb80.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401da1f0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14037d730.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14040c600.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1405426d0.h"
#include "unsorted/14076cd50.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14087ac80.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140a69160.h"
#include "unsorted/140aef580.h"
#include "unsorted/140e44d30.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/140f21460.h"
#include "unsorted/1411554b0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141259440.h"
#include "unsorted/1413214e0.h"
#include "unsorted/14160d980.h"
#include "unsorted/141611690.h"
#include "unsorted/14189c060.h"
#include "unsorted/1418bdee0.h"
#include "unsorted/141929080.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/141caca90.h"
#include "unsorted/141e23040.h"
#include "unsorted/14202ca80.h"
#include "unsorted/14210e7c0.h"
#include "unsorted/142347300.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/142caa3a0.h"
#include "unsorted/142cdd040.h"
#include "unsorted/142d70550.h"
#include "unsorted/142e95280.h"
#include "unsorted/14343ae30.h"
#include "unsorted/143484f10.h"
#include "unsorted/1434ae710.h"
#include "unsorted/1434e6d30.h"
#include "unsorted/1434efef0.h"
#include "unsorted/1434f0150.h"
#include "unsorted/143546600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145118560.h"
#include "unsorted/1452a3c20.h"
#include "unsorted/14546b690.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456ea3f0.h"
#include "unsorted/1456ea450.h"
#include "unsorted/1457b8610.h"
#include "unsorted/14589af30.h"
#include "unsorted/145d257f0.h"
#include "unsorted/145eddeb0.h"

struct class_14641c458 *class_14641c458::ctor_14(struct class_14641c830 *a2)
{
    struct s_143546770_32 *v1, *v9;
    struct s_143546770_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    v1 = (struct s_143546770_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 44) {
        this->f0x2f0_32 = 44;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((struct class_1465c1168 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v9))->ctor();
            v9->f0x0_64 = (uint64_t)&g_14641c830;
            *(uint64_u *)(((char *)((void *)v9)) + 48) = a2->f0x30_64;
            if (this->f0x48_64 != (uint64_t)v9) {
                this->f0x48_64 = (uint64_t)v9;
                this->f0x50_8 = 0;
            }
            return this;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

int8_t class_14641c830__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xf80bc23a) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14641c830__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf80bc23a;
    return a2;
}

struct class_14641c458 *class_14641c458::ctor_15(struct class_14641c880 *a2)
{
    struct s_143546960_32 *v1, *v9;
    struct s_143546960_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    v1 = (struct s_143546960_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 30) {
        this->f0x2f0_32 = 30;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((struct class_14641c4c0 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v9))->ctor(((struct s_140f21460_2 *)(a2)));
            v9->f0x0_64 = (uint64_t)&g_14641c880;
            *(uint64_u *)(((char *)((void *)v9)) + 784) = a2->f0x310_64;
            if (this->f0x48_64 != (uint64_t)v9) {
                this->f0x48_64 = (uint64_t)v9;
                this->f0x50_8 = 0;
            }
            return this;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

struct class_14641c458 *class_14641c458::ctor_16(struct class_1465f63b0 *a2)
{
    struct s_143546b30_32 *v1, *v9;
    struct s_143546b30_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    v1 = (struct s_143546b30_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 35) {
        this->f0x2f0_32 = 35;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((struct class_1465c1168 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v9))->ctor();
            v9->f0x0_64 = (uint64_t)&g_1465f63b0;
            memcpy(((char *)((void *)v9)) + 48, ((char *)((void *)a2)) + 48, 224);
            if (this->f0x48_64 != (uint64_t)v9) {
                this->f0x48_64 = (uint64_t)v9;
                this->f0x50_8 = 0;
            }
            return this;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

int8_t class_1465f63b0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x3d591069) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_1465f63b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3d591069;
    return a2;
}

struct s_143546d30_16 *sub_143546d30(struct s_14047f650_0 *a1, float a2)
{
    struct s_143546d30_16 *v1;

    v1 = (struct s_143546d30_16 *)sub_14047f620(a1);
    if (v1 != NULL) {
        v1->f0x2f4_32 = as_u32(a2);
    }
    return v1;
}

void sub_143546d60(struct s_14047f650_0 *a1, uint8_t a2)
{
    struct s_143546d60_32 *v1;

    v1 = (struct s_143546d60_32 *)sub_14047f620(a1);
    if (v1 != NULL) {
        v1->f0x2fc_8 = a2;
    }
    return;
}

uint64_t class_14641c458::sub_143546d80(struct s_143546d80_1 *a2)
{
    uint32_t v1, v2, v5, v7, v17, v19, v21, v31, v33, v35, v46, v48, v50, v60, v62, v68, v70, v72, v81,
        v83, v91, v93, v95, v104, v106, v116, v118, v129, v131, v141, v143, v151, v153, v157, v159, v164,
        v166, v175, v177, v187, v189, v191, v202, v204, v215, v217, v226, v228, v236, v238, v240, v251,
        v253, v262, v264, v274, v276, v289, v291, v302, v304, v314, v316, v325, v327, v337, v339, v348,
        v350;
    void *v3, *v14, *v28, *v30, *v42, *v43, *v57, *v58, *v79, *v90, *v102, *v113, *v125, *v138, *v150,
        *v173, *v184, *v186, *v198, *v211, *v213, *v224, *v235, *v247, *v249, *v260, *v271, *v283, *v286,
        *v298, *v299, *v311, *v312, *v323, *v334, *v346, *v357, *v359;
    struct s_143546d80_33 *v4, *v18, *v32, *v47, *v59, *v69, *v80, *v92, *v103, *v115, *v128, *v140, *v163,
        *v174, *v188, *v201, *v214, *v225, *v237, *v250, *v261, *v273, *v288, *v301, *v313, *v324, *v336,
        *v347;
    struct s_143546d80_32 *v6, *v15, *v20, *v29, *v34, *v49, *v61, *v71, *v82, *v94, *v105, *v117, *v130,
        *v142, *v152, *v158, *v165, *v176, *v190, *v203, *v216, *v227, *v239, *v252, *v263, *v275, *v290,
        *v303, *v315, *v326, *v338, *v349, *v360;
    struct s_143546d80_46 *v8;
    uint64_t v9, v10, v11, v13, v23, v24, v25, v27, v37, v38, v39, v41, v52, v53, v54, v56, v64, v65,
        v66, v74, v75, v76, v78, v85, v86, v87, v89, v97, v98, v99, v101, v108, v109, v110, v112, v120,
        v121, v122, v124, v126, v133, v134, v135, v137, v145, v146, v147, v149, v154, v155, v160, v161,
        v168, v169, v170, v172, v179, v180, v181, v183, v193, v194, v195, v197, v200, v206, v207, v208,
        v210, v219, v220, v221, v223, v230, v231, v232, v234, v242, v243, v244, v246, v255, v256, v257,
        v259, v266, v267, v268, v270, v278, v279, v280, v282, v293, v294, v295, v297, v306, v307, v308,
        v310, v318, v319, v320, v322, v329, v330, v331, v333, v341, v342, v343, v345, v352, v353, v354,
        v356, v358;
    bool v12, v26, v40, v55, v67, v77, v88, v100, v111, v123, v136, v148, v156, v162, v171, v182, v196,
        v209, v222, v233, v245, v258, v269, v281, v296, v309, v321, v332, v344, v355;
    uint8_t v16, v127, v300, v335;
    struct s_143546d80_44 *v22;
    struct s_143546d80_47 *v36;
    v256_t v44, v45, v272, v284;
    struct s_143546d80_50 *v51;
    struct s_143546d80_48 *v63;
    struct s_143546d80_54 *v73;
    struct s_143546d80_58 *v84;
    struct s_143546d80_56 *v96;
    struct s_143546d80_43 *v107;
    uint16_t v114, v139;
    struct s_143546d80_45 *v119;
    struct s_143546d80_52 *v132;
    struct s_143546d80_42 *v144;
    struct s_143546d80_41 *v167;
    struct s_143546d80_60 *v178;
    struct s_14048cb70_1 *v185;
    struct s_143546d80_40 *v192;
    int32_t v199;
    struct s_143546d80_35 *v205;
    struct s_1450caf90_0 *v212;
    struct s_143546d80_38 *v218;
    struct s_143546d80_49 *v229;
    struct s_143546d80_34 *v241;
    struct s_1450caf90_0 *v248;
    struct s_143546d80_51 *v254;
    struct s_143546d80_55 *v265;
    struct s_143546d80_37 *v277;
    struct s_1450caf90_0 *v285;
    uint128_t v287;
    struct s_143546d80_53 *v292;
    struct s_143546d80_39 *v305;
    struct s_143546d80_61 *v317;
    struct s_143546d80_59 *v328;
    struct s_143546d80_36 *v340;
    struct s_143546d80_57 *v351;

    this->f0x35a_8 = a2->f0x35a_8;
    v1 = a2->f0x2f0_32;
    if (v1 != this->f0x2f0_32) {
        this->f0x2f0_32 = v1;
    }
    v2 = a2->f0x2d8_32;
    if (v2 != this->f0x2d8_32) {
        this->f0x2d8_32 = v2;
    }
    if (v1 <= 48) {
        v3 = ((char *)((void *)g_1467587dc)) + *(int32_u *)(g_1467587dc + ((uint64_t)v1 << 2));
        switch ((uint64_t)v1) {
        case 0: case 15: case 17: case 18: case 27: case 32: case 33: case 47: case 48:
            goto L_b6;
        case 1:
            v4 = (struct s_143546d80_33 *)a2->f0x48_64;
            v5 = a2->f0x2f0_32;
            v6 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v6 == NULL) {
                v7 = 1;
            } else {
                VCALL(v6, 0)(v6, 1);
                this->f0x48_64 = 0;
                v7 = this->f0x2f0_32;
            }
            if (v7 != v5) {
                this->f0x2f0_32 = v5;
            }
            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v9 = v8->f0x20_64;
            for (;;) {
                if ((uint32_t)v9 == 0xfffffe) {
                    __trap("bp");
                }
                v10 = (uint64_t)(uint32_t)v9 << 2;
                v11 = v8->f0x20_64;
                v12 = v9 == v11;
                v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0xffffff) | (v9 & 0xffffffff00000000) : v11;
                if (v9 != v11) {
                    v9 = v12 ? v9 : v11;
                } else {
                    break;
                }
            }
            v8->f0x10_32 = v8->f0x10_32 + 1;
            v13 = v8->f0x28_64 + v10;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
            v14 = (void *)v8->f0x0_64;
            if (v14 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v14)) + v8->f0x8_32 * (uint32_t)v9));
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v15);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v15))->ctor(((struct s_140f21460_2 *)(v4)));
            v15->f0x0_64 = (uint64_t)&g_1466631a0;
            *(uint64_u *)(((char *)((void *)v15)) + 784) = v4->f0x310_64;
            *(uint128_u *)(((char *)((void *)v15)) + 792) = 0;
            *(uint8_t *)(((char *)((void *)v15)) + 808) = v4->f0x328_8;
            v15->f0x0_64 = (uint64_t)&g_14641c680;
            *(uint128_u *)(((char *)((void *)v15)) + 816) = 0;
            v16 = v4->f0x340_8;
            *(uint8_t *)(((char *)((void *)v15)) + 832) = v16;
            v17 = v5;
            v3 = (void *)(((uint64_t)&g_14641c680 & 0xffffffffffffff00) | v16);
            goto L_b388;
        case 2:
            return sub_141e23040(this, a2->f0x2f0_32, ((struct s_141e23040_2 *)(a2->f0x48_64)));
        case 3:
            v18 = (struct s_143546d80_33 *)a2->f0x48_64;
            v19 = a2->f0x2f0_32;
            v20 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v20 == NULL) {
                v21 = 3;
            } else {
                VCALL(v20, 0)(v20, 1);
                this->f0x48_64 = 0;
                v21 = this->f0x2f0_32;
            }
            if (v21 != v19) {
                this->f0x2f0_32 = v19;
            }
            v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v23 = v22->f0x20_64;
            for (;;) {
                if ((uint32_t)v23 == 0xfffffe) {
                    __trap("bp");
                }
                v24 = (uint64_t)(uint32_t)v23 << 2;
                v25 = v22->f0x20_64;
                v26 = v23 == v25;
                v22->f0x20_64 = v26 ? (*(uint32_u *)(v22->f0x28_64 + v24) & 0xffffff) | (v23 & 0xffffffff00000000) : v25;
                if (v23 != v25) {
                    v23 = v26 ? v23 : v25;
                } else {
                    break;
                }
            }
            v22->f0x10_32 = v22->f0x10_32 + 1;
            v27 = v22->f0x28_64 + v24;
            *(uint32_u *)v27 = *(uint32_u *)v27 | v22->f0x30_32;
            v28 = (void *)v22->f0x0_64;
            if (v28 == NULL) {
                __trap("bp");
            }
            v29 = ((struct class_14641c4c0 *)(((char *)(v28)) + v22->f0x8_32 * (uint32_t)v23));
            if (v22->f0x18_64 != 0) {
                sub_14004c030(v22, v29);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
            v29->f0x0_64 = (uint64_t)&g_1466dff80;
            *(uint128_u *)(((char *)((void *)v29)) + 48) = 0;
            *(uint128_t *)(((char *)((void *)v29)) + 64) = *(uint128_t *)&v18->f0x40_8;
            v30 = ((char *)((void *)v29)) + 96;
            *(uint32_u *)v30 = 0;
            *(uint128_u *)(((char *)((void *)v29)) + 80) = 0;
            *(uint64_u *)(((char *)((void *)v29)) + 100) = 0x3f000000;
            *(uint32_u *)(((char *)((void *)v29)) + 108) = 0;
            if ((void *)v29 != v18) {
                *(uint64_u *)v30 = v18->f0x60_64;
                *(uint64_u *)(((char *)((void *)v29)) + 104) = v18->f0x68_64;
            }
            v29->f0x0_64 = (uint64_t)&g_14641c520;
            *(v256_u *)(((char *)((void *)v29)) + 112) = *(v256_u *)&v18->f0x70_8;
            v31 = v19;
            v3 = (void *)&g_14641c520;
            goto L_b373;
        case 4:
            return sub_145d257f0(this, a2->f0x2f0_32, ((struct s_1411f3b50_1 *)(a2->f0x48_64)));
        case 5:
            return sub_1419e18f0(this, a2->f0x2f0_32, ((struct s_1403f7a80_1 *)(a2->f0x48_64)));
        case 6:
            v32 = (struct s_143546d80_33 *)a2->f0x48_64;
            v33 = a2->f0x2f0_32;
            v34 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v34 == NULL) {
                v35 = 6;
            } else {
                VCALL(v34, 0)(v34, 1);
                this->f0x48_64 = 0;
                v35 = this->f0x2f0_32;
            }
            if (v35 != v33) {
                this->f0x2f0_32 = v33;
            }
            v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v37 = v36->f0x20_64;
            for (;;) {
                if ((uint32_t)v37 == 0xfffffe) {
                    __trap("bp");
                }
                v38 = (uint64_t)(uint32_t)v37 << 2;
                v39 = v36->f0x20_64;
                v40 = v37 == v39;
                v36->f0x20_64 = v40 ? (*(uint32_u *)(v36->f0x28_64 + v38) & 0xffffff) | (v37 & 0xffffffff00000000) : v39;
                if (v37 != v39) {
                    v37 = v40 ? v37 : v39;
                } else {
                    break;
                }
            }
            v36->f0x10_32 = v36->f0x10_32 + 1;
            v41 = v36->f0x28_64 + v38;
            *(uint32_u *)v41 = *(uint32_u *)v41 | v36->f0x30_32;
            v42 = (void *)v36->f0x0_64;
            if (v42 == NULL) {
                __trap("bp");
            }
            v29 = ((struct class_14641c4c0 *)(((char *)(v42)) + v36->f0x8_32 * (uint32_t)v37));
            if (v36->f0x18_64 != 0) {
                sub_14004c030(v36, v29);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
            v29->f0x0_64 = (uint64_t)&g_1465f62b0;
            *(uint128_t *)(((char *)((void *)v29)) + 48) = *(uint128_t *)&v32->f0x30_32;
            v43 = ((char *)((void *)v29)) + 64;
            *(ptr_u *)v43 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)((void *)v29)) + 80) = v32->f0x50_32;
            sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)v29)) + 96)), ((struct s_1411e4d50_1 *)(((char *)((void *)v32)) + 96)));
            v44 = *(v256_u *)(((char *)((void *)v32)) + 228);
            *(v256_u *)(((char *)((void *)v29)) + 208) = *(v256_u *)(((char *)((void *)v32)) + 208);
            *(v256_u *)(((char *)((void *)v29)) + 228) = v44;
            *(ptr_u *)v43 = (void *)&g_1466e16d8;
            v45 = *(v256_u *)(((char *)((void *)v32)) + 272);
            *(v256_u *)(((char *)((void *)v29)) + 288) = *(v256_u *)(((char *)((void *)v32)) + 288);
            *(v256_u *)(((char *)((void *)v29)) + 272) = v45;
            *(uint8_t *)(((char *)((void *)v29)) + 324) = v32->f0x144_8;
            v46 = v32->f0x140_32;
            *(uint32_u *)(((char *)((void *)v29)) + 320) = v46;
            v31 = v33;
            v3 = (void *)(uint64_t)v46;
            goto L_b373;
        case 7:
            return sub_1418bdee0(this, a2->f0x2f0_32, ((struct s_1418bdee0_2 *)(a2->f0x48_64)));
        case 8:
            return sub_141322550(this, a2->f0x2f0_32, ((struct s_141322550_2 *)(a2->f0x48_64)));
        case 9:
            v47 = (struct s_143546d80_33 *)a2->f0x48_64;
            v48 = a2->f0x2f0_32;
            v49 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v49 == NULL) {
                v50 = 9;
            } else {
                VCALL(v49, 0)(v49, 1);
                this->f0x48_64 = 0;
                v50 = this->f0x2f0_32;
            }
            if (v50 != v48) {
                this->f0x2f0_32 = v48;
            }
            v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v52 = v51->f0x20_64;
            for (;;) {
                if ((uint32_t)v52 == 0xfffffe) {
                    __trap("bp");
                }
                v53 = (uint64_t)(uint32_t)v52 << 2;
                v54 = v51->f0x20_64;
                v55 = v52 == v54;
                v51->f0x20_64 = v55 ? (*(uint32_u *)(v51->f0x28_64 + v53) & 0xffffff) | (v52 & 0xffffffff00000000) : v54;
                if (v52 != v54) {
                    v52 = v55 ? v52 : v54;
                } else {
                    break;
                }
            }
            v51->f0x10_32 = v51->f0x10_32 + 1;
            v56 = v51->f0x28_64 + v53;
            *(uint32_u *)v56 = *(uint32_u *)v56 | v51->f0x30_32;
            v57 = (void *)v51->f0x0_64;
            if (v57 == NULL) {
                __trap("bp");
            }
            v29 = ((struct class_14641c4c0 *)(((char *)(v57)) + v51->f0x8_32 * (uint32_t)v52));
            if (v51->f0x18_64 != 0) {
                sub_14004c030(v51, v29);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
            v29->f0x0_64 = (uint64_t)&g_1466dff80;
            *(uint128_u *)(((char *)((void *)v29)) + 48) = 0;
            *(uint128_t *)(((char *)((void *)v29)) + 64) = *(uint128_t *)&v47->f0x40_8;
            v58 = ((char *)((void *)v29)) + 96;
            *(uint32_u *)v58 = 0;
            *(uint128_u *)(((char *)((void *)v29)) + 80) = 0;
            *(uint64_u *)(((char *)((void *)v29)) + 100) = 0x3f000000;
            *(uint32_u *)(((char *)((void *)v29)) + 108) = 0;
            if ((void *)v29 != v47) {
                *(uint64_u *)v58 = v47->f0x60_64;
                *(uint64_u *)(((char *)((void *)v29)) + 104) = v47->f0x68_64;
            }
            v29->f0x0_64 = (uint64_t)&g_14641c6e0;
            v31 = v48;
            v3 = (void *)&g_14641c6e0;
            goto L_b373;
        case 10:
            return sub_1456ea450(this, a2->f0x2f0_32, ((struct s_1434f0fc0_1 *)(a2->f0x48_64)));
        case 11:
            v59 = (struct s_143546d80_33 *)a2->f0x48_64;
            v60 = a2->f0x2f0_32;
            v61 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v61 == NULL) {
                v62 = 11;
            } else {
                VCALL(v61, 0)(v61, 1);
                this->f0x48_64 = 0;
                v62 = this->f0x2f0_32;
            }
            if (v62 != v60) {
                this->f0x2f0_32 = v60;
            }
            v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v64 = v63->f0x20_64;
            for (;;) {
                if ((uint32_t)v64 == 0xfffffe) {
                    __trap("bp");
                }
                v65 = (uint32_t)v64;
                v66 = v63->f0x20_64;
                v67 = v64 == v66;
                v63->f0x20_64 = v67 ? (*(uint32_u *)(v63->f0x28_64 + (v65 << 2)) & 0xffffff) | (v64 & 0xffffffff00000000) : v66;
                if (v67) {
                    v68 = v65;
                    v17 = v60;
                    break;
                }
                v64 = v67 ? v64 : v66;
            }
            break;
        case 12:
            v69 = (struct s_143546d80_33 *)a2->f0x48_64;
            v70 = a2->f0x2f0_32;
            v71 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v71 == NULL) {
                v72 = 12;
            } else {
                VCALL(v71, 0)(v71, 1);
                this->f0x48_64 = 0;
                v72 = this->f0x2f0_32;
            }
            if (v72 != v70) {
                this->f0x2f0_32 = v70;
            }
            v73 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v74 = v73->f0x20_64;
            for (;;) {
                if ((uint32_t)v74 == 0xfffffe) {
                    __trap("bp");
                }
                v75 = (uint64_t)(uint32_t)v74 << 2;
                v76 = v73->f0x20_64;
                v77 = v74 == v76;
                v73->f0x20_64 = v77 ? (*(uint32_u *)(v73->f0x28_64 + v75) & 0xffffff) | (v74 & 0xffffffff00000000) : v76;
                if (v74 != v76) {
                    v74 = v77 ? v74 : v76;
                } else {
                    break;
                }
            }
            v73->f0x10_32 = v73->f0x10_32 + 1;
            v78 = v73->f0x28_64 + v75;
            *(uint32_u *)v78 = *(uint32_u *)v78 | v73->f0x30_32;
            v79 = (void *)v73->f0x0_64;
            if (v79 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v79)) + v73->f0x8_32 * (uint32_t)v74));
            if (v73->f0x18_64 != 0) {
                sub_14004c030(v73, v15);
            }
            v3 = (void *)((struct class_1466dfb70 *)((struct class_1466dfb70 *)v15))->ctor_2(((struct s_14589af30_1 *)(v69)));
            v17 = v70;
            goto L_b388;
        case 13:
            v80 = (struct s_143546d80_33 *)a2->f0x48_64;
            v81 = a2->f0x2f0_32;
            v82 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v82 == NULL) {
                v83 = 13;
            } else {
                VCALL(v82, 0)(v82, 1);
                this->f0x48_64 = 0;
                v83 = this->f0x2f0_32;
            }
            if (v83 != v81) {
                this->f0x2f0_32 = v81;
            }
            v84 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v85 = v84->f0x20_64;
            for (;;) {
                if ((uint32_t)v85 == 0xfffffe) {
                    __trap("bp");
                }
                v86 = (uint64_t)(uint32_t)v85 << 2;
                v87 = v84->f0x20_64;
                v88 = v85 == v87;
                v84->f0x20_64 = v88 ? (*(uint32_u *)(v84->f0x28_64 + v86) & 0xffffff) | (v85 & 0xffffffff00000000) : v87;
                if (v85 != v87) {
                    v85 = v88 ? v85 : v87;
                } else {
                    break;
                }
            }
            v84->f0x10_32 = v84->f0x10_32 + 1;
            v89 = v84->f0x28_64 + v86;
            *(uint32_u *)v89 = *(uint32_u *)v89 | v84->f0x30_32;
            v90 = (void *)v84->f0x0_64;
            if (v90 == NULL) {
                __trap("bp");
            }
            v29 = ((struct class_14641c4c0 *)(((char *)(v90)) + v84->f0x8_32 * (uint32_t)v85));
            if (v84->f0x18_64 != 0) {
                sub_14004c030(v84, v29);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
            v29->f0x0_64 = (uint64_t)&g_14641c580;
            v91 = v80->f0x30_32;
            *(uint32_u *)(((char *)((void *)v29)) + 48) = v91;
            v31 = v81;
            v3 = (void *)(uint64_t)v91;
            goto L_b373;
        case 14:
            v92 = (struct s_143546d80_33 *)a2->f0x48_64;
            v93 = a2->f0x2f0_32;
            v94 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v94 == NULL) {
                v95 = 14;
            } else {
                VCALL(v94, 0)(v94, 1);
                this->f0x48_64 = 0;
                v95 = this->f0x2f0_32;
            }
            if (v95 != v93) {
                this->f0x2f0_32 = v93;
            }
            v96 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v97 = v96->f0x20_64;
            for (;;) {
                if ((uint32_t)v97 == 0xfffffe) {
                    __trap("bp");
                }
                v98 = (uint64_t)(uint32_t)v97 << 2;
                v99 = v96->f0x20_64;
                v100 = v97 == v99;
                v96->f0x20_64 = v100 ? (*(uint32_u *)(v96->f0x28_64 + v98) & 0xffffff) | (v97 & 0xffffffff00000000) : v99;
                if (v97 != v99) {
                    v97 = v100 ? v97 : v99;
                } else {
                    break;
                }
            }
            v96->f0x10_32 = v96->f0x10_32 + 1;
            v101 = v96->f0x28_64 + v98;
            *(uint32_u *)v101 = *(uint32_u *)v101 | v96->f0x30_32;
            v102 = (void *)v96->f0x0_64;
            if (v102 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v102)) + v96->f0x8_32 * (uint32_t)v97));
            if (v96->f0x18_64 != 0) {
                sub_14004c030(v96, v15);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v15))->ctor(((struct s_140f21460_2 *)(v92)));
            v15->f0x0_64 = (uint64_t)&g_1466631a0;
            *(uint64_u *)(((char *)((void *)v15)) + 784) = v92->f0x310_64;
            *(uint128_u *)(((char *)((void *)v15)) + 792) = 0;
            *(uint8_t *)(((char *)((void *)v15)) + 808) = v92->f0x328_8;
            v15->f0x0_64 = (uint64_t)&g_146663140;
            v3 = (void *)sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v15)) + 816)), ((struct s_1404e9720_34 *)(((char *)((void *)v92)) + 816)));
            v17 = v93;
            goto L_b388;
        case 16:
            v103 = (struct s_143546d80_33 *)a2->f0x48_64;
            v104 = a2->f0x2f0_32;
            v105 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v105 == NULL) {
                v106 = 16;
            } else {
                VCALL(v105, 0)(v105, 1);
                this->f0x48_64 = 0;
                v106 = this->f0x2f0_32;
            }
            if (v106 != v104) {
                this->f0x2f0_32 = v104;
            }
            v107 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v108 = v107->f0x20_64;
            for (;;) {
                if ((uint32_t)v108 == 0xfffffe) {
                    __trap("bp");
                }
                v109 = (uint64_t)(uint32_t)v108 << 2;
                v110 = v107->f0x20_64;
                v111 = v108 == v110;
                v107->f0x20_64 = v111 ? (*(uint32_u *)(v107->f0x28_64 + v109) & 0xffffff) | (v108 & 0xffffffff00000000) : v110;
                if (v108 != v110) {
                    v108 = v111 ? v108 : v110;
                } else {
                    break;
                }
            }
            v107->f0x10_32 = v107->f0x10_32 + 1;
            v112 = v107->f0x28_64 + v109;
            *(uint32_u *)v112 = *(uint32_u *)v112 | v107->f0x30_32;
            v113 = (void *)v107->f0x0_64;
            if (v113 == NULL) {
                __trap("bp");
            }
            v29 = ((struct class_14641c4c0 *)(((char *)(v113)) + v107->f0x8_32 * (uint32_t)v108));
            if (v107->f0x18_64 != 0) {
                sub_14004c030(v107, v29);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
            v29->f0x0_64 = (uint64_t)&g_1466cc9d0;
            memcpy(((char *)((void *)v29)) + 48, ((char *)((void *)v103)) + 48, 135);
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v29)) + 192)), ((struct s_1404e9720_34 *)(((char *)((void *)v103)) + 192)));
            memcpy(((char *)((void *)v29)) + 256, ((char *)((void *)v103)) + 256, 433);
            v114 = v103->f0x2c0_16;
            *(uint16_u *)(((char *)((void *)v29)) + 704) = v114;
            v31 = v104;
            v3 = (void *)(uint64_t)v114;
            goto L_b373;
        case 19:
            return this->sub_143548bf0(a2->f0x2f0_32, ((struct s_142d72d70_0 *)(a2->f0x48_64)));
        case 20:
            v115 = (struct s_143546d80_33 *)a2->f0x48_64;
            v116 = a2->f0x2f0_32;
            v117 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v117 == NULL) {
                v118 = 20;
            } else {
                VCALL(v117, 0)(v117, 1);
                this->f0x48_64 = 0;
                v118 = this->f0x2f0_32;
            }
            if (v118 != v116) {
                this->f0x2f0_32 = v116;
            }
            v119 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v120 = v119->f0x20_64;
            for (;;) {
                if ((uint32_t)v120 == 0xfffffe) {
                    __trap("bp");
                }
                v121 = (uint64_t)(uint32_t)v120 << 2;
                v122 = v119->f0x20_64;
                v123 = v120 == v122;
                v119->f0x20_64 = v123 ? (*(uint32_u *)(v119->f0x28_64 + v121) & 0xffffff) | (v120 & 0xffffffff00000000) : v122;
                if (v120 != v122) {
                    v120 = v123 ? v120 : v122;
                } else {
                    break;
                }
            }
            v119->f0x10_32 = v119->f0x10_32 + 1;
            v124 = v119->f0x28_64 + v121;
            *(uint32_u *)v124 = *(uint32_u *)v124 | v119->f0x30_32;
            v125 = (void *)v119->f0x0_64;
            if (v125 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v125)) + v119->f0x8_32 * (uint32_t)v120));
            if (v119->f0x18_64 != 0) {
                sub_14004c030(v119, v15);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v15))->ctor(((struct s_140f21460_2 *)(v115)));
            v15->f0x0_64 = (uint64_t)&g_1466631a0;
            v126 = v115->f0x310_64;
            *(uint64_u *)(((char *)((void *)v15)) + 784) = v126;
            *(uint128_u *)(((char *)((void *)v15)) + 792) = 0;
            v127 = v115->f0x328_8;
            *(uint8_t *)(((char *)((void *)v15)) + 808) = v127;
            v15->f0x0_64 = (uint64_t)&g_1465f6300;
            *(uint32_u *)(((char *)((void *)v15)) + 816) = v115->f0x330_32;
            v17 = v116;
            v3 = (void *)((v126 & 0xffffffffffffff00) | v127);
            goto L_b388;
        case 21:
            v128 = (struct s_143546d80_33 *)a2->f0x48_64;
            v129 = a2->f0x2f0_32;
            v130 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v130 == NULL) {
                v131 = 21;
            } else {
                VCALL(v130, 0)(v130, 1);
                this->f0x48_64 = 0;
                v131 = this->f0x2f0_32;
            }
            if (v131 != v129) {
                this->f0x2f0_32 = v129;
            }
            v132 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v133 = v132->f0x20_64;
            for (;;) {
                if ((uint32_t)v133 == 0xfffffe) {
                    __trap("bp");
                }
                v134 = (uint64_t)(uint32_t)v133 << 2;
                v135 = v132->f0x20_64;
                v136 = v133 == v135;
                v132->f0x20_64 = v136 ? (*(uint32_u *)(v132->f0x28_64 + v134) & 0xffffff) | (v133 & 0xffffffff00000000) : v135;
                if (v133 != v135) {
                    v133 = v136 ? v133 : v135;
                } else {
                    break;
                }
            }
            v132->f0x10_32 = v132->f0x10_32 + 1;
            v137 = v132->f0x28_64 + v134;
            *(uint32_u *)v137 = *(uint32_u *)v137 | v132->f0x30_32;
            v138 = (void *)v132->f0x0_64;
            if (v138 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v138)) + v132->f0x8_32 * (uint32_t)v133));
            if (v132->f0x18_64 != 0) {
                sub_14004c030(v132, v15);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v15))->ctor(((struct s_140f21460_2 *)(v128)));
            v15->f0x0_64 = (uint64_t)&g_1466e01f0;
            *(uint32_u *)(((char *)((void *)v15)) + 784) = v128->f0x310_32;
            v139 = v128->f0x314_16;
            *(uint16_u *)(((char *)((void *)v15)) + 788) = v139;
            v17 = v129;
            v3 = (void *)(uint64_t)v139;
            goto L_b388;
        case 22:
            v140 = (struct s_143546d80_33 *)a2->f0x48_64;
            v141 = a2->f0x2f0_32;
            v142 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v142 == NULL) {
                v143 = 22;
            } else {
                VCALL(v142, 0)(v142, 1);
                this->f0x48_64 = 0;
                v143 = this->f0x2f0_32;
            }
            if (v143 != v141) {
                this->f0x2f0_32 = v141;
            }
            v144 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v145 = v144->f0x20_64;
            for (;;) {
                if ((uint32_t)v145 == 0xfffffe) {
                    __trap("bp");
                }
                v146 = (uint64_t)(uint32_t)v145 << 2;
                v147 = v144->f0x20_64;
                v148 = v145 == v147;
                v144->f0x20_64 = v148 ? (*(uint32_u *)(v144->f0x28_64 + v146) & 0xffffff) | (v145 & 0xffffffff00000000) : v147;
                if (v145 != v147) {
                    v145 = v148 ? v145 : v147;
                } else {
                    break;
                }
            }
            v144->f0x10_32 = v144->f0x10_32 + 1;
            v149 = v144->f0x28_64 + v146;
            *(uint32_u *)v149 = *(uint32_u *)v149 | v144->f0x30_32;
            v150 = (void *)v144->f0x0_64;
            if (v150 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v150)) + v144->f0x8_32 * (uint32_t)v145));
            if (v144->f0x18_64 != 0) {
                sub_14004c030(v144, v15);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v15))->ctor(((struct s_140f21460_2 *)(v140)));
            v15->f0x0_64 = (uint64_t)&g_14651be90;
            *(uint128_t *)(((char *)((void *)v15)) + 784) = *(uint128_t *)&v140->f0x310_32;
            v17 = v141;
            v3 = (void *)&g_14651be90;
            goto L_b388;
        case 23:
            v59 = (struct s_143546d80_33 *)a2->f0x48_64;
            v151 = a2->f0x2f0_32;
            v152 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v152 == NULL) {
                v153 = 23;
            } else {
                VCALL(v152, 0)(v152, 1);
                this->f0x48_64 = 0;
                v153 = this->f0x2f0_32;
            }
            if (v153 != v151) {
                this->f0x2f0_32 = v151;
            }
            v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v154 = v63->f0x20_64;
            for (;;) {
                if ((uint32_t)v154 == 0xfffffe) {
                    __trap("bp");
                }
                v65 = (uint32_t)v154;
                v155 = v63->f0x20_64;
                v156 = v154 == v155;
                v63->f0x20_64 = v156 ? (*(uint32_u *)(v63->f0x28_64 + (v65 << 2)) & 0xffffff) | (v154 & 0xffffffff00000000) : v155;
                if (v154 != v155) {
                    v154 = v156 ? v154 : v155;
                } else {
                    v68 = v65;
                    v17 = v151;
                    break;
                }
            }
            break;
        case 24:
            v59 = (struct s_143546d80_33 *)a2->f0x48_64;
            v157 = a2->f0x2f0_32;
            v158 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v158 == NULL) {
                v159 = 24;
            } else {
                VCALL(v158, 0)(v158, 1);
                this->f0x48_64 = 0;
                v159 = this->f0x2f0_32;
            }
            if (v159 != v157) {
                this->f0x2f0_32 = v157;
            }
            v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v160 = v63->f0x20_64;
            for (;;) {
                if ((uint32_t)v160 == 0xfffffe) {
                    __trap("bp");
                }
                v65 = (uint32_t)v160;
                v161 = v63->f0x20_64;
                v162 = v160 == v161;
                v63->f0x20_64 = v162 ? (*(uint32_u *)(v63->f0x28_64 + (v65 << 2)) & 0xffffff) | (v160 & 0xffffffff00000000) : v161;
                if (v162) {
                    v68 = v65;
                    v17 = v157;
                    break;
                }
                v160 = v162 ? v160 : v161;
            }
            break;
        case 25:
            v163 = (struct s_143546d80_33 *)a2->f0x48_64;
            v164 = a2->f0x2f0_32;
            v165 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v165 == NULL) {
                v166 = 25;
            } else {
                VCALL(v165, 0)(v165, 1);
                this->f0x48_64 = 0;
                v166 = this->f0x2f0_32;
            }
            if (v166 != v164) {
                this->f0x2f0_32 = v164;
            }
            v167 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v168 = v167->f0x20_64;
            for (;;) {
                if ((uint32_t)v168 == 0xfffffe) {
                    __trap("bp");
                }
                v169 = (uint64_t)(uint32_t)v168 << 2;
                v170 = v167->f0x20_64;
                v171 = v168 == v170;
                v167->f0x20_64 = v171 ? (*(uint32_u *)(v167->f0x28_64 + v169) & 0xffffff) | (v168 & 0xffffffff00000000) : v170;
                if (v168 != v170) {
                    v168 = v171 ? v168 : v170;
                } else {
                    break;
                }
            }
            v167->f0x10_32 = v167->f0x10_32 + 1;
            v172 = v167->f0x28_64 + v169;
            *(uint32_u *)v172 = *(uint32_u *)v172 | v167->f0x30_32;
            v173 = (void *)v167->f0x0_64;
            if (v173 == NULL) {
                __trap("bp");
            }
            v29 = ((struct class_14641c4c0 *)(((char *)(v173)) + v167->f0x8_32 * (uint32_t)v168));
            if (v167->f0x18_64 != 0) {
                sub_14004c030(v167, v29);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
            v29->f0x0_64 = (uint64_t)&g_14651bef0;
            *(uint32_u *)(((char *)((void *)v29)) + 48) = v163->f0x30_32;
            v31 = v164;
            v3 = (void *)&g_14651bef0;
            goto L_b373;
        case 26:
            v174 = (struct s_143546d80_33 *)a2->f0x48_64;
            v175 = a2->f0x2f0_32;
            v176 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v176 == NULL) {
                v177 = 26;
            } else {
                VCALL(v176, 0)(v176, 1);
                this->f0x48_64 = 0;
                v177 = this->f0x2f0_32;
            }
            if (v177 != v175) {
                this->f0x2f0_32 = v175;
            }
            v178 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v179 = v178->f0x20_64;
            for (;;) {
                if ((uint32_t)v179 == 0xfffffe) {
                    __trap("bp");
                }
                v180 = (uint64_t)(uint32_t)v179 << 2;
                v181 = v178->f0x20_64;
                v182 = v179 == v181;
                v178->f0x20_64 = v182 ? (*(uint32_u *)(v178->f0x28_64 + v180) & 0xffffff) | (v179 & 0xffffffff00000000) : v181;
                if (v179 != v181) {
                    v179 = v182 ? v179 : v181;
                } else {
                    break;
                }
            }
            v178->f0x10_32 = v178->f0x10_32 + 1;
            v183 = v178->f0x28_64 + v180;
            *(uint32_u *)v183 = *(uint32_u *)v183 | v178->f0x30_32;
            v184 = (void *)v178->f0x0_64;
            if (v184 == NULL) {
                __trap("bp");
            }
            v29 = ((struct class_14641c4c0 *)(((char *)(v184)) + v178->f0x8_32 * (uint32_t)v179));
            if (v178->f0x18_64 != 0) {
                sub_14004c030(v178, v29);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
            v29->f0x0_64 = (uint64_t)&g_14641c5d0;
            v185 = (struct s_14048cb70_1 *)v174->f0x30_64;
            v186 = ((char *)((void *)v29)) + 48;
            *(ptr_u *)v186 = v185;
            if (v185 != NULL) {
                sub_1450caf90(((struct s_1400016d0_33 *)(v185)), v186);
            }
            v187 = v174->f0x38_32;
            *(uint32_u *)(((char *)((void *)v29)) + 56) = v187;
            v31 = v175;
            v3 = (void *)(uint64_t)v187;
            goto L_b373;
        case 28:
            v188 = (struct s_143546d80_33 *)a2->f0x48_64;
            v189 = a2->f0x2f0_32;
            v190 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v190 == NULL) {
                v191 = 28;
            } else {
                VCALL(v190, 0)(v190, 1);
                this->f0x48_64 = 0;
                v191 = this->f0x2f0_32;
            }
            if (v191 != v189) {
                this->f0x2f0_32 = v189;
            }
            v192 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v193 = v192->f0x20_64;
            for (;;) {
                if ((uint32_t)v193 == 0xfffffe) {
                    __trap("bp");
                }
                v194 = (uint64_t)(uint32_t)v193 << 2;
                v195 = v192->f0x20_64;
                v196 = v193 == v195;
                v192->f0x20_64 = v196 ? (*(uint32_u *)(v192->f0x28_64 + v194) & 0xffffff) | (v193 & 0xffffffff00000000) : v195;
                if (v193 != v195) {
                    v193 = v196 ? v193 : v195;
                } else {
                    break;
                }
            }
            v192->f0x10_32 = v192->f0x10_32 + 1;
            v197 = v192->f0x28_64 + v194;
            *(uint32_u *)v197 = *(uint32_u *)v197 | v192->f0x30_32;
            v198 = (void *)v192->f0x0_64;
            if (v198 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v198)) + v192->f0x8_32 * (uint32_t)v193));
            if (v192->f0x18_64 != 0) {
                sub_14004c030(v192, v15);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v15))->ctor(((struct s_140f21460_2 *)(v188)));
            v15->f0x0_64 = (uint64_t)&g_1465f61a0;
            v199 = v188->f0x310_32;
            *(uint32_u *)(((char *)((void *)v15)) + 784) = v199;
            if (v199 < 1) {
                v3 = (void *)(uint64_t)v199;
            } else {
                v3 = (void *)(uint64_t)((int64_t)v199 << 4);
                v200 = 0;
                do {
                    *(uint128_t *)(((char *)((void *)v15)) + 800 + v200) = *(uint128_t *)(((char *)((void *)v188)) + 800 + v200);
                    v200 = v200 + 16;
                } while ((uint64_t)v3 != v200);
            }
            *(uint128_t *)(((char *)((void *)v15)) + 928) = *(uint128_t *)(((char *)((void *)v188)) + 928);
            v17 = v189;
            goto L_b388;
        case 29:
            v201 = (struct s_143546d80_33 *)a2->f0x48_64;
            v202 = a2->f0x2f0_32;
            v203 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v203 != NULL) {
                VCALL(v203, 0)(v203, 1);
                this->f0x48_64 = 0;
                v204 = this->f0x2f0_32;
            } else {
                v204 = 29;
            }
            if (v204 != v202) {
                this->f0x2f0_32 = v202;
            }
            v205 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v206 = v205->f0x20_64;
            for (;;) {
                if ((uint32_t)v206 == 0xfffffe) {
                    __trap("bp");
                }
                v207 = (uint64_t)(uint32_t)v206 << 2;
                v208 = v205->f0x20_64;
                v209 = v206 == v208;
                v205->f0x20_64 = v209 ? (*(uint32_u *)(v205->f0x28_64 + v207) & 0xffffff) | (v206 & 0xffffffff00000000) : v208;
                if (v206 != v208) {
                    v206 = v209 ? v206 : v208;
                } else {
                    break;
                }
            }
            v205->f0x10_32 = v205->f0x10_32 + 1;
            v210 = v205->f0x28_64 + v207;
            *(uint32_u *)v210 = *(uint32_u *)v210 | v205->f0x30_32;
            v211 = (void *)v205->f0x0_64;
            if (v211 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v211)) + v205->f0x8_32 * (uint32_t)v206));
            if (v205->f0x18_64 != 0) {
                sub_14004c030(v205, v15);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v15))->ctor(((struct s_140f21460_2 *)(v201)));
            v15->f0x0_64 = (uint64_t)&g_1466dfa90;
            v212 = (struct s_1450caf90_0 *)v201->f0x318_64;
            v213 = ((char *)((void *)v15)) + 792;
            *(ptr_u *)v213 = v212;
            if (v212 == NULL) {
                v17 = v202;
                v3 = (void *)&g_1466dfa90;
                goto L_b388;
            }
            v3 = (void *)sub_1450caf90(v212, v213);
            *(uint16_u *)(((char *)((void *)v15)) + 784) = (uint16_t)(uint64_t)v3;
            v17 = v202;
            goto L_b388;
        case 30:
            v214 = (struct s_143546d80_33 *)a2->f0x48_64;
            v215 = a2->f0x2f0_32;
            v216 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v216 == NULL) {
                v217 = 30;
            } else {
                VCALL(v216, 0)(v216, 1);
                this->f0x48_64 = 0;
                v217 = this->f0x2f0_32;
            }
            if (v217 != v215) {
                this->f0x2f0_32 = v215;
            }
            v218 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v219 = v218->f0x20_64;
            for (;;) {
                if ((uint32_t)v219 == 0xfffffe) {
                    __trap("bp");
                }
                v220 = (uint64_t)(uint32_t)v219 << 2;
                v221 = v218->f0x20_64;
                v222 = v219 == v221;
                v218->f0x20_64 = v222 ? (*(uint32_u *)(v218->f0x28_64 + v220) & 0xffffff) | (v219 & 0xffffffff00000000) : v221;
                if (v219 != v221) {
                    v219 = v222 ? v219 : v221;
                } else {
                    break;
                }
            }
            v218->f0x10_32 = v218->f0x10_32 + 1;
            v223 = v218->f0x28_64 + v220;
            *(uint32_u *)v223 = *(uint32_u *)v223 | v218->f0x30_32;
            v224 = (void *)v218->f0x0_64;
            if (v224 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v224)) + v218->f0x8_32 * (uint32_t)v219));
            if (v218->f0x18_64 != 0) {
                sub_14004c030(v218, v15);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v15))->ctor(((struct s_140f21460_2 *)(v214)));
            v15->f0x0_64 = (uint64_t)&g_14641c880;
            v3 = (void *)v214->f0x310_64;
            *(ptr_u *)(((char *)((void *)v15)) + 784) = v3;
            v17 = v215;
            goto L_b388;
        case 31:
            v225 = (struct s_143546d80_33 *)a2->f0x48_64;
            v226 = a2->f0x2f0_32;
            v227 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v227 == NULL) {
                v228 = 31;
            } else {
                VCALL(v227, 0)(v227, 1);
                this->f0x48_64 = 0;
                v228 = this->f0x2f0_32;
            }
            if (v228 != v226) {
                this->f0x2f0_32 = v226;
            }
            v229 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v230 = v229->f0x20_64;
            for (;;) {
                if ((uint32_t)v230 == 0xfffffe) {
                    __trap("bp");
                }
                v231 = (uint64_t)(uint32_t)v230 << 2;
                v232 = v229->f0x20_64;
                v233 = v230 == v232;
                v229->f0x20_64 = v233 ? (*(uint32_u *)(v229->f0x28_64 + v231) & 0xffffff) | (v230 & 0xffffffff00000000) : v232;
                if (v230 != v232) {
                    v230 = v233 ? v230 : v232;
                } else {
                    break;
                }
            }
            v229->f0x10_32 = v229->f0x10_32 + 1;
            v234 = v229->f0x28_64 + v231;
            *(uint32_u *)v234 = *(uint32_u *)v234 | v229->f0x30_32;
            v235 = (void *)v229->f0x0_64;
            if (v235 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v235)) + v229->f0x8_32 * (uint32_t)v230));
            if (v229->f0x18_64 != 0) {
                sub_14004c030(v229, v15);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v15))->ctor(((struct s_140f21460_2 *)(v225)));
            v15->f0x0_64 = (uint64_t)&g_14641c620;
            *(uint64_u *)(((char *)((void *)v15)) + 784) = v225->f0x310_64;
            v236 = v225->f0x318_32;
            *(uint32_u *)(((char *)((void *)v15)) + 792) = v236;
            v17 = v226;
            v3 = (void *)(uint64_t)v236;
            goto L_b388;
        case 34:
            v237 = (struct s_143546d80_33 *)a2->f0x48_64;
            v238 = a2->f0x2f0_32;
            v239 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v239 != NULL) {
                VCALL(v239, 0)(v239, 1);
                this->f0x48_64 = 0;
                v240 = this->f0x2f0_32;
            } else {
                v240 = 34;
            }
            if (v240 != v238) {
                this->f0x2f0_32 = v238;
            }
            v241 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v242 = v241->f0x20_64;
            for (;;) {
                if ((uint32_t)v242 == 0xfffffe) {
                    __trap("bp");
                }
                v243 = (uint64_t)(uint32_t)v242 << 2;
                v244 = v241->f0x20_64;
                v245 = v242 == v244;
                v241->f0x20_64 = v245 ? (*(uint32_u *)(v241->f0x28_64 + v243) & 0xffffff) | (v242 & 0xffffffff00000000) : v244;
                if (v242 != v244) {
                    v242 = v245 ? v242 : v244;
                } else {
                    break;
                }
            }
            v241->f0x10_32 = v241->f0x10_32 + 1;
            v246 = v241->f0x28_64 + v243;
            *(uint32_u *)v246 = *(uint32_u *)v246 | v241->f0x30_32;
            v247 = (void *)v241->f0x0_64;
            if (v247 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v247)) + v241->f0x8_32 * (uint32_t)v242));
            if (v241->f0x18_64 != 0) {
                sub_14004c030(v241, v15);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v15))->ctor(((struct s_140f21460_2 *)(v237)));
            v15->f0x0_64 = (uint64_t)&g_14666d540;
            v248 = (struct s_1450caf90_0 *)v237->f0x310_64;
            v249 = ((char *)((void *)v15)) + 784;
            *(ptr_u *)v249 = v248;
            if (v248 == NULL) {
                v3 = (void *)&g_14666d540;
            } else {
                v3 = (void *)sub_1450caf90(v248, v249);
            }
            *(uint128_u *)(((char *)((void *)v15)) + 792) = *(uint128_u *)&v237->f0x318_32;
            v17 = v238;
            goto L_b388;
        case 35:
            v250 = (struct s_143546d80_33 *)a2->f0x48_64;
            v251 = a2->f0x2f0_32;
            v252 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v252 == NULL) {
                v253 = 35;
            } else {
                VCALL(v252, 0)(v252, 1);
                this->f0x48_64 = 0;
                v253 = this->f0x2f0_32;
            }
            if (v253 != v251) {
                this->f0x2f0_32 = v251;
            }
            v254 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v255 = v254->f0x20_64;
            for (;;) {
                if ((uint32_t)v255 == 0xfffffe) {
                    __trap("bp");
                }
                v256 = (uint64_t)(uint32_t)v255 << 2;
                v257 = v254->f0x20_64;
                v258 = v255 == v257;
                v254->f0x20_64 = v258 ? (*(uint32_u *)(v254->f0x28_64 + v256) & 0xffffff) | (v255 & 0xffffffff00000000) : v257;
                if (v255 != v257) {
                    v255 = v258 ? v255 : v257;
                } else {
                    break;
                }
            }
            v254->f0x10_32 = v254->f0x10_32 + 1;
            v259 = v254->f0x28_64 + v256;
            *(uint32_u *)v259 = *(uint32_u *)v259 | v254->f0x30_32;
            v260 = (void *)v254->f0x0_64;
            if (v260 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v260)) + v254->f0x8_32 * (uint32_t)v255));
            if (v254->f0x18_64 != 0) {
                sub_14004c030(v254, v15);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v15))->ctor();
            v15->f0x0_64 = (uint64_t)&g_1465f63b0;
            v3 = (void *)memcpy(((char *)((void *)v15)) + 48, ((char *)((void *)v250)) + 48, 224);
            v17 = v251;
            goto L_b388;
        case 36:
            v261 = (struct s_143546d80_33 *)a2->f0x48_64;
            v262 = a2->f0x2f0_32;
            v263 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v263 == NULL) {
                v264 = 36;
            } else {
                VCALL(v263, 0)(v263, 1);
                this->f0x48_64 = 0;
                v264 = this->f0x2f0_32;
            }
            if (v264 != v262) {
                this->f0x2f0_32 = v262;
            }
            v265 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v266 = v265->f0x20_64;
            for (;;) {
                if ((uint32_t)v266 == 0xfffffe) {
                    __trap("bp");
                }
                v267 = (uint64_t)(uint32_t)v266 << 2;
                v268 = v265->f0x20_64;
                v269 = v266 == v268;
                v265->f0x20_64 = v269 ? (*(uint32_u *)(v265->f0x28_64 + v267) & 0xffffff) | (v266 & 0xffffffff00000000) : v268;
                if (v266 != v268) {
                    v266 = v269 ? v266 : v268;
                } else {
                    break;
                }
            }
            v265->f0x10_32 = v265->f0x10_32 + 1;
            v270 = v265->f0x28_64 + v267;
            *(uint32_u *)v270 = *(uint32_u *)v270 | v265->f0x30_32;
            v271 = (void *)v265->f0x0_64;
            if (v271 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v271)) + v265->f0x8_32 * (uint32_t)v266));
            if (v265->f0x18_64 != 0) {
                sub_14004c030(v265, v15);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v15))->ctor(((struct s_140f21460_2 *)(v261)));
            v15->f0x0_64 = (uint64_t)&g_1466e1790;
            v272 = *(v256_u *)(((char *)((void *)v261)) + 800);
            *(v256_u *)(((char *)((void *)v15)) + 784) = *(v256_u *)&v261->f0x310_32;
            *(v256_u *)(((char *)((void *)v15)) + 800) = v272;
            v17 = v262;
            v3 = (void *)&g_1466e1790;
            goto L_b388;
        case 37:
            v273 = (struct s_143546d80_33 *)a2->f0x48_64;
            v274 = a2->f0x2f0_32;
            v275 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v275 == NULL) {
                v276 = 37;
            } else {
                VCALL(v275, 0)(v275, 1);
                this->f0x48_64 = 0;
                v276 = this->f0x2f0_32;
            }
            if (v276 != v274) {
                this->f0x2f0_32 = v274;
            }
            v277 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v278 = v277->f0x20_64;
            for (;;) {
                if ((uint32_t)v278 == 0xfffffe) {
                    __trap("bp");
                }
                v279 = (uint64_t)(uint32_t)v278 << 2;
                v280 = v277->f0x20_64;
                v281 = v278 == v280;
                v277->f0x20_64 = v281 ? (*(uint32_u *)(v277->f0x28_64 + v279) & 0xffffff) | (v278 & 0xffffffff00000000) : v280;
                if (v278 != v280) {
                    v278 = v281 ? v278 : v280;
                } else {
                    break;
                }
            }
            v277->f0x10_32 = v277->f0x10_32 + 1;
            v282 = v277->f0x28_64 + v279;
            *(uint32_u *)v282 = *(uint32_u *)v282 | v277->f0x30_32;
            v283 = (void *)v277->f0x0_64;
            if (v283 == NULL) {
                __trap("bp");
            }
            v29 = ((struct class_14641c4c0 *)(((char *)(v283)) + v277->f0x8_32 * (uint32_t)v278));
            if (v277->f0x18_64 != 0) {
                sub_14004c030(v277, v29);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
            v29->f0x0_64 = (uint64_t)&g_1465f6260;
            v284 = *(v256_u *)&v273->f0x50_32;
            *(v256_u *)(((char *)((void *)v29)) + 48) = *(v256_u *)&v273->f0x30_32;
            *(v256_u *)(((char *)((void *)v29)) + 80) = v284;
            v285 = (struct s_1450caf90_0 *)v273->f0x70_64;
            v286 = ((char *)((void *)v29)) + 112;
            *(ptr_u *)v286 = v285;
            if (v285 == NULL) {
                v3 = (void *)&g_1465f6260;
            } else {
                v3 = (void *)sub_1450caf90(v285, v286);
            }
            v287 = *(uint128_u *)(((char *)((void *)v273)) + 120);
            *(uint128_u *)(((char *)((void *)v29)) + 131) = *(uint128_u *)(((char *)((void *)v273)) + 131);
            *(uint128_u *)(((char *)((void *)v29)) + 120) = v287;
            v31 = v274;
            goto L_b373;
        case 38:
            return this->sub_140f21460(a2->f0x2f0_32, ((struct s_140f21460_2 *)(a2->f0x48_64)));
        case 39:
            v288 = (struct s_143546d80_33 *)a2->f0x48_64;
            v289 = a2->f0x2f0_32;
            v290 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v290 == NULL) {
                v291 = 39;
            } else {
                VCALL(v290, 0)(v290, 1);
                this->f0x48_64 = 0;
                v291 = this->f0x2f0_32;
            }
            if (v291 != v289) {
                this->f0x2f0_32 = v289;
            }
            v292 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v293 = v292->f0x20_64;
            for (;;) {
                if ((uint32_t)v293 == 0xfffffe) {
                    __trap("bp");
                }
                v294 = (uint64_t)(uint32_t)v293 << 2;
                v295 = v292->f0x20_64;
                v296 = v293 == v295;
                v292->f0x20_64 = v296 ? (*(uint32_u *)(v292->f0x28_64 + v294) & 0xffffff) | (v293 & 0xffffffff00000000) : v295;
                if (v293 != v295) {
                    v293 = v296 ? v293 : v295;
                } else {
                    break;
                }
            }
            v292->f0x10_32 = v292->f0x10_32 + 1;
            v297 = v292->f0x28_64 + v294;
            *(uint32_u *)v297 = *(uint32_u *)v297 | v292->f0x30_32;
            v298 = (void *)v292->f0x0_64;
            if (v298 == NULL) {
                __trap("bp");
            }
            v29 = ((struct class_14641c4c0 *)(((char *)(v298)) + v292->f0x8_32 * (uint32_t)v293));
            if (v292->f0x18_64 != 0) {
                sub_14004c030(v292, v29);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
            v29->f0x0_64 = (uint64_t)&g_1466dff80;
            *(uint128_u *)(((char *)((void *)v29)) + 48) = 0;
            *(uint128_t *)(((char *)((void *)v29)) + 64) = *(uint128_t *)&v288->f0x40_8;
            v299 = ((char *)((void *)v29)) + 96;
            *(uint32_u *)v299 = 0;
            *(uint128_u *)(((char *)((void *)v29)) + 80) = 0;
            *(uint64_u *)(((char *)((void *)v29)) + 100) = 0x3f000000;
            *(uint32_u *)(((char *)((void *)v29)) + 108) = 0;
            if ((void *)v29 != v288) {
                *(uint64_u *)v299 = v288->f0x60_64;
                *(uint64_u *)(((char *)((void *)v29)) + 104) = v288->f0x68_64;
            }
            v29->f0x0_64 = (uint64_t)&g_1465f6200;
            v300 = v288->f0x70_8;
            *(uint8_t *)(((char *)((void *)v29)) + 112) = v300;
            v31 = v289;
            v3 = (void *)(((uint64_t)&g_1465f6200 & 0xffffffffffffff00) | v300);
            goto L_b373;
        case 40:
            v301 = (struct s_143546d80_33 *)a2->f0x48_64;
            v302 = a2->f0x2f0_32;
            v303 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v303 == NULL) {
                v304 = 40;
            } else {
                VCALL(v303, 0)(v303, 1);
                this->f0x48_64 = 0;
                v304 = this->f0x2f0_32;
            }
            if (v304 != v302) {
                this->f0x2f0_32 = v302;
            }
            v305 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v306 = v305->f0x20_64;
            for (;;) {
                if ((uint32_t)v306 == 0xfffffe) {
                    __trap("bp");
                }
                v307 = (uint64_t)(uint32_t)v306 << 2;
                v308 = v305->f0x20_64;
                v309 = v306 == v308;
                v305->f0x20_64 = v309 ? (*(uint32_u *)(v305->f0x28_64 + v307) & 0xffffff) | (v306 & 0xffffffff00000000) : v308;
                if (v306 != v308) {
                    v306 = v309 ? v306 : v308;
                } else {
                    break;
                }
            }
            v305->f0x10_32 = v305->f0x10_32 + 1;
            v310 = v305->f0x28_64 + v307;
            *(uint32_u *)v310 = *(uint32_u *)v310 | v305->f0x30_32;
            v311 = (void *)v305->f0x0_64;
            if (v311 == NULL) {
                __trap("bp");
            }
            v29 = ((struct class_14641c4c0 *)(((char *)(v311)) + v305->f0x8_32 * (uint32_t)v306));
            if (v305->f0x18_64 != 0) {
                sub_14004c030(v305, v29);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
            v312 = ((char *)((void *)v29)) + 48;
            v29->f0x0_64 = (uint64_t)&g_14641c7e0;
            *(uint64_u *)v312 = 0;
            sub_1452a3c20(v312, ((struct s_14010fb80_33 *)(v301->f0x30_64)));
            *(uint8_t *)(((char *)((void *)v29)) + 64) = v301->f0x40_8;
            v3 = (void *)v301->f0x38_64;
            *(ptr_u *)(((char *)((void *)v29)) + 56) = v3;
            v31 = v302;
            goto L_b373;
        case 41:
            v313 = (struct s_143546d80_33 *)a2->f0x48_64;
            v314 = a2->f0x2f0_32;
            v315 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v315 == NULL) {
                v316 = 41;
            } else {
                VCALL(v315, 0)(v315, 1);
                this->f0x48_64 = 0;
                v316 = this->f0x2f0_32;
            }
            if (v316 != v314) {
                this->f0x2f0_32 = v314;
            }
            v317 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v318 = v317->f0x20_64;
            for (;;) {
                if ((uint32_t)v318 == 0xfffffe) {
                    __trap("bp");
                }
                v319 = (uint64_t)(uint32_t)v318 << 2;
                v320 = v317->f0x20_64;
                v321 = v318 == v320;
                v317->f0x20_64 = v321 ? (*(uint32_u *)(v317->f0x28_64 + v319) & 0xffffff) | (v318 & 0xffffffff00000000) : v320;
                if (v318 != v320) {
                    v318 = v321 ? v318 : v320;
                } else {
                    break;
                }
            }
            v317->f0x10_32 = v317->f0x10_32 + 1;
            v322 = v317->f0x28_64 + v319;
            *(uint32_u *)v322 = *(uint32_u *)v322 | v317->f0x30_32;
            v323 = (void *)v317->f0x0_64;
            if (v323 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v323)) + v317->f0x8_32 * (uint32_t)v318));
            if (v317->f0x18_64 != 0) {
                sub_14004c030(v317, v15);
            }
            v3 = (void *)((struct class_14641c740 *)((struct class_14641c740 *)v15))->ctor_3(((struct s_1405c3f20_1 *)(v313)));
            v17 = v314;
            goto L_b388;
        case 42:
            v324 = (struct s_143546d80_33 *)a2->f0x48_64;
            v325 = a2->f0x2f0_32;
            v326 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v326 == NULL) {
                v327 = 42;
            } else {
                VCALL(v326, 0)(v326, 1);
                this->f0x48_64 = 0;
                v327 = this->f0x2f0_32;
            }
            if (v327 != v325) {
                this->f0x2f0_32 = v325;
            }
            v328 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v329 = v328->f0x20_64;
            for (;;) {
                if ((uint32_t)v329 == 0xfffffe) {
                    __trap("bp");
                }
                v330 = (uint64_t)(uint32_t)v329 << 2;
                v331 = v328->f0x20_64;
                v332 = v329 == v331;
                v328->f0x20_64 = v332 ? (*(uint32_u *)(v328->f0x28_64 + v330) & 0xffffff) | (v329 & 0xffffffff00000000) : v331;
                if (v329 != v331) {
                    v329 = v332 ? v329 : v331;
                } else {
                    break;
                }
            }
            v328->f0x10_32 = v328->f0x10_32 + 1;
            v333 = v328->f0x28_64 + v330;
            *(uint32_u *)v333 = *(uint32_u *)v333 | v328->f0x30_32;
            v334 = (void *)v328->f0x0_64;
            if (v334 == NULL) {
                __trap("bp");
            }
            v29 = ((struct class_14641c4c0 *)(((char *)(v334)) + v328->f0x8_32 * (uint32_t)v329));
            if (v328->f0x18_64 != 0) {
                sub_14004c030(v328, v29);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
            v29->f0x0_64 = (uint64_t)&g_14641c790;
            *(uint128_u *)(((char *)((void *)v29)) + 48) = *(uint128_u *)&v324->f0x30_32;
            v335 = v324->f0x40_8;
            *(uint8_t *)(((char *)((void *)v29)) + 64) = v335;
            v31 = v325;
            v3 = (void *)(((uint64_t)&g_14641c790 & 0xffffffffffffff00) | v335);
            goto L_b373;
        case 43:
            v336 = (struct s_143546d80_33 *)a2->f0x48_64;
            v337 = a2->f0x2f0_32;
            v338 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v338 == NULL) {
                v339 = 43;
            } else {
                VCALL(v338, 0)(v338, 1);
                this->f0x48_64 = 0;
                v339 = this->f0x2f0_32;
            }
            if (v339 != v337) {
                this->f0x2f0_32 = v337;
            }
            v340 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v341 = v340->f0x20_64;
            for (;;) {
                if ((uint32_t)v341 == 0xfffffe) {
                    __trap("bp");
                }
                v342 = (uint64_t)(uint32_t)v341 << 2;
                v343 = v340->f0x20_64;
                v344 = v341 == v343;
                v340->f0x20_64 = v344 ? (*(uint32_u *)(v340->f0x28_64 + v342) & 0xffffff) | (v341 & 0xffffffff00000000) : v343;
                if (v341 != v343) {
                    v341 = v344 ? v341 : v343;
                } else {
                    break;
                }
            }
            v340->f0x10_32 = v340->f0x10_32 + 1;
            v345 = v340->f0x28_64 + v342;
            *(uint32_u *)v345 = *(uint32_u *)v345 | v340->f0x30_32;
            v346 = (void *)v340->f0x0_64;
            if (v346 == NULL) {
                __trap("bp");
            }
            v15 = ((struct class_14641c4c0 *)(((char *)(v346)) + v340->f0x8_32 * (uint32_t)v341));
            if (v340->f0x18_64 != 0) {
                sub_14004c030(v340, v15);
            }
            v3 = (void *)((struct class_146661d60 *)((struct class_146661d60 *)v15))->ctor_2(v336);
            v17 = v337;
            goto L_b388;
        case 44:
            v347 = (struct s_143546d80_33 *)a2->f0x48_64;
            v348 = a2->f0x2f0_32;
            v349 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v349 == NULL) {
                v350 = 44;
            } else {
                VCALL(v349, 0)(v349, 1);
                this->f0x48_64 = 0;
                v350 = this->f0x2f0_32;
            }
            if (v350 != v348) {
                this->f0x2f0_32 = v348;
            }
            v351 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v352 = v351->f0x20_64;
            for (;;) {
                if ((uint32_t)v352 == 0xfffffe) {
                    __trap("bp");
                }
                v353 = (uint64_t)(uint32_t)v352 << 2;
                v354 = v351->f0x20_64;
                v355 = v352 == v354;
                v351->f0x20_64 = v355 ? (*(uint32_u *)(v351->f0x28_64 + v353) & 0xffffff) | (v352 & 0xffffffff00000000) : v354;
                if (v352 != v354) {
                    v352 = v355 ? v352 : v354;
                } else {
                    break;
                }
            }
            v351->f0x10_32 = v351->f0x10_32 + 1;
            v356 = v351->f0x28_64 + v353;
            *(uint32_u *)v356 = *(uint32_u *)v356 | v351->f0x30_32;
            v357 = (void *)v351->f0x0_64;
            if (v357 == NULL) {
                __trap("bp");
            }
            v29 = ((struct class_14641c4c0 *)(((char *)(v357)) + v351->f0x8_32 * (uint32_t)v352));
            if (v351->f0x18_64 != 0) {
                sub_14004c030(v351, v29);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v29))->ctor();
            v29->f0x0_64 = (uint64_t)&g_14641c830;
            v3 = (void *)v347->f0x30_64;
            *(ptr_u *)(((char *)((void *)v29)) + 48) = v3;
            v31 = v348;
            goto L_b373;
        case 45:
            return this->sub_1434efef0(a2->f0x2f0_32, ((struct s_140f21460_2 *)(a2->f0x48_64)));
        case 46:
            return sub_142c383e0(this, a2->f0x2f0_32, ((struct s_141263ce0_1 *)(a2->f0x48_64)));
        default:
            __unreachable();
        }
        v63->f0x10_32 = v63->f0x10_32 + 1;
        v358 = v63->f0x28_64 + (v65 << 2);
        *(uint32_u *)v358 = *(uint32_u *)v358 | v63->f0x30_32;
        v359 = (void *)v63->f0x0_64;
        if (v359 == NULL) {
            __trap("bp");
        }
        v15 = ((struct class_14641c4c0 *)(((char *)(v359)) + v63->f0x8_32 * v68));
        if (v63->f0x18_64 != 0) {
            sub_14004c030(v63, v15);
        }
        v3 = (void *)((struct class_1466e0030 *)((struct class_1466e0030 *)v15))->ctor_2(((struct s_140f21460_2 *)(v59)));
    L_b388:
        if (this->f0x48_64 != (uint64_t)v15) {
            this->f0x48_64 = (uint64_t)v15;
            this->f0x50_8 = 0;
        }
        if (v17 != 25) {
            return (uint64_t)v3;
        }
        this->f0x35a_8 = 1;
        return (uint64_t)v3;
    }
    v3 = (void *)(uint64_t)v1;
L_b6:
    v360 = (struct s_143546d80_32 *)this->f0x48_64;
    if (v360 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (void *)VCALL(v360, 0)(v360, 1);
    this->f0x48_64 = 0;
    return (uint64_t)v3;
L_b373:
    if (this->f0x48_64 != (uint64_t)v29) {
        this->f0x48_64 = (uint64_t)v29;
        this->f0x50_8 = 0;
    }
    if (v31 == 25) {
        this->f0x35a_8 = 1;
        return (uint64_t)v3;
    }
    return (uint64_t)v3;
}

uint64_t class_14641c458::sub_143548bf0(uint32_t a2, struct s_142d72d70_0 *a3)
{
    struct s_143548bf0_32 *v1, *v9;
    struct s_143548bf0_33 *v2;
    uint64_t v3, v4, v5, v7, v12;
    bool v6;
    void *v8, *v11;
    struct s_1450caf90_0 *v10;

    v1 = (struct s_143548bf0_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != a2) {
        this->f0x2f0_32 = a2;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((struct class_1465c1168 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v9))->ctor();
            v9->f0x0_64 = (uint64_t)&g_14666d4f0;
            v10 = (struct s_1450caf90_0 *)a3->f0x30_64;
            v11 = ((char *)((void *)v9)) + 48;
            *(ptr_u *)v11 = v10;
            if (v10 == NULL) {
                v12 = (uint64_t)&g_14666d4f0;
            } else {
                v12 = sub_1450caf90(v10, v11);
            }
            if (this->f0x48_64 != (uint64_t)v9) {
                this->f0x48_64 = (uint64_t)v9;
                this->f0x50_8 = 0;
            }
            if (a2 == 25) {
                this->f0x35a_8 = 1;
            }
            return v12;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

int8_t class_1465f6200__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe9f66c05 && a2 != 0x341ef079) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_1465f6200__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x341ef079;
    return a2;
}

int8_t class_14641c620__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x84ab5abc && a2 != 0x91bb0598 && a2 != 0xe9f66c05) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14641c620__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x91bb0598;
    return a2;
}

struct class_14666d4f0 *class_14666d4f0::vf0(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_143548d70_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7, v8;
    bool v9;

    this->vt = ((struct class_14666d4f0_vtbl *)((void *)&g_14666d4f0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

int8_t class_14666d4f0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x6d7832cf) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14666d4f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6d7832cf;
    return a2;
}

int8_t class_14641c6e0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc7521a3f && a2 != 0xe9f66c05) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14641c6e0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc7521a3f;
    return a2;
}

uint64_t class_14641c6e0::vf7()
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 64)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
}

int8_t class_14651be90__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x84ab5abc && a2 != 0xac23cbdf && a2 != 0xe9f66c05) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14651be90__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xac23cbdf;
    return a2;
}

struct class_14641c460 *class_14641c460::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14641c460_vtbl *)((void *)&g_14641c460));
    class_14641c458__dtor((struct class_14641c458 *)((uint64_t)this + 48));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1463545f8 *class_1463545f8::ctor(struct s_1403c17f0_35 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1463545f8_vtbl *)((void *)&g_1463545f8));
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    if ((void *)a2 == this) {
        return this;
    }
    v1 = a2->f0x18_64;
    if (v1 == 0) {
        return this;
    }
    v2 = a2->f0x20_8;
    if (v2 != 1) {
        v3 = 0;
    } else {
        a2->f0x18_64 = 0;
        a2->f0x20_8 = 0;
        v3 = this->f0x18_64;
    }
    if (v3 != v1) {
        this->f0x18_64 = v1;
    }
    this->f0x20_8 = v2;
    return this;
}

struct class_14641c468 *class_14641c468::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_143549010(struct s_140e466e0_0 *a1, uint8_t a2, struct s_140e466e0_1 *a3)
{
    struct s_14047f650_0 *v1;

    v1 = (struct s_14047f650_0 *)sub_140e466e0(a1, a3);
    if (v1 == NULL) {
        return;
    }
    sub_143546d60(v1, a2); return;
}

struct s_14047f650_0 *sub_143549040(struct s_140e466e0_0 *a1, uint128_t a2, struct s_140e466e0_1 *a3)
{
    struct s_14047f650_0 *v1;

    v1 = (struct s_14047f650_0 *)sub_140e466e0(a1, a3);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_14641c458 *)(sub_143546d30(v1, a2)));
}

struct class_1466dff80 *class_1466dff80::ctor_2()
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1466dff80_vtbl *)((void *)&g_1466dff80));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_64 = *(uint64_u *)&g_14a954e40;
    this->f0x68_64 = *(uint64_u *)&g_14a954e48;
    return this;
}

struct class_14641c4c0 *class_14641c4c0::ctor_3()
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    ((struct class_1466dff80 *)((struct class_1466dff80 *)this))->ctor_2();
    this->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_14641c4c0));
    this->f0x78_32 = 0;
    this->f0x70_64 = (uint64_t)&g_14666d4a8;
    this->f0x100_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x104_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x10c_64 = 0;
    }
    v3 = ((char *)((void *)this)) + 320;
    this->f0x114_8 = 1;
    this->f0x120_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v3)));
    this->f0x120_64 = (uint64_t)&g_1466e16e8;
    this->f0x130_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v3)));
    this->f0x1b0_8 = 0;
    v4 = *(uint64_u *)&g_14a955128;
    this->f0x1c8_64 = v4;
    this->f0x1b8_64 = 0;
    this->f0x1e0_32 = 0xbf800000;
    this->f0x1d8_32 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)this)) + 288)), 0);
    v5 = ((char *)((void *)this)) + 528;
    this->f0x1f0_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v5)));
    this->f0x1f0_64 = (uint64_t)&g_1466e16d8;
    this->f0x2c0_8 = 0;
    this->f0x2c4_32 = 0x3f800000;
    this->f0x2d0_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0x4234000041a00000;
    this->f0x200_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v5)));
    this->f0x280_8 = 0;
    this->f0x298_64 = v4;
    this->f0x288_64 = 0;
    this->f0x2b0_32 = 0xbf800000;
    this->f0x2a8_32 = 0;
    this->f0x2c0_8 = 0;
    this->f0x2d0_8 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)this)) + 496)), 1);
    sub_141321fb0(this);
    return this;
}

struct class_1466e1680 *class_1466e1680::ctor_2()
{
    void *v1;

    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_3();
    v1 = ((char *)((void *)this)) + 992;
    this->vt = ((struct class_1466e1680_vtbl *)((void *)&g_1466e1680));
    this->f0x3d0_64 = 0;
    this->f0x3d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 944) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 956) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    this->f0x430_64 = 0x3f00000000000000;
    this->f0x438_64 = 0;
    this->f0x428_32 = 0x40400000;
    this->f0x440_8 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    *(uint64_u *)(((char *)((void *)this)) + 1056) = 0x3f33333341700000;
    *(uint64_u *)(((char *)((void *)this)) + 1064) = 0x3f80000040400000;
    this->f0x440_16 = 256;
    this->f0x442_8 = 0;
    this->f0x44c_8 = 1;
    this->f0x444_64 = 0x3f33333300000000;
    sub_141321c60(this);
    return this;
}

struct class_1466e5460 *class_1466e5460::ctor_2()
{
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_3();
    this->vt = ((struct class_1466e5460_vtbl *)((void *)&g_1466e5460));
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    sub_1411f2f40(this);
    return this;
}

struct class_1466dfb20 *class_1466dfb20::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1466dfb20_vtbl *)((void *)&g_1466dfb20));
    this->f0x58_64 = 0;
    sub_1456ea3f0(this);
    sub_14546b690(((char *)((void *)this)) + 88, a2);
    return this;
}

struct class_1466dfb20 *class_1466dfb20::ctor_2()
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1466dfb20_vtbl *)((void *)&g_1466dfb20));
    this->f0x58_64 = 0;
    sub_1456ea3f0(this);
    return this;
}

struct class_1465f61a0 *class_1465f61a0::ctor(struct s_140007b80_0 *a2, void *a3)
{
    int32_t v1;
    uint64_t v2;
    uint128_t local_28;

    local_28 = 0;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(a2, &local_28);
    this->vt = ((struct class_1465f61a0_vtbl *)((void *)&g_1465f61a0));
    this->f0x310_32 = 0;
    sub_143549500(this);
    v1 = *(uint32_u *)a3;
    this->f0x310_32 = v1;
    if (v1 >= 1) {
        v2 = 0;
        do {
            *(uint128_t *)(((char *)((void *)this)) + 800 + v2) = *(uint128_t *)(((char *)(a3)) + 16 + v2);
            v2 = v2 + 16;
        } while ((uint64_t)((int64_t)v1 << 4) != v2);
    }
    return this;
}

uint128_t sub_143549500(struct class_1465f61a0 *a1)
{
    a1->f0x3ac_32 = 0;
    a1->f0x3a8_8 = 0;
    a1->f0x3a0_64 = 0x3f0000003f000000;
    return u128(0x3f0000003f000000, 0x3f0000003f000000);
}

struct class_146672c60 *class_146672c60::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_28;

    local_28 = 0;
    ((struct class_1466dff80 *)((struct class_1466dff80 *)this))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_28);
    this->vt = ((struct class_146672c60_vtbl *)((void *)&g_146672c60));
    this->f0x74_32 = 0;
    this->f0x78_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 120);
    }
    sub_142347370(this);
    return this;
}

struct class_1466631a0 *class_1466631a0::ctor(struct s_140007b80_0 *a2, void *a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_38;

    v1 = a5;
    local_38 = *(uint128_t *)a3;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(a2, &local_38);
    this->vt = ((struct class_1466631a0_vtbl *)((void *)&g_1466631a0));
    *(uint128_u *)(((char *)((void *)this)) + 792) = 0;
    this->f0x328_8 = v1;
    sub_143549600(this);
    this->f0x2f4_32 = as_u32(a4);
    return this;
}

void sub_143549600(struct class_1466631a0 *a1)
{
    a1->f0x314_32 = 0xbf800000;
    a1->f0x310_8 = 1;
    return;
}

struct class_14641c680 *class_14641c680::ctor(struct s_140007b80_0 *a2, void *a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint128_t local_28;

    v1 = a5;
    v2 = a6;
    local_28 = *(uint128_t *)a3;
    ((struct class_1466631a0 *)((struct class_1466631a0 *)this))->ctor(a2, &local_28, a4, v1);
    this->vt = ((struct class_14641c680_vtbl *)((void *)&g_14641c680));
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    this->f0x340_8 = v2;
    return this;
}

struct class_146663140 *class_146663140::ctor(struct s_140007b80_0 *a2, struct s_1401013c0_1 *a3, uint128_t a4)
{
    uint8_t local_48[16];

    sub_144fa06a0(a3, local_48);
    ((struct class_1466631a0 *)((struct class_1466631a0 *)this))->ctor(a2, local_48, a4, 0);
    this->vt = ((struct class_146663140_vtbl *)((void *)&g_146663140));
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 816)), ((struct s_1404e9720_34 *)(a3)));
    sub_143549700(this);
    return this;
}

void sub_143549700(struct class_146663140 *a1)
{
    a1->f0x310_8 = 0;
    return;
}

struct class_1465f6300 *class_1465f6300::ctor(struct s_140007b80_0 *a2, void *a3, uint128_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t local_28;

    v1 = a6;
    v2 = a5;
    local_28 = *(uint128_t *)a3;
    ((struct class_1466631a0 *)((struct class_1466631a0 *)this))->ctor(a2, &local_28, a4, v2);
    this->vt = ((struct class_1465f6300_vtbl *)((void *)&g_1465f6300));
    this->f0x330_32 = v1;
    return this;
}

struct class_14651be90 *class_14651be90::ctor(struct s_140007b80_0 *a2, void *a3, void *a4)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(a2, &local_28);
    this->vt = ((struct class_14651be90_vtbl *)((void *)&g_14651be90));
    *(uint128_t *)(((char *)((void *)this)) + 784) = *(uint128_t *)a3;
    return this;
}

struct class_1465f6200 *class_1465f6200::ctor(struct s_140007b80_0 *a2, void *a3, uint8_t a4)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    ((struct class_1466dff80 *)((struct class_1466dff80 *)this))->ctor(a2, &local_28);
    this->vt = ((struct class_1465f6200_vtbl *)((void *)&g_1465f6200));
    this->f0x70_8 = a4;
    return this;
}

struct class_1466cc9d0 *class_1466cc9d0::ctor()
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1466cc9d0_vtbl *)((void *)&g_1466cc9d0));
    this->f0x34_64 = 0xbf800000bf800000;
    this->f0x3c_32 = 0xbf800000;
    this->f0x40_8 = 1;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 192)));
    this->f0x11c_64 = 0xffffffffffffffff;
    sub_142caa3f0(((struct s_142caa3f0_0 *)(((char *)((void *)this)) + 48)));
    return this;
}

struct class_14641c790 *class_14641c790::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14641c790_vtbl *)((void *)&g_14641c790));
    this->f0x30_32 = a2;
    this->f0x34_32 = a3;
    this->f0x38_32 = a4;
    this->f0x3c_32 = v1;
    this->f0x40_8 = 0;
    return this;
}

struct class_14641c7e0 *class_14641c7e0::ctor()
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14641c7e0_vtbl *)((void *)&g_14641c7e0));
    this->f0x30_64 = 0;
    this->f0x38_64 = 0xffffffff;
    this->f0x40_8 = 0;
    return this;
}

struct class_14666d4f0 *class_14666d4f0::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14666d4f0_vtbl *)((void *)&g_14666d4f0));
    this->f0x30_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 48);
    }
    return this;
}

struct class_14641c830 *class_14641c830::ctor()
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14641c830_vtbl *)((void *)&g_14641c830));
    this->f0x30_8 = this->f0x30_8 & 0xf8;
    this->f0x34_32 = 0xbf800000;
    return this;
}
