#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145069f10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006170.h"
#include "unsorted/140007d70.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040480.h"
#include "unsorted/140049600.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006b940.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006d010.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14016a500.h"
#include "unsorted/14018aa10.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14018d860.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401a23a0.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1401a3280.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/140233970.h"
#include "unsorted/140283720.h"
#include "unsorted/1402ba4e0.h"
#include "unsorted/1402bc1c0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140358c00.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/140574300.h"
#include "unsorted/14062f270.h"
#include "unsorted/1407582f0.h"
#include "unsorted/140767660.h"
#include "unsorted/140835770.h"
#include "unsorted/1409366b0.h"
#include "unsorted/1409addc0.h"
#include "unsorted/140c078a0.h"
#include "unsorted/140c9b1c0.h"
#include "unsorted/140c9b460.h"
#include "unsorted/140d3b6e0.h"
#include "unsorted/140d95330.h"
#include "unsorted/140f08770.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/141f703c0.h"
#include "unsorted/1423f9110.h"
#include "unsorted/142425c90.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144dd3120.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144dd9d10.h"
#include "unsorted/144dda430.h"
#include "unsorted/144dece10.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144ebf7f0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ee9db0.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/144f85530.h"
#include "unsorted/144f86dc0.h"
#include "unsorted/144f86e10.h"
#include "unsorted/144f9a0f0.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1450092a0.h"
#include "unsorted/145044160.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14506cb20.h"
#include "unsorted/14506cb70.h"
#include "unsorted/14506cc70.h"
#include "unsorted/14506ccf0.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1454943e0.h"
#include "unsorted/1454c7be0.h"
#include "unsorted/1455c1890.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456aaba0.h"

void sub_145069f10(struct s_145069f10_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2, v13, v15;
    uint32_t v3, v4, v5, v9, v11, v12;
    int32_t v6, v7, v8, v10;
    struct s_145069f10_32 *v14;

    v1 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (v1 == (uint64_t)sub_14506a1e0) {
        v2 = sub_14506a1e0();
    } else if (v1 != (uint64_t)class_1461dda40__vf3) {
        if (v1 != (uint64_t)sub_14506a1f0) {
            v2 = ((fn_t)v1)(a1);
        } else {
            v2 = sub_14506a1f0();
        }
    } else {
        v2 = class_1461dda40__vf3();
    }
    v3 = a1->f0x2c_32;
    v4 = a1->f0x34_32;
    v5 = (uint32_t)v2 - v3;
    v6 = v5 >= v4 ? v4 : v5;
    v7 = v6 / a2;
    v8 = v6 % a2;
    v9 = (v8 > a3) + (uint32_t)v7;
    v10 = (v8 < a3 ? v8 : a3) + v3 + v7 * a3;
    if (v10 >= (int32_t)(v10 + v9)) {
        return;
    }
    v11 = v10;
    v12 = v9;
    do {
        v13 = *(uint64_u *)(a1->f0x0_64 + 72);
        if (v13 != (uint64_t)class_1461dda40__vf9) {
            if (v13 != (uint64_t)sub_14506a160) {
                if (v13 != (uint64_t)sub_1401a23a0) {
                    v14 = (struct s_145069f10_32 *)((fn_t)v13)(a1, v11);
                } else {
                    v14 = (struct s_145069f10_32 *)sub_1401a23a0(a1, v11);
                }
            } else {
                v14 = (struct s_145069f10_32 *)sub_14506a160(a1, v11);
            }
        } else {
            v14 = (struct s_145069f10_32 *)class_1461dda40__vf9((struct class_1461dda40 *)a1, v11);
        }
        if (v14 == NULL) goto continue_b14;
        if ((v14->f0x34_8 & 1) == 0) goto continue_b14;
        if ((uint8_t)sub_145044930(v14->f0x30_8, v14->f0x9c_32) != 0 || (v14->f0xb0_8 & 1) != 0) goto continue_b14;
        v15 = *(uint64_u *)(a1->f0x0_64 + 64);
        if (v15 != (uint64_t)class_1461dda40__vf8) {
            if (v15 != (uint64_t)sub_1401a26c0) {
                if (v15 != (uint64_t)sub_1401a2420) {
                    ((fn_t)v15)(a1, v14, v11);
                } else {
                    sub_1401a2420(a1, v14);
                }
            } else {
                sub_1401a26c0(a1, v14);
            }
        } else {
            class_1461dda40__vf8((struct class_1461dda40 *)a1, v14);
        }
    continue_b14:
        v11 = v11 + 1;
        v12 = v12 - 1;
    } while (v12 != 0);
    return;
}

void *class_1461dda40__vf9(struct class_1461dda40 *self, uint32_t a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v7;
    struct s_14506a0b0_32 *v5;

    v1 = (uint64_t)self->vt->vf3__purecall;
    if (v1 != (uint64_t)class_1461dda40__vf3) {
        v2 = ((fn_t)v1)(self, class_1461dda40__vf3);
    } else {
        v2 = class_1461dda40__vf3();
    }
    if ((uint32_t)v2 <= a2) {
        return NULL;
    }
    v3 = *(uint32_u *)&g_14aa557d8;
    if (a2 >= v3) {
        v4 = *(uint32_u *)(g_14aa55bf0 + ((uint64_t)(a2 - v3) << 2));
    } else {
        v4 = *(uint32_u *)(g_14aa557dc + ((uint64_t)a2 << 2));
    }
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14abbe8c8;
        v6 = (uint32_t)v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == ((uint32_t)v4 & 0xfffe0000)) {
            return (void *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    return NULL;
}

int32_t class_1461dda40__vf3(void)
{
    return *(uint32_u *)&g_14aa55bec + *(uint32_u *)&g_14aa557d8;
}

void *sub_14506a160(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6;
    struct s_14506a160_32 *v4;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 24);
    if (v1 != (uint64_t)sub_14506a1e0) {
        v2 = ((fn_t)v1)(a1, sub_14506a1e0);
    } else {
        v2 = sub_14506a1e0();
    }
    if ((uint32_t)v2 <= a2) {
        return NULL;
    }
    v3 = *(uint32_u *)(g_14aa553c8 + ((uint64_t)a2 << 2));
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            return (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    return NULL;
}

int32_t sub_14506a1e0(void)
{
    return *(uint32_u *)&g_14aa553c4;
}

int32_t sub_14506a1f0(void)
{
    return *(uint32_u *)&g_14aa56000;
}

void class_1461dda40__vf8(struct class_1461dda40 *self, struct s_14506a200_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v25, v40, v42, v58, v59, v78, v136, v139, v150, v151, v154, v158, v159, v196, v197, v207,
        v234, v246, v259, v263, v264, v266, v267, v268, v269, v271, v272, v275, v276, v277, v278, v279,
        v283, v299;
    uint64_t v2, v3, v7, v8, v24, v27, v31, v34, v35, v63, v65, v66, v71, v73, v75, v104, v105, v146,
        v163, v167, v169, v171, v173, v175, v176, v177, v248, v251, v296, v297, v300;
    struct s_14506a200_33 *v4;
    bool v5, v61, v90, v118, v180, v285;
    void *v6, *v183, *v199, *v235, *v265, *v273, *v281;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v20, v29, v46, v49, v52, v53, v86, v87, v88, v106,
        v107, v110, v111, v112, v113, v114, v115, v116, v117, v120, v121, v123, v124, v125, v127, v130,
        v140, v141, v142, v148, v153, v182, v186, v195, v198, v201, v203, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v228, v230, v233, v236,
        v238, v250, v262, v270, v274, v289, v290, v291, v292, v293, v298;
    struct s_14506c580_1 *v10;
    float v18, v22, v28, v30, v37, v41, v45, v47, v48, v50, v51, v54, v55, v56, v57, v76, v77, v79, v85,
        v89, v91, v92, v93, v95, v98, v99, v100, v103, v119, v126, v128, v129, v132, v134, v143, v144,
        v147, v160, v161, v164, v165, v178, v179, v181, v184, v185, v187, v191, v194, v200, v202, v209,
        v227, v229, v231, v232, v237, v239, v240, v242, v245, v254, v255, v257, v258, v280, v286, v287,
        v294, v295;
    struct s_14506a200_36 *v19;
    struct s_14506a200_34 *v21;
    uint8_t v23, v36, v62, v81, v83, v96, v97, v101, v102, v108, v133, v137, v149, v155, v188, v204, v241,
        v244, v249, v256, v282, v284;
    struct s_14506a200_37 *v26;
    struct s_144dd9c90_0 *v32;
    struct s_14506a200_38 *v33;
    struct s_144e40a00_0 *v38;
    struct s_144fe4920_0 *v39;
    struct s_14506a200_58 *v43;
    struct s_14506a200_60 *v44;
    struct s_14506a200_39 *v60;
    struct s_14506a200_40 *v64;
    struct s_14506a200_66 *v67;
    struct s_14506a200_41 *v68;
    int8_t v69;
    struct s_14506a200_42 *v70, *v72;
    struct s_14506a200_57 *v74;
    struct s_14506a200_68 *v80;
    struct s_14506a200_63 *v82;
    struct s_144e40a00_0 *v84;
    struct s_1454943e0_0 *v94;
    struct s_144e40a00_0 *v109;
    struct s_14506a200_43 *v122;
    struct s_14506a200_44 *v131;
    struct s_14506a200_62 *v135;
    struct s_144e40a00_0 *v138;
    struct s_14506a200_45 *v145;
    int32_t v152, v162, v166, v168, v170, v172, v174, v190, v193, v206, v243, v247;
    struct s_14506a200_53 *v156;
    struct s_14506a200_55 *v157;
    struct s_14506a200_70 *v189;
    struct s_14506a200_71 *v192;
    struct s_14506a200_69 *v205;
    struct s_14506a200_64 *v208;
    struct s_14506a200_46 *v252;
    struct s_14506a200_48 *v253;
    struct s_14506a200_49 *v260;
    struct s_14506a200_50 *v261;
    struct s_144e40a00_0 *v288;
    uint8_t local_328[108];
    uint8_t local_2b9[161];
    uint8_t local_218[16];
    uint8_t local_208[32];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[12];
    uint8_t local_174[12];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    sub_144ec37c0(&local_f8);
    local_148 = local_f8;
    sub_144f3ce30(local_218, &local_148);
    *(v256_u *)&local_2b9[129] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b9[113] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b9[81] = v256(0, 0, 0, 0);
    v1 = a2->f0x9c_32;
    *(uint64_u *)&local_328[96] = sub_144db7a10(v1);
    v2 = sub_14515d910(v1);
    v3 = a2->f0x38_64;
    *(uint64_u *)&local_328[56] = v2;
    v4 = (struct s_14506a200_33 *)sub_14506c3d0(v1);
    v5 = v4 == NULL;
    if (v5) {
        *(uint64_u *)&local_2b9[65] = 0;
        *(uint64_u *)&local_328[80] = 0;
        v6 = NULL;
    } else {
        v7 = *(uint64_u *)(v4->f0x0_64 + 352);
        if (v7 != (uint64_t)sub_144e6da50) {
            v6 = (void *)((fn_t)v7)(v4);
        } else {
            v6 = (void *)v4 + 432;
        }
        v8 = sub_14506c950(v4->f0xb0_64);
        *(uint64_u *)&local_2b9[65] = v8;
        *(uint64_u *)&local_328[80] = (v8 & 0xffffffffffffff00) | v4->f0x120_8;
    }
    v9 = *(uint128_t *)local_218;
    *(uint64_u *)local_174 = 0;
    *(uint32_u *)&local_174[8] = 0;
    local_108 = v9;
    sub_14506c580(&local_1d8, a2, &local_108, local_174);
    if ((uint8_t)(a2->f0xfa_8 - 13) < 2) {
        local_158 = *(uint64_u *)local_218;
        v10 = (struct s_14506c580_1 *)sub_1407582f0(a2, &local_158);
        if (v10 != NULL) {
            v11 = *(uint128_t *)local_218;
            *(uint64_u *)local_180 = 0;
            *(uint32_u *)&local_180[8] = 0;
            local_118 = v11;
            sub_14506c580(&local_1d8, v10, &local_118, local_180);
        }
    }
    v12 = *(uint128_t *)local_218;
    v13 = local_1d8;
    *(ptr_u *)&local_2b9[57] = v6;
    v14 = v_fsub32x4(v13, v12);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32(rcpss(rsqrtss((uint32_t)v17)));
    if (v5) {
        v19 = *(ptr_u *)&local_328[96];
        v20 = insert128(v17, as_u32(v18), 0, 32);
        v21 = *(ptr_u *)&local_328[56];
    } else {
        v22 = v4->f0x198_f32;
        v21 = *(ptr_u *)&local_328[56];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = *(ptr_u *)&local_328[96];
        v20 = (uint128_t)as_u32(f32_max_x86(0.0f, v18 - v22));
    }
    v23 = 1;
    if (v19 == NULL) {
        v24 = 0;
    } else {
        v25 = v19->f0x220_32;
        v24 = (rbp & 0xffffffffffffff00) | (uint8_t)((v25 & 0x88000) == 0x8000);
        if (v3 != 0) {
            if (*(uint8_t *)(v3 + 342) == 1) {
                v23 = 0;
            } else {
                v23 = !((v25 >> 19) & 1);
            }
        }
    }
    v26 = (struct s_14506a200_37 *)sub_144dd1230(a2->f0x9c_32);
    if (v26 == NULL) {
        *(uint32_u *)&local_328[64] = 0;
        v27 = 0;
    } else {
        v27 = (__clobbered_rdx & 0xffffffffffffff00) | v26->f0x10_8;
        *(uint32_u *)&local_328[64] = ((uint64_t)v26 & 0xffffffffffffff00) | ((v26->f0x18_f32 > -100000000.0f) & (v26->f0x14_32 != 0));
    }
    v28 = as_f32((uint32_t)v20) * as_f32((uint32_t)v20);
    if (2500.0f > v28) {
        *(float_u *)&local_2b9[113] = 100000000.0f - v28;
        v29 = 0x4cbebc20;
    } else {
        v29 = 0x451c4000;
    }
    v30 = f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v20), -0.04f, 1.0f));
    if (!v5) {
        if ((((uint8_t)v27 ^ 1) & 1) != 0) {
            v31 = *(uint64_u *)(v4->f0x0_64 + 352);
            if (v31 != (uint64_t)sub_144e6da50) {
                v32 = (struct s_144dd9c90_0 *)((fn_t)v31)(v4, v27, v29);
            } else {
                v32 = (void *)v4 + 432;
            }
            v33 = (struct s_14506a200_38 *)sub_144dd9c70(v32, 0xcadd9676);
            if (v33 != NULL) {
                v27 = ((uint64_t)(uint32_t)v27 & 0xffffffffffffff00) | ((uint8_t)v27 | (uint8_t)sub_1401a3280(v33->f0xec_32));
            } else {
                v27 = (uint32_t)v27;
            }
            v21 = *(ptr_u *)&local_328[56];
        }
    }
    *(uint32_u *)&local_2b9[29] = v27;
    if (v30 > 0.0f) {
        sub_1401a2b20(local_208);
        if (*(float_u *)local_208 > 0.0f) {
            sub_144dece10(local_1b8, a2);
            v34 = sub_144d9d7a0(*(uint16_u *)local_1b8, *(uint16_u *)&local_1b8[2]);
            v3 = ((uint64_t)(uint32_t)v34 & 0xffffffffffffff00) | ((uint8_t)v34 ^ 1);
        } else {
            v3 = 0;
        }
        v21 = *(ptr_u *)&local_328[56];
        local_128 = local_1d8;
        v35 = sub_1402ba870(&local_128, 5, 1.5f);
        *(uint32_u *)&local_328[52] = (v35 & 0xffffffffffffff00) | ((uint8_t)v35 | (uint8_t)v3);
    } else {
        *(uint32_u *)&local_328[52] = 0;
    }
    v36 = (uint8_t)v24 | v23;
    v37 = f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v20), -0.02f, 1.0f));
    if (((~v36 | *(uint8_t *)&local_328[80]) & 1) == 0) {
        if (*(uint64_u *)&local_328[96] != 0) {
            v38 = *(ptr_u *)&local_328[96];
            if ((a2->f0xec_32 & 0x80000) != 0) {
                sub_144e40a00(v38, local_208);
                v21 = *(ptr_u *)&local_328[56];
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_208)) & 7) != 0) {
                    v39 = *(ptr_u *)&local_328[96];
                    goto L_b180;
                }
            }
        }
        if (v21 == NULL || a2->f0xfa_8 != 8) goto L_b29;
        v40 = v21->f0x94_32;
        if (v40 == 0) goto L_b29;
        v3 = 0;
        v41 = 0.0f;
        v42 = v40;
        do {
            v43 = *(ptr_u *)(v21->f0x98_64 + (v3 << 3));
            if (v43 == NULL) goto continue_b171;
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    v21 = *(ptr_u *)&local_328[56];
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v44 = (struct s_14506a200_60 *)v43->f0x1188_64;
            if (v44 == NULL) {
                v44 = *(ptr_u *)&g_14a01fe40;
            }
            v42 = v21->f0x94_32;
            v41 = f32_max_x86(v41, v44->f0x14_f32);
        continue_b171:
            v3 = v3 + 1;
        } while (v3 < v42);
        if (!(v41 > 0.05f)) goto L_b29;
        v45 = v37 * f32_min_x86(1.0f, v41 * 0.4f);
        *(float_u *)&local_2b9[129] = v45;
        goto L_b29;
    }
    v39 = *(ptr_u *)&local_328[96];
L_b180:
    sub_144fe4920(v39, &local_198);
    if (!v5) {
        v46 = local_198;
        if (sub_144dd9c90(VCALL(v4, 44)(v4), 0x4866e845) != 0) {
            v47 = v4->f0x644_f32;
            v48 = f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v20), -0.013333334f, 1.0f));
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(*(uint64_u *)&local_328[96] + 8),   &v49);
            if ((*(uint8_t *)&local_328[80] & 1) != 0) {
                v50 = 100000000.0f;
                v51 = v50 * as_f32((uint32_t)sub_1401a2e00(v4));
                *(float_u *)&local_2b9[157] = v51 * v48;
            } else {
                v52 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = f32_max_x86(f32_min_x86(1.0f, as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))))) * 0.4f), f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v47) ^ u128(0x8000000080000000, 0x8000000080000000))), v47) * 0.1f) * (1.0f + f32_min_x86(as_f32((uint32_t)v49) * 0.0001f, 1.0f));
                if (v54 > 1.0f) {
                    v55 = 1.0f;
                    v56 = v55 * as_f32((uint32_t)sub_1401a2e00(v4));
                    *(float_u *)&local_2b9[157] = v56 * v48;
                } else if (!(v54 > 0.0f)) {
                    *(float_u *)&local_2b9[157] = v54 * v48;
                } else {
                    v57 = v54 * as_f32((uint32_t)sub_1401a2e00(v4));
                    *(float_u *)&local_2b9[157] = v57 * v48;
                }
            }
        }
    }
    if ((*(uint8_t *)&local_328[80] & 1) != 0) {
        v58 = 0x3f800000;
        *(uint32_u *)&local_2b9[129] = v58;
    } else {
        v59 = as_u32(v37);
        *(uint32_u *)&local_2b9[129] = v59;
    }
L_b29:
    v60 = (struct s_14506a200_39 *)sub_1450572a0(a2->f0x9c_32);
    v61 = v60 == NULL;
    if (v61) {
        *(uint32_u *)&local_328[76] = 0;
    } else {
        if ((v60->f0x10_8 & 0xc) != 0) {
            v62 = 1;
        } else {
            if (!v5) {
                v63 = *(uint64_u *)(v4->f0x0_64 + 352);
                if (v63 != (uint64_t)sub_144e6da50) {
                    v64 = (struct s_14506a200_40 *)((fn_t)v63)(v4);
                    if (v64 == NULL) goto L_b37;
                } else {
                    v64 = (void *)v4 + 432;
                }
                v65 = *(uint64_u *)(v64->f0x0_64 + 64);
                if (v65 != (uint64_t)class_146629d10__vf8) {
                    v66 = ((fn_t)v65)(v64, 1);
                } else {
                    v66 = class_146629d10__vf8((struct class_146629d10 *)v64, 1);
                }
                if ((uint8_t)v66 != 0) {
                    v67 = (struct s_14506a200_66 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0x1324c9da);
                    if (v67 != NULL && *(uint32_u *)(v67->f0x68_64 + 24) == 1) {
                        if ((((25.0f > as_f32((uint32_t)v20)) | *(uint8_t *)&local_328[80]) & 1) == 0) {
                            v62 = 1;
                            goto L_b43;
                        }
                        v62 = 1;
                        goto L_b153;
                    }
                }
            }
        L_b37:
            v68 = (struct s_14506a200_41 *)sub_144eb3780(a2->f0x9c_32);
            if (v68 == NULL) {
                v62 = 0;
            } else {
                v69 = v68->f0x40_8;
                v21 = (struct s_14506a200_34 *)(uint64_t)(uint32_t)v69;
                if (v69 < 0) {
                    v62 = 0;
                } else {
                    v70 = (struct s_14506a200_42 *)sub_144db6390((void *)v68 + 64, (uint32_t)v69);
                    if (v70 != NULL) {
                        v71 = sub_144e23920(v70->f0x9c_32);
                        v62 = (uint8_t)v71 ^ 1;
                    } else {
                        v72 = (struct s_14506a200_42 *)sub_14506c510((void *)v68 + 64, (uint32_t)v69);
                        if (v72 != NULL) {
                            v73 = sub_144e23920(v72->f0x9c_32);
                            v62 = (uint8_t)v73 ^ 1;
                        } else {
                            v62 = 0;
                        }
                    }
                }
            }
        }
        if ((((25.0f > as_f32((uint32_t)v20)) | *(uint8_t *)&local_328[80]) & 1) != 0) {
            if (!v5) {
            L_b153:
                v74 = (struct s_14506a200_57 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0xcc927556);
                if (v74 != NULL) {
                    if ((uint8_t)sub_1401a2cc0(v74->f0x14_32, v74->f0x18_64) != 0) goto L_b155;
                }
            }
            v75 = sub_1401a2d00(v60, v62);
            if ((((uint8_t)v75 | *(uint8_t *)&local_328[80]) & 1) == 0) goto L_b43;
        L_b155:
            if ((*(uint8_t *)&local_328[80] & 1) != 0) {
                v76 = 100000000.0f;
                *(float_u *)&local_2b9[117] = v76;
            } else {
                v77 = v37;
                *(float_u *)&local_2b9[117] = v77;
            }
        }
    L_b43:
        if (v62 != 0) {
            v78 = a2->f0x9c_32;
            if ((uint8_t)sub_14506c630(a2->f0x20_64, v78) != 0) {
                v79 = v37;
            } else {
                v79 = 0.0f;
            }
            *(float_u *)&local_2b9[133] = v37;
            *(float_u *)&local_2b9[93] = v79;
            v80 = (struct s_14506a200_68 *)sub_145056860(v78);
            *(uint32_u *)&local_328[76] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v80 != NULL && (int32_t)v80->f0xd4_32 < (int32_t)v80->f0xf8_32) {
                *(float_u *)&local_2b9[149] = v37;
            }
        } else {
            *(uint32_u *)&local_328[76] = 0;
        }
    }
    v81 = a2->f0xfa_8;
    if ((uint8_t)((((uint64_t)v21 & 0xffffffffffffff00) | v81) - 12) < 3) {
        v82 = (struct s_14506a200_63 *)sub_144e2a320(a2->f0x9c_32);
        if (((v82 == NULL) | ((uint8_t)(v81 - 13) > 1)) == 0) {
            v83 = (uint8_t)sub_14062f270(v82->f0x20_64);
        } else {
            v83 = 0;
        }
        v84 = *(ptr_u *)&local_328[96];
        if (v84 == NULL) {
            v85 = 0.0f;
        } else {
            sub_144e40a00(v84, &local_138);
            v86 = local_138;
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = as_f32((uint32_t)rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)))));
            v85 = f32_min_x86(1.0f, f32_max_x86(as_f32(as_u32(v89) ^ 0x80000000), v89) * 0.06666667f);
        }
        v90 = v83 != 0;
        if (v90) {
            v91 = v85 * f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v20), -0.0025f, 1.0f));
        } else {
            v91 = 0.0f;
        }
        v92 = (v85 + 1.0f) * f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v20), -0.005f, 1.0f));
        if (v90) {
            v93 = v92;
        } else {
            v93 = 0.0f;
        }
        *(float_u *)&local_2b9[109] = v91;
        *(float_u *)&local_2b9[145] = v93;
        *(float_u *)&local_2b9[141] = v92;
    }
    if (*(uint8_t *)&local_2b9[65] != 0) {
        v94 = (struct s_1454943e0_0 *)sub_144ec2d10(a2->f0x9c_32);
        if (v36 != 0) {
            if (v94 == NULL) {
                v95 = 0.0f;
            } else {
                v95 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)sub_1454943e0(v94)) != 0.0f) & 0x3f800000);
            }
        } else {
            v95 = 1.0f;
        }
        v96 = *(uint32_u *)&local_2b9[29];
        v97 = *(uint32_u *)&local_328[64];
        if ((*(uint8_t *)&local_328[80] & 1) != 0) {
            v98 = 1.0f;
        } else {
            v98 = 0.0f;
        }
        v99 = v98 + 1.0f;
        v100 = v98 + 100000000.0f;
        v101 = *(uint32_u *)&local_328[52];
        *(float_u *)&local_2b9[81] = v99;
        *(float_u *)&local_2b9[85] = v100;
        v102 = a2->f0xfa_8;
        if (v102 <= 6 && ((uint32_t)98 >> ((uint32_t)v102 & 0x1f)) & 1) {
            *(float_u *)&local_2b9[89] = v100;
            *(float_u *)&local_2b9[137] = v100;
        }
        if (v101 == 0) {
            v103 = 0.0f;
        } else {
            *(float_u *)&local_2b9[121] = v99;
            v103 = 0.0f;
        }
    } else {
        local_168 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_168, local_1b8);
        v104 = *(uint64_u *)(a2->f0x0_64 + 312);
        if (v104 != (uint64_t)class_1462e6510__vf39) {
            ((fn_t)v104)(a2, &local_1e8,   &v105);
        } else {
            ((void * (*)(FD_ANYARGS))class_1462e6510__vf39)((struct class_1462e6510 *)a2, &local_1e8,   &v105);
        }
        v106 = *(uint128_t *)local_1b8;
        v107 = v_fsub32x4(v12, local_1e8);
        v108 = *(uint32_u *)&local_328[52];
        v109 = *(ptr_u *)&local_328[96];
        v110 = v_fsub32x4(v12, v106);
        v111 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
        v112 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v114 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v115 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))));
        v116 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))));
        v117 = v_fcmp_olt32x4(v115, v116);
        v118 = v117 == 0;
        if (v117 != 0) {
            v119 = (as_f32((uint32_t)v116) - as_f32((uint32_t)v115)) * 0.06666667f * *(float_u *)&g_14abbef54;
            v120 = ~insert128(v116, (uint32_t)-(int32_t)(v119 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v119)), 0, 32);
        } else {
            v120 = 0;
        }
        if (v109 == NULL) {
            local_1a8 = 0;
            v121 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v109, &local_1a8,   &v105);
            v121 = local_1a8;
        }
        v122 = *(ptr_u *)&local_328[56];
        v123 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = as_f32(rcpss(rsqrtss((uint32_t)v125)));
        if (((0.0f > v126) | v108) != 0) {
            v127 = insert128(v125, as_u32(v126), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v128 = f32_max_x86(as_f32((uint32_t)v127), v126);
            if (v108 != 0) {
                v129 = v30 * (1.0f - f32_min_x86(1.0f, v128 * 0.06666667f));
                *(float_u *)&local_2b9[121] = v129;
                v130 = (uint128_t)as_u32(v129);
            } else {
                v130 = insert128(v127, as_u32(v128), 0, 32);
            }
            v131 = (struct s_14506a200_44 *)((v105 & 0xffffffffffffff00) | a2->f0xfa_8);
            v132 = f32_min_x86(1.0f, v128 * 0.033333335f);
            v133 = ((uint8_t)((uint64_t)v131 - 5) > 1) | v5;
            if (v133 != 0) {
                v134 = 0.0f;
                v122 = *(ptr_u *)&local_328[56];
                goto L_b54;
            }
            v135 = (struct s_14506a200_62 *)sub_144dd9c70(VCALL(v4, 44)(v4, v133, v130), 0xc0ecdc9a);
            if (v135 == NULL) {
                v134 = 0.0f;
                v122 = *(ptr_u *)&local_328[56];
                v131 = (struct s_14506a200_44 *)(((uint64_t)v135 & 0xffffffffffffff00) | a2->f0xfa_8);
                goto L_b54;
            }
            v136 = v135->f0x648_32;
            v122 = *(ptr_u *)&local_328[56];
        } else {
            v131 = (struct s_14506a200_44 *)((v105 & 0xffffffffffffff00) | a2->f0xfa_8);
            v137 = ((uint8_t)((uint64_t)v131 - 5) > 1) | v5;
            v132 = f32_min_x86(1.0f, v126 * 0.033333335f);
            if (v137 != 0) {
                v134 = 0.0f;
                goto L_b54;
            }
            v135 = (struct s_14506a200_62 *)sub_144dd9c70(VCALL(v4, 44)(v4, v137), 0xc0ecdc9a);
            if (v135 == NULL) {
                v134 = 0.0f;
                v131 = (struct s_14506a200_44 *)(((uint64_t)v135 & 0xffffffffffffff00) | a2->f0xfa_8);
                goto L_b54;
            }
            v136 = v135->f0x648_32;
        }
        if (v136 == 3) {
            v134 = f32_max_x86(0.0f, v135->f0x628_f32);
            v131 = (struct s_14506a200_44 *)(((uint64_t)v135 & 0xffffffffffffff00) | a2->f0xfa_8);
        } else {
            v134 = 0.0f;
            v131 = (struct s_14506a200_44 *)(((uint64_t)v135 & 0xffffffffffffff00) | a2->f0xfa_8);
        }
    L_b54:
        if ((uint8_t)(uint64_t)v131 == 1) {
            v138 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
            if (v138 == NULL) {
                v139 = 0;
            } else {
                sub_144e40a00(v138, local_208);
                v140 = *(uint128_t *)local_208;
                v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v143 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)));
                v144 = as_f32(rsqrtss(as_u32(v143)));
                if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v143) & as_u32(f32_fma(f32_fma(v144 * v144 * v143, -0.5f, 0.5f), v144, v144) * v143)) > 1.1920929e-7f)) {
                    v139 = 0;
                } else {
                    v139 = 1;
                }
            }
            v122 = *(ptr_u *)&local_328[56];
            v145 = (struct s_14506a200_45 *)sub_140c9b460(a2->f0x9c_32);
            if ((uint8_t)(uint64_t)v145 == 0) {
                v145 = (struct s_14506a200_45 *)a2->f0x20_64;
                if (v145 == NULL || (v145->f0x414_8 & 2) == 0) {
                    v146 = 0;
                } else {
                    v146 = (v24 & 0xffffffffffffff00) | 1;
                }
            } else {
                v146 = (v24 & 0xffffffffffffff00) | 1;
            }
            if (v5) {
                v97 = *(uint32_u *)&local_328[64];
                *(uint128_t *)&local_328[80] = 0;
                v147 = as_f32((uint32_t)v120);
                goto L_b58;
            }
            v139 = !(v4->f0x5e8_f32 > 1.1920929e-7f) ? (uint32_t)(uint8_t)v139 : 1;
            v131 = (struct s_14506a200_44 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0x99896358);
            if (v131 == NULL) {
                if (!v61) {
                    *(ptr_u *)local_208 = local_2b9;
                    *(ptr_u *)&local_208[8] = (void *)sub_141f703c0;
                    *(ptr_u *)&local_208[16] = (void *)sub_140004380;
                    *(ptr_u *)&local_208[24] = (void *)sub_140004380;
                    v148 = ((float (*)(FD_ANYARGS))sub_14506ccf0)(v60, local_208,   &v131);
                    v134 = as_f32((uint32_t)v148);
                }
            } else {
                if (v131->f0x6b8_32 != 0) {
                    v134 = f32_max_x86(v134, v131->f0xf84_f32);
                }
                v131 = (struct s_14506a200_44 *)sub_1454c7be0(v131);
                v146 = (v146 & 0xffffffffffffff00) | ((uint8_t)v146 | (uint8_t)(uint64_t)v131);
            }
        } else {
            v139 = 0;
            v146 = 0;
        }
        if ((((uint8_t)*(uint32_u *)&local_328[76] ^ 1) | v5) == 0) {
            v149 = a2->f0xfa_8;
            if (v149 != 0 && (v149 > 7 || !(((uint32_t)140 >> ((uint32_t)v149 & 0x1f)) & 1))) {
                v150 = (uint64_t)v149 - 9;
                *(uint128_t *)&local_328[80] = 0;
                if ((uint8_t)v150 < 3) {
                    v145 = (struct s_14506a200_45 *)(uint64_t)v150;
                } else {
                    v145 = (struct s_14506a200_45 *)sub_144dd09f0(a2->f0x9c_32);
                    if ((uint8_t)(uint64_t)v145 == 0) {
                        v122 = *(ptr_u *)&local_328[56];
                        v147 = as_f32((uint32_t)v120);
                        v97 = *(uint32_u *)&local_328[64];
                        goto L_b58;
                    }
                }
                if ((v149 & 0xfe) == 10) {
                    v122 = *(ptr_u *)&local_328[56];
                    v147 = as_f32((uint32_t)v120);
                    v97 = *(uint32_u *)&local_328[64];
                    goto L_b58;
                }
            }
            v151 = v4->f0x2f8_32;
            *(uint32_u *)&local_2b9[25] = v139;
            v152 = v4->f0x634_32;
            *(uint32_u *)&local_328[72] = v146;
            *(uint128_t *)&local_2b9[1] = v120;
            *(uint32_u *)&local_328[68] = v151;
            ((void (*)(FD_ANYARGS))sub_14083e690)(v4,   &v153);
            v154 = v4->f0x33c_32;
            v155 = 1;
            *(uint32_u *)&local_2b9[73] = v154;
            if (v154 != 3 && v154 != 5) {
                v156 = NULL;
            } else {
                v156 = (struct s_14506a200_53 *)sub_1401a2ae0(v4);
                if (v156 != NULL) {
                    if (*(int32_u *)&g_1475a01b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_1475a01b0);
                        if (*(uint32_u *)&g_1475a01b0 == -1) {
                            sub_144f86dc0(&g_1475a0178);
                            sub_1455db934(&g_1475a01b0);
                        }
                    }
                    v157 = (struct s_14506a200_55 *)sub_144ddb100(8);
                    v158 = *(uint32_u *)&g_1475a01b4;
                    v159 = *(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v157->f0xac_32 << 2));
                    if (v158 != (uint32_t)sub_144e66270(v156->f0x138_32) || v159 != *(uint32_u *)&g_1475a01b8) {
                        sub_144dd3330(v156->f0x138_32, &local_1bc);
                        sub_144f86e10(&g_1475a0178, local_1bc);
                        *(uint32_u *)&g_1475a01b4 = (uint32_t)sub_144e66270(v156->f0x138_32);
                        *(uint32_u *)&g_1475a01b8 = v159;
                    }
                    if (*(uint64_u *)&g_1475a0198 != 0) {
                        v153 = insert128(v153, as_u32(as_f32((uint32_t)v153) * as_f32((uint32_t)sub_144d9ff70(&g_1475a0178, *(uint32_u *)&local_328[68]))), 0, 32);
                    }
                    v160 = as_f32((uint32_t)v153) * v4->f0x63c_f32;
                    if (v152 < 0) {
                        v161 = 1.0f;
                    } else {
                        v161 = *(float_u *)(*(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v152 * 112 + 4);
                    }
                    v153 = insert128(v153, as_u32(v160 * v161), 0, 32);
                    v155 = 0;
                }
            }
            *(float_u *)&local_328[80] = v37;
            *(float_u *)&local_328[104] = v132;
            v162 = (uint32_t)sub_14506c6e0(v4, 0);
            if (v162 > -1) {
                v163 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v162 * 112;
                v164 = *(float_u *)(v163 + 4);
                v165 = *(float_u *)v163;
            } else {
                v164 = 1.0f;
                v165 = 0.0f;
            }
            v166 = (uint32_t)sub_14506c6e0(v4, 1);
            if (v166 > -1) {
                v167 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v166 * 112;
                v164 = v164 * *(float_u *)(v167 + 4);
                v165 = v165 + *(float_u *)v167;
            }
            v168 = (uint32_t)sub_14506c6e0(v4, 2);
            if (v168 > -1) {
                v169 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v168 * 112;
                v164 = v164 * *(float_u *)(v169 + 4);
                v165 = v165 + *(float_u *)v169;
            }
            v170 = (uint32_t)sub_14506c6e0(v4, 3);
            if (v170 > -1) {
                v171 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v170 * 112;
                v164 = v164 * *(float_u *)(v171 + 4);
                v165 = v165 + *(float_u *)v171;
            }
            v172 = (uint32_t)sub_14506c6e0(v4, 4);
            if (v172 > -1) {
                v173 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v172 * 112;
                v164 = v164 * *(float_u *)(v173 + 4);
                v165 = v165 + *(float_u *)v173;
            }
            v174 = (uint32_t)sub_14506c6e0(v4, 5);
            if (v174 > -1) {
                v175 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v174 * 112;
                v164 = v164 * *(float_u *)(v175 + 4);
                v165 = v165 + *(float_u *)v175;
            }
            v176 = sub_14506c6e0(v4, 6);
            *(float_u *)&local_328[52] = v134;
            *(uint128_t *)&local_2b9[33] = v110;
            if ((int32_t)v176 > -1) {
                v177 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v176 * 112;
                v164 = v164 * *(float_u *)(v177 + 4);
                v165 = v165 + *(float_u *)v177;
            }
            *(float_u *)&local_2b9[77] = v30;
            *(uint64_u *)local_208 = 0x140e80000;
            *(uint8_t *)&local_208[8] = 0;
            v178 = as_f32((uint32_t)sub_144db0410(sub_144dafb70(as_f32((uint32_t)v153) * v164, v20, 0.0f), local_208));
            v179 = v178 + 99.0f;
            v180 = v152 < 0;
            if (v180 || !(v179 >= 0.0f) || -60.0f > v178) {
                v122 = *(ptr_u *)&local_328[56];
                if (-60.0f > v178) {
                    v181 = 0.0f;
                    v147 = as_f32((uint32_t)*(uint128_t *)&local_2b9[1]);
                    v134 = *(float_u *)&local_328[52];
                    v37 = *(float_u *)&local_328[80];
                    goto L_b140;
                }
                v182 = exp2f(v178 * 0.1660964f);
                v183 = *(ptr_u *)&g_149f148e8;
                if (v180) {
                    v184 = 0.0f;
                } else {
                    v184 = *(float_u *)(v183 + (uint64_t)(uint32_t)v152 * 112);
                }
                v185 = v165 + v184 - *(float_u *)(v183 + (int64_t)*(int16_u *)(*(uint64_u *)&g_147591890 + 146) * 112);
                v186 = exp2f(v185 * 0.1660964f);
                v187 = v4->f0x638_f32;
                v181 = as_f32(-(int32_t)(0.0f <= v185 + 99.0f) & (uint32_t)v186) * (as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v179) & v182)) * as_f32(-(int32_t)(0.0f <= v187 + 99.0f) & (uint32_t)as_u128(exp2f(v187 * 0.1660964f))));
                if (v155 != 0) {
                    v188 = a2->f0xfa_8;
                    if ((uint8_t)((uint64_t)v188 - 5) < 2) {
                        v189 = (struct s_14506a200_70 *)sub_140768870(v4);
                        if (v189 == NULL) {
                            v37 = *(float_u *)&local_328[80];
                            v122 = *(ptr_u *)&local_328[56];
                            goto L_b354;
                        }
                        v190 = (int16_t)v189->f0xc_16;
                        v191 = (float)v190;
                        v181 = as_f32(-(int32_t)(0.0f <= f32_fma(v191, 0.01f, 99.0f)) & (uint32_t)as_u128(exp2f(v191 * 0.001660964f))) * v181;
                    } else {
                        if (v188 == 8) {
                            v181 = v181 * f32_max_x86(0.05f, f32_min_x86(*(float_u *)&local_328[104] * 0.2f, 1.0f));
                            v37 = *(float_u *)&local_328[80];
                            v122 = *(ptr_u *)&local_328[56];
                            goto L_b354;
                        }
                        if (v188 != 1) {
                            v37 = *(float_u *)&local_328[80];
                            v122 = *(ptr_u *)&local_328[56];
                            v147 = as_f32((uint32_t)*(uint128_t *)&local_2b9[1]);
                            v134 = *(float_u *)&local_328[52];
                            goto L_b140;
                        }
                        v192 = (struct s_14506a200_71 *)sub_140768840(v4);
                        if (v192 == NULL) {
                            v37 = *(float_u *)&local_328[80];
                            v122 = *(ptr_u *)&local_328[56];
                            goto L_b354;
                        }
                        v193 = (int16_t)v192->f0x16c_16;
                        v194 = (float)v193;
                        v181 = as_f32(-(int32_t)(0.0f <= f32_fma(v194, 0.01f, 99.0f)) & (uint32_t)as_u128(exp2f(v194 * 0.001660964f))) * v181;
                    }
                    v37 = *(float_u *)&local_328[80];
                    v122 = *(ptr_u *)&local_328[56];
                    goto L_b354;
                }
                ((void (*)(FD_ANYARGS))sub_14506cac0)(v4,   &v195);
                v196 = (uint32_t)as_u128(exp2f(as_f32((uint32_t)v195) * 0.1660964f));
                v197 = -(int32_t)(0.0f <= as_f32((uint32_t)v195) + 99.0f);
            } else {
                v198 = exp2f(v178 * 0.1660964f);
                v199 = *(ptr_u *)&g_149f148e8;
                v200 = v165 + *(float_u *)(v199 + (uint64_t)(uint32_t)v152 * 112) - *(float_u *)(v199 + (int64_t)*(int16_u *)(*(uint64_u *)&g_147591890 + 146) * 112);
                v201 = exp2f(v200 * 0.1660964f);
                v202 = v4->f0x638_f32;
                v203 = exp2f(v202 * 0.1660964f);
                v122 = *(ptr_u *)&local_328[56];
                v181 = as_f32(-(int32_t)(0.0f <= v200 + 99.0f) & (uint32_t)v201) * (as_f32((uint32_t)v198) * as_f32(-(int32_t)(0.0f <= v202 + 99.0f) & (uint32_t)v203));
                if (v155 != 0) {
                    v37 = *(float_u *)&local_328[80];
                    v134 = *(float_u *)&local_328[52];
                    v204 = a2->f0xfa_8;
                    if ((uint8_t)((uint64_t)v204 - 5) < 2) {
                        v205 = (struct s_14506a200_69 *)sub_140768870(v4);
                        if (v205 == NULL) {
                            v122 = *(ptr_u *)&local_328[56];
                            v147 = as_f32((uint32_t)*(uint128_t *)&local_2b9[1]);
                            v134 = *(float_u *)&local_328[52];
                            goto L_b140;
                        }
                        v206 = (int16_t)v205->f0xc_16;
                    } else {
                        v207 = *(uint128_t *)&local_2b9[1];
                        if (v204 == 8) {
                            v181 = v181 * f32_max_x86(0.05f, f32_min_x86(*(float_u *)&local_328[104] * 0.2f, 1.0f));
                            v147 = as_f32(v207);
                            goto L_b140;
                        }
                        if (v204 != 1) {
                            v147 = as_f32(v207);
                            goto L_b140;
                        }
                        v208 = (struct s_14506a200_64 *)sub_140768840(v4);
                        if (v208 == NULL) {
                            v122 = *(ptr_u *)&local_328[56];
                            goto L_b354;
                        }
                        v206 = (int16_t)v208->f0x16c_16;
                    }
                    v209 = (float)v206;
                    v181 = as_f32(-(int32_t)(0.0f <= f32_fma(v209, 0.01f, 99.0f)) & (uint32_t)as_u128(exp2f(v209 * 0.001660964f))) * v181;
                    v122 = *(ptr_u *)&local_328[56];
                    v147 = as_f32((uint32_t)*(uint128_t *)&local_2b9[1]);
                    v134 = *(float_u *)&local_328[52];
                    goto L_b140;
                }
                ((void (*)(FD_ANYARGS))sub_14506cac0)(v4,   &v210);
                v196 = (uint32_t)as_u128(exp2f(as_f32((uint32_t)v210) * 0.1660964f));
                v197 = -(int32_t)(0.0f <= as_f32((uint32_t)v210) + 99.0f);
            }
            v181 = as_f32(v197 & v196) * as_f32((uint32_t)sub_1401a2ba0(v156, *(uint32_u *)&local_328[68])) * v181;
            v37 = *(float_u *)&local_328[80];
            v147 = as_f32((uint32_t)*(uint128_t *)&local_2b9[1]);
            v134 = *(float_u *)&local_328[52];
            goto L_b140;
        L_b354:
            v147 = as_f32((uint32_t)*(uint128_t *)&local_2b9[1]);
            v134 = *(float_u *)&local_328[52];
        L_b140:
            v211 = v_fsub32x4(v106, local_1e8);
            v145 = *(ptr_u *)&local_2b9[57];
            v212 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
            v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
            v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
            v215 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v214) & v_fmul32x4(v_fmul32x4(v211, u128(0x447a0000447a0000, 0x447a0000447a0000)), rsqrtps(v214));
            v216 = v_shuffle32x4(v_fmul32x4(v215, v215), 0, 0, 1, 2, 7);
            v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
            v218 = v_shuffle32x4(v_fmul32x4(v215, *(uint128_u *)&local_2b9[33]), 0, 0, 1, 2, 7);
            v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
            v220 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
            v221 = rcpps(v220);
            v222 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v220, v221, u128(0xbf800000bf800000, 0xbf800000bf800000))), v221, v221), v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v223 = v_fsub32x4(v_fmuladd32x4(v215, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v220) & v222, v106), v12);
            v224 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
            v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
            v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
            v227 = as_f32(rsqrtss((uint32_t)v226));
            v228 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v226)), 0, 32) & insert128(v226, as_u32(f32_fma(f32_fma(-0.5f, v227 * v227 * as_f32((uint32_t)v226), 0.5f), v227, v227) * as_f32((uint32_t)v226)), 0, 32);
            v229 = f32_fma(as_f32((uint32_t)v228), 0.1f, -0.5f);
            v230 = ~insert128(v228, (uint32_t)-(int32_t)(v229 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v229)), 0, 32);
            v231 = f32_fma(as_f32((uint32_t)v230), -99.0f, 100.0f);
            *(uint128_t *)&local_328[80] = v230;
            v232 = v231 * v181;
            v233 = insert128(0xc2c60000, as_u32(v232), 0, 32);
            if (v145 == NULL) {
                v139 = *(uint32_u *)&local_2b9[25];
                v146 = *(uint32_u *)&local_328[72];
                v97 = *(uint32_u *)&local_328[64];
            } else {
                v234 = v145->f0x130_32;
                v97 = *(uint32_u *)&local_328[64];
                v139 = *(uint32_u *)&local_2b9[25];
                v146 = *(uint32_u *)&local_328[72];
                if (v234 == 1) {
                    v233 = insert128(0xc2c60000, as_u32(v232 + v232), 0, 32);
                    v145 = (struct s_14506a200_45 *)(uint64_t)v234;
                } else if (v234 != 2) {
                    v145 = (struct s_14506a200_45 *)(uint64_t)v234;
                } else {
                    v233 = insert128(0xc2c60000, as_u32(v232 * 3.0f), 0, 32);
                    v145 = (struct s_14506a200_45 *)(uint64_t)v234;
                }
            }
            if (!(as_f32((uint32_t)v233) * 1000.0f >= 3.0f)) {
                v132 = *(float_u *)&local_328[104];
            } else {
                if (*(uint32_u *)&local_2b9[73] == 3) {
                    v235 = *(ptr_u *)&local_2b9[57];
                    v236 = *(uint128_u *)&local_2b9[33];
                    v145 = (struct s_14506a200_45 *)VCALL(v235, 8)(v235, 1, insert128(0xc2c60000, as_u32(v231), 0, 32), v222);
                    if ((uint8_t)(uint64_t)v145 != 0) {
                        v237 = as_f32((uint32_t)v233) * 1.5f;
                    } else if (v118) {
                        v237 = as_f32((uint32_t)v233);
                    } else {
                        v237 = f32_fma(v147, -0.5f, 1.0f) * as_f32((uint32_t)v233);
                    }
                    v238 = rcpps(u128(0x40f0000040f00000, 0x40f0000040f00000));
                    v233 = insert128(0xbf4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v236, v236, 2, 2, 2, 2) & 0x7fffffff) * f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v238), u128(0x40f0000040f00000, 0x40f0000040f00000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v238), as_f32((uint32_t)v238))), -0.8f, 1.0f) * v237), 0, 32);
                    v134 = *(float_u *)&local_328[52];
                }
                v239 = *(float_u *)&local_2b9[77];
                *(float_u *)&local_2b9[85] = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v239 == 0.0f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == *(float_u *)&local_328[68]), insert128(v233, as_u32(as_f32((uint32_t)v233) * f32_fma(v239, 0.8f, 0.19999999f)), 0, 32), v233), v233)) * 1000.0f;
                v132 = *(float_u *)&local_328[104];
            }
        } else {
            v145 = (struct s_14506a200_45 *)(((uint64_t)v131 & 0xffffffffffffff00) | (uint8_t)v5);
            v97 = *(uint32_u *)&local_328[64];
            *(uint128_t *)&local_328[80] = 0;
            v147 = as_f32((uint32_t)v120);
        }
    L_b58:
        if (v132 > 0.0f) {
            v145 = (struct s_14506a200_45 *)sub_14506c830(a2->f0x30_8, a2->f0x9c_32, 0);
            if ((uint8_t)(uint64_t)v145 != 0) {
                v240 = 1.0f;
            } else {
                v240 = 0.5f;
            }
            v103 = v132 * f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v20), -0.005f, 1.0f)) * v240;
        } else {
            v103 = 0.0f;
        }
        if (v122 == NULL) {
            v95 = 0.0f;
        } else {
            v241 = a2->f0xfa_8;
            v242 = 1.0f - as_f32((uint32_t)v20) / *(float_u *)(g_14615b6d8 + ((uint64_t)(v241 == 1) << 2));
            if (v242 > 0.0f) {
                v243 = v122->f0x94_32;
                *(uint32_u *)&local_328[68] = v118;
                *(float_u *)&local_328[52] = v134;
                *(float_u *)&local_2b9[33] = v103;
                *(uint32_u *)&local_328[72] = v146;
                if (v243 == 0) {
                    v244 = v241;
                    v134 = *(float_u *)&local_328[52];
                    v139 = v139;
                    v245 = 0.0f;
                    v246 = *(uint32_u *)&local_328[68];
                    v97 = *(uint32_u *)&local_328[64];
                } else {
                    v247 = v243 < 4 ? v243 : 4;
                    v248 = 0;
                    v249 = 0;
                    v250 = 0;
                    do {
                        v251 = v122->f0x98_64;
                        v252 = *(ptr_u *)(v251 + (v248 << 3));
                        if (v252 == NULL) goto continue_b80;
                        v251 = sub_14506c470(v122, (uint32_t)v248);
                        if ((uint8_t)v251 == 0) goto continue_b80;
                        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_14a01fe48);
                            if (*(uint32_u *)&g_14a01fe48 == -1) {
                                sub_140d993b0(&g_14a01fe50);
                                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                v122 = *(ptr_u *)&local_328[56];
                                sub_1455db934(&g_14a01fe48);
                            }
                        }
                        v253 = (struct s_14506a200_48 *)v252->f0x1188_64;
                        if (v253 == NULL) {
                            v253 = *(ptr_u *)&g_14a01fe40;
                        }
                        v254 = v253->f0x14_f32;
                        v255 = v252->f0x1290_f32;
                        v256 = v252->f0x1190_8 >> 2;
                        v257 = v255 * v254;
                        v258 = f32_min_x86(1.0f, 0.033333335f * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v257 < 0.0f), (uint128_t)as_u32(f32_fma(-v255, v254, -0.0f)), (uint128_t)as_u32(v257))));
                        v249 = v249 | v256;
                        v250 = v_select32x4(insert128(0x3727c5ac, (uint32_t)-(int32_t)(1e-5f < v258), 0, 32), insert128(0x3f800000, as_u32(f32_fma(v258, 1.0f / (float)(int64_t)(uint64_t)(uint32_t)v247, as_f32((uint32_t)v250))), 0, 32), v250);
                        v251 = ((uint64_t)v253 & 0xffffffffffffff00) | v256;
                    continue_b80:
                        v248 = v248 + 1;
                    } while (v247 + (uint32_t)(v247 == 0) != v248);
                    v134 = *(float_u *)&local_328[52];
                    v139 = v139;
                    v97 = *(uint32_u *)&local_328[64];
                    v246 = *(uint32_u *)&local_328[68];
                    if ((v249 & 1) != 0) {
                        v245 = 1.0f;
                        goto L_b84;
                    }
                    v244 = a2->f0xfa_8;
                    v245 = as_f32((uint32_t)v250);
                }
                if (v244 == 1) {
                    if (((v134 > 0.0f) | *(uint8_t *)&local_328[76]) != 0) {
                        v245 = 1.0f;
                    } else if ((uint8_t)v139 != 0) {
                        v245 = 1.0f;
                    }
                }
            L_b84:
                if ((uint8_t)sub_14506c8b0(a2->f0x9c_32) != 0) {
                    v245 = 1.0f;
                } else if ((uint8_t)sub_14506c7c0(a2->f0x9c_32) != 0) {
                    v245 = 1.0f;
                }
                v259 = a2->f0x9c_32;
                v260 = (struct s_14506a200_49 *)sub_144da0df0(v259);
                if (v260 == NULL || ((uint8_t)v260->f0x28_32 & 4) == 0) {
                    v95 = v242 * (v245 + v245);
                    if (!(v95 > 0.0f)) {
                        v146 = *(uint32_u *)&local_328[72];
                    } else {
                        v261 = (struct s_14506a200_50 *)sub_144fe37f0(v259);
                        if (v261 == NULL) {
                            v262 = 0x41200000;
                            v146 = *(uint32_u *)&local_328[72];
                        } else {
                            v263 = v261->f0x30_32;
                            v146 = *(uint32_u *)&local_328[72];
                            if (v263 == 0) {
                                v264 = 0xffffffff;
                                v265 = (void *)v261->f0x38_64;
                            } else {
                                v266 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                                v267 = ((v266 >> 16) ^ v266) * 0x85ebca6b;
                                v268 = ((v267 >> 13) ^ v267) * 0xc2b2ae35;
                                v269 = (v268 >> 16) ^ v268;
                                v265 = (void *)v261->f0x38_64;
                                v270 = (uint8_t)v269 & 0x7f;
                                v271 = v269 >> 7;
                                for (;;) {
                                    v272 = v271 & (v263 - 1);
                                    v273 = v265 + (uint64_t)v272 * 144;
                                    v274 = *(uint128_t *)v273;
                                    v275 = movemask8x16(v_eq8x16(v274, v_shuffle8x16(v270, v270, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v275 != 0) {
                                        v276 = (uint16_t)v275;
                                        do {
                                            v277 = ctz32(v276);
                                            if (*(uint32_u *)(v273 + ((uint64_t)v277 << 3) + 16) == v266) {
                                                v264 = v277 | (v272 << 4);
                                                goto break_b105;
                                            }
                                            v278 = (v276 - 1) & v276;
                                            v276 = v278;
                                        } while (v276 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v274, v_neg8x16(v274), v274) & v_ne8x16(v274, 0)) != 0) {
                                        v264 = 0xffffffff;
                                        break;
                                    }
                                    v271 = v272 + 1;
                                }
                            }
                        break_b105:
                            v279 = *(uint32_u *)(*(uint64_u *)(v261->f0x28_64 + ((uint64_t)*(uint32_u *)(v265 + (uint64_t)(v264 >> 4) * 144 + ((uint64_t)(v264 & 0xf) << 3) + 20) << 3)) + 8);
                            v262 = v279;
                        }
                        if (self->f0x70_64 == 0) {
                            v280 = 1.0f;
                        } else {
                            v280 = as_f32((uint32_t)sub_144d9ff70((void *)self + 80, v262));
                        }
                        v95 = v95 * v280 * f32_fma(as_f32((uint32_t)*(uint128_t *)&local_328[80]), -2.0f, 3.0f);
                    }
                    if (v246 == 0 && *(uint64_u *)&local_2b9[57] != 0 && v95 > 0.0f) {
                        v281 = *(ptr_u *)&local_2b9[57];
                        if ((uint8_t)VCALL(v281, 8)(v281, 11)   == 0) {
                            v95 = v95 * f32_fma(v147, -0.5f, 1.0f);
                        }
                    }
                } else {
                    v146 = *(uint32_u *)&local_328[72];
                    v95 = 0.0f;
                }
                v103 = *(float_u *)&local_2b9[33];
            } else {
                v95 = 0.0f;
            }
        }
        v282 = a2->f0xfa_8;
        if (v282 <= 6 && ((uint32_t)98 >> ((uint32_t)v282 & 0x1f)) & 1) {
            v283 = *(uint32_u *)&local_328[76];
            v284 = (uint8_t)v283 | (v134 > 0.0f);
            *(uint32_u *)&local_328[76] = ((uint64_t)v283 & 0xffffffffffffff00) | v284;
            if (v284 != 0 || (uint8_t)v139 != 0) {
                v285 = ((uint8_t)v146 | ((uint8_t)(v282 - 5) < 2)) != 0;
                v286 = f32_max_x86(0.0f, 1.0f - as_f32((uint32_t)v20) / *(float_u *)((v285 ? (uint64_t)&g_1499fc7b0 : (uint64_t)&g_1499fc7d0) + ((uint64_t)*(uint8_t *)(v285 ? (uint64_t)&g_1499fc7bc : (uint64_t)&g_1499fc7dc) << 2)));
                if (*(uint8_t *)&local_328[76] != 0) {
                    *(float_u *)&local_2b9[89] = v286;
                }
                *(float_u *)&local_2b9[137] = v286;
            }
        }
        v96 = *(uint32_u *)&local_2b9[29];
    }
    if (((v97 | v96) & 1) != 0) {
        if (*(uint8_t *)&local_2b9[65] != 0) {
            v287 = 1.0f;
        } else {
            v288 = *(ptr_u *)&local_328[96];
            if ((v96 & 1) != 0) {
                if (v288 == NULL) {
                    *(uint128_t *)local_208 = 0;
                } else {
                    sub_144e40a00(v288, local_208);
                }
                *(uint32_u *)&local_208[8] = 0;
                v289 = *(uint128_t *)local_208;
                if (self->f0xe0_64 != 0) {
                    v37 = as_f32((uint32_t)sub_144d9ff70((void *)self + 192, v20));
                }
                if (200.0f > as_f32((uint32_t)v20)) {
                    v290 = v_shuffle32x4(v_fmul32x4(v289, v289), 0, 0, 1, 2, 7);
                    v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
                    v292 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7))));
                    v293 = v292 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v294 = f32_max_x86(as_f32((uint32_t)v293), as_f32((uint32_t)v292));
                    if (self->f0xa8_64 == 0) {
                        v295 = v294 * 0.033333335f;
                    } else {
                        v295 = as_f32((uint32_t)sub_144d9ff70((void *)self + 136, insert128(v293, as_u32(v294), 0, 32)));
                    }
                    v37 = v37 + v295;
                }
            } else if (v97 == 0) {
                v37 = 0.0f;
            } else if (self->f0x118_64 != 0) {
                v37 = as_f32((uint32_t)sub_144d9ff70((void *)self + 248, v20));
            }
            v287 = f32_min_x86(0.99f, v37);
        }
        *(float_u *)&local_2b9[153] = v287;
    }
    *(float_u *)&local_2b9[125] = v95;
    *(float_u *)&local_2b9[105] = v103;
    v296 = 0;
    do {
        v297 = v296 << 2;
        v298 = *(uint32_u *)(local_328 + v297 + 192);
        v299 = *(uint32_u *)(self->f0x48_64 + v297);
        v300 = (uint64_t)self->vt->vf12;
        if (v300 != (uint64_t)class_1461dda40__vf12) {
            ((fn_t)v300)(self, a2, (uint32_t)v296, v298, v299);
        } else {
            class_1461dda40__vf12(self, a2, (uint32_t)v296, v298, v299);
        }
        v296 = v296 + 1;
    } while (v296 != 20);
    return;
}

uint64_t sub_14506c3d0(uint32_t a1)
{
    return sub_144dd3120(a1);
}

void class_1461dda40__vf12(struct class_1461dda40 *self, struct s_145044cc0_1 *a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    if (as_f32((uint32_t)a4) > as_f32((uint32_t)sub_14506c440(a3))) {
        class_1461dd960__vf12((struct class_1461dd960 *)self, a2, a3, a4, a5); return;
    }
    return;
}

float sub_14506c440(uint32_t a1)
{
    uint64_t v1;

    if (a1 > 19) {
        return 0.0f;
    }
    v1 = (uint64_t)a1 << 5;
    return *(float_u *)(g_149e2cc50 + v1 + ((uint64_t)*(uint8_t *)(g_149e2cc6c + v1) << 2) + 16);
}

int32_t sub_14506c470(struct s_14506c470_0 *a1, int32_t a2)
{
    struct s_14506c470_32 *v1;
    uint32_t v2;
    struct s_14506c470_33 *v3;
    uint128_t v4;

    if (a2 < 0 || (int32_t)a1->f0x94_32 <= a2) {
        return 0;
    }
    v1 = *(ptr_u *)(a1->f0x98_64 + ((uint64_t)(uint32_t)a2 << 3));
    if ((uint8_t)sub_144fbcfc0(v1->f0xa0_32, v1->f0x110_64, 0) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144fbcfc0(v1->f0x220_32, v1->f0x290_64, 0) == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v3->f0x20_64,   &v4);
            v2 = as_f32((uint32_t)v4) == 1.0f;
        }
    }
    return v2;
}

void *sub_14506c510(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_14506c510_32 *v2;

    if (a2 > 15) {
        return NULL;
    }
    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 4);
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0xfffe0000;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    if ((v6 == 0 && v7 == v3) || ((v6 == 0) & (v7 == v3)) == 1) {
        return (void *)(v4 * v2->f0x8_32 + v2->f0x0_64);
    }
    return NULL;
}

void sub_14506c580(void *a1, struct s_14506c580_1 *a2, void *a3, struct s_14506c580_3 *a4)
{
    v256_t v1;
    uint128_t v2, v3, v4, v6;
    void *v5;
    uint8_t local_88[12];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[64];

    *(uint32_u *)&local_88[8] = a4->f0x8_32;
    *(uint64_u *)local_88 = a4->f0x0_64;
    v1 = *(v256_u *)((void *)a2 + 64);
    v2 = *(uint128_t *)a3;
    *(v256_u *)&local_48[16] = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)local_48 = v1;
    v3 = *(uint128_t *)((void *)a2 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v5 = (void *)a2->f0x20_64;
    v6 = *(uint128_t *)(v5 + 48);
    local_68 = *(uint128_t *)(v5 + 64);
    local_58 = v6;
    local_78 = v2;
    sub_144ec3a10(a1, &local_58, &local_68, local_48, &local_78, local_88);
    return;
}

int8_t sub_14506c630(struct s_14506c670_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_144eb3780(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_14506c6b0(v1) != 0) {
            return 1;
        }
    }
    return sub_14506c670(a1, a2);
}

int8_t sub_14506c670(struct s_14506c670_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144db6340(a2);
    if (v1 == 0) {
        return sub_1456aaba0(a1->f0x5c_32);
    }
    return sub_1401a2a90(v1 + 1664, 0x79fbb0c5);
}

int32_t sub_14506c6b0(void *a1)
{
    struct s_14506c6b0_32 *v1;

    v1 = (struct s_14506c6b0_32 *)sub_144eb37f0(a1 + 64);
    if (v1 != NULL) {
        return sub_144da28f0(v1->f0x9c_32);
    }
    return 0;
}

int32_t sub_14506c6e0(struct s_14506c6e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    int16_t v4;

    if ((int32_t)a1->f0x634_32 < 0) {
        return 0xffffffff;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 160);
    if (v1 != (uint64_t)class_146629a40__vf20) {
        v2 = ((fn_t)v1)(a1, 0);
    } else {
        v2 = class_146629a40__vf20((struct class_146629a40 *)a1, 0);
    }
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = *(uint16_u *)(v2 + (uint64_t)a2 * 40 + 844);
        if (v4 > -1) {
            v3 = (int16_t)sub_14506cc70(*(uint8_t *)(*(uint64_u *)&g_149e53410 + v4), a1->f0x634_32);
        } else {
            v3 = 0xffffffff;
        }
    }
    return v3;
}

uint64_t class_146629a40__vf20(struct class_146629a40 *self, uint32_t a2)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;
    struct s_144dd9d10_0 *v3;

    v1 = (uint64_t)self->vt->vf44__purecall;
    if (v1 != (uint64_t)sub_144e6da50) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(self, sub_144e6da50);
    } else {
        v2 = (void *)self + 432;
    }
    v3 = (struct s_144dd9d10_0 *)sub_144dd9c70(v2, 0x2d898a9);
    if (v3 == NULL) {
        return 0;
    }
    return sub_144dd9d10(v3, a2);
}

int8_t sub_14506c7c0(uint32_t a1)
{
    void *v1;
    uint8_t v2, v7;
    uint64_t v3;
    struct s_144dd9c90_0 *v4;
    struct s_14506c7c0_32 *v5;
    bool v6;

    v1 = (void *)sub_144dd3120(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)v1 + 352);
        if (v3 != (uint64_t)sub_144e6da50) {
            v4 = (struct s_144dd9c90_0 *)((fn_t)v3)(v1);
        } else {
            v4 = v1 + 432;
        }
        v5 = (struct s_14506c7c0_32 *)sub_144dd9c70(v4, 0x975ac445);
        v6 = v5 != NULL;
        if (v6) {
            v7 = (uint8_t)sub_140006170(v5->f0x395c_32);
        } else {
            v7 = __clobbered_rcx;
        }
        v2 = v6 & v7;
    }
    return v2;
}

int8_t sub_14506c830(uint8_t a1, uint32_t a2, uint8_t a3)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    uint32_t v4, v6;
    struct s_14506c830_32 *v5;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_2c = 0;
    local_30 = 0;
    sub_144dc20d0(v1, &local_2c, &local_30, 0);
    v2 = local_2c;
    v3 = local_30;
    if (v2 > v3) {
        return 0;
    }
    v4 = v2;
    for (;;) {
        v5 = (struct s_14506c830_32 *)sub_144eb7050(v1, v4);
        if (v5 != NULL && v5->f0x2b_8 == a3) break;
        v6 = v4 + 1;
        if ((uint32_t)(v3 + 1) == v6) {
            return 0;
        }
        v4 = v6;
    }
    return 1;
}

int32_t sub_14506c8b0(uint32_t a1)
{
    uint64_t rdi;
    struct s_14506c8b0_32 *v1;
    struct s_144ebf7f0_0 *v2;
    uint64_t v3;
    struct s_14506c8b0_33 *v4;
    void *v5;
    uint128_t v6;

    v1 = (struct s_14506c8b0_32 *)sub_144fe39f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144ebf7f0_0 *)v1->f0x90_64;
        v3 = sub_1450c9980(v2, 563);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return rdi;
        }
        if ((uint8_t)sub_1450c9980(v2, 571) != 0) {
            return rdi;
        }
        if ((uint8_t)sub_1450c9980(v2, 466) != 0) {
            return rdi;
        }
    }
    v4 = (struct s_14506c8b0_33 *)sub_144ec34b0(a1);
    if (v4 != NULL && (v4->f0x21_8 & 2) != 0) {
        v5 = (void *)sub_144dd3120(a1);
        if (v5 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_144f3d320)(v5,   &v6);
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(1600.0f > as_f32((uint32_t)v6));
            return rdi;
        }
    }
    rdi = 0;
    return rdi;
}

uint64_t sub_14506c950(struct s_14506c950_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v6;
    struct s_14506c950_32 *v5;
    uint128_t v7, v8, v9, v10, v11;
    struct s_14506c950_33 *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint64_u *)&g_14aab7e70;
    if (v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v1 = *(uint64_u *)&g_149e26110;
    if (v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v1 = *(uint64_u *)&g_149e26118;
    if (v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_149e26120;
    if (v3 != NULL) {
        if (v3 == a1) {
            v4 = a1->f0xfa_8;
            if (v4 <= 14) {
                v2 = (uint32_t)0x7e7f >> (v4 & 0x1f);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    } else {
        v1 = *(uint64_u *)&g_149e26128;
        if (v1 != 0) {
            v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a1);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (a1 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = *(ptr_u *)&g_14ab56e38;
        if (v5 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v6 = a1->f0xfa_8;
        if (v6 > 6 || !(((uint32_t)98 >> ((uint32_t)v6 & 0x1f)) & 1)) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_1450092a0(a1->f0x9c_32) != 0) {
            local_48 = 0;
            VCALL(a1, 68)(a1, &local_48);
            local_68 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_68, &local_58);
            v7 = local_48;
            v8 = v_fsub32x4(v7, local_58);
            v9 = v_fmul32x4(v7, v7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v12 = (struct s_14506c950_33 *)sub_1450da530(a1->f0x9c_32);
                if (v12 != NULL) {
                    v2 = sub_1455c1890(v12->f0x74_32, v12->f0x78_64, *(uint32_u *)(v5->f0x38_64 + 16));
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_14506cac0(struct s_14506cac0_0 *a1)
{
    v256_t v1, v5;
    uint64_t v2;
    uint128_t v3, v4;
    uint8_t local_28[40];

    if ((a1->f0x120_8 & 1) != 0) {
        v1 = *(v256_u *)&g_146629c90;
        v2 = (uint64_t)&g_149e26150;
        v3 = trunc128_256(v1);
        v4 = extract128_256(v1, 128);
    } else {
        v5 = *(v256_u *)&g_146629cb8;
        v2 = (uint64_t)&g_149e26170;
        v3 = trunc128_256(v5);
        v4 = extract128_256(v5, 128);
    }
    *(uint64_u *)&local_28[32] = v2;
    *(v256_u *)local_28 = concat256_128(v4, v3);
    sub_14506cb20(local_28, sub_14506cb70(a1));
    return;
}
