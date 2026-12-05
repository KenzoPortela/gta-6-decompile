#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14525cb20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140039c50.h"
#include "unsorted/1401025a0.h"
#include "unsorted/1401e6ba0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140229980.h"
#include "unsorted/14027feb0.h"
#include "unsorted/1407cc930.h"
#include "unsorted/14097a5a0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140cd3b40.h"
#include "unsorted/140cfd9e0.h"
#include "unsorted/141ee7bc0.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/143564c70.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/1451cae60.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14525cb20(void *a1)
{
    uint64_t v1, v3, v19, v25, v27, v28, v29, v30, v35, v38, v40, v43, v49, v54, v56, v57, v58, v65, v72,
        v73, v82, v101, v105, v109, v110, v112, v123, v133, v135, v142, v148, v151, v152, v153, v154,
        v158, v161, v163, v164, v175, v177, v185, v189, v195, v200, v204, v205, v206, v207, v208;
    struct s_14525cb20_34 *v2, *v108;
    struct s_14525cb20_54 *v4;
    uint8_t v5, v7, v13, v16, v17, v21, v22, v26, v32, v33, v36, v37, v42, v44, v46, v47, v51, v52, v55,
        v125, v127, v136, v139, v140, v144, v145, v149, v162, v182, v184, v192, v193, v194, v196, v197,
        v199, v201;
    struct s_14525cb20_69 *v6;
    struct s_14525cb20_36 *v8, *v39, *v186;
    struct s_14525cb20_70 *v9;
    struct s_14525cb20_71 *v10;
    struct s_14525cb20_37 *v11, *v41, *v190;
    struct s_14525cb20_72 *v12;
    void *v14, *v24, *v34, *v100, *v114, *v137, *v147, *v150, *v160;
    struct s_14525cb20_81 *v15;
    struct s_14525cb20_82 *v18;
    struct s_14525cb20_85 *v20;
    struct s_14525cb20_86 *v23;
    v256_t v31;
    struct s_14525cb20_47 *v45;
    struct s_14525cb20_48 *v48;
    struct s_14525cb20_66 *v50;
    struct s_14525cb20_67 *v53;
    uint32_t v59, v60, v67, v68, v71, v80, v81, v85, v90, v91, v102, v103, v104, v106, v111, v113, v115,
        v116, v117, v118, v119, v120, v121, v122, v134, v155, v156, v157, v159, v165, v166, v167, v168,
        v170, v171, v172, v173, v174, v176, v178, v179, v180;
    struct s_14525cb20_39 *v61;
    uint128_t v62, v63, v69, v70, v83, v88, v93, v95, v97, v99, v107, v169;
    float v64, v66, v74, v75, v76, v77, v78, v79, v86, v87, v89, v92, v94, v96, v98;
    struct s_14525cb20_41 *v84;
    struct s_14525cb20_51 *v124;
    struct s_14525cb20_74 *v126;
    struct s_14525cb20_52 *v128;
    struct s_14525cb20_75 *v129;
    struct s_14525cb20_76 *v130;
    struct s_14525cb20_53 *v131;
    struct s_14525cb20_77 *v132;
    struct s_14525cb20_83 *v138;
    struct s_14525cb20_84 *v141;
    struct s_14525cb20_88 *v143;
    struct s_14525cb20_89 *v146;
    struct s_14525cb20_45 *v181;
    struct s_14525cb20_60 *v183;
    struct s_14525cb20_61 *v187;
    struct s_14525cb20_62 *v188;
    struct s_14525cb20_63 *v191;
    struct s_14525cb20_50 *v198;
    struct s_14525cb20_79 *v202;
    struct s_14525cb20_80 *v203;
    uint32_t local_5d0;
    uint32_t local_5cc;
    uint32_t local_5c8;
    uint32_t local_5c4;
    uint32_t local_5c0;
    uint32_t local_5bc;
    uint8_t local_5b8[8];
    uint8_t local_5b0[8];
    uint8_t local_5a8[16];
    uint8_t local_598[16];
    uint8_t local_588[16];
    uint32_t local_56c;
    uint128_t local_568;
    uint32_t local_558;
    uint32_t local_554;
    uint32_t local_550;
    uint32_t local_54c;
    uint32_t local_548;
    uint32_t local_544;
    uint32_t local_540;
    uint32_t local_53c;
    uint32_t local_538;
    uint32_t local_534;
    uint32_t local_530;
    uint32_t local_52c;
    uint32_t local_528;
    uint32_t local_524;
    uint32_t local_520;
    uint32_t local_51c;
    uint32_t local_518;
    uint32_t local_514;
    uint8_t local_510[8];
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[16];
    uint64_t local_4c0;
    uint8_t local_4b8[32];
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[12];
    uint128_t local_448;
    uint8_t local_438[16];
    uint128_t local_428;
    uint8_t local_418[16];
    uint128_t local_408;
    uint8_t local_3f8[16];
    uint8_t local_3dc[16];
    uint8_t local_3bc[384];
    uint8_t local_238[336];

    *(uint64_u *)&local_3dc[4] = 0;
    *(uint32_u *)&local_3dc[12] = 0;
    *(uint64_u *)&local_3bc[376] = 0;
    memset(local_3bc, 0, 352);
    memset(local_238, 0, 336);
    sub_14525ea70(local_3dc, a1, __noarg, __noarg);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_4b8 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
        v3 = 1000;
        do {
            memcpy((void *)&g_148fcaec0 + v3, local_3dc, 756);
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = (struct s_14525cb20_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14525cb20_36 *)v2->f0x12a8_64;
                    v7 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v10->f0x8_8;
            }
            v11 = (struct s_14525cb20_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14525cb20_37 *)v2->f0x1108_64;
                    v7 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 == 1) {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)local_5b8 = *(uint64_u *)v14 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = v15->f0x8_8;
                    *(uint64_u *)local_4d8 = *(uint8_t *)*(uint64_u *)local_5b8;
                    if (v16 != 0) {
                        v17 = v16;
                    } else {
                        sub_1455db994();
                        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v17 = v18->f0x8_8;
                    }
                    v19 = ((uint64_t)((uint32_t)*(uint64_u *)local_4d8 + *(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | 8;
                    if (v17 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v20->f0x8_8;
                        *(uint8_t *)local_4d8 = *(uint8_t *)*(uint64_u *)local_5b8;
                        if (v21 != 0) {
                            v22 = v21;
                        } else {
                            sub_1455db994();
                            v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v22 = v23->f0x8_8;
                        }
                    } else {
                        v24 = *(ptr_u *)local_5b8;
                        *(uint8_t *)local_4d8 = *(uint8_t *)v24;
                        v22 = 1;
                    }
                    v25 = ((uint64_t)(*(uint8_t *)local_4d8 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | 8;
                    if (v22 == 0) {
                        sub_1455db994();
                        v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)local_5b8 = *(uint8_t *)*(uint64_u *)local_5b8;
                        if (v26 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)local_5b8 = *(uint8_t *)*(uint64_u *)local_5b8;
                    }
                    v27 = ((uint64_t)(*(uint8_t *)local_5b8 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v28 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)*(uint64_u *)local_5b8) << 2;
                    v29 = v28 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 8;
                    v30 = v28 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v30 = *(uint8_t *)v30 | 8;
                    v27 = v28 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                v31 = *(v256_u *)local_4b8;
                *(v256_t *)g_148fcf880 = or256(v31, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v31, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v27 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v27 = *(uint8_t *)v27 | 8;
            v3 = v3 + 2044;
        } while (v3 != 0x33d0);
        v32 = 196;
    } else {
        v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v33 == 0) {
            sub_1455db994();
            v34 = (void *)*(uint64_t __seg_gs *)0x58;
            v35 = *(uint64_u *)v34 + 4756;
            v36 = *(uint8_t *)(*(uint64_u *)(v34 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v32 = *(uint8_t *)v35;
            if (v36 != 0) {
                v37 = v36;
            } else {
                sub_1455db994();
                v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
        } else {
            v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v32 = *(uint8_t *)v35;
            v37 = v33;
        }
        memcpy((void *)&g_148fcb2a8 + (*(uint8_t *)v1 + (uint64_t)v32) * 2044, local_3dc, 756);
        if (v37 == 0) {
            sub_1455db994();
            v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v39 = *(ptr_u *)v38;
        if (v39 != NULL) {
            if (v37 == 0) {
                sub_1455db994();
                v39 = *(ptr_u *)v38;
                v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v39->f0x20_64 = v39->f0x20_64 | 0x10000000000;
        }
        if (v37 == 0) {
            sub_1455db994();
            v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v41 = *(ptr_u *)v40;
        if (v41 != NULL) {
            if (v37 == 0) {
                sub_1455db994();
                v41 = *(ptr_u *)v40;
                v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
        }
        if (v37 == 0) {
            sub_1455db994();
        }
        v42 = *(uint8_t *)v1;
        if (v42 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v43 = (uint64_t)&g_148fcf8c4;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v44 = *(uint8_t *)v35;
            v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v46 = v45->f0x8_8;
            if (v46 != 0) {
                v47 = v46;
            } else {
                sub_1455db994();
                v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v47 = v48->f0x8_8;
            }
            v49 = ((uint64_t)(v44 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v49 = *(uint32_u *)v49 | 8;
            if (v47 == 0) {
                sub_1455db994();
                v32 = *(uint8_t *)v35;
                v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v51 = v50->f0x8_8;
                if (v51 != 0) {
                    v52 = v51;
                } else {
                    sub_1455db994();
                    v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v52 = v53->f0x8_8;
                }
            } else {
                v32 = *(uint8_t *)v35;
                v52 = 1;
            }
            v54 = ((uint64_t)(v32 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v54 = *(uint32_u *)v54 | 8;
            if (v52 == 0) {
                sub_1455db994();
                v55 = *(uint8_t *)v35;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v55 = *(uint8_t *)v35;
            }
            v43 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v56 = (uint64_t)(v42 + (uint32_t)*(uint8_t *)v35) << 2;
            v57 = v56 + (uint64_t)g_148fcf880;
            *(uint32_u *)v57 = *(uint32_u *)v57 | 8;
            v58 = v56 + (uint64_t)g_148fcf898;
            *(uint8_t *)v58 = *(uint8_t *)v58 | 8;
            v43 = v56 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v43 = *(uint8_t *)v43 | 8;
    }
    v59 = *(uint32_u *)&g_146ba7cd4;
    local_448 = *(uint128_t *)(a1 + 240);
    sub_14525e810(local_3f8, &local_448);
    v60 = *(uint32_u *)&local_3f8[8];
    local_508 = *(uint128_t *)local_3f8;
    local_5c0 = v60;
    v61 = (struct s_14525cb20_39 *)sub_14525e850();
    v62 = *(uint32_u *)&g_14ab4a4e8;
    v63 = v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)&g_14ab4a4dc);
    v64 = 64.0f / *(float_u *)&g_146ba7cd4;
    local_5cc = v61->f0x4_32;
    *(float_u *)local_5b8 = v64;
    v65 = sub_14525e770();
    if (v65 == 0) {
        v66 = 0.0f;
    } else {
        v66 = *(float_u *)(sub_144db8000(v65) + 228) * 0.85f;
    }
    local_5c4 = as_u32(v66);
    local_4e8 = v63;
    local_4f8 = v_shuffle64x2(v63, v63, 1, 2);
    sub_14525e830(local_458);
    v67 = *(uint32_u *)local_458;
    v68 = *(uint32_u *)&local_458[4];
    local_5c8 = *(uint32_u *)&local_458[8];
    sub_14525e960(local_458);
    v69 = v_fsub64x2(v_zext32to64x2(*(uint64_u *)local_458) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000));
    v70 = *(uint64_u *)&g_14ab4a4bc;
    local_520 = *(uint32_u *)&g_14ab4a4b0;
    v71 = *(uint32_u *)&g_14ab4a4b8;
    *(uint128_t *)local_588 = v70;
    local_518 = v71;
    local_52c = *(uint32_u *)&g_14ab4a4a4;
    *(uint128_t *)local_598 = *(uint32_u *)&g_14ab4a498;
    *(uint128_t *)local_5a8 = *(uint32_u *)&g_14ab4a4a0;
    v72 = sub_14525e780();
    v73 = sub_14525e790();
    v74 = *(float_u *)&g_14ab4a528;
    v75 = *(float_u *)&g_14ab4a52c;
    local_524 = *(uint32_u *)&g_14ab4a4ac;
    *(uint64_u *)local_4d8 = *(uint64_u *)&g_14ab4a518;
    *(uint64_u *)&local_4d8[8] = 0;
    local_514 = *(uint32_u *)&g_14ab4a520;
    local_56c = as_u32(*(float_u *)&g_14ab4a524 - v74);
    v76 = *(float_u *)&g_14ab4a530 - v75;
    local_51c = (uint32_t)sub_14525e7b0();
    sub_14525e910(&local_408);
    local_468 = local_408;
    local_528 = (uint32_t)sub_14525e7c0();
    local_530 = (uint32_t)sub_14525e7d0();
    local_534 = (uint32_t)sub_14525e7e0();
    local_478 = *(uint128_u *)&g_14ab4a534;
    local_488 = *(uint64_u *)&g_14ab4a544;
    local_538 = (uint32_t)sub_14525e7f0();
    v77 = *(float_u *)&g_14ab4a500;
    v78 = *(float_u *)&g_14ab4a504;
    v79 = *(float_u *)&g_14ab4a50c;
    *(uint32_u *)local_4b8 = *(uint32_u *)&g_14ab4a508;
    v80 = *(uint32_u *)&g_14ab4a4d4;
    local_544 = *(uint32_u *)&g_14ab4a4c4;
    local_548 = v80;
    sub_14525ea10(local_418);
    v81 = *(uint32_u *)&local_418[12];
    v82 = *(uint128_t *)local_418;
    local_54c = *(uint32_u *)&local_418[8];
    local_550 = v81;
    sub_14525e9b0(&local_428);
    v83 = local_428;
    sub_14525e880(local_438);
    local_498 = *(uint128_t *)local_438;
    local_53c = *(uint32_u *)&local_438[8];
    local_540 = *(uint32_u *)&g_14ab4a56c;
    local_558 = *(uint32_u *)&g_14ab4a4a8;
    local_554 = (uint32_t)sub_14525e800();
    v84 = (struct s_14525cb20_41 *)sub_14525e7a0();
    local_5bc = v59;
    if (v84 == NULL) {
        v85 = 0;
    } else {
        v85 = (*(uint64_u *)(v84->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    v86 = 1.0f / as_f32(local_56c);
    v87 = 1.0f / v76;
    v88 = (uint128_t)as_u32(1.0f / (v78 - v77));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        local_5d0 = as_u32(v86);
        sub_1455db994();
        v89 = as_f32(local_5d0);
        v90 = local_5c8;
        v91 = local_5cc;
    } else {
        v89 = v86;
        v90 = local_5c8;
        v91 = local_5cc;
    }
    v92 = as_f32(as_u32(v74) ^ 0x80000000) * v89;
    v93 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v77) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v88, v88, 0, 0, 0, 0));
    v94 = *(float_u *)local_4b8;
    v95 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v69));
    v96 = as_f32(as_u32(v75) ^ 0x80000000) * v87;
    v97 = insert128(v83, v82, 64, 64);
    v98 = v79 - v94;
    if (*(uint8_t *)v1 == 0) {
        v99 = *(uint128_t *)local_598;
        v100 = (void *)*(uint64_t __seg_gs *)0x58;
        local_56c = as_u32(v96);
        v101 = local_4e8;
        v102 = local_5c4;
        v103 = local_4f8;
        v104 = local_5bc;
        v105 = local_508;
        v106 = local_5c0;
        v107 = v_shuffle64x2(v_shuffle32x4(v99, (uint128_t)*(uint32_u *)local_5a8, 0, 4, 2, 3), *(uint128_u *)local_588, 0, 2);
        v108 = *(ptr_u *)v100;
        local_4c0 = (uint64_t)&v108->f0x1108_64;
        v109 = v105;
        v110 = 0;
        v111 = as_u32(v87);
        v112 = v101;
        v113 = v103;
        v114 = (void *)v108 + 4776;
        do {
            v115 = local_52c;
            *(uint64_u *)(g_148fcb59c + v110) = v109;
            *(uint32_u *)(g_148fcb5a4 + v110) = v106;
            v116 = local_554;
            *(uint32_u *)(g_148fcb5a8 + v110) = v115;
            v117 = local_520;
            *(uint32_u *)(g_148fcb5ac + v110) = 20;
            *(uint32_u *)(g_148fcb5b0 + v110) = v91;
            *(uint32_u *)(g_148fcb5b4 + v110) = 81;
            *(uint32_u *)(g_148fcb5b8 + v110) = v104;
            *(uint32_u *)(g_148fcb5bc + v110) = v117;
            *(uint32_u *)(g_148fcb5c0 + v110) = *(uint32_u *)local_5b8;
            v118 = local_518;
            *(uint32_u *)(g_148fcb5c4 + v110) = v67;
            *(uint32_u *)(g_148fcb5c8 + v110) = v68;
            *(uint32_u *)(g_148fcb5cc + v110) = v90;
            *(uint32_u *)(g_148fcb5d0 + v110) = v118;
            v119 = local_524;
            *(uint64_u *)(g_148fcb5d4 + v110) = v95;
            *(uint128_u *)(g_148fcb5dc + v110) = v107;
            *(uint32_u *)(g_148fcb5ec + v110) = v72;
            *(uint32_u *)(g_148fcb5f0 + v110) = v73;
            *(uint64_u *)(g_148fcb5f4 + v110) = 0x3dcccccd3f000000;
            *(uint32_u *)(g_148fcb5fc + v110) = v119;
            *(uint32_u *)(g_148fcb600 + v110) = local_558;
            *(uint32_u *)(g_148fcb604 + v110) = local_544;
            *(uint32_u *)(g_148fcb608 + v110) = local_548;
            v120 = *(uint32_u *)local_4b8;
            *(uint32_u *)(g_148fcb60c + v110) = 0x40800000;
            *(uint64_u *)(g_148fcb610 + v110) = v93;
            *(float_u *)(g_148fcb618 + v110) = v98;
            *(uint32_u *)(g_148fcb61c + v110) = v120;
            v121 = local_54c;
            *(uint128_u *)(g_148fcb620 + v110) = v97;
            *(uint32_u *)(g_148fcb630 + v110) = v121;
            *(uint32_u *)(g_148fcb634 + v110) = local_550;
            *(uint64_u *)(g_148fcb638 + v110) = *(uint128_t *)local_4d8;
            *(uint32_u *)(g_148fcb640 + v110) = local_514;
            v122 = local_56c;
            *(float_u *)(g_148fcb644 + v110) = v89;
            *(float_u *)(g_148fcb648 + v110) = v92;
            *(uint32_u *)(g_148fcb64c + v110) = v111;
            *(uint32_u *)(g_148fcb650 + v110) = v122;
            *(uint32_u *)(g_148fcb654 + v110) = local_51c;
            *(uint64_u *)(g_148fcb658 + v110) = local_468;
            *(uint32_u *)(g_148fcb660 + v110) = local_528;
            *(uint32_u *)(g_148fcb664 + v110) = local_530;
            *(uint128_u *)(g_148fcb668 + v110) = local_478;
            *(uint64_u *)(g_148fcb678 + v110) = local_488;
            *(uint32_u *)(g_148fcb680 + v110) = local_534;
            *(uint32_u *)(g_148fcb684 + v110) = local_538;
            v123 = local_498;
            *(uint32_u *)(g_148fcb688 + v110) = v102;
            *(uint64_u *)(g_148fcb68c + v110) = v123;
            *(uint32_u *)(g_148fcb694 + v110) = local_53c;
            *(uint32_u *)(g_148fcb698 + v110) = local_540;
            *(uint32_u *)(g_148fcb69c + v110) = v116;
            *(uint64_u *)(g_148fcb6a0 + v110) = v112;
            *(uint32_u *)(g_148fcb6a8 + v110) = v113;
            *(uint32_u *)(g_148fcb6ac + v110) = v85;
            v124 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v125 = v124->f0x8_8;
            if (v125 == 0) {
                local_5d0 = as_u32(v89);
                *(uint32_u *)local_588 = v111;
                *(float_u *)local_598 = v92;
                *(ptr_u *)local_5a8 = v114;
                local_568 = v107;
                sub_1455db994();
                v126 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v114 = *(ptr_u *)local_5a8;
                v127 = v126->f0x8_8;
                v89 = as_f32(local_5d0);
                v111 = *(uint32_u *)local_588;
                v92 = *(float_u *)local_598;
                v107 = local_568;
                v90 = local_5c8;
                v91 = local_5cc;
            } else {
                v127 = v125;
            }
            v128 = *(ptr_u *)v114;
            if (v128 != NULL) {
                if (v127 == 0) {
                    local_5d0 = as_u32(v89);
                    *(uint32_u *)local_588 = v111;
                    *(float_u *)local_598 = v92;
                    *(ptr_u *)local_5a8 = v114;
                    local_568 = v107;
                    sub_1455db994();
                    v114 = *(ptr_u *)local_5a8;
                    v129 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v128 = *(ptr_u *)v114;
                    v127 = v129->f0x8_8;
                    v89 = as_f32(local_5d0);
                    v111 = *(uint32_u *)local_588;
                    v92 = *(float_u *)local_598;
                    v107 = local_568;
                    v90 = local_5c8;
                    v91 = local_5cc;
                }
                v128->f0x20_64 = v128->f0x20_64 | 0x10000000000;
            }
            if (v127 == 0) {
                local_5d0 = as_u32(v89);
                *(uint32_u *)local_588 = v111;
                *(float_u *)local_598 = v92;
                *(ptr_u *)local_5a8 = v114;
                local_568 = v107;
                sub_1455db994();
                v130 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v107 = local_568;
                v114 = *(ptr_u *)local_5a8;
                v92 = *(float_u *)local_598;
                v111 = *(uint32_u *)local_588;
                v89 = as_f32(local_5d0);
                v127 = v130->f0x8_8;
                v90 = local_5c8;
                v91 = local_5cc;
            }
            v131 = *(ptr_u *)local_4c0;
            if (v131 != NULL) {
                local_568 = v107;
                *(ptr_u *)local_5a8 = v114;
                *(float_u *)local_598 = v92;
                *(uint32_u *)local_588 = v111;
                local_5d0 = as_u32(v89);
                if (v127 == 0) {
                    sub_1455db994();
                    v132 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v131 = *(ptr_u *)local_4c0;
                    v127 = v132->f0x8_8;
                }
                v133 = local_4e8;
                v102 = local_5c4;
                v134 = local_4f8;
                v104 = local_5bc;
                v135 = local_508;
                v106 = local_5c0;
                v89 = as_f32(local_5d0);
                v111 = *(uint32_u *)local_588;
                v92 = *(float_u *)local_598;
                v107 = local_568;
                v91 = local_5cc;
                v90 = local_5c8;
                v114 = *(ptr_u *)local_5a8;
                v131->f0x20_64 = v131->f0x20_64 | 0x10000000000;
                v109 = v135;
                v112 = v133;
                v113 = v134;
            }
            if (v127 == 0) {
                local_5d0 = as_u32(v89);
                *(uint32_u *)local_588 = v111;
                *(float_u *)local_598 = v92;
                *(ptr_u *)local_5a8 = v114;
                local_568 = v107;
                sub_1455db994();
                v107 = local_568;
                v114 = *(ptr_u *)local_5a8;
                v92 = *(float_u *)local_598;
                v111 = *(uint32_u *)local_588;
                v89 = as_f32(local_5d0);
                v90 = local_5c8;
                v91 = local_5cc;
            }
            v136 = *(uint8_t *)v1;
            if (v136 == 1) {
                v137 = (void *)*(uint64_t __seg_gs *)0x58;
                local_568 = v107;
                *(ptr_u *)local_5a8 = v114;
                *(float_u *)local_598 = v92;
                *(uint32_u *)local_588 = v111;
                local_5d0 = as_u32(v89);
                *(uint64_u *)local_5b0 = *(uint64_u *)v137 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v137 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v138 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v139 = v138->f0x8_8;
                    *(uint64_u *)local_510 = *(uint8_t *)*(uint64_u *)local_5b0;
                    if (v139 != 0) {
                        v140 = v139;
                    } else {
                        sub_1455db994();
                        v141 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v140 = v141->f0x8_8;
                    }
                    v142 = ((uint64_t)((uint32_t)*(uint64_u *)local_510 + *(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v142 = *(uint32_u *)v142 | 8;
                    if (v140 == 0) {
                        sub_1455db994();
                        v143 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v144 = v143->f0x8_8;
                        *(uint8_t *)local_510 = *(uint8_t *)*(uint64_u *)local_5b0;
                        if (v144 != 0) {
                            v145 = v144;
                        } else {
                            sub_1455db994();
                            v146 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v145 = v146->f0x8_8;
                        }
                    } else {
                        v147 = *(ptr_u *)local_5b0;
                        *(uint8_t *)local_510 = *(uint8_t *)v147;
                        v145 = 1;
                    }
                    v148 = ((uint64_t)(*(uint8_t *)local_510 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v148 = *(uint32_u *)v148 | 8;
                    if (v145 == 0) {
                        sub_1455db994();
                        v149 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)local_5b0 = *(uint8_t *)*(uint64_u *)local_5b0;
                        if (v149 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)local_5b0 = *(uint8_t *)*(uint64_u *)local_5b0;
                    }
                    v150 = (void *)&g_148fcf8b0 + ((uint64_t)(*(uint8_t *)local_5b0 + (uint32_t)*(uint8_t *)v1) << 2);
                } else {
                    v151 = (uint64_t)(v136 + (uint32_t)*(uint8_t *)*(uint64_u *)local_5b0) << 2;
                    v152 = v151 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v152 = *(uint32_u *)v152 | 8;
                    v153 = v151 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v153 = *(uint8_t *)v153 | 8;
                    v150 = (void *)&g_148fcf8b0 + v151;
                }
                v109 = local_508;
                v106 = local_5c0;
                v91 = local_5cc;
                v104 = local_5bc;
                v90 = local_5c8;
                v107 = local_568;
                v89 = as_f32(local_5d0);
                v92 = *(float_u *)local_598;
                v111 = *(uint32_u *)local_588;
                v102 = local_5c4;
                v112 = local_4e8;
                v113 = local_4f8;
                v114 = *(ptr_u *)local_5a8;
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v150 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v150 = *(uint8_t *)v150 | 8;
            v110 = v110 + 2044;
        } while (v110 != 0x2fe8);
    } else {
        v154 = local_4e8;
        v155 = local_5c4;
        v156 = local_4f8;
        v157 = local_5bc;
        v158 = local_508;
        v159 = local_5c0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v160 = (void *)*(uint64_t __seg_gs *)0x58;
            v161 = *(uint64_u *)v160 + 4756;
            v162 = *(uint8_t *)v161;
            if (*(uint8_t *)(*(uint64_u *)(v160 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v163 = local_508;
            v159 = local_5c0;
            v91 = local_5cc;
            v157 = local_5bc;
            v90 = local_5c8;
            v94 = *(float_u *)local_4b8;
            v155 = local_5c4;
            v154 = local_4e8;
            v156 = local_4f8;
        } else {
            v161 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v162 = *(uint8_t *)v161;
            v163 = v158;
        }
        v164 = (*(uint8_t *)v1 + (uint64_t)v162) * 2044;
        *(uint64_u *)(g_148fcb59c + v164) = v163;
        v165 = local_52c;
        *(uint32_u *)(g_148fcb5a4 + v164) = v159;
        v166 = local_558;
        *(uint32_u *)(g_148fcb5a8 + v164) = v165;
        *(uint32_u *)(g_148fcb5ac + v164) = 20;
        *(uint32_u *)(g_148fcb5b0 + v164) = v91;
        *(uint32_u *)(g_148fcb5b4 + v164) = 81;
        *(uint32_u *)(g_148fcb5b8 + v164) = v157;
        v167 = local_524;
        *(uint32_u *)(g_148fcb5bc + v164) = local_520;
        *(uint32_u *)(g_148fcb5c0 + v164) = *(uint32_u *)local_5b8;
        v168 = local_518;
        *(uint32_u *)(g_148fcb5c4 + v164) = v67;
        *(uint32_u *)(g_148fcb5c8 + v164) = v68;
        *(uint32_u *)(g_148fcb5cc + v164) = v90;
        *(uint32_u *)(g_148fcb5d0 + v164) = v168;
        v169 = *(uint128_t *)local_598;
        *(uint64_u *)(g_148fcb5d4 + v164) = v95;
        *(uint128_u *)(g_148fcb5dc + v164) = v_shuffle64x2(v_shuffle32x4(v169, (uint128_t)*(uint32_u *)local_5a8, 0, 4, 2, 3), *(uint128_u *)local_588, 0, 2);
        *(uint32_u *)(g_148fcb5ec + v164) = v72;
        *(uint32_u *)(g_148fcb5f0 + v164) = v73;
        *(uint64_u *)(g_148fcb5f4 + v164) = 0x3dcccccd3f000000;
        *(uint32_u *)(g_148fcb5fc + v164) = v167;
        *(uint32_u *)(g_148fcb600 + v164) = v166;
        v170 = local_548;
        *(uint32_u *)(g_148fcb604 + v164) = local_544;
        *(uint32_u *)(g_148fcb608 + v164) = v170;
        v171 = local_54c;
        v172 = local_550;
        *(uint32_u *)(g_148fcb60c + v164) = 0x40800000;
        *(uint64_u *)(g_148fcb610 + v164) = v93;
        *(float_u *)(g_148fcb618 + v164) = v98;
        *(float_u *)(g_148fcb61c + v164) = v94;
        *(uint128_u *)(g_148fcb620 + v164) = v97;
        *(uint32_u *)(g_148fcb630 + v164) = v171;
        *(uint32_u *)(g_148fcb634 + v164) = v172;
        v173 = local_514;
        *(uint64_u *)(g_148fcb638 + v164) = *(uint128_t *)local_4d8;
        *(uint32_u *)(g_148fcb640 + v164) = v173;
        v174 = local_51c;
        v175 = local_468;
        *(float_u *)(g_148fcb644 + v164) = v89;
        *(float_u *)(g_148fcb648 + v164) = v92;
        *(float_u *)(g_148fcb64c + v164) = v87;
        *(float_u *)(g_148fcb650 + v164) = v96;
        *(uint32_u *)(g_148fcb654 + v164) = v174;
        *(uint64_u *)(g_148fcb658 + v164) = v175;
        v176 = local_530;
        *(uint32_u *)(g_148fcb660 + v164) = local_528;
        *(uint32_u *)(g_148fcb664 + v164) = v176;
        v177 = local_488;
        *(uint128_u *)(g_148fcb668 + v164) = local_478;
        *(uint64_u *)(g_148fcb678 + v164) = v177;
        v178 = local_538;
        *(uint32_u *)(g_148fcb680 + v164) = local_534;
        *(uint32_u *)(g_148fcb684 + v164) = v178;
        *(uint32_u *)(g_148fcb688 + v164) = v155;
        v179 = local_53c;
        *(uint64_u *)(g_148fcb68c + v164) = local_498;
        *(uint32_u *)(g_148fcb694 + v164) = v179;
        v180 = local_554;
        *(uint32_u *)(g_148fcb698 + v164) = local_540;
        *(uint32_u *)(g_148fcb69c + v164) = v180;
        *(uint64_u *)(g_148fcb6a0 + v164) = v154;
        *(uint32_u *)(g_148fcb6a8 + v164) = v156;
        *(uint32_u *)(g_148fcb6ac + v164) = v85;
        v181 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v182 = v181->f0x8_8;
        if (v182 == 0) {
            sub_1455db994();
            v183 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v184 = v183->f0x8_8;
        } else {
            v184 = v182;
        }
        v185 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v186 = *(ptr_u *)v185;
        if (v186 != NULL) {
            if (v184 == 0) {
                sub_1455db994();
                v187 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v186 = *(ptr_u *)v185;
                v184 = v187->f0x8_8;
            }
            v186->f0x20_64 = v186->f0x20_64 | 0x10000000000;
        }
        if (v184 == 0) {
            sub_1455db994();
            v188 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v184 = v188->f0x8_8;
        }
        v189 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v190 = *(ptr_u *)v189;
        if (v190 != NULL) {
            if (v184 == 0) {
                sub_1455db994();
                v191 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v190 = *(ptr_u *)v189;
                v184 = v191->f0x8_8;
            }
            v190->f0x20_64 = v190->f0x20_64 | 0x10000000000;
        }
        if (v184 == 0) {
            sub_1455db994();
        }
        v192 = *(uint8_t *)v1;
        if (v192 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v150 = (void *)&g_148fcf8c4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v193 = *(uint8_t *)v161;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v194 = *(uint8_t *)v1;
                    v195 = ((uint64_t)(v193 + (uint32_t)v194) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v195 = *(uint32_u *)v195 | 8;
                    v196 = v193;
                    v197 = v194;
                } else {
                    sub_1455db994();
                    v198 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v199 = *(uint8_t *)v1;
                    v200 = ((uint64_t)(v193 + (uint32_t)v199) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v200 = *(uint32_u *)v200 | 8;
                    if (v198->f0x8_8 == 0) {
                        sub_1455db994();
                        v201 = *(uint8_t *)v161;
                        v202 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v202->f0x8_8 == 0) {
                            sub_1455db994();
                            v203 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v204 = ((uint64_t)(v201 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v204 = *(uint32_u *)v204 | 8;
                            if (v203->f0x8_8 != 0) {
                                v196 = *(uint8_t *)v161;
                                v150 = (void *)&g_148fcf8b0 + ((uint64_t)(v196 + (uint32_t)*(uint8_t *)v1) << 2);
                                *(uint8_t *)v150 = *(uint8_t *)v150 | 8;
                                return (uint64_t)v150;
                            }
                            sub_1455db994();
                            v196 = *(uint8_t *)v161;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v150 = (void *)&g_148fcf8b0 + ((uint64_t)(v196 + (uint32_t)*(uint8_t *)v1) << 2);
                                *(uint8_t *)v150 = *(uint8_t *)v150 | 8;
                                return (uint64_t)v150;
                            }
                            sub_1455db994();
                            v150 = (void *)&g_148fcf8b0 + ((uint64_t)(v196 + (uint32_t)*(uint8_t *)v1) << 2);
                            *(uint8_t *)v150 = *(uint8_t *)v150 | 8;
                            return (uint64_t)v150;
                        }
                        v196 = v201;
                        v197 = *(uint8_t *)v1;
                    } else {
                        v196 = *(uint8_t *)v161;
                        v197 = v199;
                    }
                }
                v205 = ((uint64_t)(v197 + (uint32_t)v196) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v205 = *(uint8_t *)v205 | 8;
                v150 = (void *)&g_148fcf8b0 + ((uint64_t)(v196 + (uint32_t)*(uint8_t *)v1) << 2);
                *(uint8_t *)v150 = *(uint8_t *)v150 | 8;
                return (uint64_t)v150;
            }
            v206 = (uint64_t)(v192 + (uint32_t)*(uint8_t *)v161) << 2;
            v207 = v206 + (uint64_t)g_148fcf880;
            *(uint32_u *)v207 = *(uint32_u *)v207 | 8;
            v208 = v206 + (uint64_t)g_148fcf898;
            *(uint8_t *)v208 = *(uint8_t *)v208 | 8;
            v150 = (void *)&g_148fcf8b0 + v206;
        }
        *(uint8_t *)v150 = *(uint8_t *)v150 | 8;
    }
    return (uint64_t)v150;
}

void *sub_14525e770(void)
{
    return *(ptr_u *)&g_148527dc8;
}

int32_t sub_14525e780(void)
{
    return *(uint32_u *)&g_146b4dd78;
}

int32_t sub_14525e790(void)
{
    return *(uint32_u *)&g_146b4de04;
}

void *sub_14525e7a0(void)
{
    return *(ptr_u *)&g_14876a818;
}

float sub_14525e7b0(void)
{
    return *(float_u *)&g_14876aa70;
}

float sub_14525e7c0(void)
{
    return *(float_u *)&g_146b4deec;
}

float sub_14525e7d0(void)
{
    return *(float_u *)&g_14876aa60;
}

float sub_14525e7e0(void)
{
    return *(float_u *)&g_14876aa64;
}

float sub_14525e7f0(void)
{
    return *(float_u *)&g_14876aa68;
}

float sub_14525e800(void)
{
    return *(float_u *)&g_146b4dc74;
}

uint128_t sub_14525e810(void *a1, void *a2)
{
    uint128_t v1;

    v1 = v_fsub32x4(*(uint128_t *)&g_148d41d40, *(uint128_u *)a2);
    *(uint128_t *)a1 = v1;
    return v1;
}

void sub_14525e830(struct s_14525e830_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_146b4dc88;
    a1->f0x0_64 = *(uint64_u *)&g_14876a158;
    a1->f0x8_32 = v1;
    return;
}

void *sub_14525e850(void)
{
    return (void *)g_1489096a0 + (uint64_t)(uint32_t)sub_14525e8c0() * 0x1f008;
}

uint128_t sub_14525e880(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint32_u *)&g_148fcfb80;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(0.5f / as_f32((uint32_t)v2));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_fmul32x4(v_fsub32x4(v2, *(uint128_u *)&g_148fcfbe0), v4);
    v6 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v5, 0, 1, 2, 4);
    *(uint128_t *)a1 = v6;
    return v6;
}

int32_t sub_14525e8c0(void)
{
    uint32_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_14895e23c;
    return (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? v1 : 1 - v1;
}

uint128_t sub_14525e910(void *a1)
{
    float v1, v2;
    uint128_t v3, v4;

    v1 = *(float_u *)&g_146b4dee8;
    v2 = 1.0f / (*(float_u *)&g_146b4dee4 - v1);
    v3 = insert128(0x3f800000, as_u32(v2), 0, 32);
    v4 = v_shuffle32x4(v_shuffle32x4(v3, insert128(0x3f800000, as_u32(v2 * as_f32(as_u32(v1) ^ 0x80000000)), 0, 32), 0, 4, 2, 3), v3, 0, 1, 4, 4);
    *(uint128_t *)a1 = v4;
    return v4;
}

void sub_14525e960(void *a1)
{
    struct s_14525e960_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14876a3b0;
    if (v1 == NULL) {
        v2 = 0x100000001;
    } else {
        v2 = v_umax32x4(v_lshr32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v1->f0x8_64 + 56)), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x100000001, 0x100000001));
    }
    *(uint64_u *)a1 = v2;
    return;
}

uint128_t sub_14525e9b0(void *a1)
{
    float v1;
    uint128_t v2, v3, v4, v5;

    v1 = *(float_u *)&g_146b4dc60;
    v2 = (uint128_t)as_u32(*(float_u *)&g_14876a130 - v1);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = rcpps(v3);
    v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3));
    *(uint128_t *)a1 = v5;
    return v5;
}

uint128_t sub_14525ea10(void *a1)
{
    uint128_t v1, v2, v3;

    v1 = *(uint32_u *)&g_146b4dc40;
    v2 = *(uint32_u *)&g_146b4dc20;
    v3 = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3f800000, v2 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), 0x3f800000, 0, 1, 4, 3), v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&g_146b4dc30, (uint128_t)*(uint32_u *)&g_146b4dc50, 0, 0, 4, 4), v_shuffle32x4(v2, v1, 0, 0, 4, 4)));
    *(uint128_t *)a1 = v3;
    return v3;
}

void sub_14525ea70(struct s_14525ea70_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v10, v13, v20, v31;
    float v2, v23, v34;
    uint128_t v3, v19, v22, v24, v25, v26, v28, v29, v30, v33, v35, v36, v37, v39, v40, v41;
    struct s_14525ea70_32 *v4;
    uint64_t v5, v7, v9, v11, v12, v14, v16, v18, v21, v32;
    struct s_14525ea70_34 *v6;
    struct s_14525ea70_36 *v8;
    struct s_14525ea70_44 *v15;
    struct s_14525ea70_45 *v17;
    void *v27, *v38;

    a1->f0x168_64 = 0x3f8000003f800000;
    a1->f0x170_64 = 0x3f8000003f800000;
    a1->f0x178_64 = 0x3f8000003f800000;
    a1->f0x198_64 = 0x3f8000003f800000;
    a1->f0x2ec_64 = 0x3f8000003f800000;
    v1 = *(uint32_u *)&g_14876e0f0;
    *(uint128_u *)&a1->f0x180_32 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    a1->f0x190_32 = v1;
    a1->f0x194_32 = v1;
    v2 = *(float_u *)&g_14ab4a510;
    v3 = v_shuffle32x4(u128(0x40a00000, 0x3f80000041f80000), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2), 0x43800000), 0, 1, 2, 4);
    *(uint128_u *)((void *)a1 + 16) = v_fdiv32x4(v_shuffle32x4(v3, v3, 3, 2, 5, 4), v_shuffle32x4(v3, insert128(a4, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14876aa08), 0, 32), 0, 4, 2, 3));
    v4 = *(ptr_u *)&g_14876c880;
    v5 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v4->f0x8_64 + 56), (uint64_t)(((uint32_t)v4->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    a1->f0x168_64 = v5;
    v6 = *(ptr_u *)&g_14876c8b0;
    v7 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v6->f0x8_64 + 56), (uint64_t)(((uint32_t)v6->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    a1->f0x170_64 = v7;
    v8 = *(ptr_u *)&g_14876c8b8;
    v9 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v8->f0x8_64 + 56), (uint64_t)(((uint32_t)v8->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    a1->f0x178_64 = v9;
    v10 = *(uint32_u *)&g_14876aa30;
    v11 = (uint64_t)v10 << 4;
    v12 = *(uint64_u *)&g_14a943aa8;
    a1->f0x180_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(g_14876c890 + ((uint64_t)v10 << 3)) + 24) - v12) >> 5);
    v13 = 1 - v10;
    a1->f0x184_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(g_14876c8d0 + v11) + 24) - v12) >> 5);
    a1->f0x188_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(g_14876c8d8 + v11) + 24) - v12) >> 5);
    v14 = v13 << 4;
    a1->f0x18c_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(g_14876c890 + (v13 << 3)) + 24) - v12) >> 5);
    a1->f0x190_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(g_14876c8d0 + v14) + 24) - v12) >> 5);
    a1->f0x194_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(g_14876c8d8 + v14) + 24) - v12) >> 5);
    v15 = *(ptr_u *)&g_14876c810;
    if (v15 != NULL) {
        v16 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v15->f0x8_64 + 56), (uint64_t)(((uint32_t)v15->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
        a1->f0x198_64 = v16;
    }
    v17 = *(ptr_u *)&g_14876cb60;
    v18 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v17->f0x8_64 + 56), (uint64_t)(((uint32_t)v17->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    a1->f0x2ec_64 = v18;
    a1->f0x20_64 = *(uint64_u *)&g_14876a900;
    a1->f0x0_32 = 0x3e800000;
    a1->f0xc_32 = *(uint32_u *)&g_14876aa08;
    a1->f0x4_64 = *(uint64_u *)&g_14876aa00;
    v19 = *(uint128_t *)(a2 + 240);
    v20 = *(uint32_u *)&g_146b4dd78;
    if (v20 != 0) {
        v21 = 0;
        do {
            v22 = *(uint128_t *)(g_14876d140 + v21);
            v23 = 1.0f / *(float_u *)(g_14876d148 + v21);
            v24 = v_fsub32x4(*(uint128_t *)(g_14876d0a0 + v21), v19);
            v25 = rcpps(v22);
            v26 = v_fsub32x4(*(uint128_t *)(g_14876d0f0 + v21), v19);
            v27 = (void *)a1 + v21;
            *(uint128_u *)(v27 + 40) = v_shuffle32x4(v24, v22, 0, 1, 2, 4);
            *(uint128_u *)(v27 + 120) = v_shuffle32x4(v26, v22, 0, 1, 2, 6);
            v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25);
            v29 = v_fmul32x4(v28, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint64_u *)(v27 + 200) = v29;
            *(uint32_u *)(v27 + 208) = (uint32_t)(v29 >> 64);
            *(float_u *)(v27 + 212) = 1.0f / as_f32((uint32_t)v22);
            v30 = v_fmul32x4(v28, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint64_u *)(v27 + 280) = v30;
            *(uint32_u *)(v27 + 288) = (uint32_t)(v30 >> 64);
            *(float_u *)(v27 + 292) = v23;
            v21 = v21 + 16;
        } while ((uint64_t)v20 << 4 != v21);
    }
    a1->f0x1a4_64 = *(uint64_u *)&g_14876a9e0;
    v31 = *(uint32_u *)&g_146b4de04;
    if (v31 != 0) {
        v32 = 0;
        do {
            v33 = *(uint128_t *)(g_14876d230 + v32);
            v34 = 1.0f / *(float_u *)(g_14876d238 + v32);
            v35 = v_fsub32x4(*(uint128_t *)(g_14876d190 + v32), v19);
            v36 = rcpps(v33);
            v37 = v_fsub32x4(*(uint128_t *)(g_14876d1e0 + v32), v19);
            v38 = (void *)a1 + v32;
            *(uint128_u *)(v38 + 428) = v_shuffle32x4(v35, v33, 0, 1, 2, 4);
            *(uint128_u *)(v38 + 508) = v_shuffle32x4(v37, v33, 0, 1, 2, 6);
            v39 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36);
            v40 = v_fmul32x4(v39, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint64_u *)(v38 + 588) = v40;
            *(uint32_u *)(v38 + 596) = (uint32_t)(v40 >> 64);
            *(float_u *)(v38 + 600) = 1.0f / as_f32((uint32_t)v33);
            v41 = v_fmul32x4(v39, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint64_u *)(v38 + 668) = v41;
            *(uint32_u *)(v38 + 676) = (uint32_t)(v41 >> 64);
            *(float_u *)(v38 + 680) = v34;
            v32 = v32 + 16;
        } while ((uint64_t)v31 << 4 != v32);
    }
    a1->f0x1a0_32 = *(uint32_u *)&g_146b4dd74;
    return;
}
