#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141831070.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140040120.h"
#include "unsorted/14004c030.h"
#include "unsorted/140095a70.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140117f00.h"
#include "unsorted/1403d5cf0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/14074b2e0.h"
#include "unsorted/14078c520.h"
#include "unsorted/140b4a300.h"
#include "unsorted/140d39500.h"
#include "unsorted/141cc8010.h"
#include "unsorted/142bc41f0.h"
#include "unsorted/142bc7cd0.h"
#include "unsorted/143768250.h"
#include "unsorted/143768320.h"
#include "unsorted/143768340.h"
#include "unsorted/143768360.h"
#include "unsorted/143768380.h"
#include "unsorted/1437683a0.h"
#include "unsorted/1437683c0.h"
#include "unsorted/1437683e0.h"
#include "unsorted/143768400.h"
#include "unsorted/143768420.h"
#include "unsorted/143768440.h"
#include "unsorted/143768460.h"
#include "unsorted/143768480.h"
#include "unsorted/1437684a0.h"
#include "unsorted/1437684c0.h"
#include "unsorted/1437684e0.h"
#include "unsorted/143768500.h"
#include "unsorted/143768520.h"
#include "unsorted/143768540.h"
#include "unsorted/143768560.h"
#include "unsorted/143768580.h"
#include "unsorted/143768590.h"
#include "unsorted/1437685b0.h"
#include "unsorted/1437685d0.h"
#include "unsorted/143768600.h"
#include "unsorted/143768620.h"
#include "unsorted/143768640.h"
#include "unsorted/144f97130.h"
#include "unsorted/145247960.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1402af120.h"

void sub_141831070(struct s_141831070_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v10, v13;
    struct s_141831070_34 *v5;
    bool v9;
    void *v11, *v12, *v14;
    uint32_t local_5c;

    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = 0;
    do {
        v3 = v2 * 384;
        v4 = *(uint64_u *)(a1->f0x0_64 + v3);
        local_5c = 0x3fffff;
        sub_1400bf810(v4, &local_5c, 0);
        if ((~local_5c & 0x3fffff) != 0) goto continue_b16;
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e90e0));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 != 0x1fffe) goto continue_141831108;
            __trap("bp");
        continue_141831108:
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 != v8) {
                v6 = v9 ? v6 : v8;
            } else {
                break;
            }
        }
        v5->f0x10_32 = v5->f0x10_32 + 1;
        v10 = v5->f0x28_64 + v7;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
        v11 = (void *)v5->f0x0_64;
        if (v11 == NULL) {
            __trap("bp");
        }
        v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
        if (v5->f0x18_64 != 0) {
            sub_14004c030(v5, v12);
        }
        ((struct class_146501de0 *)((struct class_146501de0 *)v12))->ctor_2();
        *(ptr_u *)v12 = (void *)&g_1465053a0;
        sub_1452f06f0(((struct s_140003c80_0 *)(((char *)(v12)) + 192)));
        sub_1452f06f0(((struct s_140003c80_0 *)(((char *)(v12)) + 208)));
        *(uint64_u *)(((char *)(v12)) + 368) = 0;
        *(uint32_u *)(((char *)(v12)) + 380) = 0;
        *(v256_u *)(((char *)(v12)) + 288) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v12)) + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v12)) + 256) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v12)) + 308) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)(v12)) + 384) = 0xaffffffff;
        *(uint128_u *)(((char *)(v12)) + 392) = 0;
        *(uint32_u *)(((char *)(v12)) + 408) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(uint64_u *)v1;
        if (v13 == 0) {
            *(uint32_u *)(((char *)(v12)) + 412) = 0;
        }
        *(uint32_u *)(((char *)(v12)) + 468) = 0;
        *(uint64_u *)(((char *)(v12)) + 488) = 0;
        *(uint32_u *)(((char *)(v12)) + 496) = 0;
        *(uint32_u *)(((char *)(v12)) + 508) = 0;
        *(uint64_u *)(((char *)(v12)) + 516) = 0;
        *(uint32_u *)(((char *)(v12)) + 524) = 0;
        *(uint64_u *)(((char *)(v12)) + 628) = 0;
        *(uint32_u *)(((char *)(v12)) + 636) = 0;
        *(uint32_u *)(((char *)(v12)) + 648) = 0;
        *(v256_u *)(((char *)(v12)) + 568) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v12)) + 536) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v12)) + 592) = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = *(uint64_u *)v1;
        }
        if (v13 == 0) {
            *(uint32_u *)(((char *)(v12)) + 652) = 0;
        }
        *(uint32_u *)(((char *)(v12)) + 656) = 0;
        v14 = ((char *)(v12)) + 153;
        *(uint8_t *)v14 = (*(uint8_t *)v14 & 0xf8) | 6;
        *(uint64_u *)(((char *)(v12)) + 96) = v4;
        sub_141831350(((struct class_146501de0 *)(v12)), ((struct s_141831350_1 *)(v3 + a1->f0x0_64)));
        if ((uint8_t)sub_1403d5cf0(((struct s_1402af170_0 *)(v12))) == 0) {
            VCALL(v12, 11)(v12);
            VCALL(v12, 0)(v12, 1);
        }
    continue_b16:
        v2 = v2 + 1;
    } while (v2 < a1->f0x8_16);
    return;
}

void sub_141831350(struct class_146501de0 *a1, struct s_141831350_1 *a2)
{
    uint64_t v1, v181;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v11, v13, v15, v16, v17, v18, v24, v26, v27, v30, v31, v34,
        v35, v36, v37, v38, v39, v41, v42, v45, v46, v49, v50, v51, v52, v53, v54, v56, v57, v60, v61,
        v64, v65, v66, v67, v68, v69, v71, v72, v75, v76, v79, v80, v81, v82, v83, v84, v86, v87, v90,
        v91, v94, v95, v96, v97, v98, v99, v101, v102, v105, v106, v109, v110, v111, v112, v113, v114,
        v116, v117, v120, v121, v124, v125, v126, v127, v128, v129, v131, v132, v135, v136, v139, v140,
        v141, v142, v143, v144, v146, v147, v150, v151, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v166, v169, v170, v173, v174, v175, v176, v177, v178, v179, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193;
    void *v5, *v7, *v12, *v14, *v28, *v32, *v43, *v47, *v58, *v62, *v73, *v77, *v88, *v92, *v103, *v107,
        *v118, *v122, *v133, *v137, *v148, *v152, *v167, *v171, *v180;
    struct s_141831350_33 *v19;
    struct s_141831350_34 *v20;
    uint8_t v21, v22, v23, v194;
    struct s_141831350_35 *v25;
    uint128_t v29, v33, v44, v48, v59, v63, v74, v78, v89, v93, v104, v108, v119, v123, v134, v138, v149,
        v153, v168, v172;
    struct s_141831350_36 *v40;
    struct s_141831350_37 *v55;
    struct s_141831350_38 *v70;
    struct s_141831350_39 *v85;
    struct s_141831350_40 *v100;
    struct s_141831350_41 *v115;
    struct s_141831350_42 *v130;
    struct s_141831350_43 *v145;
    struct s_141831350_44 *v165;
    struct s_141831350_45 *v182;
    struct s_14078ccd0_0 *v183;
    uint32_t local_20;
    uint32_t local_1c;

    a1->vt->vf1(a1);
    ((struct class_146208150 *)(a1))->sub_141cc8010(a2->f0x10_64, 0xfffffff);
    a1->f0x21c_32 = a2->f0x8_32;
    v1 = a2->f0x0_64;
    a1->f0x220_64 = v1;
    a1->f0x60_64 = v1;
    a1->f0x68_32 = a2->f0x8_32;
    v2 = *(uint32_u *)&g_146bab3f8;
    if ((~v2 & 0x3fffff) != 0) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0xc1d51af7 % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
        if (v4 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)&g_146bab3f8 = v3;
        } else {
            v5 = *(ptr_u *)&g_14abcc538;
            v6 = v4;
            for (;;) {
                v7 = ((char *)(v5)) + (uint64_t)v6 * 12;
                if (*(uint32_u *)v7 == 0xc1d51af7) break;
                v8 = *(uint32_u *)(((char *)(v7)) + 8);
                if (v8 == -1) {
                    v3 = 0x3fffff;
                    *(uint32_u *)&g_146bab3f8 = v3;
                    goto L_b9;
                }
                v6 = v8;
            }
            v9 = *(uint32_u *)(((char *)(v7)) + 4);
            if (v9 == -1) {
                v3 = 0x3fffff;
                *(uint32_u *)&g_146bab3f8 = v3;
            } else {
                v3 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v9 & 0x3fffff);
                *(uint32_u *)&g_146bab3f8 = v3;
            }
        }
    }
L_b9:
    v10 = a2->f0x1c_32;
    if (v10 != 0 && v10 != 0x3adb3357) {
        v11 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v10 % *(uint32_u *)&g_14abcc550) << 2));
        v12 = *(ptr_u *)&g_14abcc538;
        v13 = v11;
        while (v13 != -1) {
            v14 = ((char *)(v12)) + (uint64_t)v13 * 12;
            if (*(uint32_u *)v14 != v10) goto continue_141831452;
            v15 = *(uint32_u *)(((char *)(v14)) + 4);
            if (v15 == -1) break;
            v16 = v15 & 0x3fffff;
            if (v16 == 0x3fffff) break;
            if ((v3 & 0x3fffff) != v16) {
                v17 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v16;
                *(uint32_u *)(((char *)(sub_143768250(a1))) + 8) = v17;
                break;
            }
            a1->f0x296_8 = a1->f0x296_8 | 4;
            break;
        continue_141831452:
            v18 = *(uint32_u *)(((char *)(v14)) + 8);
            v13 = v18;
        }
    }
    sub_143768320(a1, a2->f0x78_32);
    sub_143768340(a1, a2->f0x7c_32);
    sub_143768360(a1, a2->f0x80_32);
    sub_143768380(a1, a2->f0x84_32);
    sub_1437683a0(a1, a2->f0x88_32);
    sub_1437683c0(a1, a2->f0x8c_32);
    sub_1437683e0(a1, a2->f0x90_32);
    sub_143768400(a1, a2->f0x10c_32);
    sub_143768420(a1, a2->f0x110_32);
    a1->f0x1a8_64 = a2->f0x154_64;
    a1->f0x294_8 = (a1->f0x294_8 & 0xfe) | a2->f0x120_8;
    a1->f0x290_32 = a2->f0x150_32;
    sub_143768440(a1, a2->f0xac_32);
    sub_143768460(a1, a2->f0xb0_32);
    sub_143768480(a1, a2->f0x98_32);
    sub_1437684a0(a1, a2->f0x9c_32);
    sub_1437684c0(a1, a2->f0xa0_32);
    sub_1437684e0(a1, a2->f0xa4_32);
    sub_143768500(a1, a2->f0xa8_32);
    a1->f0x288_32 = a2->f0x108_32;
    sub_143768520(a1, a2->f0xb4_32);
    sub_143768540(a1, a2->f0xb8_32);
    sub_143768560(a1, a2->f0xbc_32);
    sub_143768580(a1, a2->f0xc0_32);
    sub_143768590(a1, a2->f0xc4_32);
    a1->f0x12c_32 = a2->f0xec_32;
    a1->f0x140_32 = a2->f0xf0_32;
    a1->f0x144_32 = a2->f0xf4_32;
    sub_1437685b0(a1, a2->f0x100_32);
    sub_1437685d0(a1, a2->f0x104_32);
    sub_143768600(a1, a2->f0x24_32);
    v19 = (struct s_141831350_33 *)a2->f0x118_64;
    if (v19 != NULL) {
        v20 = (struct s_141831350_34 *)sub_144f97130(12);
        if (v20 != NULL) {
            v20->f0x0_64 = v19->f0x0_64;
            v20->f0x8_32 = v19->f0x8_32;
        }
        a1->f0x280_64 = (uint64_t)v20;
    }
    v21 = (a1->f0x295_8 & 0xe0) | (a2->f0x114_8 & 0x1f);
    a1->f0x295_8 = v21;
    a1->f0x148_32 = a2->f0xf8_32;
    a1->f0x14c_32 = a2->f0xfc_32;
    a1->f0x295_8 = (v21 & 0x7f) | (a2->f0x15c_8 << 7);
    sub_143768620(a1, a2->f0x94_32);
    v22 = a1->f0x295_8 & 0xdf;
    v23 = (a1->f0x294_8 & 0xfd) | (a2->f0x121_8 << 1);
    a1->f0x294_8 = v23;
    a1->f0x294_8 = (v23 & 0xfb) | (a2->f0x122_8 << 2);
    a1->f0x295_8 = v22 | (a2->f0x164_8 << 5);
    v24 = a2->f0x2c_32;
    if (v24 != 0) {
        v25 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v26 = v25->f0x20_32;
        if (v26 == 0) {
            v27 = 0;
            a1->f0xe4_32 = v27;
        } else {
            v28 = (void *)v25->f0x28_64;
            v29 = (uint8_t)v24 & 0x7f;
            v30 = v24 >> 7;
            for (;;) {
                v31 = v30 & (v26 - 1);
                v32 = ((char *)(v28)) + (uint64_t)v31 * 272;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = (uint16_t)v34;
                    do {
                        v36 = ctz32(v35);
                        if (*(uint32_u *)(((char *)(v32)) + 16 + (v36 << 4)) != v24) goto continue_14183177f;
                        if ((v36 | (v31 << 4)) != -1) {
                            v37 = v24;
                            goto break_b35;
                        }
                        v37 = 0;
                        goto break_b35;
                    continue_14183177f:
                        v38 = (v35 - 1) & v35;
                        v35 = v38;
                    } while (v35 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                    v37 = 0;
                    break;
                }
                v30 = v31 + 1;
            }
        break_b35:
            a1->f0xe4_32 = v37;
        }
    }
    v39 = a2->f0x30_32;
    if (v39 != 0) {
        v40 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v41 = v40->f0x20_32;
        if (v41 == 0) {
            v42 = 0;
            a1->f0xe8_32 = v42;
        } else {
            v43 = (void *)v40->f0x28_64;
            v44 = (uint8_t)v39 & 0x7f;
            v45 = v39 >> 7;
            for (;;) {
                v46 = v45 & (v41 - 1);
                v47 = ((char *)(v43)) + (uint64_t)v46 * 272;
                v48 = *(uint128_t *)v47;
                v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v49 != 0) {
                    v50 = (uint16_t)v49;
                    do {
                        v51 = ctz32(v50);
                        if (*(uint32_u *)(((char *)(v47)) + 16 + (v51 << 4)) != v39) goto continue_14183181a;
                        if ((v51 | (v46 << 4)) != -1) {
                            v52 = v39;
                            goto break_b47;
                        }
                        v52 = 0;
                        goto break_b47;
                    continue_14183181a:
                        v53 = (v50 - 1) & v50;
                        v50 = v53;
                    } while (v50 != 0);
                }
                if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                    v52 = 0;
                    break;
                }
                v45 = v46 + 1;
            }
        break_b47:
            a1->f0xe8_32 = v52;
        }
    }
    v54 = a2->f0x34_32;
    if (v54 != 0) {
        v55 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v56 = v55->f0x20_32;
        if (v56 == 0) {
            v57 = 0;
            a1->f0xec_32 = v57;
        } else {
            v58 = (void *)v55->f0x28_64;
            v59 = (uint8_t)v54 & 0x7f;
            v60 = v54 >> 7;
            for (;;) {
                v61 = v60 & (v56 - 1);
                v62 = ((char *)(v58)) + (uint64_t)v61 * 272;
                v63 = *(uint128_t *)v62;
                v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v64 != 0) {
                    v65 = (uint16_t)v64;
                    do {
                        v66 = ctz32(v65);
                        if (*(uint32_u *)(((char *)(v62)) + 16 + (v66 << 4)) != v54) goto continue_1418318b5;
                        if ((v66 | (v61 << 4)) != -1) {
                            v67 = v54;
                            goto break_b59;
                        }
                        v67 = 0;
                        goto break_b59;
                    continue_1418318b5:
                        v68 = (v65 - 1) & v65;
                        v65 = v68;
                    } while (v65 != 0);
                }
                if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) {
                    v67 = 0;
                    break;
                }
                v60 = v61 + 1;
            }
        break_b59:
            a1->f0xec_32 = v67;
        }
    }
    v69 = a2->f0x38_32;
    if (v69 != 0) {
        v70 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v71 = v70->f0x20_32;
        if (v71 == 0) {
            v72 = 0;
            a1->f0xf0_32 = v72;
        } else {
            v73 = (void *)v70->f0x28_64;
            v74 = (uint8_t)v69 & 0x7f;
            v75 = v69 >> 7;
            for (;;) {
                v76 = v75 & (v71 - 1);
                v77 = ((char *)(v73)) + (uint64_t)v76 * 272;
                v78 = *(uint128_t *)v77;
                v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v79 != 0) {
                    v80 = (uint16_t)v79;
                    do {
                        v81 = ctz32(v80);
                        if (*(uint32_u *)(((char *)(v77)) + 16 + (v81 << 4)) != v69) goto continue_141831950;
                        if ((v81 | (v76 << 4)) != -1) {
                            v82 = v69;
                            goto break_b71;
                        }
                        v82 = 0;
                        goto break_b71;
                    continue_141831950:
                        v83 = (v80 - 1) & v80;
                        v80 = v83;
                    } while (v80 != 0);
                }
                if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) {
                    v82 = 0;
                    break;
                }
                v75 = v76 + 1;
            }
        break_b71:
            a1->f0xf0_32 = v82;
        }
    }
    v84 = a2->f0x3c_32;
    if (v84 != 0) {
        v85 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v86 = v85->f0x20_32;
        if (v86 == 0) {
            v87 = 0;
            a1->f0xf4_32 = v87;
        } else {
            v88 = (void *)v85->f0x28_64;
            v89 = (uint8_t)v84 & 0x7f;
            v90 = v84 >> 7;
            for (;;) {
                v91 = v90 & (v86 - 1);
                v92 = ((char *)(v88)) + (uint64_t)v91 * 272;
                v93 = *(uint128_t *)v92;
                v94 = movemask8x16(v_eq8x16(v93, v_shuffle8x16(v89, v89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v94 != 0) {
                    v95 = (uint16_t)v94;
                    do {
                        v96 = ctz32(v95);
                        if (*(uint32_u *)(((char *)(v92)) + 16 + (v96 << 4)) != v84) goto continue_1418319eb;
                        if ((v96 | (v91 << 4)) != -1) {
                            v97 = v84;
                            goto break_b83;
                        }
                        v97 = 0;
                        goto break_b83;
                    continue_1418319eb:
                        v98 = (v95 - 1) & v95;
                        v95 = v98;
                    } while (v95 != 0);
                }
                if (movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0) {
                    v97 = 0;
                    break;
                }
                v90 = v91 + 1;
            }
        break_b83:
            a1->f0xf4_32 = v97;
        }
    }
    v99 = a2->f0x40_32;
    if (v99 != 0) {
        v100 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v101 = v100->f0x20_32;
        if (v101 == 0) {
            v102 = 0;
            a1->f0xf8_32 = v102;
        } else {
            v103 = (void *)v100->f0x28_64;
            v104 = (uint8_t)v99 & 0x7f;
            v105 = v99 >> 7;
            for (;;) {
                v106 = v105 & (v101 - 1);
                v107 = ((char *)(v103)) + (uint64_t)v106 * 272;
                v108 = *(uint128_t *)v107;
                v109 = movemask8x16(v_eq8x16(v108, v_shuffle8x16(v104, v104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v109 != 0) {
                    v110 = (uint16_t)v109;
                    do {
                        v111 = ctz32(v110);
                        if (*(uint32_u *)(((char *)(v107)) + 16 + (v111 << 4)) != v99) goto continue_141831a86;
                        if ((v111 | (v106 << 4)) != -1) {
                            v112 = v99;
                            goto break_b95;
                        }
                        v112 = 0;
                        goto break_b95;
                    continue_141831a86:
                        v113 = (v110 - 1) & v110;
                        v110 = v113;
                    } while (v110 != 0);
                }
                if (movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0)) != 0) {
                    v112 = 0;
                    break;
                }
                v105 = v106 + 1;
            }
        break_b95:
            a1->f0xf8_32 = v112;
        }
    }
    v114 = a2->f0x44_32;
    if (v114 != 0) {
        v115 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v116 = v115->f0x20_32;
        if (v116 == 0) {
            v117 = 0;
            a1->f0xfc_32 = v117;
        } else {
            v118 = (void *)v115->f0x28_64;
            v119 = (uint8_t)v114 & 0x7f;
            v120 = v114 >> 7;
            for (;;) {
                v121 = v120 & (v116 - 1);
                v122 = ((char *)(v118)) + (uint64_t)v121 * 272;
                v123 = *(uint128_t *)v122;
                v124 = movemask8x16(v_eq8x16(v123, v_shuffle8x16(v119, v119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v124 != 0) {
                    v125 = (uint16_t)v124;
                    do {
                        v126 = ctz32(v125);
                        if (*(uint32_u *)(((char *)(v122)) + 16 + (v126 << 4)) != v114) goto continue_141831b21;
                        if ((v126 | (v121 << 4)) != -1) {
                            v127 = v114;
                            goto break_b107;
                        }
                        v127 = 0;
                        goto break_b107;
                    continue_141831b21:
                        v128 = (v125 - 1) & v125;
                        v125 = v128;
                    } while (v125 != 0);
                }
                if (movemask8x16(v_select8x16(v123, v_neg8x16(v123), v123) & v_ne8x16(v123, 0)) != 0) {
                    v127 = 0;
                    break;
                }
                v120 = v121 + 1;
            }
        break_b107:
            a1->f0xfc_32 = v127;
        }
    }
    v129 = a2->f0x48_32;
    if (v129 != 0) {
        v130 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v131 = v130->f0x20_32;
        if (v131 == 0) {
            v132 = 0;
            a1->f0x100_32 = v132;
        } else {
            v133 = (void *)v130->f0x28_64;
            v134 = (uint8_t)v129 & 0x7f;
            v135 = v129 >> 7;
            for (;;) {
                v136 = v135 & (v131 - 1);
                v137 = ((char *)(v133)) + (uint64_t)v136 * 272;
                v138 = *(uint128_t *)v137;
                v139 = movemask8x16(v_eq8x16(v138, v_shuffle8x16(v134, v134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v139 != 0) {
                    v140 = (uint16_t)v139;
                    do {
                        v141 = ctz32(v140);
                        if (*(uint32_u *)(((char *)(v137)) + 16 + (v141 << 4)) != v129) goto continue_141831bbc;
                        if ((v141 | (v136 << 4)) != -1) {
                            v142 = v129;
                            goto break_b119;
                        }
                        v142 = 0;
                        goto break_b119;
                    continue_141831bbc:
                        v143 = (v140 - 1) & v140;
                        v140 = v143;
                    } while (v140 != 0);
                }
                if (movemask8x16(v_select8x16(v138, v_neg8x16(v138), v138) & v_ne8x16(v138, 0)) != 0) {
                    v142 = 0;
                    break;
                }
                v135 = v136 + 1;
            }
        break_b119:
            a1->f0x100_32 = v142;
        }
    }
    v144 = a2->f0x4c_32;
    if (v144 != 0) {
        v145 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v146 = v145->f0x20_32;
        if (v146 == 0) {
            v147 = 0;
            a1->f0x104_32 = v147;
        } else {
            v148 = (void *)v145->f0x28_64;
            v149 = (uint8_t)v144 & 0x7f;
            v150 = v144 >> 7;
            for (;;) {
                v151 = v150 & (v146 - 1);
                v152 = ((char *)(v148)) + (uint64_t)v151 * 272;
                v153 = *(uint128_t *)v152;
                v154 = movemask8x16(v_eq8x16(v153, v_shuffle8x16(v149, v149, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v154 != 0) {
                    v155 = (uint16_t)v154;
                    do {
                        v156 = ctz32(v155);
                        if (*(uint32_u *)(((char *)(v152)) + 16 + (v156 << 4)) != v144) goto continue_141831c57;
                        if ((v156 | (v151 << 4)) != -1) {
                            v157 = v144;
                            goto break_b131;
                        }
                        v157 = 0;
                        goto break_b131;
                    continue_141831c57:
                        v158 = (v155 - 1) & v155;
                        v155 = v158;
                    } while (v155 != 0);
                }
                if (movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0)) != 0) {
                    v157 = 0;
                    break;
                }
                v150 = v151 + 1;
            }
        break_b131:
            a1->f0x104_32 = v157;
        }
    }
    sub_140d396d0(a1, a2->f0x20_32);
    sub_142bc41f0(&local_1c, a2->f0x68_32);
    a1->f0x128_32 = local_1c;
    v159 = a2->f0x50_32;
    if (v159 != 0) {
        a1->f0x110_32 = v159;
    }
    v160 = a2->f0x54_32;
    if (v160 != 0) {
        a1->f0x114_32 = v160;
    }
    v161 = a2->f0x58_32;
    if (v161 != 0) {
        a1->f0x118_32 = v161;
    }
    v162 = a2->f0x5c_32;
    if (v162 == 0) {
        if (a1->f0x264_32 != 0xf6a70676) {
            a1->f0x11c_32 = 0xec4feac8;
        } else {
            a1->f0x11c_32 = 0xe4df46d5;
        }
    } else {
        a1->f0x11c_32 = v162;
    }
    v163 = a2->f0x64_32;
    if (v163 == 0) {
        v164 = 0;
    } else {
        v165 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v166 = v165->f0x20_32;
        if (v166 == 0) {
            v164 = 0;
        } else {
            v167 = (void *)v165->f0x28_64;
            v168 = (uint8_t)v163 & 0x7f;
            v169 = v163 >> 7;
            for (;;) {
                v170 = v169 & (v166 - 1);
                v171 = ((char *)(v167)) + (uint64_t)v170 * 272;
                v172 = *(uint128_t *)v171;
                v173 = movemask8x16(v_eq8x16(v172, v_shuffle8x16(v168, v168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v173 != 0) {
                    v174 = (uint16_t)v173;
                    do {
                        v175 = ctz32(v174);
                        if (*(uint32_u *)(((char *)(v171)) + 16 + (v175 << 4)) != v163) goto continue_141831d6d;
                        if ((v175 | (v170 << 4)) != -1) {
                            v164 = v163;
                            goto L_b154;
                        }
                        v164 = 0;
                        goto L_b154;
                    continue_141831d6d:
                        v176 = (v174 - 1) & v174;
                        v174 = v176;
                    } while (v174 != 0);
                }
                if (movemask8x16(v_select8x16(v172, v_neg8x16(v172), v172) & v_ne8x16(v172, 0)) != 0) break;
                v169 = v170 + 1;
            }
            v164 = 0;
        }
    }
L_b154:
    a1->f0x124_32 = v164;
    v177 = a2->f0x28_32;
    if (v177 != 0 && v177 != 0x3adb3357) {
        sub_142bc7cd0(&local_20, v177);
        v178 = local_20;
        if (v178 != 0) {
            a1->f0x108_32 = v178;
        }
    }
    a1->f0x130_32 = a2->f0x6c_32;
    a1->f0x134_32 = a2->f0x70_32;
    a1->f0x138_32 = a2->f0x74_32;
    a1->f0x150_32 = a2->f0x124_32;
    a1->f0x17c_32 = a2->f0xc8_32;
    v179 = a2->f0xcc_32;
    a1->f0x180_64 = 0xffffffff;
    a1->f0x188_32 = v179;
    a1->f0x18c_32 = 0;
    a1->f0x190_32 = a2->f0xd0_32;
    a1->f0x194_32 = a2->f0xd4_32;
    a1->f0x198_32 = a2->f0xd8_32;
    a1->f0x154_32 = a2->f0x128_32;
    a1->f0x1a4_32 = a2->f0x14c_32;
    a1->f0x19c_32 = a2->f0x148_32;
    a1->f0x1c8_32 = a2->f0x138_32;
    a1->f0x1cc_64 = a2->f0x13c_64;
    a1->f0x1e0_64 = a2->f0x12c_64;
    a1->f0x295_8 = (a1->f0x295_8 & 0xbf) | (a2->f0x134_8 << 6);
    a1->f0x1f8_32 = a2->f0x144_32;
    v180 = (void *)a2->f0x178_64;
    if (v180 != NULL) {
        v181 = sub_144f97130(16);
        if (v181 != 0) {
            *(uint128_u *)v181 = *(uint128_u *)v180;
        }
        a1->f0x210_64 = v181;
    }
    v182 = (struct s_141831350_45 *)sub_140b4aeb0(a1->f0x234_32);
    if (v182 != NULL && v182->f0x37_8 == 1) {
        v183 = (struct s_14078ccd0_0 *)sub_144f97130(2144);
        sub_14074b2e0(v183);
        a1->f0x1b8_64 = (uint64_t)v183;
        sub_14078ccd0(v183);
    }
    a1->f0x168_64 = a2->f0xdc_64;
    v184 = a2->f0xe4_32;
    if (v184 != 0) {
        v185 = v184;
        a1->f0x170_32 = v185;
    } else {
        v186 = *(uint32_u *)&g_14a031818;
        if (v186 != 0) {
            v187 = v186;
            a1->f0x170_32 = v187;
        }
    }
    v188 = a2->f0xe8_32;
    if (v188 != 0) {
        v189 = v188;
        a1->f0x174_32 = v189;
    } else {
        v190 = a2->f0xe4_32;
        if (v190 != 0) {
            v191 = v190;
            a1->f0x174_32 = v191;
        } else {
            v192 = *(uint32_u *)&g_14a031818;
            if (v192 != 0) {
                v193 = v192;
                a1->f0x174_32 = v193;
            }
        }
    }
    a1->f0x1fc_32 = a2->f0x18_32;
    a1->f0x200_32 = a2->f0x160_32;
    a1->f0x1b0_32 = (uint32_t)sub_143768640(((struct s_1402af170_0 *)(a1)));
    v194 = (a1->f0x296_8 & 0xfe) | a2->f0x165_8;
    a1->f0x296_8 = v194;
    a1->f0x296_8 = (v194 & 0xfd) | (a2->f0x166_8 << 1);
    a1->f0x204_32 = a2->f0x168_32;
    a1->f0x208_32 = a2->f0x16c_32;
    a1->f0x20c_32 = a2->f0x170_32;
    a1->f0x218_32 = a2->f0x174_32;
    return;
}
