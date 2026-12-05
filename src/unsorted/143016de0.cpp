#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143016de0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400725c0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/140128b90.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1402096b0.h"
#include "unsorted/14034f950.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1405e2810.h"
#include "unsorted/140624d20.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/140886360.h"
#include "unsorted/140886650.h"
#include "unsorted/140886720.h"
#include "unsorted/1409af340.h"
#include "unsorted/140d01e10.h"
#include "unsorted/14131ae90.h"
#include "unsorted/141349080.h"
#include "unsorted/1418fba50.h"
#include "unsorted/141dd72b0.h"
#include "unsorted/141feeeb0.h"
#include "unsorted/142378480.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/1430180a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd5630.h"
#include "unsorted/144ffa120.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453e2820.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145bb2d70.h"
#include "unsorted/145bdc390.h"
#include "unsorted/145cb85f0.h"
#include "unsorted/145d27480.h"

int8_t sub_143016de0(struct class_1463b7340 *a1, struct s_143016de0_1 *a2)
{
    struct s_143016de0_32 *v1;
    struct s_143016de0_33 *v2;
    struct s_143016de0_34 *v3;
    uint128_t v4;
    uint64_t v5;
    uint8_t local_38[16];

    if (a2 != NULL) {
        v1 = (struct s_143016de0_32 *)sub_144e59150(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_140625170(v1->f0x3c_32) != 0) {
                return 0;
            }
        }
    }
    v2 = (struct s_143016de0_33 *)sub_1405e46f0(a1->f0x118_32);
    if (v2 != NULL) {
        v3 = (struct s_143016de0_34 *)sub_144e59150(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_140625170(v3->f0x3c_32) != 0) {
                return 0;
            }
        }
    }
    v4 = *(uint32_u *)(a1->f0x150_64 + 148);
    a1->vt->vf4(a1, local_38);
    v5 = sub_143016e80(local_38, v4);
    return (uint8_t)v5 ^ 1;
}

int32_t sub_143016e80(void *a1, uint128_t a2)
{
    uint64_t rdi;
    struct s_1407e7cc0_0 *v1;
    float v2;
    int32_t v3, v12;
    uint64_t v4, v5, v6, v13;
    uint128_t v7, v8, v9;
    struct s_143016e80_33 *v10;
    struct s_1407e7cc0_0 *v11;
    struct s_143016e80_34 *v14;
    uint8_t local_40e8[64];
    uint32_t local_40a8;
    uint32_t local_40a4;
    uint32_t local_40a0;
    uint32_t local_409c;
    uint128_t local_4098;
    uint128_t local_4088;
    uint128_t local_4078;
    uint128_t local_4068;
    uint8_t local_2068[8192];

    __chkstk();
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    v2 = *(float_u *)(*(uint64_u *)&g_149e40a68 + 4);
    local_40a0 = 128;
    local_409c = 192;
    local_4078 = *(uint128_t *)a1;
    v3 = (uint32_t)sub_1453e2820(v1, &local_4078, insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), v2)), 0, 32), ((uint64_t)(local_2068)), 1024, ((uint64_t)(&local_409c)), ((uint64_t)(&local_40a0)), 0);
    if (v3 >= 1) {
        if (!(v2 > as_f32((uint32_t)a2))) {
            v4 = 0;
            do {
                if (*(uint64_u *)(*(uint64_u *)(local_40e8 + (v4 << 3) + 8320) - 32) > 15) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
                }
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        } else {
            v5 = 0;
            do {
                v6 = *(uint64_u *)(*(uint64_u *)(local_40e8 + (v5 << 3) + 8320) - 32) & 0xfffffffffffffff0;
                if (v6 == 0) goto continue_b7;
                local_4098 = *(uint128_t *)(v6 + 112);
                sub_144dc3790(&local_4098, &local_4068);
                rdi = (rdi & 0xffffffffffffff00) | 1;
                v7 = v_fsub32x4(local_4068, *(uint128_u *)a1);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > as_f32((uint32_t)a2) * as_f32((uint32_t)a2))) {
                    return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
                }
                v10 = (struct s_143016e80_33 *)sub_144fa1860(*(uint32_u *)(v6 + 156));
                if (v10 == NULL || (int8_t)v10->f0xe42_8 < 0) {
                    return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
                }
            continue_b7:
                v5 = v5 + 1;
            } while ((uint32_t)v3 != v5);
        }
    }
    v11 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_40a4 = 129;
    local_40a8 = 1;
    local_4088 = *(uint128_t *)a1;
    v12 = (uint32_t)sub_1453e2820(v11, &local_4088, a2, ((uint64_t)(&local_4068)), 1024, ((uint64_t)(&local_40a4)), ((uint64_t)(&local_40a8)), 0);
    if (v12 < 1) {
        rdi = 0;
        return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
    }
    v13 = 1;
    rdi = (rdi & 0xffffffffffffff00) | 1;
    for (;;) {
        v14 = (struct s_143016e80_34 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_40e8 + (v13 << 3) + 120) - 1780));
        if (v14 != NULL) {
            if ((uint8_t)sub_1418fba50(v14->f0x9c_32) != 0) {
                return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
            }
        }
        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(v13 < (uint32_t)v12);
        if (v13 != (uint32_t)v12) {
            v13 = v13 + 1;
        } else {
            break;
        }
    }
    return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
}

void sub_1430170d0(struct s_1430170d0_0 *a1, struct s_1430170d0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t r13;
    uint32_t v1, v10, v11, v13, v22, v23, v24, v26, v27, v34, v43, v44, v62, v74, v79, v88, v89, v92,
        v94, v96, v103, v108, v112, v113, v114, v118, v119, v129, v130, v132, v133, v134, v136, v137,
        v144, v152, v153, v172, v184, v189, v197, v198, v201, v203, v205, v215, v219, v220, v222, v224,
        v225;
    uint64_t v2, v3, v4, v14, v15, v16, v18, v19, v20, v21, v33, v40, v48, v54, v55, v56, v57, v58, v67,
        v70, v71, v72, v75, v76, v77, v81, v84, v85, v86, v91, v104, v105, v109, v111, v115, v117, v122,
        v126, v127, v128, v143, v157, v161, v164, v165, v166, v167, v168, v177, v180, v181, v182, v185,
        v186, v187, v191, v194, v195, v200, v212, v216, v218;
    struct s_144ffa120_0 *v5;
    struct s_1430170d0_33 *v6;
    uint8_t v7, v9, v41, v42, v47, v49, v60, v61, v65, v66, v121, v150, v151, v156, v158, v170, v171,
        v175, v176, v221, v223;
    struct s_1430170d0_37 *v8;
    uint16_t v12, v45, v50, v52, v53, v63, v68, v80, v82, v154, v159, v162, v163, v173, v178, v190, v192;
    struct s_1430170d0_36 *v17, *v120;
    bool v25, v31, v35, v36, v39, v46, v51, v59, v64, v69, v73, v78, v83, v90, v93, v98, v102, v131, v135,
        v141, v145, v146, v149, v155, v160, v169, v174, v179, v183, v188, v193, v199, v202, v207, v211,
        v214;
    void *v28, *v32, *v87, *v106, *v107, *v123, *v124, *v125, *v138, *v142, *v196, *v227, *v232;
    int64_t v29, v30, v37, v38, v95, v97, v99, v100, v101, v139, v140, v147, v148, v204, v206, v208, v209,
        v210;
    struct s_1430170d0_38 *v110;
    struct s_1430170d0_39 *v116;
    struct s_1430170d0_41 *v213;
    struct s_1430170d0_42 *v217;
    struct s_1402096b0_0 *v226;
    v256_t v228, v229, v231, v233, v234, v236;
    struct s_1430170d0_44 *v230;
    struct s_1430170d0_43 *v235;
    struct s_140083460_0 *v237;
    uint8_t local_369;
    uint8_t local_368[48];
    uint8_t local_338[16];
    uint8_t local_328[96];
    uint8_t local_2c8[264];
    uint8_t local_1b8[376];

    v1 = a4;
    v2 = VCALL(a1, 55)(a1);
    if ((uint8_t)sub_143018080((uint32_t)v2) != 0) {
        return;
    }
    v3 = VCALL(a1, 94)(a1);
    if (v3 == 0) {
        return;
    }
    v4 = a5;
    local_369 = 0;
    *(uint64_u *)&local_368[16] = v3;
    if (a2 != NULL) {
        if ((v4 | a6) == 0) {
            v5 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_1430170d0_33 *)sub_144ffa120(v5, ((void *)(*(uint64_u *)&local_368[16])));
                if (v6 != NULL && (int32_t)v6->f0x208_32 <= 1) {
                    local_369 = v6->f0x54_32 > a1->f0x90_32;
                }
            }
        }
    } else if (a7 == 0) {
        a2 = (struct s_1430170d0_1 *)sub_142378480(a1, &local_369);
    } else {
        a2 = NULL;
    }
    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1b8))->ctor();
    sub_140886360(((struct class_1463b7370 *)(local_1b8)), a1, a2, 0);
    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_338))->ctor_3(((struct s_140083b20_1 *)(local_1b8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v8 = (struct s_1430170d0_37 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)&local_368[16] + 156));
    v9 = (v8 != NULL) & v7;
    v10 = (r13 & 0xffffffffffffff00) | v9;
    if (v9 != 1) {
        v11 = 0;
    } else {
        v12 = v8->f0xccd0_16;
        v13 = ((uint64_t)local_1b8 & 0xffffffffffffff00) | 1;
        v14 = (uint64_t)v12 & 0xff;
        if (v14 != 255) {
            v15 = (uint64_t)((uint32_t)v14 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v15 + 5008) >> ((uint64_t)v12 & 0x3f)) & 1) {
                v10 = 0;
                v11 = 0;
                goto L_b54;
            }
            v16 = (uint64_t)1 << ((uint8_t)v12 & 0x3f);
            v17 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v18 = *(uint64_u *)(((char *)((void *)v17)) + v15 + 5016);
            if ((v18 & v16) != 0) {
                *(uint32_u *)&local_368[12] = a4;
                *(uint32_u *)&local_368[32] = v10;
                *(uint64_u *)(((char *)((void *)v17)) + 5016 + v15) = ~v16 & v18;
                v19 = (uint8_t)v8->f0xccd0_16;
                v20 = v19 * 24;
                v21 = v20 + (uint64_t)g_14a9b3708;
                v22 = *(uint32_u *)v21 - 1;
                *(uint32_u *)v21 = v22;
                if ((uint8_t)v22 == 0) {
                    *(uint64_u *)&local_368[24] = v19;
                    if ((v22 & 0xff0000) == 0) {
                        if ((v22 & 0xff00) != 0) {
                            v23 = *(uint32_u *)v21;
                            for (;;) {
                                v24 = *(uint32_u *)v21;
                                v25 = v23 == v24;
                                *(uint32_u *)v21 = v25 ? v23 & 0xffff00ff : v24;
                                v26 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                                if (v23 != v24) {
                                    v23 = v26;
                                } else {
                                    break;
                                }
                            }
                            v27 = (v26 >> 8) & 0xff;
                            if (v27 != 0) {
                                v28 = ((char *)((void *)g_14a9b3710)) + v20;
                                v29 = *(uint64_u *)v28;
                                *(uint64_u *)local_368 = v29;
                                for (;;) {
                                    if (v29 < 0) {
                                        if ((uint8_t)sub_1400062d0(v28, v27, local_368) != 0) break;
                                        v29 = *(uint64_u *)local_368;
                                    } else {
                                        v30 = *(uint64_u *)v28;
                                        v31 = v29 == v30;
                                        *(uint64_u *)v28 = v31 ? v29 + ((uint64_t)v27 << 32) : (uint64_t)v30;
                                        v29 = v31 ? v29 : v30;
                                        if (*(uint64_u *)local_368 == (uint64_t)v29) break;
                                        *(uint64_u *)local_368 = v29;
                                    }
                                }
                                v19 = *(uint64_u *)&local_368[24];
                            }
                        }
                    } else {
                        v32 = ((char *)((void *)g_14a9b3718)) + v20;
                        v33 = v22;
                        for (;;) {
                            if (((uint32_t)v33 & 0xff0000) == 0) break;
                            v34 = *(uint32_u *)v21;
                            v35 = (uint32_t)v33 == v34;
                            *(uint32_u *)v21 = v35 ? (uint32_t)(v33 - 0x10000) : v34;
                            v36 = (uint32_t)v33 != v34;
                            if (v36) {
                                v33 = v35 ? (uint64_t)(uint32_t)v33 : (uint64_t)v34;
                            } else {
                                v37 = *(uint64_u *)v32;
                                for (;;) {
                                    *(uint64_u *)local_368 = v37;
                                    for (;;) {
                                        if (v37 > -1) {
                                            v38 = *(uint64_u *)v32;
                                            v39 = v37 == v38;
                                            *(uint64_u *)v32 = v39 ? v37 + 4294967296 : v38;
                                            v37 = v39 ? v37 : v38;
                                            if (*(uint64_u *)local_368 == (uint64_t)v37) goto break_b183;
                                            break;
                                        }
                                        v40 = sub_1400062d0(v32, 1, local_368);
                                        v19 = *(uint64_u *)&local_368[24];
                                        if ((uint8_t)v40 != 0) goto break_b183;
                                        v37 = *(uint64_u *)local_368;
                                    }
                                }
                            }
                        break_b183:
                            if (!v36) break;
                        }
                    }
                }
                v41 = v8->f0xccd1_8;
                v42 = v8->f0xccd0_8;
                v43 = (uint64_t)v41 - 1;
                v44 = ((uint32_t)v41 << 8) | v42;
                v45 = v8->f0xccd0_16;
                v46 = (uint16_t)v44 == v45;
                v8->f0xccd0_16 = v46 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v43 == 0) | v42) | ((uint32_t)(uint8_t)v43 << 8)) : v45;
                if (v46) {
                    v47 = v43;
                } else {
                    v48 = v46 ? (uint64_t)v44 : ((uint64_t)v44 & 0xffffffffffff0000) | v45;
                    for (;;) {
                        v49 = (uint8_t)(v48 >> 8) - 1;
                        v50 = v8->f0xccd0_16;
                        v51 = (uint16_t)v48 == v50;
                        v8->f0xccd0_16 = v51 ? (uint16_t)(((uint8_t)(v48 >> 8) == 1 ? 255 : (uint32_t)v48 & 0xff) | ((uint32_t)v49 << 8)) : v50;
                        if ((uint16_t)v48 != v50) {
                            v48 = v51 ? v48 : (v48 & 0xffffffffffff0000) | v50;
                        } else {
                            v47 = v49;
                            break;
                        }
                    }
                }
                v1 = *(uint32_u *)&local_368[12];
                v10 = *(uint32_u *)&local_368[32];
                if (v47 == 0) {
                    v52 = *(uint16_u *)&g_14a9b3dac;
                    v53 = *(uint16_u *)&g_14a9b3dae;
                    v54 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v55 = v52;
                        *(uint16_u *)(g_14a9b3d20 + (v19 << 1)) = v52;
                        v56 = (uint32_t)v54;
                        v57 = (v55 << 32) | ((uint64_t)v53 << 48) | v56;
                        v58 = *(uint64_u *)&g_14a9b3da8;
                        v59 = v57 == v58;
                        *(uint64_u *)&g_14a9b3da8 = v59 ? (v55 << 48) | (v19 << 32) | v56 : v58;
                        v54 = v59 ? v57 : v58;
                        v52 = v54 >> 32;
                        v53 = v54 >> 48;
                    } while (v57 != v58);
                }
                v13 = 0;
            }
        }
        v60 = v8->f0xccd1_8;
        v61 = v8->f0xccd0_8;
        v62 = ((uint32_t)v60 << 8) | v61;
        v63 = v8->f0xccd0_16;
        v64 = (uint16_t)v62 == v63;
        v8->f0xccd0_16 = v64 ? (uint16_t)(((uint32_t)(uint8_t)(v60 + 1) << 8) | v61) : v63;
        if (v64) {
            v65 = v60;
            v66 = v61;
        } else {
            v67 = v64 ? (uint64_t)v62 : ((uint64_t)v62 & 0xffffffffffff0000) | v63;
            for (;;) {
                v68 = v8->f0xccd0_16;
                v69 = (uint16_t)v67 == v68;
                v8->f0xccd0_16 = v69 ? (uint16_t)((uint32_t)v67 + 256) : v68;
                if ((uint16_t)v67 != v68) {
                    v67 = v69 ? v67 : (v67 & 0xffffffffffff0000) | v68;
                } else {
                    break;
                }
            }
            v65 = (uint32_t)v67 >> 8;
            v66 = v67;
        }
        *(uint32_u *)&local_368[12] = v1;
        *(uint32_u *)&local_368[24] = v13;
        *(uint32_u *)&local_368[32] = v10;
        if (v65 == 0) {
            for (;;) {
            continue_1430172f7:
                v70 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v70 >> 32) == 64) continue;
                v71 = v70 >> 48;
                v72 = *(uint64_u *)&g_14a9b3da8;
                v73 = v70 == v72;
                *(uint64_u *)&g_14a9b3da8 = v73 ? (uint32_t)(v70 + 1) | ((v71 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v71 << 1)) << 48)) : v72;
                if (v73) {
                    v74 = v70 >> 32;
                } else {
                    v75 = v73 ? v70 : v72;
                    for (;;) {
                        if ((uint16_t)(v75 >> 32) == 64) goto continue_1430172f7;
                        v76 = v75 >> 48;
                        v77 = *(uint64_u *)&g_14a9b3da8;
                        v78 = v75 == v77;
                        *(uint64_u *)&g_14a9b3da8 = v78 ? (uint32_t)(v75 + 1) | ((v76 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v76 << 1)) << 48)) : v77;
                        if (v75 != v77) {
                            v75 = v78 ? v75 : v77;
                        } else {
                            v74 = v75 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v74 <= 63) break;
            }
            v79 = (uint8_t)v74;
            v80 = v79 | 0x100;
            v81 = (uint32_t)v66 | 0x100;
            for (;;) {
                v82 = v8->f0xccd0_16;
                v83 = (uint16_t)v81 == v82;
                v8->f0xccd0_16 = v83 ? v80 : v82;
                v81 = v83 ? v81 : (v81 & 0xffffffffffff0000) | v82;
                if (v83) break;
                v80 = ((uint32_t)v81 & 0xffffff00) | v79;
            }
            v66 = v74;
        } else {
            for (; v66 == 255; v66 = v8->f0xccd0_16) {
            }
        }
        v84 = v66;
        *(uint64_u *)&local_368[40] = v84;
        v85 = v84 * 24;
        v86 = v85 + (uint64_t)g_14a9b3708;
        v87 = ((char *)((void *)g_14a9b3718)) + v85;
        v88 = *(uint32_u *)v86;
        for (;;) {
        continue_b36:
            if ((v88 & 0x10000ff) == 0) {
                v89 = *(uint32_u *)v86;
                v90 = v88 == v89;
                *(uint32_u *)v86 = v90 ? v88 | 0x1000000 : v89;
                if (v88 == v89) break;
                v88 = v90 ? (uint64_t)v88 : (uint64_t)v89;
            } else {
                v91 = v88;
                v92 = *(uint32_u *)v86;
                v93 = v88 == v92;
                *(uint32_u *)v86 = v93 ? v88 + 0x10000 : v92;
                if (v88 != v92) {
                    v88 = v93 ? v91 : (uint64_t)v92;
                    continue;
                }
                v94 = ((uint32_t)*(uint64_u *)v87 >> 7) & 0xffffff;
                v95 = *(uint64_u *)v87;
                v96 = v94;
                while (v96 != 0) {
                    if (v95 < 4294967296) {
                        pause();
                        v95 = *(uint64_u *)v87;
                    } else {
                        v97 = *(uint64_u *)v87;
                        v98 = v95 == v97;
                        *(uint64_u *)v87 = v98 ? v95 + -4294967296 : v97;
                        v99 = v98 ? v95 : v97;
                        if (v95 == v99) {
                            v88 = v91;
                            goto continue_b36;
                        }
                        v95 = v99;
                    }
                    v96 = v96 - 1;
                }
                v100 = *(uint64_u *)v87;
                do {
                    *(uint64_u *)local_368 = v100;
                    for (; v100 <= 4294967295; v100 = *(uint64_u *)local_368) {
                        if ((uint8_t)sub_140006180(v87, 1, local_368) != 0) {
                            v88 = v91;
                            goto continue_b36;
                        }
                    }
                    v101 = *(uint64_u *)v87;
                    v102 = v100 == v101;
                    *(uint64_u *)v87 = v102 ? v100 + -4294967296 : v101;
                    v100 = v102 ? v100 : v101;
                } while (*(uint64_u *)local_368 != (uint64_t)v100);
                v88 = v91;
            }
        }
        v103 = *(uint64_u *)&local_368[40];
        v1 = *(uint32_u *)&local_368[12];
        v11 = *(uint32_u *)&local_368[24];
        v10 = *(uint32_u *)&local_368[32];
        v104 = (uint64_t)1 << ((uint8_t)v103 & 0x3f);
        v105 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v103 >> 6 << 3);
        v106 = (void *)(v105 + 5016);
        *(uint64_u *)v106 = *(uint64_u *)v106 | v104;
        v107 = (void *)(v105 + 5008);
        *(uint64_u *)v107 = *(uint64_u *)v107 | v104;
    }
    if (v8 != NULL) {
    L_b54:
        v108 = *(uint32_u *)&local_2c8[168];
        v109 = (uint64_t)v108 & 0x1ffff;
        if (v109 != 0x1ffff) {
            v110 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v108 >> 17) & 0x1f) << 3))));
            if (v110 == NULL) {
                v111 = 0;
            } else {
                v112 = v110->f0x30_32;
                v113 = *(uint32_u *)(v110->f0x28_64 + (v109 << 2));
                v111 = (((v108 >> 22) ^ ((v113 >> 17) & 0x3ff)) | ((v113 & v112) ^ v112)) == 0 ? v110->f0x8_32 * (uint32_t)v109 + v110->f0x0_64 : 0;
            }
        } else {
            v111 = 0;
        }
        sub_142dc3540(v8, *(uint32_u *)&local_2c8[80], ((void *)(v111)));
        v114 = *(uint32_u *)&local_2c8[192];
        v115 = (uint64_t)v114 & 0x1ffff;
        if (v115 != 0x1ffff) {
            v116 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v114 >> 17) & 0x1f) << 3))));
            if (v116 == NULL) {
                v117 = 0;
            } else {
                v118 = v116->f0x30_32;
                v119 = *(uint32_u *)(v116->f0x28_64 + (v115 << 2));
                v117 = (((v114 >> 22) ^ ((v119 >> 17) & 0x3ff)) | ((v119 & v118) ^ v118)) == 0 ? v116->f0x8_32 * (uint32_t)v115 + v116->f0x0_64 : 0;
            }
        } else {
            v117 = 0;
        }
        sub_142dc3590(v8, *(uint32_u *)&local_2c8[80], (uint8_t)((*(uint32_u *)&local_2c8[112] >> 17) & 1), ((void *)(v111)), *(uint32_u *)&local_2c8[92], v117, 4);
        if ((uint8_t)v10 != 0) {
            *(uint32_u *)&local_368[24] = v11;
            *(uint32_u *)&local_368[12] = v1;
            v120 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v121 = v8->f0xccd0_16;
            v122 = rol64(0xfffffffffffffffe, v121 & 0x3f);
            v123 = ((char *)((void *)v120)) + ((uint32_t)v121 >> 6 << 3);
            v124 = ((char *)(v123)) + 5016;
            *(uint64_u *)v124 = *(uint64_u *)v124 & v122;
            v125 = ((char *)(v123)) + 5008;
            *(uint64_u *)v125 = *(uint64_u *)v125 & v122;
            *(ptr_u *)&local_368[40] = ((char *)((void *)v120)) + 5016;
            v126 = (uint8_t)v8->f0xccd0_16;
            v127 = v126 * 24;
            v128 = v127 + (uint64_t)g_14a9b3708;
            v129 = *(uint32_u *)v128;
            for (;;) {
                v130 = *(uint32_u *)v128;
                v131 = v129 == v130;
                *(uint32_u *)v128 = v131 ? v129 & 0xfeffffff : v130;
                v132 = v131 ? (uint64_t)v129 : (uint64_t)v130;
                if (v129 != v130) {
                    v129 = v132;
                } else {
                    break;
                }
            }
            *(uint64_u *)&local_368[32] = v126;
            if ((v132 & 0xff0000) == 0) {
                if ((v132 & 0xff00) != 0) {
                    v133 = *(uint32_u *)v128;
                    for (;;) {
                        v134 = *(uint32_u *)v128;
                        v135 = v133 == v134;
                        *(uint32_u *)v128 = v135 ? v133 & 0xffff00ff : v134;
                        v136 = v135 ? (uint64_t)v133 : (uint64_t)v134;
                        if (v133 != v134) {
                            v133 = v136;
                        } else {
                            break;
                        }
                    }
                    v137 = (v136 >> 8) & 0xff;
                    if (v137 != 0) {
                        v138 = ((char *)((void *)g_14a9b3710)) + v127;
                        v139 = *(uint64_u *)v138;
                        *(uint64_u *)local_368 = v139;
                        for (;;) {
                            if (v139 < 0) {
                                if ((uint8_t)sub_1400062d0(v138, v137, local_368) != 0) break;
                                v139 = *(uint64_u *)local_368;
                            } else {
                                v140 = *(uint64_u *)v138;
                                v141 = v139 == v140;
                                *(uint64_u *)v138 = v141 ? v139 + ((uint64_t)v137 << 32) : (uint64_t)v140;
                                v139 = v141 ? v139 : v140;
                                if (*(uint64_u *)local_368 == (uint64_t)v139) break;
                                *(uint64_u *)local_368 = v139;
                            }
                        }
                    }
                }
            } else {
                v142 = ((char *)((void *)g_14a9b3718)) + v127;
                v143 = v132 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v143 & 0xff0000) == 0) break;
                    v144 = *(uint32_u *)v128;
                    v145 = (uint32_t)v143 == v144;
                    *(uint32_u *)v128 = v145 ? (uint32_t)(v143 - 0x10000) : v144;
                    v146 = (uint32_t)v143 != v144;
                    if (v146) {
                        v143 = v145 ? (uint64_t)(uint32_t)v143 : (uint64_t)v144;
                    } else {
                        v147 = *(uint64_u *)v142;
                        for (;;) {
                            *(uint64_u *)local_368 = v147;
                            for (;;) {
                                if (v147 > -1) {
                                    v148 = *(uint64_u *)v142;
                                    v149 = v147 == v148;
                                    *(uint64_u *)v142 = v149 ? v147 + 4294967296 : v148;
                                    v147 = v149 ? v147 : v148;
                                    if (*(uint64_u *)local_368 == (uint64_t)v147) goto break_b77;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v142, 1, local_368) != 0) goto break_b77;
                                v147 = *(uint64_u *)local_368;
                            }
                        }
                    }
                break_b77:
                    if (!v146) break;
                }
            }
            v150 = v8->f0xccd1_8;
            v151 = v8->f0xccd0_8;
            v152 = (uint64_t)v150 - 1;
            v153 = ((uint32_t)v150 << 8) | v151;
            v154 = v8->f0xccd0_16;
            v155 = (uint16_t)v153 == v154;
            v8->f0xccd0_16 = v155 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v152 == 0) | v151) | ((uint32_t)(uint8_t)v152 << 8)) : v154;
            if (v155) {
                v156 = v152;
            } else {
                v157 = v155 ? (uint64_t)v153 : ((uint64_t)v153 & 0xffffffffffff0000) | v154;
                for (;;) {
                    v158 = (uint8_t)(v157 >> 8) - 1;
                    v159 = v8->f0xccd0_16;
                    v160 = (uint16_t)v157 == v159;
                    v8->f0xccd0_16 = v160 ? (uint16_t)(((uint8_t)(v157 >> 8) == 1 ? 255 : (uint32_t)v157 & 0xff) | ((uint32_t)v158 << 8)) : v159;
                    if ((uint16_t)v157 != v159) {
                        v157 = v160 ? v157 : (v157 & 0xffffffffffff0000) | v159;
                    } else {
                        v156 = v158;
                        break;
                    }
                }
            }
            v1 = *(uint32_u *)&local_368[12];
            v161 = *(uint64_u *)&local_368[32];
            if (v156 == 0) {
                v162 = *(uint16_u *)&g_14a9b3dac;
                v163 = *(uint16_u *)&g_14a9b3dae;
                v164 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v165 = v162;
                    *(uint16_u *)(g_14a9b3d20 + (v161 << 1)) = v162;
                    v166 = (uint32_t)v164;
                    v167 = (v165 << 32) | ((uint64_t)v163 << 48) | v166;
                    v168 = *(uint64_u *)&g_14a9b3da8;
                    v169 = v167 == v168;
                    *(uint64_u *)&g_14a9b3da8 = v169 ? (v165 << 48) | (v161 << 32) | v166 : v168;
                    v164 = v169 ? v167 : v168;
                    v162 = v164 >> 32;
                    v163 = v164 >> 48;
                } while (v167 != v168);
            }
            if (*(uint8_t *)&local_368[24] == 0) {
                v170 = v8->f0xccd1_8;
                v171 = v8->f0xccd0_8;
                v172 = ((uint32_t)v170 << 8) | v171;
                v173 = v8->f0xccd0_16;
                v174 = (uint16_t)v172 == v173;
                v8->f0xccd0_16 = v174 ? (uint16_t)(((uint32_t)(uint8_t)(v170 + 1) << 8) | v171) : v173;
                if (v174) {
                    v175 = v170;
                    v176 = v171;
                } else {
                    v177 = v174 ? (uint64_t)v172 : ((uint64_t)v172 & 0xffffffffffff0000) | v173;
                    for (;;) {
                        v178 = v8->f0xccd0_16;
                        v179 = (uint16_t)v177 == v178;
                        v8->f0xccd0_16 = v179 ? (uint16_t)((uint32_t)v177 + 256) : v178;
                        if ((uint16_t)v177 != v178) {
                            v177 = v179 ? v177 : (v177 & 0xffffffffffff0000) | v178;
                        } else {
                            break;
                        }
                    }
                    v175 = (uint32_t)v177 >> 8;
                    v176 = v177;
                }
                if (v175 != 0) {
                    for (; v176 == 255; v176 = v8->f0xccd0_16) {
                    }
                } else {
                    for (;;) {
                    continue_1430178d7:
                        v180 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v180 >> 32) == 64) continue;
                        v181 = v180 >> 48;
                        v182 = *(uint64_u *)&g_14a9b3da8;
                        v183 = v180 == v182;
                        *(uint64_u *)&g_14a9b3da8 = v183 ? (uint32_t)(v180 + 1) | ((v181 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v181 << 1)) << 48)) : v182;
                        if (v183) {
                            v184 = v180 >> 32;
                        } else {
                            v185 = v183 ? v180 : v182;
                            for (;;) {
                                if ((uint16_t)(v185 >> 32) == 64) goto continue_1430178d7;
                                v186 = v185 >> 48;
                                v187 = *(uint64_u *)&g_14a9b3da8;
                                v188 = v185 == v187;
                                *(uint64_u *)&g_14a9b3da8 = v188 ? (uint32_t)(v185 + 1) | ((v186 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v186 << 1)) << 48)) : v187;
                                if (v185 != v187) {
                                    v185 = v188 ? v185 : v187;
                                } else {
                                    v184 = v185 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v184 <= 63) break;
                    }
                    v189 = (uint8_t)v184;
                    v190 = v189 | 0x100;
                    v191 = (uint32_t)v176 | 0x100;
                    for (;;) {
                        v192 = v8->f0xccd0_16;
                        v193 = (uint16_t)v191 == v192;
                        v8->f0xccd0_16 = v193 ? v190 : v192;
                        v191 = v193 ? v191 : (v191 & 0xffffffffffff0000) | v192;
                        if (v193) break;
                        v190 = ((uint32_t)v191 & 0xffffff00) | v189;
                    }
                    v176 = v184;
                }
                v194 = (uint64_t)v176 * 24;
                v195 = v194 + (uint64_t)g_14a9b3708;
                v196 = ((char *)((void *)g_14a9b3710)) + v194;
                v197 = *(uint32_u *)v195;
                for (;;) {
                continue_b123:
                    if ((v197 & 0x1ff0000) == 0) {
                        v198 = *(uint32_u *)v195;
                        v199 = v197 == v198;
                        *(uint32_u *)v195 = v199 ? v197 + 1 : v198;
                        if (v197 == v198) break;
                        v197 = v199 ? (uint64_t)v197 : (uint64_t)v198;
                    } else {
                        v200 = v197;
                        v201 = *(uint32_u *)v195;
                        v202 = v197 == v201;
                        *(uint32_u *)v195 = v202 ? v197 + 256 : v201;
                        if (v197 != v201) {
                            v197 = v202 ? v200 : (uint64_t)v201;
                            continue;
                        }
                        v203 = ((uint32_t)*(uint64_u *)v196 >> 7) & 0xffffff;
                        v204 = *(uint64_u *)v196;
                        v205 = v203;
                        while (v205 != 0) {
                            if (v204 < 4294967296) {
                                pause();
                                v204 = *(uint64_u *)v196;
                            } else {
                                v206 = *(uint64_u *)v196;
                                v207 = v204 == v206;
                                *(uint64_u *)v196 = v207 ? v204 + -4294967296 : v206;
                                v208 = v207 ? v204 : v206;
                                if (v204 == v208) {
                                    v197 = v200;
                                    goto continue_b123;
                                }
                                v204 = v208;
                            }
                            v205 = v205 - 1;
                        }
                        v209 = *(uint64_u *)v196;
                        do {
                            *(uint64_u *)local_368 = v209;
                            for (; v209 <= 4294967295; v209 = *(uint64_u *)local_368) {
                                if ((uint8_t)sub_140006180(v196, 1, local_368) != 0) {
                                    v197 = v200;
                                    goto continue_b123;
                                }
                            }
                            v210 = *(uint64_u *)v196;
                            v211 = v209 == v210;
                            *(uint64_u *)v196 = v211 ? v209 + -4294967296 : v210;
                            v209 = v211 ? v209 : v210;
                        } while (*(uint64_u *)local_368 != (uint64_t)v209);
                        v197 = v200;
                    }
                }
                v1 = *(uint32_u *)&local_368[12];
                v212 = *(uint64_u *)&local_368[40] + ((uint64_t)((uint32_t)v176 >> 6) << 3);
                *(uint64_u *)v212 = *(uint64_u *)v212 | ((uint64_t)1 << (v176 & 0x3f));
            }
        }
    }
    v213 = (struct s_1430170d0_41 *)sub_144f68b80(*(uint32_u *)(*(uint64_u *)&local_368[16] + 156));
    v214 = v213 == NULL;
    if (!v214) {
        v215 = *(uint32_u *)&local_2c8[168];
        v216 = (uint64_t)v215 & 0x1ffff;
        if (v216 != 0x1ffff) {
            v217 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v215 >> 17) & 0x1f) << 3))));
            if (v217 == NULL) {
                v218 = 0;
            } else {
                v219 = v217->f0x30_32;
                v220 = *(uint32_u *)(v217->f0x28_64 + (v216 << 2));
                v218 = (((v215 >> 22) ^ ((v220 >> 17) & 0x3ff)) | ((v220 & v219) ^ v219)) == 0 ? v217->f0x8_32 * (uint32_t)v216 + v217->f0x0_64 : 0;
            }
        } else {
            v218 = 0;
        }
        if ((uint8_t)sub_1430180a0(((char *)((void *)v213)) + 3952, *(uint32_u *)&local_2c8[80], ((void *)(v218))) != 0) {
            return;
        }
    }
    *(uint8_t *)&local_2c8[236] = v1;
    if ((uint8_t)sub_143016de0(((struct class_1463b7340 *)(local_338)), a2) != 0) {
        *(uint32_u *)&local_2c8[260] = *(uint32_u *)&local_2c8[260] + a3;
    }
    v221 = a7;
    v222 = (__clobbered_r8 & 0xffffffffffffff00) | v221;
    if ((v214 | v221) == 0) {
        v223 = (uint8_t)sub_141349120(v213->f0x5600_32, v213->f0x5608_64, 0);
        v222 = v222;
    } else {
        v223 = 0;
    }
    if ((uint8_t)v222 == 0) {
        v224 = (uint32_t)sub_140886650(a2, (uint32_t)((v1 == 8) & v223) | 4) << 8;
        v225 = *(uint32_u *)&local_2c8[236];
        v222 = v222;
    } else {
        v225 = *(uint32_u *)&local_2c8[236];
        v224 = 1280;
    }
    v226 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_368[16]));
    *(uint32_u *)&local_2c8[236] = (v225 & 0xffff00ff) | v224;
    if (v223 == 0) {
        if (a2 != NULL) {
            if (!v214) {
                if ((uint8_t)sub_141349120(v213->f0x5600_32, v213->f0x5608_64, 1) != 0) goto L_b191;
                v226 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_368[16]));
            }
            if (local_369 == 0) {
                v227 = (void *)a5;
                if (v227 != NULL) {
                    v228 = *(v256_u *)v227;
                    v229 = *(v256_u *)(((char *)(v227)) + 32);
                    *(v256_u *)&local_328[64] = *(v256_u *)(((char *)(v227)) + 64);
                    *(v256_u *)&local_328[32] = v229;
                    *(v256_u *)local_328 = v228;
                }
                v230 = (struct s_1430170d0_44 *)a6;
                if (v230 == NULL) {
                    *(uint8_t *)&local_2c8[112] = *(uint8_t *)&local_2c8[112] & 0xbf;
                    *(uint8_t *)&local_2c8[236] = 1;
                } else {
                    *(uint64_u *)&local_2c8[64] = v230->f0x40_64;
                    v231 = *(v256_u *)v230;
                    *(v256_u *)&local_2c8[32] = *(v256_u *)(((char *)((void *)v230)) + 32);
                    *(v256_u *)local_2c8 = v231;
                    *(uint8_t *)&local_2c8[112] = *(uint8_t *)&local_2c8[112] & 0xbf;
                    *(uint8_t *)&local_2c8[236] = 1;
                }
            } else {
                sub_140128b90(((struct s_140128cb0_0 *)(local_328)), v226, a2);
                sub_141feeeb0(((struct s_140086070_2 *)(local_2c8)), v226, a2, __noarg);
                if ((uint8_t)sub_145d27480(a2, v226, ((struct s_1400b6b80_33 *)(local_328))) == 0) {
                    *(uint8_t *)&local_2c8[112] = *(uint8_t *)&local_2c8[112] & 0xbf;
                    *(uint8_t *)&local_2c8[236] = 1;
                } else {
                    *(uint8_t *)&local_2c8[112] = *(uint8_t *)&local_2c8[112] | 0x40;
                    *(uint8_t *)&local_2c8[236] = 1;
                }
            }
        } else if (((v1 != 8) & ((uint8_t)v222 ^ 1)) == 0) {
            if ((a5 | a6) != 0) {
                v232 = (void *)a5;
                if (v232 != NULL) {
                    v233 = *(v256_u *)v232;
                    v234 = *(v256_u *)(((char *)(v232)) + 32);
                    *(v256_u *)&local_328[64] = *(v256_u *)(((char *)(v232)) + 64);
                    *(v256_u *)&local_328[32] = v234;
                    *(v256_u *)local_328 = v233;
                }
                if (a6 != 0) {
                    v235 = (struct s_1430170d0_43 *)a6;
                    *(uint64_u *)&local_2c8[64] = v235->f0x40_64;
                    v236 = *(v256_u *)v235;
                    *(v256_u *)&local_2c8[32] = *(v256_u *)(((char *)((void *)v235)) + 32);
                    *(v256_u *)local_2c8 = v236;
                }
            }
        }
    } else {
        v237 = (struct s_140083460_0 *)sub_1402096b0(v226, 0, 0, __noarg);
        if (v237 != NULL) {
            if ((uint8_t)sub_140083460(v237) != 0) {
                sub_145bb3250(((struct s_140086070_2 *)(local_2c8)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_368[16])), 1, __noarg);
                goto L_b191;
            }
        }
        sub_144fd5630(((struct s_140128cb0_0 *)(local_328)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_368[16])), 1, 1, 1);
        sub_145bb3250(((struct s_140086070_2 *)(local_2c8)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_368[16])), 1, __noarg);
    }
L_b191:
    sub_145cb85f0(((struct class_1463b7340 *)(local_338)));
    sub_141dd72b0(((struct class_1463b7340 *)(local_338)), a2);
    return;
}

uint64_t sub_143018080(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (v1 > 105) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105:
        return 0x146754901;
    default:
        __unreachable();
    }
}
