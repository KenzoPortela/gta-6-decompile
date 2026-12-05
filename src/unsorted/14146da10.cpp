#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14146da10.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/14006ceb0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401a3710.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f15e0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140229980.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140315ab0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140494cd0.h"
#include "unsorted/140688af0.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/1408aedb0.h"
#include "unsorted/1408ec0e0.h"
#include "unsorted/14097db10.h"
#include "unsorted/140a811e0.h"
#include "unsorted/140b26740.h"
#include "unsorted/140b267c0.h"
#include "unsorted/140bb6ac0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140f66a80.h"
#include "unsorted/1410c8710.h"
#include "unsorted/14154f4c0.h"
#include "unsorted/143281cc0.h"
#include "unsorted/143282450.h"
#include "unsorted/1432840c0.h"
#include "unsorted/143285830.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f4a070.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd18b0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1450ea1c0.h"
#include "unsorted/1451a1110.h"
#include "unsorted/1451b40e0.h"
#include "unsorted/1451d17a0.h"
#include "unsorted/1453d0280.h"
#include "unsorted/145408670.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14146da10(void)
{
    sub_14146da20();
    return 1;
}

void sub_14146da20(void)
{
    uint64_t r14;
    uint64_t rbx;
    uint8_t v1, v3, v4, v17, v26, v35, v39, v40, v41, v42, v43, v54, v116, v117, v126, v127, v129, v130,
        v131, v134, v137;
    float v2, v5, v20, v33, v46, v48, v50, v52, v53, v55, v56, v57, v59, v60, v62, v63, v64, v65, v69,
        v70, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v90, v91, v95,
        v113, v133;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v22, v24, v28, v30, v31, v47, v49, v51, v58, v61, v74, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v114, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v185, v186, v187, v188, v189, v190, v191, v192, v193, v203, v204, v205, v206, v207, v208,
        v209, v210, v211;
    v256_t v13, v21, v23;
    uint64_t v14, v16, v18, v25, v27, v29, v34, v36, v37, v44, v45, v88, v89, v94, v119, v121, v124, v128,
        v132, v135, v136, v138, v141, v159, v177, v195;
    uint32_t v15, v92, v93, v111, v122, v123, v140, v143, v144, v145, v147, v158, v161, v162, v163, v165,
        v176, v179, v180, v181, v183, v194, v197, v198, v199, v201;
    void *v19, *v66, *v67, *v146, *v148, *v164, *v166, *v182, *v184, *v200, *v202;
    struct s_14146da20_36 *v32;
    struct s_14146da20_37 *v38;
    struct s_14146da20_48 *v68;
    int32_t v87;
    struct s_14146da20_40 *v115;
    struct s_143281e80_0 *v118;
    struct s_14146da20_41 *v120;
    struct s_14146da20_42 *v125;
    struct s_14146da20_43 *v139;
    struct s_14146da20_44 *v142;
    struct s_14146da20_45 *v160;
    struct s_14146da20_46 *v178;
    struct s_14146da20_47 *v196;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint8_t local_998[64];
    uint8_t local_958[388];
    uint8_t local_7c8[64];

    sub_1450ce160(1);
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_143284140();
    v1 = *(uint8_t *)&g_1484dda00;
    v2 = *(float_u *)&g_1498e6494;
    v3 = 1;
    v4 = (v1 & 0xfd) | ((uint8_t)(((rbx & 0xffffffffffffff00) | v1) << 1) & 2);
    *(uint8_t *)&g_1484dda00 = v4;
    if (v2 >= *(float_u *)&g_1484ddbf0) {
        if ((*(uint8_t *)&g_1498e64cc & 0x40) != 0) {
            v5 = *(float_u *)&g_1484ddc00;
            v6 = *(uint128_t *)&g_1498e6470;
            if (v5 > 0.0f) {
                v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                local_9b8 = v7;
                sub_143293110(local_7c8, &local_9b8, v_shuffle32x4(v7, v7, 2, 3, 4, 5), v5);
                v6 = *(uint128_u *)local_7c8 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            *(uint8_t *)&g_1484dda00 = v4 | 0x31;
            v8 = v_shuffle32x4(v6, v_fmin_x86_32x4(u128(0xbe19999abe19999a, 0xbe19999abe19999a), v_shuffle32x4(v6, v6, 2, 2, 6, 6)), 0, 1, 6, 3);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            local_9c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            sub_143293210(local_7c8, &local_9c8);
            v13 = *(v256_u *)local_7c8;
            *(v256_u *)&g_1484dda20 = *(v256_u *)&local_7c8[16];
            *(v256_u *)&g_1484dda10 = v13;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
            v15 = *(uint32_u *)v14;
            if (((uint8_t)v15 & 6) != 0) {
                v16 = 92;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(uint32_u *)v14;
                } else {
                    v17 = v15;
                }
                if ((v17 & 0x20) == 0) {
                    v16 = 88;
                } else {
                    v16 = 92;
                }
            }
            v18 = (int64_t)*(int32_u *)(g_14a210cb8 + v16) * 1840;
            v19 = ((char *)((void *)g_14a94bbb0)) + v18;
            if (*(uint8_t *)&g_1484ddf20 != 1 || *(uint8_t *)&g_1484ddf23 != 1) {
                sub_1451d17a0(((struct s_140031a00_35 *)(local_7c8)));
                memcpy(&g_1484ddf40, local_7c8, 1840);
                *(v256_u *)&g_1484de670 = v256(0, 0, 0, 0);
                *(v256_u *)&g_1484de690 = v256(0, 0, 0, 0);
            } else {
                v20 = *(float_u *)&g_14ab49014 * 8.0f;
                memcpy(&g_1484ddf40, v19, 1840);
                v21 = *(v256_u *)(g_14a94bc90 + v18);
                *(v256_u *)local_958 = *(v256_u *)(g_14a94bc70 + v18);
                *(v256_u *)&local_958[32] = v21;
                v22 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), *(uint128_u *)&local_958[32]);
                *(uint128_t *)&local_958[48] = v_fadd32x4(v22, *(uint128_u *)&local_958[48]);
                sub_144fa32f0(((struct s_140031a00_35 *)(&g_1484ddf40)), ((struct s_1401ec2b0_35 *)(local_958)), 0);
                memcpy(local_7c8, v19, 1840);
                *(uint128_t *)&local_958[48] = v22;
                sub_144fa32f0(((struct s_140031a00_35 *)(local_7c8)), ((struct s_1401ec2b0_35 *)(local_958)), 0);
                sub_14022eca0(((struct s_140031a00_35 *)(local_7c8)), local_998);
                v23 = *(v256_u *)local_998;
                *(v256_u *)&g_1484de690 = *(v256_u *)&local_998[32];
                *(v256_u *)&g_1484de670 = v23;
                r14 = (uint64_t)local_998;
            }
            v24 = *(uint32_u *)&g_1484dda38;
            v25 = *(int32_u *)&g_148527a90;
            v26 = *(uint8_t *)&g_1484dda00;
            v27 = v25 * 0x20d60;
            v28 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
            v29 = *(uint8_t *)&g_1484ddf26 == 0 ? 0 : (uint64_t)&g_1484ddf40;
            v30 = rcpps(v28);
            v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), *(uint128_u *)&g_1484dda30);
            *(uint32_u *)(g_1484eb750 + v27) = 0;
            *(uint32_u *)(g_1484f0ee0 + v27) = 0;
            *(uint32_u *)(g_148501570 + v27) = 0;
            v32 = ((struct s_1410c8710_32 *)(*(ptr_u *)&g_14a02cf00));
            *(uint128_t *)(g_148506d10 + v27) = v31;
            if (v32 != NULL && v32->f0x7b0_64 != 0) {
                v33 = *(float_u *)&g_14ab4905c;
                *(uint32_u *)&local_958[384] = 0;
                v34 = v27 + (uint64_t)g_148506d20;
                *(uint16_u *)v34 = 257;
                *(uint8_t *)(g_148506d22 + v27) = 1;
                v35 = v33 > 0.0f;
                v36 = v27 + (uint64_t)g_148506d23;
                *(uint8_t *)v36 = v35;
                v37 = v27 + (uint64_t)g_148506d24;
                *(uint16_u *)v37 = 0;
                *(uint8_t *)(g_148506d26 + v27) = (v26 >> 2) & 1;
                v38 = ((struct s_140221a80_32 *)(*(ptr_u *)&g_149f148d8));
                v39 = v35;
                if (v38 != NULL) {
                    r14 = v38->f0xc8_64;
                    if (r14 == 0) {
                        *(uint8_t *)v34 = 0;
                        v40 = 0;
                        *(uint8_t *)v36 = v39 | v40;
                    } else {
                        memcpy(local_7c8, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840, 1840);
                        sub_14097fb70(((struct s_140031a00_35 *)(local_7c8)), 0.01f);
                        sub_1432932d0(((struct s_1432932d0_0 *)(v27 + 0x1484e5fd0)), ((struct s_1401decb0_36 *)(r14)), ((struct s_1402e0870_1 *)(local_958)), ((uint64_t)(local_7c8)), v29);
                        v41 = *(uint8_t *)v36;
                        v42 = (*(uint8_t *)v37 & 1) == 0 ? (uint32_t)*(uint8_t *)(g_148506d25 + v27) : 1;
                        v25 = *(int32_u *)&g_148527a90;
                        *(uint8_t *)v36 = v41 | v42;
                    }
                } else {
                    *(uint8_t *)v34 = 0;
                    v43 = 0;
                    *(uint8_t *)v36 = v39 | v43;
                }
            }
            sub_1451a1110(local_7c8);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_7c8, *(uint16_u *)&local_7c8[2]) != 0) {
                v44 = v25 * 0x20d60;
                v45 = v44 + (uint64_t)g_148506d20;
                if (*(uint8_t *)v45 != 1) {
                    v3 = 0;
                } else if (*(uint8_t *)(g_148506d21 + v44) != 1) {
                    v3 = 0;
                } else if (*(uint8_t *)(g_148506d23 + v44) != 1) {
                    v3 = *(uint8_t *)(g_148506d26 + v44) ^ 1;
                } else {
                    sub_1451a1110(local_7c8);
                    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_7c8, *(uint16_u *)&local_7c8[2]) == 0) {
                        v3 = 0;
                    } else if (*(uint8_t *)v45 != 1) {
                        v3 = 0;
                    } else if (*(uint8_t *)(g_148506d22 + v44) != 1) {
                        v3 = 0;
                    } else {
                        v3 = *(uint8_t *)(g_148506d26 + v44) ^ 1;
                    }
                }
            } else {
                v3 = 0;
            }
            v46 = *(float_u *)&g_1484ddd34;
            v47 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v46), (uint128_t)as_u32(v46), u128(0x3f6666663f666666, 0x3f6666663f666666));
            if ((uint8_t)sub_1451b40e0() == 0) {
                *(uint32_u *)&g_148527b00 = 0;
            } else if ((uint8_t)sub_144dacd70() != 0) {
                *(uint32_u *)&g_148527b00 = 0;
            } else if ((uint8_t)sub_144f862f0() != 0) {
                *(uint32_u *)&g_148527b00 = 0;
            }
            if (*(uint8_t *)&g_1484ddd58 != 1 || *(uint8_t *)&g_1484ddd59 != 1) {
                v48 = 1.0f;
            } else {
                v49 = *(uint32_u *)&g_1484ddd38;
                *(uint32_u *)local_958 = 0x3f800000;
                if ((uint8_t)sub_1402ee3f0(local_7c8, local_958, v49, local_998) == 0) {
                    v48 = 1.0f;
                } else {
                    v50 = *(float_u *)&local_7c8[12];
                    if (*(uint8_t *)&g_1484ddd8e == 0) {
                        v51 = (uint128_t)as_u32(v50);
                    } else {
                        v51 = (uint128_t)as_u32(f32_max_x86(v50, 2.0f));
                    }
                    v52 = *(float_u *)&g_1484dddf0;
                    v53 = *(float_u *)&g_1484dddec;
                    v54 = *(uint16_u *)&g_14a02cfe4;
                    v55 = *(float_u *)&g_1484ddde4;
                    v56 = (as_f32((uint32_t)v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < v53), 0, 32), (uint128_t)as_u32(v53), (uint128_t)as_u32(f32_min_x86(v52, as_f32((uint32_t)v51))))) - v53) / (v52 - v53);
                    v57 = as_f32((uint32_t)v47) * 1.1111112f * f32_fma(f32_fma(v56, 2.0f, -3.0f), v56 * v56 * (v55 - *(float_u *)&g_1484ddde8), v55);
                    v58 = insert128(v47, as_u32(v57), 0, 32);
                    v59 = *(float_u *)&g_1484dde00;
                    v60 = *(float_u *)&g_1484dddfc;
                    v61 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < v60), 0, 32), (uint128_t)as_u32(v60), (uint128_t)as_u32(f32_min_x86(v59, as_f32((uint32_t)v51))));
                    v62 = *(float_u *)&g_1484dddf4;
                    v63 = (as_f32((uint32_t)v61) - v60) / (v59 - v60);
                    v64 = v62 - *(float_u *)&g_1484dddf8;
                    v65 = f32_fma(f32_fma(v63, 2.0f, -3.0f), v63 * v63 * v64, v62);
                    v48 = v65;
                    if (*(uint8_t *)&g_1484ddd8d == 0) {
                        v66 = (void *)sub_1450ea1c0();
                        if (v66 != NULL) {
                            v67 = *(ptr_u *)v66;
                            if ((uint8_t)VTCALL(v67, 1)(v66, 0xd9b9a56e, v67, v64)   != 0) {
                                v68 = (struct s_14146da20_48 *)sub_144f4a070(1);
                                v69 = as_f32(*(uint32_u *)(((v68->f0x29c_8 & 2) == 0 ? (uint64_t)v68 + 32 : (uint64_t)v68 + 208) + 24) & 0x7fffffff);
                                if (v69 > 0.35f) {
                                    v70 = f32_fma(v69, 4.0f, -1.4f);
                                    v71 = as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70)));
                                    v48 = v65 * f32_fma(v71, -0.2f, 1.0f);
                                    v58 = insert128(v47, as_u32(v57 * f32_fma(v71, -0.45f, 1.0f)), 0, 32);
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)&g_1484ddd8d == 1) {
                        v72 = *(float_u *)&g_1484ddde0;
                        v73 = *(float_u *)&g_1484ddddc;
                        v74 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < v73), 0, 32), (uint128_t)as_u32(v73), (uint128_t)as_u32(f32_min_x86(v72, as_f32((uint32_t)v51))));
                        v75 = (as_f32((uint32_t)v74) - v73) / (v72 - v73);
                        v76 = *(float_u *)&g_1484dddd4;
                        v77 = f32_fma(f32_fma(v75, 2.0f, -3.0f), v75 * v75 * (v76 - *(float_u *)&g_1484dddd8), v76);
                        if ((v54 & 0xc) != 0) {
                            v48 = v77;
                        } else {
                            v48 = f32_fma(v77 - v48, *(float_u *)&g_1484ddd84, v48);
                        }
                        v78 = *(float_u *)&g_1484ddd80;
                        if (v78 > -1.0f) {
                            v79 = *(float_u *)&g_1484dde00;
                            v80 = *(float_u *)&g_1484dddfc;
                            v81 = *(float_u *)&g_1484dddf4;
                            v82 = (as_f32((uint32_t)v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < v80), 0, 32), (uint128_t)as_u32(v80), (uint128_t)as_u32(f32_min_x86(v79, as_f32((uint32_t)v51))))) - v80) / (v79 - v80);
                            v83 = f32_fma(f32_fma(v82, 2.0f, -3.0f), v82 * v82 * (v81 - *(float_u *)&g_1484dddf8), v81);
                            v48 = f32_fma(v48 - v83, v78, v83);
                        }
                        v58 = *(uint32_u *)&g_1484ddd5c;
                    } else if ((v54 & 0xc) == 0) {
                        v84 = *(float_u *)&g_1484ddd88;
                        v48 = f32_fma(v48 - v84, *(float_u *)&g_1484ddda4, v84);
                    }
                    if (*(uint8_t *)&g_1484ddd91 == 1) {
                        if ((uint8_t)sub_144f92d40(sub_145073c10(), 1, 0) != 0) {
                            v58 = *(uint32_u *)&g_1484dddc0;
                        }
                    }
                    v85 = *(float_u *)&g_1484ddd7c;
                    if (v85 > 0.0f) {
                        v58 = insert128(v58, as_u32(f32_fma(*(float_u *)&g_1484dddac - as_f32((uint32_t)v58), v85, as_f32((uint32_t)v58))), 0, 32);
                    }
                    *(float_u *)&g_1484ddd88 = v48;
                    v47 = v58;
                }
            }
            v86 = v48 * *(float_u *)&g_1484ddd30;
            sub_140cc1410(*(uint32_u *)&g_1484ddbe0);
            *(uint128_t *)g_1484ddb40 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v86), (uint128_t)as_u32(v86), 0, 0, 0, 0), *(uint128_u *)g_1484ddb40);
            *(float_u *)&g_1484ddb50 = v86 * *(float_u *)&g_1484ddb50;
            sub_140cc1690(v47);
            v87 = *(uint32_u *)&g_1484ddbe0;
            if (v87 <= 4 && *(uint8_t *)&g_1484ddd90 == 1) {
                v88 = v87;
                do {
                    v89 = (v88 << 2) + (uint64_t)g_1484ddb40;
                    *(float_u *)v89 = *(float_u *)v89 * *(float_u *)&g_1484ddd94;
                    v88 = v88 + 1;
                } while ((uint32_t)v88 != 5);
            }
            *(uint64_u *)&g_1484ddb60 = 0xc1a00000c1a00000;
            *(uint64_u *)(((char *)((void *)&g_1484ddb60)) + 8) = 0xc1a00000c1a00000;
            *(uint64_u *)&g_1484ddb70 = 0x44bb800044bb8000;
            *(uint64_u *)(((char *)((void *)&g_1484ddb70)) + 8) = 0x44bb800044bb8000;
            if (*(uint8_t *)&g_1484ddd3d == 1) {
                v90 = *(float_u *)(g_14a94bca0 + v18);
                v91 = *(float_u *)(g_14a94bca4 + v18);
                *(uint32_u *)local_7c8 = 0;
                *(uint32_u *)local_958 = 0;
                sub_144e78950(local_7c8, local_958, v90, v91);
                v92 = *(uint32_u *)local_7c8;
                v93 = *(uint32_u *)local_958;
                if (*(uint32_u *)&g_146ade5a0 != v92 || *(uint32_u *)&g_146ade5a4 != v93 || *(uint8_t *)&g_1484ddbb4 == 1) {
                    *(uint32_u *)&g_146ade5a0 = v92;
                    v94 = *(int32_u *)&g_1484ddbd4;
                    *(uint32_u *)&g_146ade5a4 = v93;
                    v95 = *(float_u *)(g_1484ddb40 + (v94 << 2)) + 50.0f;
                    v96 = (uint128_t)as_u32(v95 + v91);
                    v97 = (uint128_t)as_u32(v95 + v90);
                    v98 = (uint128_t)as_u32(v91 - v95);
                    v99 = (uint128_t)as_u32(v90 - v95);
                    v100 = sub_14154f4c0(v99, v98, v97, v96);
                    v101 = sub_1408aedb0(v99, v98, v97, v96);
                    v102 = (uint32_t)v100;
                    v103 = (uint32_t)v101;
                    *(uint128_t *)&g_1484ddb90 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
                    *(uint128_t *)&g_1484ddba0 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
                    *(uint8_t *)&g_1484ddbb4 = 0;
                }
            }
            v104 = *(uint128_t *)&g_1484ddb90;
            *(uint32_u *)&g_1484ddbb0 = v104;
            if (*(uint8_t *)&g_1484ddbf4 == 1) {
                sub_144f2b0e0(local_7c8);
                v105 = *(uint32_u *)&local_7c8[8];
                v104 = v_fmin_x86_32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v104);
                *(uint128_t *)&g_1484ddb90 = v104;
            }
            sub_144f2b0e0(local_7c8);
            if (2.0f > *(float_u *)&local_7c8[8]) {
                ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v106);
                if (as_f32((uint32_t)v106) > 0.0f) {
                    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v107);
                    v108 = (uint128_t)as_u32(-100.0f - as_f32((uint32_t)v107));
                    *(uint128_t *)&g_1484ddb60 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v109);
                    v110 = (uint128_t)as_u32(100.0f - as_f32((uint32_t)v109));
                    *(uint128_t *)&g_1484ddb70 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
                    *(v256_u *)&g_1484ddb90 = *(v256_u *)&g_1484ddb60;
                    goto L_b53;
                }
                v104 = *(uint128_t *)&g_1484ddb90;
            }
            if ((v_fcmp_une32x4(v104, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint64_u *)&g_1484ddb90 = 0xc1200000c1200000;
                *(uint64_u *)(((char *)((void *)&g_1484ddb90)) + 8) = 0xc1200000c1200000;
            }
        }
    }
L_b53:
    sub_144f2b0e0(&local_9a8);
    local_9d8 = local_9a8;
    sub_14006ceb0(local_7c8, &local_9d8);
    v111 = *(uint32_u *)&g_14ab49058;
    v112 = *(uint128_t *)&g_1484dda30;
    v113 = 1.0f - *(float_u *)local_7c8;
    v114 = sub_1432905b0(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840, *(uint32_u *)(*(uint64_u *)&g_14ab7f990 + 432));
    v115 = ((struct s_140080cb0_32 *)(*(ptr_u *)&g_14ab760c8));
    if (v115 == NULL) {
        v116 = 0;
    } else {
        v117 = v115->f0xfa_8;
        v116 = 1;
        if (v117 <= 11 && ((uint32_t)3586 >> ((uint32_t)v117 & 0x1f)) & 1) {
            v116 = 0.5f > v113;
        }
    }
    v118 = ((struct s_143281e80_0 *)(*(ptr_u *)&g_14ab7f990));
    v119 = sub_1453d0280(*(uint32_u *)&g_1484ddc34);
    v120 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v121 = sub_144fd1a30(v120->f0x8_32, ((struct class_1461e0498 *)(v120->f0x248_64)));
    if ((uint8_t)sub_140b26740() != 0) {
        v122 = 0x3f800000;
    } else {
        v122 = 0;
    }
    v123 = (uint32_t)sub_140b267c0();
    ((void (*)(FD_ANYARGS))sub_143281e80)(v118, v3, v113, *(uint32_u *)&g_14ab4be0c, v123, v122, (uint32_t)v_shuffle64x2(v112, v112, 1, 2) ^ 0x80000000, (uint8_t)v121, (uint8_t)v119, v111, (uint32_t)v114, v116,   &v124);
    if (v3 == 0) {
        v125 = ((struct s_14013b5a0_34 *)(*(ptr_u *)&g_14ab7f990));
        v126 = v125->f0x18d_8;
        v127 = v126;
        if (v126 == 1) {
            ((void * (*)(FD_ANYARGS))sub_140980830)(v125, local_7c8,   &v128);
            if (*(uint8_t *)local_7c8 == 0) {
                v129 = *(uint8_t *)&g_1484dda00;
                *(uint8_t *)&g_1484dda00 = (v129 & 0xf6) | ((uint8_t)(((v128 & 0xffffffffffffff00) | v129) << 2) & 8);
                v127 = v125->f0x18d_8;
            }
        }
    } else {
        v125 = ((struct s_14013b5a0_34 *)(*(ptr_u *)&g_14ab7f990));
        v130 = *(uint8_t *)&g_1484dda00;
        *(uint8_t *)&g_1484dda00 = (v130 & 0xf6) | ((uint8_t)(((v124 & 0xffffffffffffff00) | v130) << 2) & 8);
        v127 = v125->f0x18d_8;
    }
    *(uint8_t *)&g_1484ddf3c = 0;
    if ((v127 & 1) != 0) {
        sub_140980830(((struct class_1463def10 *)(v125)), ((struct s_140980830_1 *)(local_7c8)));
        if (*(uint32_u *)&local_7c8[4] == 0) {
            if (*(uint8_t *)&g_1484ddf20 != 1) {
                v131 = *(uint8_t *)&g_1484dda00 & 0xef;
            } else {
                *(uint8_t *)&g_1484ddf3c = 1;
                v131 = *(uint8_t *)&g_1484dda00;
            }
            *(uint8_t *)&g_1484dda00 = v131 & 0xdf;
        }
    }
    v132 = ((struct class_1463def10 *)(v125))->sub_143282450();
    v133 = (float)*(int32_u *)&g_14ab5cdd0;
    *(uint8_t *)&g_1484dda01 = v132;
    *(uint8_t *)&g_1484dda02 = 0;
    v134 = *(uint8_t *)&g_1484dda00;
    v135 = (int64_t)*(int32_u *)&g_148527a90 * 13152;
    v136 = v135 + (uint64_t)g_1484e2b70;
    v137 = ((uint8_t)v132 << 5) | (((v134 >> 3) & 6) | (v134 & 1) | (*(uint8_t *)v136 & 0xd8));
    *(float_u *)(g_1484e27c8 + v135) = f32_fma((float)*(int32_u *)&g_14ab5cddc, 2.777778e-7f, f32_fma((float)*(int32_u *)&g_14ab5cdd8, 0.00027777778f, f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, v133))) * 0.041666668f;
    *(uint32_u *)(g_1484e2b00 + v135) = *(uint32_u *)&g_1484ddbd4;
    *(uint32_u *)(g_1484e2b04 + v135) = *(uint32_u *)&g_1484ddbdc;
    *(uint8_t *)v136 = v137;
    v138 = v135 + (uint64_t)g_1484e2b71;
    *(uint8_t *)v138 = *(uint8_t *)v138 & 0xfd;
    v139 = (struct s_14146da20_43 *)sub_144f2b4a0();
    *(uint32_u *)(g_1484e2b40 + (int64_t)*(int32_u *)&g_148527a90 * 13152) = v139->f0x40_32;
    if (*(uint8_t *)&g_1484ddc3a == 1) {
        v140 = *(uint32_u *)&g_1484ddcb0;
        v141 = (uint64_t)v140 & 0x1ffff;
        if (v141 != 0x1ffff) {
            v142 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v140 >> 17) & 0x1f) << 3))));
            if (v142 != NULL) {
                v143 = *(uint32_u *)(v142->f0x28_64 + (v141 << 2));
                v144 = (v143 >> 17) & 0x3ff;
                if (v144 == v140 >> 22 && (v145 = v142->f0x30_32, (v143 & v145) == v145)) {
                    v146 = (void *)v142->f0x0_64;
                    if (v146 != NULL) {
                        v147 = *(uint32_u *)&g_1484ddcc0;
                        v148 = ((char *)(v146)) + (uint32_t)v141 * v142->f0x8_32;
                        if (v147 == -1) {
                            v149 = *(uint128_t *)(((char *)(v148)) + 112);
                            v150 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v149, v149, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v151 = *(uint128_t *)(((char *)(v148)) + 64);
                            v152 = v_fmuladd32x4(v_shuffle64x2(v150, v150, 1, 3), 0x4200000042000000, v149);
                            v153 = *(uint128_t *)(((char *)(v148)) + 80);
                            v154 = *(uint128_t *)(((char *)(v148)) + 96);
                        } else {
                            VCALL(v148, 29)(v148, v147, local_7c8, v144);
                            v151 = *(uint128_t *)local_7c8;
                            v152 = *(uint128_t *)&local_7c8[48];
                            v153 = *(uint128_t *)&local_7c8[16];
                            v154 = *(uint128_t *)&local_7c8[32];
                        }
                        v155 = *(uint32_u *)&g_1484ddcd0;
                        v156 = *(uint32_u *)&g_1484ddcd4;
                        v157 = *(uint32_u *)&g_1484ddcd8;
                        *(uint128_t *)&g_1484ddc70 = v_shuffle32x4(v_fmuladd32x4(v154, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmuladd32x4(v153, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fmuladd32x4(v151, v_shuffle32x4(v155, v155, 0, 0, 0, 0), v152))), *(uint128_u *)&g_1484ddcd0, 0, 1, 2, 7);
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&g_1484ddc3b == 1) {
        v158 = *(uint32_u *)&g_1484ddcb4;
        v159 = (uint64_t)v158 & 0x1ffff;
        if (v159 != 0x1ffff) {
            v160 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v158 >> 17) & 0x1f) << 3))));
            if (v160 != NULL) {
                v161 = *(uint32_u *)(v160->f0x28_64 + (v159 << 2));
                v162 = (v161 >> 17) & 0x3ff;
                if (v162 == v158 >> 22 && (v163 = v160->f0x30_32, (v161 & v163) == v163)) {
                    v164 = (void *)v160->f0x0_64;
                    if (v164 != NULL) {
                        v165 = *(uint32_u *)&g_1484ddcc4;
                        v166 = ((char *)(v164)) + (uint32_t)v159 * v160->f0x8_32;
                        if (v165 == -1) {
                            v167 = *(uint128_t *)(((char *)(v166)) + 112);
                            v168 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v167, v167, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v169 = *(uint128_t *)(((char *)(v166)) + 64);
                            v170 = v_fmuladd32x4(v_shuffle64x2(v168, v168, 1, 3), 0x4200000042000000, v167);
                            v171 = *(uint128_t *)(((char *)(v166)) + 80);
                            v172 = *(uint128_t *)(((char *)(v166)) + 96);
                        } else {
                            VCALL(v166, 29)(v166, v165, local_7c8, v162);
                            v169 = *(uint128_t *)local_7c8;
                            v170 = *(uint128_t *)&local_7c8[48];
                            v171 = *(uint128_t *)&local_7c8[16];
                            v172 = *(uint128_t *)&local_7c8[32];
                        }
                        v173 = *(uint32_u *)&g_1484ddce0;
                        v174 = *(uint32_u *)&g_1484ddce4;
                        v175 = *(uint32_u *)&g_1484ddce8;
                        *(uint128_t *)&g_1484ddc80 = v_shuffle32x4(v_fmuladd32x4(v172, v_shuffle32x4(v175, v175, 0, 0, 0, 0), v_fmuladd32x4(v171, v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_fmuladd32x4(v169, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v170))), *(uint128_u *)&g_1484ddce0, 0, 1, 2, 7);
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&g_1484ddc3c == 1) {
        v176 = *(uint32_u *)&g_1484ddcb8;
        v177 = (uint64_t)v176 & 0x1ffff;
        if (v177 != 0x1ffff) {
            v178 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v176 >> 17) & 0x1f) << 3))));
            if (v178 != NULL) {
                v179 = *(uint32_u *)(v178->f0x28_64 + (v177 << 2));
                v180 = (v179 >> 17) & 0x3ff;
                if (v180 == v176 >> 22 && (v181 = v178->f0x30_32, (v179 & v181) == v181)) {
                    v182 = (void *)v178->f0x0_64;
                    if (v182 != NULL) {
                        v183 = *(uint32_u *)&g_1484ddcc8;
                        v184 = ((char *)(v182)) + (uint32_t)v177 * v178->f0x8_32;
                        if (v183 == -1) {
                            v185 = *(uint128_t *)(((char *)(v184)) + 112);
                            v186 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v185, v185, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v187 = *(uint128_t *)(((char *)(v184)) + 64);
                            v188 = v_fmuladd32x4(v_shuffle64x2(v186, v186, 1, 3), 0x4200000042000000, v185);
                            v189 = *(uint128_t *)(((char *)(v184)) + 80);
                            v190 = *(uint128_t *)(((char *)(v184)) + 96);
                        } else {
                            VCALL(v184, 29)(v184, v183, local_7c8, v180);
                            v187 = *(uint128_t *)local_7c8;
                            v188 = *(uint128_t *)&local_7c8[48];
                            v189 = *(uint128_t *)&local_7c8[16];
                            v190 = *(uint128_t *)&local_7c8[32];
                        }
                        v191 = *(uint32_u *)&g_1484ddcf0;
                        v192 = *(uint32_u *)&g_1484ddcf4;
                        v193 = *(uint32_u *)&g_1484ddcf8;
                        *(uint128_t *)&g_1484ddc90 = v_shuffle32x4(v_fmuladd32x4(v190, v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmuladd32x4(v189, v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_fmuladd32x4(v187, v_shuffle32x4(v191, v191, 0, 0, 0, 0), v188))), *(uint128_u *)&g_1484ddcf0, 0, 1, 2, 7);
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&g_1484ddc3d != 1) {
        sub_1408ec0e0();
        return;
    }
    v194 = *(uint32_u *)&g_1484ddcbc;
    v195 = (uint64_t)v194 & 0x1ffff;
    if (v195 == 0x1ffff) {
        sub_1408ec0e0();
        return;
    }
    v196 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v194 >> 17) & 0x1f) << 3))));
    if (v196 == NULL) {
        sub_1408ec0e0();
        return;
    }
    v197 = *(uint32_u *)(v196->f0x28_64 + (v195 << 2));
    v198 = (v197 >> 17) & 0x3ff;
    if (v198 != v194 >> 22 || (v199 = v196->f0x30_32, (v197 & v199) != v199)) {
        sub_1408ec0e0();
        return;
    }
    v200 = (void *)v196->f0x0_64;
    if (v200 == NULL) {
        sub_1408ec0e0();
        return;
    }
    v201 = *(uint32_u *)&g_1484ddccc;
    v202 = ((char *)(v200)) + (uint32_t)v195 * v196->f0x8_32;
    if (v201 == -1) {
        v203 = *(uint128_t *)(((char *)(v202)) + 112);
        v204 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v203, v203, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v205 = *(uint128_t *)(((char *)(v202)) + 64);
        v206 = v_fmuladd32x4(v_shuffle64x2(v204, v204, 1, 3), 0x4200000042000000, v203);
        v207 = *(uint128_t *)(((char *)(v202)) + 80);
        v208 = *(uint128_t *)(((char *)(v202)) + 96);
    } else {
        VCALL(v202, 29)(v202, v201, local_7c8, v198);
        v205 = *(uint128_t *)local_7c8;
        v206 = *(uint128_t *)&local_7c8[48];
        v207 = *(uint128_t *)&local_7c8[16];
        v208 = *(uint128_t *)&local_7c8[32];
    }
    v209 = *(uint32_u *)&g_1484ddd00;
    v210 = *(uint32_u *)&g_1484ddd04;
    v211 = *(uint32_u *)&g_1484ddd08;
    *(uint128_t *)&g_1484ddca0 = v_shuffle32x4(v_fmuladd32x4(v208, v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_fmuladd32x4(v207, v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_fmuladd32x4(v205, v_shuffle32x4(v209, v209, 0, 0, 0, 0), v206))), *(uint128_u *)&g_1484ddd00, 0, 1, 2, 7);
    sub_1408ec0e0();
    return;
}
