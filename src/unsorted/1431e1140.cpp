#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431e1140.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140060340.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f5540.h"
#include "unsorted/14013fb30.h"
#include "unsorted/140140130.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14026c810.h"
#include "unsorted/14027f120.h"
#include "unsorted/1402af490.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1403cb700.h"
#include "unsorted/14044d3a0.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1404b8f60.h"
#include "unsorted/140513ef0.h"
#include "unsorted/140610990.h"
#include "unsorted/1406f7060.h"
#include "unsorted/140888c50.h"
#include "unsorted/140b89e60.h"
#include "unsorted/140c96050.h"
#include "unsorted/140e18c40.h"
#include "unsorted/141221ec0.h"
#include "unsorted/1413dba70.h"
#include "unsorted/1414f60f0.h"
#include "unsorted/141920db0.h"
#include "unsorted/141b64ac0.h"
#include "unsorted/143498c70.h"
#include "unsorted/1434e40c0.h"
#include "unsorted/143ab9d00.h"
#include "unsorted/143c939c0.h"
#include "unsorted/143ccc830.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e2e6a0.h"
#include "unsorted/144e2e750.h"
#include "unsorted/144e2ed90.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e7a40.h"
#include "unsorted/145126410.h"
#include "unsorted/145180510.h"
#include "unsorted/145243df0.h"
#include "unsorted/1452444e0.h"
#include "unsorted/1452445a0.h"
#include "unsorted/1453453d0.h"
#include "unsorted/1453454b0.h"
#include "unsorted/1453457a0.h"
#include "unsorted/145345e70.h"
#include "unsorted/145419390.h"
#include "unsorted/14551dd20.h"
#include "unsorted/1455db8cc.h"

struct class_1463d6b60 *class_1463d6b60::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0x5a35eeff, a2, ((void *)(a3)));
    this->vt = ((struct class_1463d6b60_vtbl *)((void *)&g_1463d6b60));
    this->f0x48_16 = 0;
    this->f0x4c_32 = 0;
    return this;
}

uint64_t class_1463d6b60::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    struct class_1463d6b60 *self = this;
    uint32_t v1, v3, v10, v14, v18, v20, v21, v24, v29, v37, v47, v49, v78, v158, v160, v165, v174, v184,
        v187, v192, v197, v202, v235, v238, v262, v265, v275;
    uint64_t v2, v4, v7, v12, v13, v17, v28, v41, v43, v51, v117, v123, v125, v183, v211;
    struct s_1431e1180_32 *v5;
    struct s_1431e1180_33 *v6;
    uint8_t v8, v9, v22, v23, v56, v121, v193, v209, v215, v217, v218, v220;
    struct s_145419390_1 *v11;
    float v15, v27, v112, v113, v114, v122, v128, v147, v148, v151, v153, v154, v155, v162, v164, v166,
        v167, v169, v172, v173, v186, v190, v191, v194, v195, v196, v199, v200, v201, v203, v204, v205,
        v206, v207, v208, v214, v237, v240, v241, v243, v245, v246, v261, v264, v266, v268, v273, v276,
        v277;
    struct s_145345e70_2 *v16;
    uint128_t v19, v31, v32, v33, v34, v35, v36, v38, v39, v48, v50, v52, v53, v54, v55, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v115, v116, v118, v119, v120, v124,
        v126, v127, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v140, v141, v142, v143,
        v144, v145, v146, v149, v152, v156, v159, v161, v163, v168, v170, v171, v175, v176, v177, v179,
        v180, v182, v185, v188, v210, v212, v213, v216, v219, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v236, v239, v242, v244, v247, v248, v249, v250, v251,
        v252, v253, v254, v255, v256, v257, v258, v259, v260, v263, v267, v269, v271, v272, v274;
    struct s_1431e1180_34 *v25;
    struct s_1431e1180_35 *v26;
    struct s_1431e1180_36 *v30;
    struct s_140066b50_0 *v40;
    struct s_1431e1180_37 *v42;
    struct s_1431e1180_38 *v44;
    struct s_1431e1180_39 *v45;
    struct s_14027f120_0 *v46;
    struct s_14013fb30_0 *v57;
    struct s_1431e1180_41 *v77;
    struct s_1431e1180_42 *v79;
    struct s_14013fb30_0 *v139;
    bool v150, v178, v198;
    struct s_1431e1180_43 *v157;
    void *v181, *v189;
    struct s_1403cd410_2 *v270;
    uint8_t local_f31;
    uint8_t local_f30;
    uint8_t local_f2f;
    uint8_t local_f2e;
    uint8_t local_f2d;
    uint8_t local_f2c[4];
    uint8_t local_f28[8];
    uint8_t local_f1c[32];
    uint8_t local_efc[80];
    uint8_t local_eac[20];
    uint8_t local_e98[16];
    uint8_t local_e88[48];
    uint8_t local_e58[16];
    uint8_t local_e48[32];
    uint8_t local_e28[32];
    uint8_t local_e08[32];
    uint128_t local_de8;
    uint8_t local_dd8[64];
    uint128_t local_d98;
    uint8_t local_d88[20];
    uint128_t local_d68;
    uint128_t local_d58;
    uint128_t local_d48;
    uint128_t local_d38;
    uint128_t local_d28;
    uint128_t local_d18;
    uint128_t local_d08;
    uint128_t local_cf8;
    uint128_t local_ce8;
    uint128_t local_cd8;
    uint128_t local_cc8;
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint128_t local_c98;
    uint128_t local_c88;
    uint128_t local_c78;
    uint128_t local_c68;
    uint128_t local_c58;
    uint128_t local_c48;
    uint128_t local_c38;
    uint128_t local_c28;
    uint128_t local_c18;
    uint128_t local_c08;
    uint128_t local_bf8;
    uint128_t local_be8;
    uint128_t local_bd8;
    uint128_t local_bc8;
    uint128_t local_bb8;
    uint128_t local_ba8;
    uint8_t local_b98[20];
    uint64_t local_b78;
    uint8_t local_b68[28];
    uint8_t local_b48[8];
    uint8_t local_b38[2628];

    if (a3 == NULL) {
        v1 = *(uint32_u *)156;
        v2 = 0;
    } else {
        v3 = a3->f0x9c_32;
        v4 = sub_144e6ea40(v3);
        if (v4 == 0) {
            v1 = v3;
            v2 = 0;
        } else {
            v2 = ((uint64_t)(sub_144e6e9f0(((void *)(v4)))));
            v1 = v3;
        }
    }
    v5 = (struct s_1431e1180_32 *)sub_1450bd950(v1);
    if (v5 == NULL || v2 == 0) {
        return (uint64_t)v5;
    }
    v6 = (struct s_1431e1180_33 *)v5->f0x2148_64;
    if (v6 == NULL) {
        return (uint64_t)v5;
    }
    *(uint64_u *)&local_f1c[4] = v2;
    v7 = sub_1434a5830(a3);
    v8 = (uint8_t)sub_1434e40c0(a3);
    local_f2d = v8;
    v9 = (uint8_t)v7 | v8;
    *(uint128_t *)local_b68 = 0;
    *(uint32_u *)&local_b68[16] = 0x3f800000;
    local_b78 = (uint64_t)a3;
    sub_1434a51b0(local_b68, a3);
    *(uint8_t *)&local_b68[20] = 0;
    *(uint32_u *)&local_b68[24] = (uint32_t)sub_1434a5700(a3);
    *(uint8_t *)&local_efc[4] = v9;
    if (v9 != 1) {
        *(uint64_u *)local_b48 = 32;
        v10 = v6->f0x308d4_32;
        if (v10 != 0) {
            *(ptr_u *)local_f28 = self;
            if (v10 >= 33) {
                *(uint32_u *)local_b48 = v10;
            }
            v11 = ((struct s_1402b1050_0 *)(((char *)((void *)v6)) + 0x308e0));
            v12 = (uint64_t)local_b38;
            v13 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6);
            do {
                sub_145419390(((struct s_1402b1050_0 *)(v12)), v11);
                v11 = ((struct s_1402b1050_0 *)(((char *)((void *)v11)) + 80));
                v12 = v12 + 80;
                v13 = v13 - 80;
            } while (v13 != 0);
            self = ((struct class_1463d6b60 *)(*(ptr_u *)local_f28));
            *(uint32_u *)&local_b48[4] = v10;
        }
        *(uint128_t *)&local_b38[2560] = *(uint128_t *)(((char *)((void *)v6)) + 0x312e0);
        *(uint64_u *)&local_b38[2576] = v6->f0x312f0_64;
        *(uint8_t *)&local_b38[2584] = v6->f0x312f8_8;
        *(v256_u *)&local_b38[2592] = *(v256_u *)(((char *)((void *)v6)) + 0x31300);
        *(uint32_u *)&local_b38[2624] = v6->f0x31320_32;
    } else {
        sub_140e19b70(((struct s_140513ef0_32 *)(local_b48)), &local_b78);
    }
    v14 = a3->f0x9c_32;
    v15 = *(float_u *)&local_b38[2624];
    local_f2f = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_b38[2608] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0;
    local_f2e = v15 > 0.0f;
    v16 = (struct s_145345e70_2 *)sub_144d9f7c0(v14);
    v17 = *(uint64_u *)&local_f1c[4];
    *(uint32_u *)local_f2c = *(uint32_u *)(self->f0x10_64 + ((uint64_t)((uint32_t)self->f0x3c_8 ^ 1) << 2) + 2932);
    sub_145345e70(((struct class_1463d67a0 *)(self)), ((struct s_140030e90_1 *)(local_d88)), v16, a4, (uint32_t)a2, v17, 0);
    sub_1403cd450(((struct class_1463d67a0 *)(self)), ((struct s_140030e90_1 *)(local_b98)), a2, a4, ((uint64_t)(v16)));
    v18 = *(uint32_u *)&local_d88[16];
    local_c38 = *(uint128_t *)local_d88;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c38, v18, 1,   &v19);
    *(uint32_u *)local_efc = v19;
    *(ptr_u *)&local_efc[28] = a4;
    v20 = self->f0x1c_32;
    v21 = self->f0x20_32;
    v22 = (uint8_t)sub_1403cc990(v20, v21, a3->f0x9c_32);
    v23 = self->f0x48_8 & v22;
    local_f30 = v23;
    v24 = v23 != 0 ? v21 : v20;
    v25 = (struct s_1431e1180_34 *)sub_145243f40(((void *)(self->f0x10_64)), v24);
    v26 = ((struct s_140b89fb0_0 *)(*(ptr_u *)&local_efc[28]));
    *(ptr_u *)&local_efc[20] = v16;
    v27 = v26->f0xb0_f32;
    ((struct class_1463d6590 *)(self))->sub_1403ccaa0(((struct s_140341340_1 *)(local_e08)), a3, v16, 0, 0);
    v28 = a3->f0x9c_32;
    v29 = v24 - 1;
    *(uint64_u *)&local_e28[24] = v24;
    v30 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_efc[28]));
    v31 = sub_1453454b0(((struct s_140030e40_0 *)(local_d88)), v28, 2, v29 < 5 ? v29 : 5);
    v32 = v25->f0x40_32;
    v33 = v25->f0x44_32;
    v34 = v25->f0x48_32;
    *(ptr_u *)&local_efc[52] = v25;
    v35 = sub_1453453d0(v31, v33, v32, v34);
    v36 = *(uint128_t *)(((char *)((void *)v30)) + 16);
    *(uint32_u *)&local_efc[68] = v35;
    v37 = *(uint32_u *)&local_b98[16];
    v38 = *(uint128_t *)local_b98;
    *(uint128_t *)local_e48 = v36;
    local_c48 = v38;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c48, v37, 1,   &v39);
    *(uint32_u *)local_f1c = v39;
    v40 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_f1c[4]));
    *(uint32_u *)&local_efc[76] = self->f0x4c_32;
    v41 = sub_140611c30(v40);
    local_f31 = v22;
    if (v22 == 0) {
        v42 = NULL;
    } else {
        v42 = (struct s_1431e1180_37 *)sub_1403cca60(a3->f0x9c_32);
    }
    v43 = sub_14044d3a0(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_f1c[4])), 0x3d84c2f1);
    v44 = ((struct s_1403ccbc0_1 *)(*(ptr_u *)&local_efc[52]));
    v45 = ((struct s_140213480_33 *)(*(ptr_u *)&local_efc[20]));
    if ((uint8_t)v43 != 0 || v42 == NULL || (uint8_t)v41 != 1) {
        v46 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_f1c[4]));
        if ((uint8_t)sub_14027f120(v46, 0x4b79f5e, local_f1c) == 0) {
            v47 = 0;
        } else {
            v47 = (uint32_t)sub_14027f120(v46, 0xbed1e1c7, local_efc);
        }
    } else {
        *(uint32_u *)local_efc = v42->f0x7a8_32;
        *(uint32_u *)local_f1c = v42->f0x888_32;
        v47 = 0;
    }
    *(uint32_u *)local_f28 = a2;
    *(float_u *)&local_f1c[24] = v27;
    if ((uint8_t)v47 == 0) {
        v48 = (uint128_t)as_u32(v27);
    } else {
        v48 = (uint128_t)as_u32(f32_min_x86(self->f0x4c_f32, v27));
    }
    v49 = *(uint32_u *)local_f1c;
    *(uint128_t *)local_e88 = 0;
    *(uint64_u *)&local_e88[16] = 0x3f00000000000000;
    *(uint8_t *)&local_e88[24] = 2;
    sub_144e2d0f0(local_e88, v49);
    sub_144fb81a0(((struct s_140030e40_0 *)(local_e88)), local_dd8, 1);
    v50 = *(uint128_t *)local_dd8;
    local_ba8 = v36;
    v51 = sub_144e2e6a0(((struct s_140513ef0_32 *)(local_b48)), &local_ba8, 0.0f, ((uint64_t)(local_e48)), ((uint64_t)(local_dd8)));
    v52 = *(uint128_t *)local_dd8;
    if ((uint8_t)v51 == 0 || (v53 = v_shuffle32x4(v_fmul32x4(v50, v52), 0, 0, 1, 2, 7), v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))))) {
        v55 = 0x3f800000;
    } else {
        v55 = 0xbf800000;
    }
    sub_144f7ac60(&local_bb8);
    v56 = *(uint8_t *)&local_efc[4];
    v57 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_f1c[4]));
    *(uint128_t *)&local_efc[4] = v48;
    v58 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = local_bb8;
    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v52);
    v64 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7)), v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_shuffle32x4(v62, v62, 2, 0, 5, 7)));
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    if (v56 == 0) {
        sub_14013fb30(v57, local_e88, 0x6a1a615e);
        if (*(uint32_u *)local_e88 == 0x63d33609) {
            v69 = 0;
        } else {
            *(uint128_t *)local_e88 = 0;
            sub_1404b8f60(v57, 0x32fa1659, local_e88);
            v70 = *(uint128_t *)local_e88;
            v69 = v_shuffle32x4(v70, v70, 0, -1, -1, 4);
        }
    } else {
        v69 = 0;
    }
    *(uint128_t *)&local_eac[4] = v36;
    v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    *(uint128_t *)&local_dd8[48] = v73;
    if (1.1920929e-7f > as_f32((uint32_t)v73)) {
        v74 = 0;
    } else {
        local_c58 = v52;
        sub_1452445a0(local_e88, &local_c58);
        v75 = (uint32_t)v69;
        v74 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), *(uint128_u *)&local_e88[32], v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), *(uint128_u *)&local_e88[16], v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)local_e88)));
    }
    *(uint128_t *)&local_dd8[16] = v69;
    *(uint128_t *)&local_e48[16] = v50;
    v76 = v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
    *(uint32_u *)&local_efc[64] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_e08)), a3, local_e88, 0, 0);
    v77 = ((struct s_1431e1180_41 *)(*(ptr_u *)(self->f0x30_64 + 1720)));
    if (v77 == NULL) {
        v78 = 0x3f800000;
    } else {
        v79 = (struct s_1431e1180_42 *)v77->f0x90_64;
        if (v79 == NULL) {
            v78 = 0x3f800000;
        } else {
            v78 = v79->f0x4_32;
        }
    }
    v80 = (uint32_t)v55;
    *(uint32_u *)&local_f1c[28] = v78;
    v81 = v_fmuladd32x4(v76, v74, *(uint128_u *)local_e48);
    *(uint128_t *)&local_e08[16] = v55;
    v82 = v_fmul32x4(v52, v_shuffle32x4(v80, v80, 0, 0, 0, 0));
    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = rsqrtps(v85);
    v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v82);
    *(uint128_t *)local_dd8 = v87;
    local_c68 = v87;
    sub_1452445a0(local_e88, &local_c68);
    v88 = *(uint128_t *)&local_e88[16];
    v89 = *(uint128_t *)local_e88;
    v90 = *(uint128_t *)&local_e88[32];
    v91 = *(uint128_t *)&local_eac[4];
    *(uint128_t *)&local_dd8[32] = v81;
    *(uint128_t *)&local_efc[36] = v87;
    v92 = v_shuffle32x4(v89, v90, 0, 4, 1, 5);
    v93 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
    v94 = v_shuffle32x4(v_shuffle32x4(v89, v90, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v95 = v_shuffle32x4(v92, v93, 0, 4, 1, 5);
    v96 = v_shuffle32x4(v92, v93, 2, 6, 3, 7);
    v97 = (uint32_t)v81;
    v98 = (uint32_t)v91;
    v99 = v_fmuladd32x4(v94, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v95, v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
    v100 = v_fmuladd32x4(v94, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v96), v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v95), v_shuffle32x4(v98, v98, 0, 0, 0, 0), v99))));
    v101 = (uint32_t)v100;
    v102 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7)), v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v_shuffle32x4(v76, v76, 1, 2, 4, 7)));
    v103 = v_fmuladd32x4(0, v90, v_fmuladd32x4(v88, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v89, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v81)));
    v104 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = rsqrtps(v106);
    v108 = v_fcmp_olt32x4(0, v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v102);
    v109 = v_shuffle32x4(v_fmul32x4(v103, v108), 0, 0, 1, 2, 7);
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    local_c88 = u128(0xc0000000c0000000, 0x8000000080000000);
    local_c78 = v91;
    local_c98 = v_shuffle32x4(v108, v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), 0, 1, 2, 7);
    if ((uint8_t)sub_1450e7a40(&local_c78, &local_c88, ((struct s_140004550_0 *)(&local_c98)), local_eac, 0) != 0) {
        v111 = *(uint32_u *)local_eac;
        v103 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), u128(0xc0000000c0000000, 0x8000000080000000), v91);
    }
    v112 = *(float_u *)local_e08;
    v113 = v112 * *(float_u *)&local_f1c[28] * v44->f0x28_f32;
    if ((uint8_t)sub_140140130(v57, 0xeda0eb5c, local_e88) == 0 || *(uint32_u *)local_e88 == 2 || *(int32_u *)&local_b48[4] < 1) {
        v114 = v113;
    } else {
        v115 = (uint32_t)v103;
        v116 = v_fmuladd32x4(v_shuffle32x4(v103, v103, 2, 2, 6, 6), v94, v_fmuladd32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), v96, v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v95, v99 ^ u128(0x8000000080000000, 0x8000000080000000))));
        v114 = f32_max_x86(v113 + as_f32((uint32_t)v_shuffle32x4(v116, v116, 1, 1, 3, 3)), 0.0f);
    }
    v117 = sub_143ac9d00(a3, local_e88, ((uint64_t)(local_e58)), ((uint64_t)(local_e28)));
    v118 = *(uint128_t *)local_e88;
    v119 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    local_cb8 = v118;
    local_ca8 = v119;
    if (0.43560004f >= as_f32((uint32_t)sub_143ac9e70(&local_ca8, (uint32_t)v117, &local_cb8))) {
        v120 = v_fmul32x4(v_fsub32x4(v118, v91), *(uint128_u *)&local_efc[36]);
        v121 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)));
    } else {
        v121 = 0;
    }
    v122 = as_f32((uint32_t)*(uint128_t *)&local_e08[16]);
    v123 = sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_f1c[4])), 0xbfe2778);
    *(uint64_u *)&local_eac[4] = 0x8000000080000000;
    *(uint64_u *)&local_eac[12] = 0x8000000080000000;
    *(float_u *)&local_efc[72] = v112;
    if (v121 != 0 || (uint8_t)v123 != 0) {
        if (!(v112 > 0.2f)) {
            v124 = *(uint128_t *)&local_e48[16];
            goto L_b66;
        }
    } else {
        local_bc8 = *(uint128_t *)local_e48;
        v125 = sub_140e1b420(((struct s_140513ef0_32 *)(local_b48)), &local_bc8, 0.15f);
        v124 = *(uint128_t *)&local_e48[16];
        if ((uint8_t)v125 != 0) goto L_b66;
        local_bd8 = *(uint128_t *)local_e48;
        if ((uint8_t)sub_140e1b4e0(((struct s_140513ef0_32 *)(local_b48)), &local_bd8, 0.15f) != 0) goto L_b66;
        if (!(v112 > 0.2f)) goto L_b66;
    }
    v126 = *(uint128_t *)local_e48;
    v127 = *(uint128_t *)&local_dd8[32];
    v128 = f32_fma(*(float_u *)&local_efc[64], 4.0f, -6.0f);
    local_be8 = v103;
    *(uint128_t *)local_e58 = v126;
    v129 = *(uint128_t *)local_dd8;
    *(uint128_t *)local_e98 = v127;
    local_d98 = v129;
    sub_144e2e6a0(((struct s_140513ef0_32 *)(local_b48)), &local_be8, v114 * v122, ((uint64_t)(local_e98)), ((uint64_t)(&local_d98)));
    local_bf8 = v103;
    sub_144e2e6a0(((struct s_140513ef0_32 *)(local_b48)), &local_bf8, 0.0f, ((uint64_t)(local_e58)), ((uint64_t)(local_e28)));
    if (1.1920929e-7f > *(float_u *)&local_dd8[48]) {
        v130 = 0;
        v131 = 0;
    } else {
        v132 = local_d98;
        local_cc8 = v132;
        sub_1452445a0(local_e88, &local_cc8);
        v133 = *(uint128_t *)&local_dd8[16];
        v134 = (uint32_t)v133;
        v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
        v136 = v_shuffle32x4(v133, v133, 1, 1, 5, 5);
        v137 = v_shuffle32x4(v133, v133, 2, 2, 6, 6);
        v131 = v_fmuladd32x4(v137, *(uint128_u *)&local_e88[32], v_fmuladd32x4(v136, *(uint128_u *)&local_e88[16], v_fmul32x4(v135, *(uint128_u *)local_e88)));
        local_cd8 = v132;
        sub_1452445a0(local_e88, &local_cd8);
        v130 = v_fmuladd32x4(v137, *(uint128_u *)&local_e88[32], v_fmuladd32x4(v136, *(uint128_u *)&local_e88[16], v_fmul32x4(v135, *(uint128_u *)local_e88)));
    }
    v138 = v_fadd32x4(v130, *(uint128_u *)local_e58);
    v139 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_f1c[4]));
    local_f2f = local_f2f & local_f2e;
    v140 = v_fadd32x4(v_fsub32x4(v131, v103), *(uint128_u *)local_e98);
    v141 = v_fsub32x4(v138, v103);
    v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v144 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
    v147 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)));
    v148 = as_f32(rsqrtss(as_u32(v147)));
    v149 = rsqrtps(v146);
    sub_14013fb30(v139, local_e88, 0x6a1a615e);
    v150 = *(uint32_u *)local_e88 == 0x8da2e8b;
    if (local_f2d != 0) {
        v151 = *(float_u *)(g_14616c4a0 + ((uint64_t)v150 << 2));
    } else {
        v151 = 0.2f;
    }
    v45 = ((struct s_140213480_33 *)(*(ptr_u *)&local_efc[20]));
    if (local_f2f != 0) {
        v151 = 0.1f;
    }
    v152 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v146), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v146, v_fmul32x4(v149, v149)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v140), *(uint128_t *)&local_efc[36]);
    sub_14013fb30(v139, local_e88, 0xdab449e3);
    if (*(uint32_u *)local_e88 == 0xd9634f29) {
        v151 = 0.04f;
    }
    v153 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v147) & as_u32(f32_fma(f32_fma(v147 * (v148 * v148), -0.5f, 0.5f), v148, v148) * v147)) / v151;
    v154 = as_f32((uint32_t)~(int32_t)-(int32_t)(v128 < 0.0f) & as_u32(f32_min_x86(1.0f, v128)));
    v155 = as_f32((uint32_t)~(int32_t)-(int32_t)(v153 < 0.0f) & as_u32(f32_min_x86(1.0f, v153)));
    local_cf8 = *(uint128_t *)&local_efc[36];
    local_d08 = v152;
    v156 = (uint128_t)as_u32(f32_fma(v155, v155 - v154, v154));
    local_ce8 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
    sub_145180510(local_e88, &local_ce8, &local_cf8, &local_d08);
    v124 = *(uint128_t *)local_e88;
    v47 = v47;
L_b66:
    v157 = (struct s_1431e1180_43 *)sub_144ecfea0(v45);
    v158 = v157->f0x10_32;
    local_d18 = *(uint128_t *)v157;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d18, v158, 1,   &v159);
    v160 = *(uint32_u *)&local_d88[16];
    local_d28 = *(uint128_t *)local_d88;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d28, v160, 1,   &v161);
    v162 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v161)), 0x40490fdb, 0xc0490fdb));
    v163 = fmodf(v162 + as_f32((uint32_t)v161), 6.2831855f);
    v164 = as_f32((uint32_t)v163) - v162;
    v165 = v30->f0x2d8_32;
    v166 = as_f32((uint32_t)v_select32x4(insert128(v163, (uint32_t)-(int32_t)(v164 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v163, as_u32(v164), 0, 32))) - as_f32((uint32_t)v159);
    v167 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v166), 0x40490fdb, 0xc0490fdb));
    v168 = fmodf(v167 + v166, 6.2831855f);
    v169 = as_f32((uint32_t)v168) - v167;
    v170 = v_select32x4(insert128(v168, (uint32_t)-(int32_t)(v169 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v168, as_u32(v169), 0, 32));
    if (v165 == 3) {
        v171 = *(uint32_u *)local_f28;
        v172 = as_f32((uint32_t)*(uint128_t *)&local_efc[4]);
        v170 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v170)), v170, insert128(v170, as_u32(as_f32((uint32_t)v170) + 6.2831855f), 0, 32));
    } else {
        v172 = as_f32((uint32_t)*(uint128_t *)&local_efc[4]);
        if (v165 == 2) {
            v171 = *(uint32_u *)local_f28;
            v170 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v170)), insert128(v170, as_u32(as_f32((uint32_t)v170) + -6.2831855f), 0, 32), v170);
        } else {
            v171 = *(uint32_u *)local_f28;
            if (v165 == 1) {
                v170 = insert128(v170, as_u32(as_f32((uint32_t)v170) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v170)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
            }
        }
    }
    v173 = 1.0f / *(float_u *)local_f2c;
    *(uint128_t *)local_e88 = 0;
    *(uint32_u *)&local_e88[16] = 0;
    local_d38 = v124;
    sub_1452444e0(local_e88, &local_d38);
    v174 = *(uint32_u *)&local_e88[16];
    local_d48 = *(uint128_t *)local_e88;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d48, v174, 1,   &v175);
    v176 = sub_1403cdc30(v159, v171, v30, a3->f0x9c_32);
    v177 = sub_144e2d5a0(((struct s_140341340_1 *)(local_e08)), a3, local_e88, 2, 0);
    v178 = as_f32((uint32_t)v177) > v172;
    v179 = ((struct class_1463d6590 *)(self))->sub_1403cdfc0(a3, (uint32_t)(((uint64_t)local_e88 & 0xffffffffffffff00) | (uint8_t)v178));
    v180 = sub_1403ccbc0(v178, v44, v30->f0x124_32, v30->f0x154_32, *(uint64_u *)(self->f0x30_64 + 1720));
    v181 = ((char *)((void *)v30)) + 112;
    v182 = insert128(v179, as_u32(as_f32((uint32_t)v179) * as_f32((uint32_t)v171) * v44->f0x34_f32), 0, 32);
    *(uint128_t *)local_e58 = *(uint128_t *)v181;
    v183 = sub_145126dc0(v45->f0x1b8_32, (uint8_t)v45->f0x1bc_32);
    *(uint128_t *)&local_f1c[4] = v182;
    if ((uint8_t)v183 == 0) {
        v184 = *(uint32_u *)&local_e58[8];
        *(uint32_u *)local_e98 = 0;
        ((void * (*)(FD_ANYARGS))sub_1403cd760)(v44->f0x2c_32, v44->f0x30_32, v170, v173, *(uint32_u *)&local_efc[68], v184, (uint32_t)v171, local_e98, 0x3f800000, 0x3f800000,   &v185);
        v186 = *(float_u *)local_e98;
        v187 = *(uint32_u *)local_f28;
        v188 = v_shuffle32x4(v185, (uint128_t)as_u32(v186), -1, -1, 4, -1);
        *(uint128_t *)local_e58 = v188;
        v189 = ((char *)((void *)v30)) + 160;
        *(uint128_t *)local_e28 = *(uint128_t *)v189;
        sub_1453457a0(((struct s_14001b8c0_0 *)(local_e88)), local_e58, ((struct s_140105560_49 *)(local_e28)), ((struct s_1406e8cd0_34 *)(v44)), v187, ((uint64_t)(v30)));
        v190 = v186 * *(float_u *)local_f28;
        *(uint128_t *)v181 = v188;
        *(uint128_t *)(((char *)((void *)v30)) + 128) = v188;
        v191 = *(float_u *)local_f28;
        v30->f0x24_f32 = v190;
        *(uint128_t *)v189 = *(uint128_t *)local_e88;
    } else {
        sub_1431e2df0(((struct s_1431e2df0_0 *)(((char *)((void *)v45)) + 440)), ((struct s_140060340_1 *)(v44)), v171, a3, ((uint64_t)(v30)));
        v191 = as_f32((uint32_t)v171);
    }
    v192 = v45->f0x1b8_32;
    v193 = v45->f0x1bc_32;
    if ((uint8_t)sub_145126dc0(v192, v193) == 0 || self->f0x1c_32 != 1) {
        v194 = as_f32((uint32_t)v180) / as_f32((uint32_t)v179);
        v195 = as_f32((uint32_t)*(uint128_t *)&local_efc[4]);
        v196 = f32_max_x86(v191, 0.0f);
        v197 = f32_to_i64_trunc(f32_round_floor(v196 * *(float_u *)local_f2c));
        v198 = v197 == 0;
        if (v198) {
            v199 = 0.0f;
            v200 = v195;
        } else {
            v199 = 0.0f;
            v201 = v195;
            v202 = v197;
            do {
                v203 = v173 / (v194 - v199);
                if (v203 > 1.0f) {
                    v201 = as_f32((uint32_t)v177);
                    goto continue_b81;
                }
                if (f32_max_x86(0.0f, v203) > 0.0f) {
                    v204 = 1.0f / f32_fma(v203 * v203, 0.5f, v203 + 1.0f);
                    v201 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v204 < 0.0f) & as_u32(f32_min_x86(1.0f, v204))), v201 - as_f32((uint32_t)v177), as_f32((uint32_t)v177));
                }
            continue_b81:
                v199 = v173 + v199;
                v202 = v202 - 1;
            } while (v202 != 0);
            v200 = v201;
        }
        v205 = v196 - v199;
        if (!(v205 > 0.0f)) {
            v206 = *(float_u *)&local_f1c[24];
        } else {
            v206 = *(float_u *)&local_f1c[24];
            v207 = v205 / (v194 - v196);
            if (v207 > 1.0f) {
                v200 = as_f32((uint32_t)v177);
            } else if (f32_max_x86(0.0f, v207) > 0.0f) {
                v208 = 1.0f / f32_fma(v207 * v207, 0.5f, v207 + 1.0f);
                v200 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v208 < 0.0f) & as_u32(f32_min_x86(1.0f, v208))), v200 - as_f32((uint32_t)v177), as_f32((uint32_t)v177));
            }
        }
        v209 = v30->f0x195_8;
        *(float_u *)&local_efc[20] = v200;
        *(uint128_t *)local_e88 = 0;
        *(uint64_u *)&local_e88[16] = 0x3f00000000000000;
        *(uint8_t *)&local_e88[24] = 2;
        *(uint8_t *)local_f2c = v209;
        sub_144e2d0f0(local_e88, v176);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_e88)), local_e28, 1);
        *(uint128_t *)local_e88 = 0;
        *(uint64_u *)&local_e88[16] = 0x3f00000000000000;
        *(uint8_t *)&local_e88[24] = 2;
        sub_144e2d0f0(local_e88, v175);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_e88)), local_e98, 1);
        if (!(v206 > *(float_u *)&local_efc[76])) {
            v210 = *(uint128_t *)&local_eac[4];
            v211 = 0;
        } else {
            v210 = *(uint128_t *)&local_eac[4];
            if (!(v195 > as_f32((uint32_t)v177))) {
                v211 = 0;
            } else {
                v212 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_e28, *(uint128_u *)local_e98), 0, 0, 1, 2, 7);
                v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                v211 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7)));
            }
        }
        v214 = v30->f0xf0_f32;
        if (0.01f >= f32_max_x86(as_f32((uint32_t)v210 ^ as_u32(v214)), v214)) {
            v215 = local_f30 | (0.01f >= f32_max_x86(as_f32(as_u32(v195) ^ (uint32_t)v210), v195));
            local_f30 = v215;
            if (v215 != 0) {
                v216 = *(uint128_t *)local_e98;
                v217 = local_f31;
                v218 = *(uint8_t *)local_f2c;
                v219 = v216;
                goto L_b118;
            }
        } else if (local_f30 != 0) {
            v216 = *(uint128_t *)local_e98;
            v217 = local_f31;
            v218 = *(uint8_t *)local_f2c;
            v219 = v216;
            goto L_b118;
        }
        v220 = (uint8_t)v211 | (((uint8_t)v47 ^ 1) & self->f0x49_8);
        if (v220 != 1) {
            v221 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            v222 = *(uint128_t *)local_e28;
            v223 = *(uint128_t *)(((char *)((void *)a3)) + 80);
            v224 = *(uint128_t *)(((char *)((void *)a3)) + 96);
            v219 = *(uint128_t *)local_e98;
            *(uint128_t *)&local_e48[16] = v222;
            *(uint128_t *)&local_efc[36] = v221;
            v225 = v_shuffle32x4(v_fmul32x4(v222, v221), 0, 0, 1, 2, 7);
            v226 = v_shuffle32x4(v_fmul32x4(v222, v223), 0, 0, 1, 2, 7);
            v227 = v_shuffle32x4(v_fmul32x4(v224, v222), 0, 0, 1, 2, 7);
            v228 = v_fadd32x4(v_shuffle32x4(v227, v226, 0, 2, 4, 6), v_shuffle32x4(v227, v226, 1, 3, 5, 7));
            v229 = v_fadd32x4(v_shuffle32x4(v225, v226, 0, 2, 4, 6), v_shuffle32x4(v225, v226, 1, 3, 5, 7));
            v230 = v_shuffle32x4(v_fmul32x4(v219, v223), 0, 0, 1, 2, 7);
            v231 = v_shuffle32x4(v_fmul32x4(v219, v221), 0, 0, 1, 2, 7);
            v232 = v_shuffle32x4(v_fmul32x4(v219, v224), 0, 0, 1, 2, 7);
            v233 = v_fadd32x4(v_shuffle32x4(v232, v230, 0, 2, 4, 6), v_shuffle32x4(v232, v230, 1, 3, 5, 7));
            v234 = v_fadd32x4(v_shuffle32x4(v231, v230, 0, 2, 4, 6), v_shuffle32x4(v231, v230, 1, 3, 5, 7));
            local_c08 = v_fadd32x4(v_shuffle32x4(v234, v233, 0, 2, 4, 6), v_shuffle32x4(v234, v233, 1, 3, 5, 7));
            v235 = *(uint64_u *)&local_e28[24];
            sub_1413dd630(((void *)(v30->f0x1a0_64)), &local_de8, v235, ((struct s_14001b8c0_0 *)(&local_c08)), (uint32_t)v177, 0x3f800000);
            local_c28 = v_fadd32x4(v_shuffle32x4(v229, v228, 0, 2, 4, 6), v_shuffle32x4(v229, v228, 1, 3, 5, 7));
            sub_1413dd630(((void *)(v30->f0x1a0_64)), &local_c18, v235, ((struct s_14001b8c0_0 *)(&local_c28)), v195, 0x3f800000);
            v236 = local_c18;
            if (v198) {
                v237 = 0.0f;
                v238 = v197;
                v30 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_efc[28]));
                v218 = *(uint8_t *)local_f2c;
            } else {
                v239 = local_de8;
                v30 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_efc[28]));
                v218 = *(uint8_t *)local_f2c;
                v237 = 0.0f;
                for (;;) {
                    v240 = v173 / (v194 - v237);
                    if (v240 > 1.0f) {
                        v236 = v239;
                        goto continue_b104;
                    }
                    if (f32_max_x86(0.0f, v240) > 0.0f) {
                        v241 = 1.0f / f32_fma(v240 * v240, 0.5f, v240 + 1.0f);
                        v242 = (uint32_t)~(int32_t)-(int32_t)(v241 < 0.0f) & as_u32(f32_min_x86(1.0f, v241));
                        v236 = v_fmuladd32x4(v_fsub32x4(v236, v239), v_shuffle32x4(v242, v242, 0, 0, 0, 0), v239);
                    }
                continue_b104:
                    v237 = v173 + v237;
                    v238 = v197 - 1;
                    if (v197 != 1) {
                        v197 = v238;
                    } else {
                        break;
                    }
                }
            }
            v243 = v196 - v237;
            if (!(v243 > 0.0f)) {
                v217 = local_f31;
                v244 = v236;
            } else {
                v217 = local_f31;
                v245 = v243 / (v194 - v196);
                v244 = local_de8;
                if (!(v245 > 1.0f)) {
                    if (!(f32_max_x86(0.0f, v245) > 0.0f)) {
                        v244 = v236;
                    } else {
                        v246 = 1.0f / f32_fma(v245 * v245, 0.5f, v245 + 1.0f);
                        v247 = (uint32_t)~(int32_t)-(int32_t)(v246 < 0.0f) & as_u32(f32_min_x86(1.0f, v246));
                        v244 = v_fmuladd32x4(v_fsub32x4(v236, v244), v_shuffle32x4(v247, v247, 0, 0, 0, 0), v244);
                    }
                }
            }
            v248 = (uint32_t)v244;
            v249 = v_fmuladd32x4(v_shuffle32x4(v244, v244, 2, 2, 6, 6), v224, v_fmuladd32x4(v_shuffle32x4(v244, v244, 1, 1, 5, 5), v223, v_fmul32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), *(uint128_t *)&local_efc[36])));
            v250 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
            v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
            v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v252) > 0.0f)) {
                v216 = v219;
                v177 = *(uint32_u *)&local_efc[20];
                v195 = as_f32((uint32_t)*(uint128_t *)&local_efc[4]);
            } else {
                v253 = rsqrtps(v252);
                v177 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v252) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v253, v253), v252), u128(0x3f0000003f000000, 0x3f0000003f000000)), v253, v253), v252);
                v254 = v_shuffle32x4(v_fmul32x4(v249, *(uint128_u *)&local_e48[16]), 0, 0, 1, 2, 7);
                v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7)))) {
                    v256 = (uint32_t)v177;
                    v249 = v_fmul32x4(v219, v_shuffle32x4(v256, v256, 0, 0, 0, 0));
                }
                v257 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
                v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
                v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                v260 = rsqrtps(v259);
                v216 = v_fmul32x4(v249, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v260, v260), v259), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v260, v260));
                v195 = as_f32((uint32_t)*(uint128_t *)&local_efc[4]);
            }
            v210 = *(uint128_t *)&local_eac[4];
        } else {
            v216 = *(uint128_t *)local_e98;
            v217 = local_f31;
            v218 = *(uint8_t *)local_f2c;
            v219 = v216;
        }
    L_b118:
        v261 = as_f32((uint32_t)v159) + v30->f0x24_f32;
        *(uint128_t *)local_e88 = 0;
        *(uint32_u *)&local_e88[16] = 0;
        local_d58 = v216;
        sub_1452444e0(local_e88, &local_d58);
        v262 = *(uint32_u *)&local_e88[16];
        local_d68 = *(uint128_t *)local_e88;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d68, v262, 1,   &v263);
        v264 = as_f32((uint32_t)v263) - v261;
        v265 = v30->f0x2d8_32;
        v266 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v264), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v267 = fmodf(v266 + v264, 6.2831855f);
        v268 = as_f32((uint32_t)v267) - v266;
        v269 = v_select32x4(insert128(v267, (uint32_t)-(int32_t)(v268 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v267, as_u32(v268), 0, 32));
        if (v265 == 3) {
            v270 = ((struct s_140060340_1 *)(*(ptr_u *)&local_efc[52]));
            v269 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v269)), v269, insert128(v269, as_u32(as_f32((uint32_t)v269) + 6.2831855f), 0, 32));
            v271 = *(uint128_t *)&local_f1c[4];
        } else {
            v270 = ((struct s_140060340_1 *)(*(ptr_u *)&local_efc[52]));
            if (v265 == 2) {
                v269 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v269)), insert128(v269, as_u32(as_f32((uint32_t)v269) + -6.2831855f), 0, 32), v269);
                v271 = *(uint128_t *)&local_f1c[4];
            } else {
                v271 = *(uint128_t *)&local_f1c[4];
                if (v265 == 1) {
                    v272 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v269)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                    v269 = insert128(v272, as_u32(as_f32((uint32_t)v272) + as_f32((uint32_t)v269)), 0, 32);
                }
            }
        }
        sub_1403cd260(v30, v269, v270, *(uint32_u *)local_f28, v217 & v218);
        *(uint128_t *)(((char *)((void *)v30)) + 48) = v216;
        *(uint128_t *)(((char *)((void *)v30)) + 256) = v219;
        v273 = as_f32((uint32_t)v177) - v195;
        *(uint128_t *)(((char *)((void *)v30)) + 128) = *(uint128_t *)local_e58;
        v274 = v210 ^ v271;
        v275 = *(uint32_u *)&local_efc[72];
        v276 = v195 + as_f32((uint32_t)v_select32x4(insert128(v177, (uint32_t)-(int32_t)(v273 < as_f32((uint32_t)v274)), 0, 32), v274, insert128(v271, as_u32(f32_min_x86(as_f32((uint32_t)v271), v273)), 0, 32)));
        v30->f0xb0_f32 = v276;
        v30->f0xec_f32 = v276;
        v30->f0xf0_32 = v275;
        v277 = v195;
    } else {
        sub_1431e3630(v192, v193, a3, v30);
        v277 = as_f32((uint32_t)*(uint128_t *)&local_efc[4]);
    }
    v30->f0x11c_64 = 0;
    v30->f0x128_64 = 0;
    v30->f0x144_16 = 257;
    v30->f0x148_8 = 1;
    self->f0x48_8 = self->f0x1c_32 == 1;
    self->f0x49_8 = v47;
    self->f0x4c_f32 = v277;
    return 0;
}

void class_1463d6b60::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    this->vf0(a2, a3, a4); return;
}

uint64_t sub_1431e2bc0(uint64_t a1, uint32_t a2)
{
    struct s_1431e2bc0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

void *class_1463d6b60::vf18()
{
    struct s_1431e2c90_33 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7, *v8;
    uint128_t v9;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(ptr_u *)v8 = (void *)&g_1463d6590;
            v9 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v8)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v8)) + 8) = v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(((char *)(v8)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(((char *)(v8)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 40) = this->f0x28_32;
            *(uint128_u *)(((char *)(v8)) + 48) = *(uint128_u *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v8)) + 64) = this->f0x40_8;
            *(ptr_u *)v8 = (void *)&g_1463d6b60;
            *(uint64_u *)(((char *)(v8)) + 72) = this->f0x48_64;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_1431e2df0(struct s_1431e2df0_0 *a1, struct s_1403cd410_2 *a2, uint128_t a3, struct s_1431e2df0_3 *a4, uint64_t a5)
{
    uint32_t v1, v13, v15, v20, v26, v34, v46;
    struct s_1431e2df0_32 *v2;
    struct s_1431e2df0_33 *v3;
    void *v4, *v88;
    float v5, v17, v19, v21, v22, v24, v28, v29, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v80, v81, v82, v84, v86;
    uint128_t v6, v7, v8, v9, v10, v11, v14, v16, v18, v23, v25, v27, v30, v45, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v83, v85, v87, v89, v90;
    struct s_1431e2df0_35 *v12;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[20];
    uint8_t local_108[20];

    v1 = a4->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_145126dc0(a1->f0x0_32, (uint8_t)a1->f0x4_32) == 0) {
        return;
    }
    v2 = (struct s_1431e2df0_32 *)a5;
    v3 = (struct s_1431e2df0_33 *)sub_144d9f7c0(v1);
    v4 = (void *)v3->f0x28d8_64;
    v5 = *(float_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)*(uint8_t *)(v2->f0x380_64 + 60) ^ 1) << 2) + 2932);
    *(uint128_t *)local_108 = 0;
    *(uint32_u *)&local_108[16] = 0;
    sub_140612080(a4, &local_138, ((struct s_140030e90_1 *)(local_108)), 0, 0);
    local_168 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_168, &local_148);
    v6 = v_fsub32x4(local_138, local_148);
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(v3))), &local_158, 1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), local_158);
    v12 = (struct s_1431e2df0_35 *)sub_144ecfea0(v3);
    v13 = v12->f0x10_32;
    local_178 = *(uint128_t *)v12;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v13, 1,   &v14);
    v15 = *(uint32_u *)&local_108[16];
    local_188 = *(uint128_t *)local_108;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_188, v15, 1,   &v16);
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16)), 0x40490fdb, 0xc0490fdb));
    v18 = fmodf(v17 + as_f32((uint32_t)v16), 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v20 = v2->f0x2d8_32;
    v21 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32))) - as_f32((uint32_t)v14);
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, 0xc0490fdb));
    v23 = fmodf(v22 + v21, 6.2831855f);
    v24 = as_f32((uint32_t)v23) - v22;
    v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
    if (v20 == 3) {
        v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), v25, insert128(v25, as_u32(as_f32((uint32_t)v25) + 6.2831855f), 0, 32));
    } else if (v20 == 2) {
        v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), insert128(v25, as_u32(as_f32((uint32_t)v25) + -6.2831855f), 0, 32), v25);
    } else if (v20 == 1) {
        v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
    }
    local_1c8 = v11;
    *(uint128_t *)local_128 = 0;
    *(uint32_u *)&local_128[16] = 0;
    local_198 = v11;
    sub_1452444e0(local_128, &local_198);
    v26 = *(uint32_u *)&local_128[16];
    local_1a8 = *(uint128_t *)local_128;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1a8, v26, 1,   &v27);
    v28 = as_f32((uint32_t)v27) - as_f32((uint32_t)v14);
    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v30 = fmodf(v29 + v28, 6.2831855f);
    v31 = as_f32((uint32_t)v30) - v29;
    v32 = f32_max_x86(as_f32((uint32_t)a3), 0.0f);
    v33 = a1->f0x14_f32;
    v34 = f32_to_i64_trunc(f32_round_floor(v5 * v32));
    if (v34 == 0) {
        v35 = 0.0f;
        v36 = 0.0f;
    } else {
        v37 = 1.0f / v5;
        v38 = 0.0f;
        v39 = 0.0f;
        do {
            v40 = v37 / (v33 - v38);
            if (v40 > 1.0f) {
                v39 = as_f32((uint32_t)v25);
                goto continue_b11;
            }
            if (f32_max_x86(0.0f, v40) > 0.0f) {
                v41 = 1.0f / f32_fma(v40 * v40, 0.5f, v40 + 1.0f);
                v39 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v41 < 0.0f) & as_u32(f32_min_x86(1.0f, v41))), v39 - as_f32((uint32_t)v25), as_f32((uint32_t)v25));
            }
        continue_b11:
            v35 = v38 + v37;
            v38 = v35;
            v34 = v34 - 1;
        } while (v34 != 0);
        v36 = v39;
    }
    v42 = v32 - v35;
    local_1ec = a3;
    local_1e8 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
    local_1d8 = insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), 1e-6f)), 0, 32);
    if (v42 > 0.0f) {
        v43 = v42 / (v33 - v32);
        if (!(v43 > 1.0f)) {
            if (f32_max_x86(0.0f, v43) > 0.0f) {
                v44 = 1.0f / f32_fma(v43 * v43, 0.5f, 1.0f + v43);
                v36 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44))), v36 - as_f32((uint32_t)v25), as_f32((uint32_t)v25));
            }
        } else {
            v36 = as_f32((uint32_t)v25);
        }
    }
    v45 = (uint32_t)v27;
    v46 = local_1e8;
    v2->f0x24_f32 = v36;
    v47 = (uint128_t)as_u32(as_f32((uint32_t)v27) * 0.63661975f);
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = v_ftosi_rtz32x4(v_fadd32x4(v48, (v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v50 = v_sitof32x4(v49);
    v51 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v50, v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v45, v45, 0, 0, 0, 0)));
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
    v54 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v55 = v49 & u128(0x100000001, 0x100000001);
    v56 = v_select32x4(v_eq32x4(v55, 0), v53, v54);
    v57 = v_select32x4(v_sub32x4(0, v55), v53, v54);
    v58 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
    v59 = v_eq32x4(v58, v58);
    v60 = v_select32x4(v_eq32x4(v_sub32x4(v49, v59) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
    v61 = (uint128_t)as_u32(as_f32(v46) * 0.63661975f);
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = v46;
    v64 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v65 = v_sitof32x4(v64);
    v66 = v_fmul32x4(v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v58), 0x3f80000000000000);
    v67 = v_fmuladd32x4(v65, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v65, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v63, v63, 0, 0, 0, 0)));
    v68 = v_fmul32x4(v67, v67);
    v69 = v_fmuladd32x4(v_fmul32x4(v67, v68), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
    v70 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v71 = v64 & u128(0x100000001, 0x100000001);
    v72 = v_select32x4(v_eq32x4(v71, 0), v69, v70);
    v73 = v_select32x4(v_sub32x4(0, v71), v69, v70);
    v74 = v_select32x4(v_eq32x4(v_sub32x4(v64, v59) & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
    v75 = v_fmul32x4(v_shuffle32x4(v60, v60, 1, 0, 7, 7), 0x3f800000);
    v76 = v_fmul32x4(v_shuffle32x4(v74, v74, 1, 0, 7, 7), 0x3f800000);
    v77 = v_fadd32x4(v66, v75);
    *(uint128_t *)(((char *)((void *)v2)) + 48) = v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 0, 6, 5), v_fsub32x4(v75, v66), 5, 1, -1, 3);
    *(uint128_t *)(((char *)((void *)v2)) + 256) = local_1c8;
    v78 = v_fmul32x4(v_select32x4(v_eq32x4(v64 & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v79 = v_fadd32x4(v78, v76);
    local_1b8 = v_shuffle32x4(v_shuffle32x4(v79, v79, 0, 0, 6, 5), v_fsub32x4(v76, v78), 5, 1, -1, 3);
    sub_1403cd410(v2, &local_1b8, a2, local_1ec, 0);
    v80 = v2->f0xa8_f32;
    v81 = as_f32((uint32_t)local_1d8);
    v82 = v2->f0x24_f32 / v81;
    v83 = v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), -1, -1, 4, -1);
    *(uint128_t *)(((char *)((void *)v2)) + 112) = v83;
    *(uint128_t *)(((char *)((void *)v2)) + 128) = v83;
    v84 = v81 / (*(float_u *)(((char *)(v4)) + 124) - v81);
    if (v84 > 1.0f) {
        v85 = (uint128_t)as_u32(v82);
    } else if (!(f32_max_x86(0.0f, v84) > 0.0f)) {
        v85 = (uint128_t)as_u32(v80);
    } else {
        v86 = 1.0f / f32_fma(v84 * v84, 0.5f, 1.0f + v84);
        v85 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v86 < 0.0f) & as_u32(f32_min_x86(1.0f, v86))), v80 - v82, v82));
    }
    v87 = v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0);
    v88 = ((char *)((void *)v2)) + 160;
    v89 = *(uint128_t *)v88;
    v90 = rcpps(v87);
    *(uint128_t *)v88 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v87, v90, u128(0xbf800000bf800000, 0xbf800000bf800000)), v90, v_fneg32x4(v90)), v_fmul32x4(v_fsub32x4(v89, v_shuffle32x4(v85, v85, -1, -1, 4, -1)), v87), v89);
    return;
}

void sub_1431e3630(uint32_t a1, uint8_t a2, struct s_1431e3630_2 *a3, struct s_1431e3630_3 *a4)
{
    struct s_1431e3630_32 *v1;
    uint128_t v2, v5, v9, v11, v12;
    struct s_1431e3630_33 *v3;
    uint64_t v4, v7, v8;
    uint32_t v6, v14;
    float v10, v13;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_144e238f0(a3->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_145126dc0(a1, a2) == 0) {
        return;
    }
    a4->f0x11c_64 = 0;
    a4->f0x128_64 = 0;
    v1 = (struct s_1431e3630_32 *)sub_144e63d10(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1431e3630_33 *)v1->f0x860_64;
        if (v3 == NULL) {
            sub_144e40a00(v1, local_88);
            v2 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v1)) + 2096));
        } else if ((v3->f0x1d_8 & 2) == 0) {
            sub_144e40a00(v1, local_88);
            v2 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v1)) + 2096));
        } else {
            v4 = v1->f0x688_64;
            local_90 = 0xffffffff00000000;
            *(uint64_u *)local_88 = v4;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
            v6 = (uint32_t)(uint16_t)v5 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v1))->vf47(local_88, &local_90, v6) == 0) {
                sub_144e40a00(v1, local_88);
                v2 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v1)) + 2096));
            } else {
                sub_144e40a00(v1, local_88);
                local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v7 = local_90;
                local_78 = local_58;
                sub_14551dd20(v7, &local_48, &local_78, v6);
                v2 = v_fsub32x4(*(uint128_t *)local_88, local_48);
            }
        }
    }
    v8 = sub_144ead850(a3);
    v9 = v_fmul32x4(v2, v2);
    if ((uint8_t)v8 == 0) {
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    } else {
        v11 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    }
    v13 = as_f32(rsqrtss(as_u32(v10)));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v10, -0.5f, 0.5f), v13, v13) * v10), 0, 32);
    a4->f0xb0_32 = v14;
    a4->f0xec_32 = v14;
    a4->f0xf0_32 = 0;
    a4->f0x17c_64 = 0;
    return;
}

void *class_1463d6cc0::vf18()
{
    struct s_1431e3820_33 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7, *v8;
    uint128_t v9;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(ptr_u *)v8 = (void *)&g_1463d6590;
            v9 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v8)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v8)) + 8) = v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(((char *)(v8)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(((char *)(v8)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 40) = this->f0x28_32;
            *(uint128_u *)(((char *)(v8)) + 48) = *(uint128_u *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v8)) + 64) = this->f0x40_8;
            *(ptr_u *)v8 = (void *)&g_1463d6cc0;
            *(uint128_u *)(((char *)(v8)) + 72) = *(uint128_u *)(((char *)((void *)this)) + 72);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

uint128_t sub_1431e3980(struct s_1431e3980_0 *a1)
{
    float v1, v3, v4;
    uint128_t v2, v5;

    v1 = a1->f0x14_f32;
    v2 = sub_141b652c0(v1, a1->f0x1c_32);
    v3 = a1->f0x20_f32;
    v4 = v3 - as_f32((uint32_t)v2) + v1;
    v5 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
    return ~insert128(v5, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v5), v4) <= 1e-6f), 0, 32) & (uint128_t)as_u32(v3 / v4);
}

struct class_1463d6900 *class_1463d6900::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0x25324d00, a2, ((void *)(a3)));
    this->vt = ((struct class_1463d6900_vtbl *)((void *)&g_1463d6900));
    return this;
}

void class_1463d6900::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    struct s_1431e3a10_32 *v1;
    struct s_1431e3a10_33 *v2;
    uint64_t v3;
    struct s_1431e3a10_34 *v4;
    uint128_t v5;

    if (a3 != NULL) {
        v1 = (struct s_1431e3a10_32 *)sub_144dd79f0(a3->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1431e3a10_33 *)sub_143ccc830(v1);
            if (v2 != NULL) {
                v3 = v1->f0x13b8_64;
                if (v3 != 0 && (v2->f0xec_32 & 8) != 0) {
                    sub_1431e4060(this, a2, a3, a4, v3);
                }
            }
        }
    }
    v4 = (struct s_1431e3a10_34 *)sub_144d9f7c0(a3->f0x9c_32);
    if ((uint8_t)sub_145126dc0(v4->f0x1b8_32, (uint8_t)v4->f0x1bc_32) == 0) {
        return;
    }
    v5 = sub_14088a1c0(a3, a2, 0);
    sub_1431e2df0(((struct s_1431e2df0_0 *)(((char *)((void *)v4)) + 440)), ((struct s_140060340_1 *)(sub_145243f40(((void *)(this->f0x10_64)), this->f0x1c_32))), v5, a3, ((uint64_t)(a4)));
    sub_1431e3630(v4->f0x1b8_32, (uint8_t)v4->f0x1bc_32, a3, a4); return;
}

void class_1463d6900::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    this->vf0(a2, a3, a4); return;
}

int32_t class_1463d6900::vf9()
{
    uint64_t rsi;
    struct s_1431e3b30_32 *v1, *v6;
    uint64_t v2;
    struct s_1431e3b30_33 *v3;
    struct s_1431e3b30_34 *v4;
    struct s_1431e3b30_35 *v5;
    void *v7;
    float v8, v31, v32, v34;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v33, v35, v36, v37, v38;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1431e3b30_32 *)this->f0x30_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1431e3b30_33 *)v1->f0x0_64;
    if (v3 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_1431e3b30_34 *)sub_144dd79f0(v3->f0x9c_32);
    if (v4 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (struct s_1431e3b30_35 *)sub_143ccc830(v4);
    if (v5 != NULL && v4->f0x13b8_64 != 0) {
        if ((v5->f0xec_32 & 8) != 0) {
            v6 = (struct s_1431e3b30_32 *)this->f0x30_64;
            v7 = ((char *)((void *)v6)) + 2320;
            sub_14046fd00(((struct s_1400f5540_0 *)(v7)), &local_b8);
            v8 = v6->f0x930_f32;
            v9 = v_fsub32x4(local_b8, *(uint128_u *)(((char *)((void *)v6)) + 2336));
            sub_1414f69c0(((struct s_1400f5540_0 *)(v7)), &local_c8);
            v10 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_c8);
            v11 = v_fmul32x4(v10, v10);
            v12 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
            v13 = v_fmuladd32x4(v10, v12, v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 4, 4), v_shuffle32x4(v10, v10, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v14 = (uint32_t)v10;
            v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v13, v13)));
            v16 = rsqrtps(v15);
            v17 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v13, v13, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v18 = v_shuffle32x4(0, v17, 4, 1, 2, 3);
            v19 = v_select32x4(v18, v12, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v11, v_shuffle32x4(v11, v11, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15), 0, 5, 2, 3));
            v20 = v_select32x4(v18, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13);
            v21 = rcpps(v19);
            v22 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v20);
            v24 = rcpps(v23);
            v25 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v26 = v_select32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v23);
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmul32x4(v27, v27);
            v29 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v25, v26)));
            v30 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v19, v22), v_select32x4(v_fcmp_olt32x4(0, v20), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v19, v22), v_fadd32x4(v29, v_select32x4(v_fcmp_olt32x4(v20, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v29)), ~v17 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v31 = as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)) - v8;
            v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v33 = fmodf(v32 + v31, 6.2831855f);
            v34 = as_f32((uint32_t)v33) - v32;
            v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
            v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v_fmul32x4(v9, v9);
            v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v2 = (uint32_t)(v_fcmp_olt32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), 0x3c23d70b) & v_fcmp_olt32x4(insert128(v36, as_u32(f32_max_x86(as_f32((uint32_t)v36), as_f32((uint32_t)v35))), 0, 32), 0x3d8efa35));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *class_1463d6900::vf18()
{
    struct s_1431e3f10_33 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7, *v8;
    uint128_t v9;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(ptr_u *)v8 = (void *)&g_1463d6590;
            v9 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v8)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v8)) + 8) = v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(((char *)(v8)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(((char *)(v8)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 40) = this->f0x28_32;
            *(uint128_u *)(((char *)(v8)) + 48) = *(uint128_u *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v8)) + 64) = this->f0x40_8;
            *(ptr_u *)v8 = (void *)&g_1463d6900;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t sub_1431e4060(struct class_1463d6900 *a1, uint128_t a2, struct s_1431e4060_2 *a3, struct s_1431e4060_3 *a4, uint64_t a5)
{
    uint64_t v1, v6, v12, v18, v19, v20, v21, v66, v67, v69, v72, v78, v90, v104, v148, v149, v150, v151,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v189;
    uint128_t v2, v9, v15, v17, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v49, v53, v58, v71, v75, v77, v83, v87,
        v91, v94, v100, v102, v105, v106, v111, v113, v116, v121, v126, v127, v131, v132, v133, v135,
        v136, v140, v144, v146, v147, v164, v165, v166, v167, v168, v173, v174, v175, v186, v188, v191,
        v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223,
        v224, v225, v227, v228, v229, v230, v231, v232, v233, v234, v237, v241, v243, v246, v248, v250,
        v251, v252, v253, v254, v255, v258, v259, v260, v261, v262, v263, v264;
    uint32_t v3, v5, v7, v14, v45, v48, v101, v103, v108, v118, v122;
    void *v4, *v8, *v13, *v130, *v141, *v226;
    float v10, v16, v50, v51, v52, v54, v55, v56, v57, v59, v60, v61, v62, v63, v68, v70, v73, v74, v76,
        v79, v80, v81, v82, v84, v85, v86, v88, v89, v92, v93, v95, v96, v97, v98, v99, v107, v109, v110,
        v112, v114, v115, v117, v120, v123, v124, v125, v128, v129, v134, v137, v138, v145, v169, v170,
        v171, v172, v176, v177, v178, v179, v181, v182, v183, v184, v185, v187, v190, v235, v236, v238,
        v239, v240, v242, v244, v245, v247, v249, v256, v257;
    struct s_144e2e750_0 *v11;
    struct s_1431e4060_32 *v64;
    struct class_1463d6900 *v65;
    bool v119, v139, v163;
    struct s_1431e4060_34 *v142, *v152;
    struct class_1463d6900 *v143;
    struct s_145243df0_0 *v180;
    uint8_t local_568[112];
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint8_t local_4e8[160];
    uint8_t local_448[32];
    uint8_t local_428[25];
    uint128_t local_408;
    uint8_t local_3f8[25];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint32_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[472];

    v1 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
    *(uint64_u *)&local_568[96] = v1;
    ((struct class_1463d6590 *)(a1))->sub_1403ccaa0(((struct s_140341340_1 *)(&local_378)), a3, ((void *)(v1)), 0, 0);
    v2 = sub_144e2d5a0(((struct s_140341340_1 *)(&local_378)), a3, local_2c8, 2, 0);
    v3 = a1->f0x1c_32;
    v4 = (void *)a1->f0x10_64;
    v5 = v3 != 1 ? v3 : 2;
    *(uint64_u *)&local_4e8[104] = v5;
    v6 = ((uint64_t)(sub_145243f40(v4, v5)));
    v7 = a1->f0x3c_8;
    v8 = ((char *)((void *)a4)) + 16;
    v9 = *(uint128_t *)v8;
    *(ptr_u *)&local_568[64] = a1;
    v10 = *(float_u *)(((char *)(v4)) + ((uint64_t)(v7 ^ 1) << 2) + 2932);
    if (a4->f0x4b0_8 != 1) {
        local_3d8 = *(uint128_t *)v8;
    } else {
        sub_14046fd00(a4, &local_3d8);
    }
    v11 = (struct s_144e2e750_0 *)a5;
    local_388 = 0;
    local_4ec = 0xffffffff;
    local_4f0 = 0x3f800000;
    local_2d8 = v9;
    v12 = sub_144e2e750(v11, &local_2d8, &local_388, &local_4f0, ((uint64_t)(&local_4ec)));
    v13 = *(ptr_u *)&local_568[96];
    *(uint128_t *)&local_4e8[80] = a2;
    *(uint64_u *)&local_448[24] = v6;
    *(uint128_t *)&local_4e8[112] = v9;
    if ((uint8_t)v12 == 0) {
        local_4ec = 0xffffffff;
        local_388 = v9;
        local_4f0 = 0x3f800000;
        v14 = 0xffffffff;
        v15 = 0x3f800000;
    } else {
        v14 = local_4ec;
        v15 = local_4f0;
    }
    *(float_u *)&local_4e8[64] = v10;
    *(ptr_u *)&local_4e8[40] = a3;
    *(float_u *)&local_568[92] = 1.0f / v10;
    v16 = f32_max_x86(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(v13)) + 5264)), a3, local_2c8, 2, 0)), as_f32((uint32_t)v2)) * 0.06666667f;
    *(uint64_u *)&local_2c8[16] = 0;
    *(uint32_u *)&local_4e8[128] = v2;
    *(uint32_u *)&local_4e8[16] = v15;
    *(uint128_t *)local_2c8 = 0;
    *(uint128_t *)&local_2c8[32] = 0;
    *(uint64_u *)&local_2c8[48] = 0;
    *(uint128_t *)&local_2c8[64] = 0;
    *(uint64_u *)&local_2c8[80] = 0;
    *(uint128_t *)&local_2c8[96] = 0;
    *(uint64_u *)&local_2c8[112] = 0;
    *(uint128_t *)&local_2c8[128] = 0;
    *(uint64_u *)&local_2c8[144] = 0;
    *(uint128_t *)&local_2c8[160] = 0;
    *(uint64_u *)&local_2c8[176] = 0;
    *(uint128_t *)&local_2c8[192] = 0;
    *(uint64_u *)&local_2c8[208] = 0;
    *(uint64_u *)&local_2c8[240] = 0;
    *(uint128_t *)&local_2c8[224] = 0;
    *(uint64_u *)&local_2c8[272] = 0;
    *(uint128_t *)&local_2c8[256] = 0;
    *(uint64_u *)&local_2c8[304] = 0;
    *(uint128_t *)&local_2c8[288] = 0;
    *(uint64_u *)&local_2c8[336] = 0;
    *(uint128_t *)&local_2c8[320] = 0;
    *(uint64_u *)&local_2c8[368] = 0;
    *(uint128_t *)&local_2c8[352] = 0;
    *(uint64_u *)&local_2c8[400] = 0;
    *(uint128_t *)&local_2c8[384] = 0;
    *(uint64_u *)&local_2c8[432] = 0;
    *(uint128_t *)&local_2c8[416] = 0;
    *(uint64_u *)&local_2c8[464] = 0;
    *(uint128_t *)&local_2c8[448] = 0;
    *(uint64_u *)&local_4e8[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_4e8[56] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_4e8[144] = 0x8000000080000000;
    *(uint64_u *)&local_4e8[152] = 0x8000000080000000;
    v17 = 0;
    v18 = 0;
    do {
        v19 = sub_144e2ed90(((struct s_140513ef0_32 *)(a5)), v14, v15, v17, ((uint64_t)(local_3f8)), ((uint64_t)(local_4e8)), ((uint64_t)(&local_3a8)), ((uint64_t)(local_448)));
        v20 = (uint64_t)local_568 + v18;
        v21 = v20 + 672;
        if ((uint8_t)v19 == 0) {
            *(uint128_t *)v21 = local_3d8;
            sub_1414f69c0(a4, &local_398);
            v22 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_398);
            v23 = v_fmul32x4(v22, v22);
            v24 = v_shuffle32x4(v22, v22, 3, 3, 7, 7);
            v25 = v_fmuladd32x4(v22, v24, v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 4, 4), v_shuffle32x4(v22, v22, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v26 = (uint32_t)v22;
            v27 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v25, v25)));
            v28 = rsqrtps(v27);
            v29 = *(uint128_t *)&local_4e8[48];
            v30 = *(uint128_t *)&local_4e8[144];
            v31 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v29 & v_shuffle32x4(v25, v25, 1, 1, 5, 5));
            v32 = v_shuffle32x4(0, v31, 4, 1, 2, 3);
            v33 = v_select32x4(v32, v24, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v23, v_shuffle32x4(v23, v23, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27), 0, 5, 2, 3));
            v34 = v_select32x4(v32, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25);
            v35 = rcpps(v33);
            v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v34);
            v37 = rcpps(v36);
            v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29 & v36);
            v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
            v40 = v_fmul32x4(v39, v39);
            v41 = v_fmul32x4(v40, v40);
            v42 = v30 ^ v33;
            v43 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v38 & ((v30 & v36) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v39)));
            v44 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v33, v42), v_select32x4(v_fcmp_olt32x4(0, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v42), v_fadd32x4(v43, v_select32x4(v_fcmp_olt32x4(v34, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43)), ~v31 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v45 = v_shuffle64x2(v44, v44, 1, 2);
            v15 = *(uint32_u *)&local_4e8[16];
        } else {
            v46 = *(uint128_t *)local_3f8;
            v47 = *(uint128_t *)local_4e8;
            *(uint128_t *)local_428 = 0;
            *(uint64_u *)&local_428[16] = 0x3f00000000000000;
            *(uint8_t *)&local_428[24] = 2;
            *(uint128_t *)v21 = v46;
            local_3b8 = v47;
            sub_1452444e0(local_428, &local_3b8);
            v48 = *(uint32_u *)&local_428[16];
            local_3c8 = *(uint128_t *)local_428;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_3c8, v48, 1,   &v49);
            v45 = v49;
        }
        *(uint32_u *)(v20 + 688) = v45;
        *(uint32_u *)(v20 + 692) = 0;
        v17 = insert128(v17, as_u32(as_f32((uint32_t)v17) + v16), 0, 32);
        v18 = v18 + 32;
    } while (v18 != 480);
    v50 = *(float_u *)&local_2c8[48];
    v51 = *(float_u *)&local_2c8[16] - v50;
    v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), 0x40490fdb, 0xc0490fdb));
    v53 = fmodf(v52 + v51, 6.2831855f);
    v54 = as_f32((uint32_t)v53) - v52;
    v55 = as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v53, as_u32(v54), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + *(float_u *)&local_2c8[20];
    v56 = v50 - *(float_u *)&local_2c8[80];
    v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, 0xc0490fdb));
    v58 = fmodf(v57 + v56, 6.2831855f);
    v59 = as_f32((uint32_t)v58) - v57;
    v60 = v55 + as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v61 = v60 + -0.34906584f;
    *(float_u *)&local_2c8[20] = v60;
    if (v61 != 0.0f) {
        v62 = v61 * 0.95492965f;
        v63 = as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62)));
    } else {
        v63 = 0.0f;
    }
    v64 = ((struct s_1403ccbc0_1 *)(*(ptr_u *)&local_448[24]));
    v65 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
    v66 = 1;
    v67 = 0;
    v68 = f32_max_x86(v63, 0.0f);
    do {
        if (v66 < 2) {
            v69 = (uint64_t)local_568 + (v67 << 3);
            v70 = *(float_u *)(v69 + 688);
            v71 = *(uint32_u *)(v69 + 724);
        } else {
            v72 = (uint64_t)local_568 + (v67 << 3);
            v70 = *(float_u *)(v72 + 688);
            v73 = *(float_u *)(v72 + 656) - v70;
            v74 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v73), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v75 = fmodf(v74 + v73, 6.2831855f);
            v76 = as_f32((uint32_t)v75) - v74;
            v77 = v_select32x4(insert128(v75, (uint32_t)-(int32_t)(v76 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v75, as_u32(v76), 0, 32) & *(uint128_u *)&local_4e8[48]);
            v71 = insert128(v77, as_u32(as_f32((uint32_t)v77) + *(float_u *)(v72 + 724)), 0, 32);
        }
        v78 = (uint64_t)local_568 + (v67 << 3);
        v79 = *(float_u *)(v78 + 720);
        v80 = *(float_u *)(v78 + 752);
        v81 = v70 - v79;
        v82 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v81), 0x40490fdb, 0xc0490fdb));
        v83 = fmodf(v82 + v81, 6.2831855f);
        v84 = as_f32((uint32_t)v83) - v82;
        v85 = v79 - v80;
        v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v85), 0x40490fdb, 0xc0490fdb));
        v87 = fmodf(v86 + v85, 6.2831855f);
        v88 = as_f32((uint32_t)v87) - v86;
        v89 = as_f32((uint32_t)v71) + as_f32((uint32_t)v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v84 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v83, as_u32(v84), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + as_f32((uint32_t)v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v88 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v87, as_u32(v88), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v90 = v78 + 724;
        *(float_u *)v90 = v89;
        if (v67 == 48) {
            v91 = insert128(v71, as_u32(v89), 0, 32);
        } else {
            v92 = v80 - *(float_u *)(v78 + 784);
            v93 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v92), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v94 = fmodf(v93 + v92, 6.2831855f);
            v95 = as_f32((uint32_t)v94) - v93;
            v96 = v89 + as_f32((uint32_t)v_select32x4(insert128(v94, (uint32_t)-(int32_t)(v95 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v94, as_u32(v95), 0, 32) & *(uint128_u *)&local_4e8[48]));
            *(float_u *)v90 = v96;
            v91 = insert128(v71, as_u32(v96), 0, 32);
        }
        v97 = as_f32((uint32_t)v91) + -0.34906584f;
        if (v97 != 0.0f) {
            v98 = v97 * 0.95492965f;
            v99 = as_f32((uint32_t)(~insert128(v91, (uint32_t)-(int32_t)(v98 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v98)), 0, 32)));
        } else {
            v99 = 0.0f;
        }
        v68 = f32_max_x86(v99 * *(float_u *)(g_1463d69b4 + v67), v68);
        v66 = v66 + 1;
        v67 = v67 + 4;
    } while (v67 != 52);
    v100 = *(uint128_t *)&local_4e8[80];
    sub_145345e70(((struct class_1463d67a0 *)(v65)), ((struct s_140030e90_1 *)(local_428)), ((struct s_14002fc40_0 *)(*(uint64_u *)&local_568[96])), a4, (uint32_t)v100, 0, 0);
    v101 = *(uint32_u *)&local_428[16];
    local_328 = *(uint128_t *)local_428;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_328, v101, 1,   &v102);
    v103 = *(uint64_u *)&local_4e8[104] - 1;
    v104 = v103 < 5 ? v103 : 5;
    v105 = sub_1453454b0(((struct s_140030e40_0 *)(local_428)), *(uint32_u *)(*(uint64_u *)&local_4e8[40] + 156), 2, v104);
    v106 = sub_1453453d0(v105, v64->f0x44_32, v64->f0x40_32, v64->f0x48_32);
    v107 = a4->f0x20_f32;
    v108 = a4->f0x2d8_32;
    *(float_u *)&local_4e8[40] = v107;
    v109 = as_f32((uint32_t)v102) - v107;
    v110 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v109), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v111 = fmodf(v110 + v109, 6.2831855f);
    v112 = as_f32((uint32_t)v111) - v110;
    v113 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(v112 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v111, as_u32(v112), 0, 32));
    if (v108 == 3) {
        v114 = *(float_u *)&local_4e8[64];
        v113 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v113)), v113, insert128(v113, as_u32(as_f32((uint32_t)v113) + 6.2831855f), 0, 32));
        v115 = *(float_u *)&local_568[92];
    } else {
        v115 = *(float_u *)&local_568[92];
        v114 = *(float_u *)&local_4e8[64];
        if (v108 == 2) {
            v113 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v113)), insert128(v113, as_u32(as_f32((uint32_t)v113) + -6.2831855f), 0, 32), v113);
        } else if (v108 == 1) {
            v116 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v113)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v113 = insert128(v116, as_u32(as_f32((uint32_t)v116) + as_f32((uint32_t)v113)), 0, 32);
        }
    }
    v117 = f32_max_x86(as_f32((uint32_t)v100), 0.0f);
    v118 = f32_to_i64_trunc(f32_round_floor(v117 * v114));
    v119 = v118 == 0;
    if (v119) {
        v120 = 0.0f;
        v121 = 0;
    } else {
        v120 = 0.0f;
        v121 = 0;
        v122 = v118;
        do {
            v123 = v115 / (as_f32((uint32_t)v106) - v120);
            if (v123 > 1.0f) {
                v121 = v113;
                goto continue_b33;
            }
            if (f32_max_x86(0.0f, v123) > 0.0f) {
                v124 = 1.0f / f32_fma(v123 * v123, 0.5f, 1.0f + v123);
                v121 = insert128(v121, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v124 < 0.0f) & as_u32(f32_min_x86(1.0f, v124))), as_f32((uint32_t)v121) - as_f32((uint32_t)v113), as_f32((uint32_t)v113))), 0, 32);
            }
        continue_b33:
            v120 = v115 + v120;
            v122 = v122 - 1;
        } while (v122 != 0);
    }
    v125 = v117 - v120;
    if (!(v125 > 0.0f)) {
        v113 = v121;
        v126 = *(uint128_t *)&local_4e8[112];
        v127 = *(uint32_u *)&local_4e8[16];
    } else {
        v127 = *(uint32_u *)&local_4e8[16];
        v128 = v125 / (as_f32((uint32_t)v106) - v117);
        if (!(v128 > 1.0f)) {
            v126 = *(uint128_t *)&local_4e8[112];
            if (!(f32_max_x86(0.0f, v128) > 0.0f)) {
                v113 = v121;
            } else {
                v129 = 1.0f / f32_fma(v128 * v128, 0.5f, 1.0f + v128);
                v113 = insert128(v121, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v129 < 0.0f) & as_u32(f32_min_x86(1.0f, v129))), as_f32((uint32_t)v121) - as_f32((uint32_t)v113), as_f32((uint32_t)v113))), 0, 32);
            }
        } else {
            v126 = *(uint128_t *)&local_4e8[112];
        }
    }
    v130 = ((char *)((void *)a4)) + 112;
    v131 = v64->f0x2c_32;
    v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
    v133 = v132 ^ *(uint128_u *)&local_4e8[144];
    v134 = v64->f0x30_f32;
    *(uint128_t *)local_4e8 = *(uint128_t *)v130;
    v135 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_4e8[8], insert128(v113, as_u32(as_f32((uint32_t)v113) / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v100)), v100, u128(0x358637bd358637bd, 0x358637bd358637bd)))), 0, 32), 0, 4, 2, 3);
    v136 = v_select32x4(v_fcmp_olt32x4(v135, v133), v133, v_fmin_x86_32x4(v132, v135));
    *(uint32_u *)&local_4e8[8] = v136;
    v137 = as_f32((uint32_t)v_shuffle32x4(v136, v136, 1, 1, 3, 3));
    if (!(v137 > as_f32((uint32_t)v136))) {
        if (!(as_f32((uint32_t)v136) > v137)) goto L_1431e4c3d;
        v138 = f32_fma(-as_f32((uint32_t)v100), v134, as_f32((uint32_t)v136));
        v139 = !(v137 > v138);
    } else {
        v138 = f32_fma(as_f32((uint32_t)v100), v134, as_f32((uint32_t)v136));
        v139 = !(v138 > v137);
    }
    *(float_u *)&local_4e8[8] = v138;
    if (!v139) {
        *(float_u *)&local_4e8[8] = v137;
    }
L_1431e4c3d:
    a4->f0x24_32 = v113;
    v140 = *(uint128_t *)local_4e8;
    *(uint128_t *)v130 = v140;
    v141 = ((char *)((void *)a4)) + 160;
    *(uint128_t *)local_3f8 = *(uint128_t *)v141;
    sub_1453457a0(((struct s_14001b8c0_0 *)(&local_3a8)), local_4e8, ((struct s_140105560_49 *)(local_3f8)), ((struct s_1406e8cd0_34 *)(v64)), (uint32_t)v100, ((uint64_t)(a4)));
    *(uint128_t *)v141 = local_3a8;
    *(uint128_t *)local_3f8 = 0;
    *(uint64_u *)&local_3f8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_3f8[24] = 2;
    local_338 = v_fsub32x4(*(uint128_t *)&local_2c8[32], v126);
    sub_1452444e0(local_3f8, &local_338);
    v142 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_568[96]));
    if (v142->f0x148c_8 != 0 || v142->f0x1476_8 == 1) {
        sub_14002fc40(v142);
    }
    *(float_u *)&local_4e8[48] = v117;
    *(uint128_t *)&local_4e8[64] = v140;
    if (v103 <= 4) {
        switch ((uint64_t)v103) {
        case 0:
            v143 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
            v144 = 0;
            v145 = 0.0f;
            v146 = 0;
            v147 = 0;
            goto L_b68;
        case 1:
            if (v142->f0x1475_8 == 1) {
                if ((v142->f0x1474_8 & 1) != 0) {
                    v144 = v142->f0x1424_32;
                } else {
                    v144 = 0;
                }
                v148 = 60;
                v149 = 5176;
                v143 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
                v147 = v142->f0x144c_32;
                v145 = *(float_u *)(((char *)((void *)v142)) + v149);
                v146 = *(uint32_u *)(((char *)((void *)v142)) + v148 + 5156);
                goto L_b68;
            }
            if (v142->f0x1474_8 != 0) {
                v144 = *(uint32_u *)(*(uint64_u *)&local_568[96] + 5156);
            } else {
                v144 = 0;
            }
            v150 = 20;
            v151 = 5176;
            v152 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_568[96]));
            v127 = *(uint32_u *)&local_4e8[16];
            v143 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
            v147 = v144;
            goto L_b127;
        case 2:
            if (v142->f0x1475_8 == 1) {
                v153 = 64;
                v154 = 5180;
                v143 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
                v144 = *(uint32_u *)(((char *)((void *)v142)) + (((uint32_t)(uint8_t)~v142->f0x1474_8 & 1) << 4) + 5160);
                v147 = v142->f0x1450_32;
                v145 = *(float_u *)(((char *)((void *)v142)) + v154);
                v146 = *(uint32_u *)(((char *)((void *)v142)) + v153 + 5156);
                goto L_b68;
            }
            v144 = *(uint32_u *)(((char *)((void *)v142)) + (((uint32_t)v142->f0x1474_8 ^ 1) << 4) + 5160);
            v155 = 24;
            v156 = 5180;
            break;
        case 3:
            if (v142->f0x1475_8 == 1) {
                v157 = 68;
                v158 = 5184;
                v143 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
                v144 = *(uint32_u *)(((char *)((void *)v142)) + (((uint32_t)(uint8_t)~v142->f0x1474_8 & 1) << 4) + 5164);
                v147 = v142->f0x1454_32;
                v145 = *(float_u *)(((char *)((void *)v142)) + v158);
                v146 = *(uint32_u *)(((char *)((void *)v142)) + v157 + 5156);
                goto L_b68;
            }
            v144 = *(uint32_u *)(((char *)((void *)v142)) + (((uint32_t)v142->f0x1474_8 ^ 1) << 4) + 5164);
            v155 = 28;
            v156 = 5184;
            break;
        case 4:
            if (v142->f0x1475_8 == 1) {
                v159 = 72;
                v160 = 5188;
                v143 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
                v144 = *(uint32_u *)(((char *)((void *)v142)) + (((uint32_t)(uint8_t)~v142->f0x1474_8 & 1) << 4) + 5168);
                v147 = v142->f0x1458_32;
                v145 = *(float_u *)(((char *)((void *)v142)) + v160);
                v146 = *(uint32_u *)(((char *)((void *)v142)) + v159 + 5156);
                goto L_b68;
            }
            v144 = *(uint32_u *)(((char *)((void *)v142)) + (((uint32_t)v142->f0x1474_8 ^ 1) << 4) + 5168);
            v155 = 32;
            v156 = 5188;
            break;
        default:
            __unreachable();
        }
        v143 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
        v147 = v144;
        v145 = *(float_u *)(((char *)((void *)v142)) + v156);
        v146 = *(uint32_u *)(((char *)((void *)v142)) + v155 + 5156);
        goto L_b68;
    }
    if (v142->f0x1475_8 == 1) {
        v143 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
        if ((v142->f0x1474_8 & 1) != 0) {
            v144 = v142->f0x1424_32;
        } else {
            v144 = 0;
        }
        v161 = 72;
        v162 = 5188;
        v147 = v142->f0x144c_32;
        v145 = *(float_u *)(((char *)((void *)v142)) + v162);
        v146 = *(uint32_u *)(((char *)((void *)v142)) + v161 + 5156);
        goto L_b68;
    }
    if (v142->f0x1474_8 != 0) {
        v144 = *(uint32_u *)(*(uint64_u *)&local_568[96] + 5156);
        v150 = 32;
        v151 = 5188;
        v152 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_568[96]));
        v127 = *(uint32_u *)&local_4e8[16];
        v143 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
    } else {
        v144 = 0;
        v150 = 32;
        v151 = 5188;
        v152 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_568[96]));
        v127 = *(uint32_u *)&local_4e8[16];
        v143 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
    }
    v147 = v144;
L_b127:
    v145 = *(float_u *)(((char *)((void *)v152)) + v151);
    v146 = *(uint32_u *)(((char *)((void *)v152)) + v150 + 5156);
L_b68:
    v163 = !(1.0f > as_f32((uint32_t)v127));
    if (v163) {
        sub_14046fd00(a4, &local_408);
        local_348 = *(uint128_t *)(*(uint64_u *)v143->f0x30_64 + 112);
        sub_144dc3790(&local_348, &local_2e8);
        v164 = v_fsub32x4(local_408, local_2e8);
        v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = rsqrtps(v167);
        *(uint128_t *)local_448 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v167) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v164);
    } else {
        sub_144fb81a0(((struct s_140030e40_0 *)(local_3f8)), local_448, 1);
    }
    if (!(v68 > 0.0f)) {
        v169 = 0.0f;
    } else {
        v170 = as_f32((uint32_t)v144) - v145;
        v171 = v170 * v68;
        if (!(v170 > 0.0f)) {
            v169 = as_f32((uint32_t)v_select32x4(insert128(v144, (uint32_t)-(int32_t)(v171 < v170), 0, 32), insert128(v144, as_u32(v170), 0, 32), (uint128_t)as_u32(f32_min_x86(0.0f, v171))));
        } else {
            v169 = f32_min_x86(v170, v171);
        }
    }
    v172 = *(float_u *)&local_4e8[128] - v169;
    v173 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v172 < as_f32((uint32_t)v147)), v147, insert128(v146, as_u32(f32_min_x86(as_f32((uint32_t)v146), v172)), 0, 32));
    if (v163) {
        sub_14046fd00(a4, &local_408);
        local_358 = *(uint128_t *)(*(uint64_u *)v143->f0x30_64 + 112);
        sub_144dc3790(&local_358, &local_2f8);
        v174 = v_fsub32x4(local_408, local_2f8);
        v175 = v_fmul32x4(v174, v174);
        v176 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7)));
        v177 = as_f32(rsqrtss(as_u32(v176)));
        v178 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v176) & as_u32(f32_fma(f32_fma(v177 * v177 * v176, -0.5f, 0.5f), v177, v177) * v176));
    } else {
        v178 = as_f32((uint32_t)sub_140e1b5a0(((struct s_140513ef0_32 *)(a5)), v127, 1.0f));
    }
    v179 = as_f32((uint32_t)*(uint128_t *)&local_4e8[80]);
    v180 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_568[96]));
    if (!(0.8f > v178)) {
        v181 = as_f32((uint32_t)v173);
    } else {
        v182 = a4->f0xb0_f32;
        if (!(v178 > 0.4f) || !(v182 > 1e-6f)) {
            if (!(v178 > 1e-6f)) {
                v181 = 0.0f;
            } else {
                v181 = v182 - v182 * v182 * v179 / (v178 + v178);
            }
        } else {
            v183 = as_f32((uint32_t)sub_143c939c0(v180, v104, v173, a4->f0x14c_32));
            v181 = f32_fma(v183, v183, -(v182 * v182)) * v179 / f32_fma(v178, 2.0f, -0.8f) + v182;
        }
    }
    v184 = as_f32((uint32_t)v113) + *(float_u *)&local_4e8[40];
    v185 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v184), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v186 = fmodf(v185 + v184, 6.2831855f);
    v187 = as_f32((uint32_t)v186) - v185;
    v188 = *(uint128_t *)&local_4e8[144];
    v189 = *(uint64_u *)&local_4e8[104];
    *(uint64_u *)&local_568[64] = 0x3f0000003f000000;
    *(uint64_u *)&local_568[72] = 0x3f0000003f000000;
    v190 = as_f32((uint32_t)v_select32x4(insert128(v186, (uint32_t)-(int32_t)(v187 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v186, as_u32(v187), 0, 32)));
    v191 = v_shuffle32x4((uint128_t)as_u32(v190), (uint128_t)as_u32(v190), 0, 0, 0, 0);
    *(uint128_t *)&local_4e8[128] = v191;
    v192 = (uint128_t)as_u32(as_f32(as_u32(v190) ^ (uint32_t)v188) * 0.63661975f);
    v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
    v194 = v_ftosi_rtz32x4(v_fadd32x4(v193, (v188 & v193) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v195 = v_sitof32x4(v194);
    v196 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v195, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v195), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v191)));
    v197 = v_fmul32x4(v196, v196);
    v198 = v_fmuladd32x4(v_fmul32x4(v197, v196), v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v196);
    v199 = v_fmuladd32x4(v197, v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v200 = v194 & u128(0x100000001, 0x100000001);
    v201 = v_select32x4(v_eq32x4(v200, 0), v198, v199);
    v202 = v_select32x4(v_sub32x4(0, v200), v198, v199);
    v203 = v_eq32x4(v194 & u128(0x200000002, 0x200000002), 0);
    v204 = v_select32x4(v203, v201, v188 ^ v201);
    *(uint128_t *)&local_4e8[16] = v204;
    v205 = v_select32x4(v_eq32x4(v_sub32x4(v194, v_eq32x4(v203, v203)) & u128(0x200000002, 0x200000002), 0), v202, v188 ^ v202);
    v206 = *(uint128_t *)local_448;
    *(uint128_t *)&local_568[96] = v205;
    v207 = v_fmul32x4(v205, v206);
    v208 = v_fmul32x4(v204, v206);
    v209 = v_shuffle32x4(v207, v207, 1, 0, 7, 7);
    v210 = v_fadd32x4(v208, v209);
    local_308 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v209, v208), v210, 0, 4, 1, 5), v_shuffle32x4(v206, v210, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_1413dd630(((void *)(a4->f0x1a0_64)), &local_408, v189, ((struct s_14001b8c0_0 *)(&local_308)), v181, 0x3f800000);
    v211 = a4->f0xb0_32;
    v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
    v213 = local_408;
    v214 = sub_1403ccbc0(v181 > as_f32((uint32_t)v212), v64, a4->f0x124_32, a4->f0x154_32, *(uint64_u *)(v143->f0x30_64 + 1720));
    v215 = (uint128_t)as_u32(v190 * 0.63661975f);
    v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
    v217 = v_ftosi_rtz32x4(v_fadd32x4(v216, (v188 & v216) | *(uint128_u *)&local_568[64]));
    v218 = v_sitof32x4(v217);
    v219 = v_fmuladd32x4(v218, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v218, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_4e8[128]));
    v220 = v_fmul32x4(v219, v219);
    v221 = v_fmuladd32x4(v220, v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v222 = v_fmuladd32x4(v_fmul32x4(v219, v220), v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v219);
    v223 = v217 & u128(0x100000001, 0x100000001);
    v224 = v_select32x4(v_sub32x4(0, v223), v222, v221);
    v225 = v_select32x4(v_eq32x4(v223, 0), v222, v221);
    v226 = ((char *)((void *)a4)) + 48;
    v227 = v_fmul32x4(v212, *(uint128_u *)v226);
    v228 = v_select32x4(v_eq32x4(v217 & u128(0x200000002, 0x200000002), 0), v225, v188 ^ v225);
    v229 = v_select32x4(v_eq32x4(v_sub32x4(v217, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v224, v188 ^ v224);
    v230 = v_fmul32x4(v213, v228);
    v231 = v_fmul32x4(v213, v229);
    v232 = v_shuffle32x4(v231, v231, 1, 0, 7, 7);
    v233 = v_fadd32x4(v230, v232);
    v234 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v232, v230), v233, 0, 4, 1, 5), v_shuffle32x4(v213, v233, 2, 1, 5, 7), 2, 1, 4, 6);
    if (v119) {
        v235 = *(float_u *)&local_4e8[48];
        v236 = 0.0f;
        v237 = *(uint128_t *)&local_4e8[80];
    } else {
        v237 = *(uint128_t *)&local_4e8[80];
        v238 = *(float_u *)&local_568[92];
        v235 = *(float_u *)&local_4e8[48];
        v236 = 0.0f;
        do {
            v239 = v238 / (as_f32((uint32_t)v214) - v236);
            if (v239 > 1.0f) {
                v227 = v234;
                goto continue_b90;
            }
            if (f32_max_x86(0.0f, v239) > 0.0f) {
                v240 = 1.0f / f32_fma(v239 * v239, 0.5f, v239 + 1.0f);
                v241 = (uint32_t)~(int32_t)-(int32_t)(v240 < 0.0f) & as_u32(f32_min_x86(1.0f, v240));
                v227 = v_fmuladd32x4(v_fsub32x4(v227, v234), v_shuffle32x4(v241, v241, 0, 0, 0, 0), v234);
            }
        continue_b90:
            v236 = v238 + v236;
            v118 = v118 - 1;
        } while (v118 != 0);
    }
    v242 = v235 - v236;
    if (!(v242 > 0.0f)) {
        v234 = v227;
        v243 = *(uint128_t *)&local_4e8[64];
    } else {
        v243 = *(uint128_t *)&local_4e8[64];
        v244 = v242 / (as_f32((uint32_t)v214) - v235);
        if (!(v244 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v244) > 0.0f)) {
                v234 = v227;
            } else {
                v245 = 1.0f / f32_fma(v244 * v244, 0.5f, 1.0f + v244);
                v246 = (uint32_t)~(int32_t)-(int32_t)(v245 < 0.0f) & as_u32(f32_min_x86(1.0f, v245));
                v234 = v_fmuladd32x4(v_fsub32x4(v227, v234), v_shuffle32x4(v246, v246, 0, 0, 0, 0), v234);
            }
        }
    }
    v247 = v64->f0x34_f32;
    v248 = v_fmul32x4(v228, 0x3f80000000000000);
    v249 = f32_fma(-as_f32((uint32_t)v237), v247, -0.0f);
    v250 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
    v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
    v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
    v253 = rsqrtps(v252);
    v254 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v253, v253), v252), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v253, v253);
    v255 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v252)), 0, 32) & insert128(v254, as_u32(as_f32((uint32_t)v254) * as_f32((uint32_t)v252)), 0, 32);
    v256 = as_f32((uint32_t)v255) - as_f32((uint32_t)v212);
    v257 = as_f32((uint32_t)v212) + as_f32((uint32_t)v_select32x4(insert128(v255, (uint32_t)-(int32_t)(v256 < v249), 0, 32), (uint128_t)as_u32(v249), (uint128_t)as_u32(f32_min_x86(v247 * as_f32((uint32_t)v237), v256))));
    v258 = v_fmul32x4(v_shuffle32x4(v229, v229, 1, 0, 7, 7), 0x3f800000);
    v259 = v_fadd32x4(v248, v258);
    v260 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v252), v_fmul32x4(v254, v234), v_shuffle32x4(v_shuffle32x4(v259, v259, 0, 0, 6, 5), v_fsub32x4(v258, v248), 5, 1, -1, 3));
    v261 = v_fmul32x4(v260, *(uint128_u *)&local_568[96]);
    v262 = v_fmul32x4(v260, *(uint128_u *)&local_4e8[16]);
    v263 = v_shuffle32x4(v261, v261, 1, 0, 7, 7);
    v264 = v_fadd32x4(v263, v262);
    local_368 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v263, v262), v264, 0, 4, 1, 5), v_shuffle32x4(v260, v264, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_1403cd410(a4, &local_368, ((struct s_140060340_1 *)(v64)), v237, 0);
    *(uint128_t *)v226 = v260;
    sub_144fb81a0(((struct s_140030e40_0 *)(local_3f8)), &local_318, 1);
    *(uint128_t *)(((char *)((void *)a4)) + 256) = local_318;
    *(uint128_t *)(((char *)((void *)a4)) + 128) = v243;
    a4->f0xb0_f32 = v257;
    a4->f0xec_f32 = v257;
    a4->f0xf0_32 = local_378;
    a4->f0x11c_64 = 0;
    a4->f0x128_64 = 0;
    a4->f0x144_16 = 257;
    return 0;
}
