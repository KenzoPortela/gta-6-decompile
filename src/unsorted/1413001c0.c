#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413001c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140076db0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140519130.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/1407fe850.h"
#include "unsorted/140e04e90.h"
#include "unsorted/1410107b0.h"
#include "unsorted/141301640.h"
#include "unsorted/143b70860.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144dece80.h"
#include "unsorted/144e3af40.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f57850.h"
#include "unsorted/145307e30.h"

void sub_1413001c0(void)
{
    uint128_t v1, v2, v191;
    uint32_t v3, v4, v27, v28, v29, v30, v31, v34, v37, v38, v59, v60, v62, v63, v64, v66, v69, v71, v73,
        v75, v76, v77, v96, v115, v116, v117, v118, v121, v123, v124, v125, v126, v127, v147, v166, v185,
        v187, v188, v190, v195, v196, v197, v198, v199, v202, v203, v204, v207, v208;
    uint16_t v5;
    uint64_t v6, v8, v25, v32, v33, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v68, v79, v98, v119, v120, v122, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v149,
        v168, v201, v206;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v70, *v78, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92,
        *v93, *v94, *v95, *v97, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109,
        *v110, *v111, *v112, *v113, *v114, *v148, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157,
        *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v167, *v169, *v170, *v171, *v172, *v173,
        *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v200;
    int32_t v26, v194;
    struct s_1413001c0_32 *v61;
    struct s_1413001c0_37 *v65;
    int64_t v67;
    bool v72, v74;
    struct s_1413001c0_33 *v186;
    struct s_1413001c0_35 *v189;
    struct s_1413001c0_36 *v192, *v193;
    struct s_143b72a00_0 *v205;
    uint8_t local_378[40];
    uint32_t local_350;
    uint8_t local_34c[4];
    uint8_t local_348[32];
    uint32_t local_328;
    uint8_t local_324[4];
    uint32_t local_320;
    uint32_t local_31c;
    uint128_t local_318;
    uint8_t local_308[16];
    uint8_t local_2f8[576];
    uint128_t local_78;
    uint128_t local_68;

    sub_140e04e90(&local_318);
    v1 = local_318;
    v2 = *(uint128_t *)&g_149276d50;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        *(uint128_t *)&g_149276d50 = local_318;
        *(uint32_u *)&g_149276d60 = (uint32_t)sub_145308c40();
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
            local_68 = local_318;
            sub_144dece80(&local_350, &local_68, 0);
            v3 = local_350;
            if (v3 != *(uint32_u *)&g_149276d40) {
                v4 = *(uint32_u *)&g_149276d68;
                *(uint32_u *)&g_149276d40 = v3;
                if (v4 == 0) {
                    v5 = v3;
                    v6 = v3 >> 16;
                } else {
                    v7 = *(ptr_u *)&g_149276d70;
                    v8 = 0;
                    do {
                        v9 = v7 + v8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                            *(uint8_t *)v9 = 128;
                        }
                        v10 = v9 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                            *(uint8_t *)v10 = 128;
                        }
                        v11 = v9 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                            *(uint8_t *)v11 = 128;
                        }
                        v12 = v9 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = v9 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = v9 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = v9 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = v9 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = v9 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = v9 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = v9 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = v9 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = v9 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = v9 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = v9 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = v9 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v8 = v8 + 80;
                    } while (((uint64_t)v4 << 4) + ((uint64_t)v4 << 6) != v8);
                    v5 = *(uint16_u *)&g_149276d40;
                    v6 = *(uint16_u *)&g_149276d42;
                }
                *(uint32_u *)&g_149276d6c = 0;
                if ((uint8_t)sub_144d9d7a0(v5, v6) == 0) {
                    *(uint64_u *)&g_149276d48 = 0;
                } else {
                    v25 = sub_144ee64a0((uint32_t)(int16_t)v5);
                    v26 = *(uint32_u *)&g_14a9e8ac8;
                    *(uint64_u *)&g_149276d48 = v25;
                    if (v26 >= 1) {
                        v27 = *(uint32_u *)&g_149276d40;
                        *(uint64_u *)local_308 = 8;
                        *(uint64_u *)local_2f8 = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[8] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[80] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[88] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[160] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[168] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[240] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[248] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[320] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[328] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[400] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[408] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[480] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[488] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[560] = 0x8080808080808080;
                        *(uint64_u *)&local_2f8[568] = 0x8080808080808080;
                        sub_143b713e0(v27, (uint32_t)v26, local_308);
                        v28 = *(uint32_u *)local_308;
                        v29 = v28 << 4;
                        if (v29 == 0) {
                            v30 = 0;
                        } else {
                            v30 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(local_2f8 + (uint64_t)(v30 >> 4) * 80 + (v30 & 0xf)))) break;
                                v31 = v30 + 1;
                                if (v29 == v31) {
                                    v30 = v29;
                                    break;
                                }
                                v30 = v31;
                            }
                        }
                        v32 = (uint64_t)v29 * 5;
                        v33 = (uint64_t)(v30 >> 4) * 80 + ((uint64_t)(v30 & 0xf) << 2);
                        if (v33 == v32) {
                            v34 = v28;
                        } else {
                            v35 = v33 + 16;
                            do {
                                v36 = v35 + (uint64_t)local_2f8;
                                sub_143b72630(&g_149276d68, local_348, v36);
                                if (*(uint8_t *)&local_348[16] == 1) {
                                    v37 = *(uint32_u *)&local_348[12];
                                    *(uint32_u *)((uint64_t)(v37 >> 4) * 80 + *(uint64_u *)local_348 + ((uint64_t)(v37 & 0xf) << 2) + 16) = *(uint32_u *)v36;
                                }
                                if (v30 == v29) {
                                    v38 = v29;
                                    goto continue_b304;
                                }
                                v38 = v30 + 1;
                                for (;;) {
                                    if (v38 >= v29) {
                                        if (v38 == v29) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(local_2f8 + (uint64_t)(v38 >> 4) * 80 + (v38 & 0xf)))) goto continue_b304;
                                    v38 = v38 + 1;
                                }
                                v38 = v29;
                            continue_b304:
                                v35 = (uint64_t)(v38 >> 4) * 80 + ((uint64_t)(v38 & 0xf) << 2) + 16;
                                v30 = v38;
                            } while (v35 != v32 + 16);
                            v34 = *(uint32_u *)local_308;
                        }
                        if (v34 != 0) {
                            v39 = v34;
                            v40 = 0;
                            do {
                                v41 = (uint64_t)local_378 + v40;
                                v42 = v41 + 128;
                                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                                    *(uint8_t *)v42 = 128;
                                }
                                v43 = v41 + 129;
                                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                                    *(uint8_t *)v43 = 128;
                                }
                                v44 = v41 + 130;
                                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                                    *(uint8_t *)v44 = 128;
                                }
                                v45 = v41 + 131;
                                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                                    *(uint8_t *)v45 = 128;
                                }
                                v46 = v41 + 132;
                                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                    *(uint8_t *)v46 = 128;
                                }
                                v47 = v41 + 133;
                                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                    *(uint8_t *)v47 = 128;
                                }
                                v48 = v41 + 134;
                                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                                    *(uint8_t *)v48 = 128;
                                }
                                v49 = v41 + 135;
                                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                                    *(uint8_t *)v49 = 128;
                                }
                                v50 = v41 + 136;
                                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                    *(uint8_t *)v50 = 128;
                                }
                                v51 = v41 + 137;
                                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                                    *(uint8_t *)v51 = 128;
                                }
                                v52 = v41 + 138;
                                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                                    *(uint8_t *)v52 = 128;
                                }
                                v53 = v41 + 139;
                                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                    *(uint8_t *)v53 = 128;
                                }
                                v54 = v41 + 140;
                                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                    *(uint8_t *)v54 = 128;
                                }
                                v55 = v41 + 141;
                                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                    *(uint8_t *)v55 = 128;
                                }
                                v56 = v41 + 142;
                                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                    *(uint8_t *)v56 = 128;
                                }
                                v57 = v41 + 143;
                                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                    *(uint8_t *)v57 = 128;
                                }
                                v40 = v40 + 80;
                            } while ((v39 << 4) + (v39 << 6) != v40);
                        }
                    }
                }
            }
        } else {
            sub_144e3af40(&g_149276d40);
            *(uint64_u *)&g_149276d48 = 0;
            *(uint32_u *)&g_14a9e8ac8 = 0;
            *(uint8_t *)&g_14a9e8acc = 0;
        }
    }
    sub_144eba160(local_324, 0);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_324, *(uint16_u *)&local_324[2]) != 0) {
        v58 = sub_144d9d7a0(*(uint16_u *)&g_149276d38, *(uint16_u *)&g_149276d3a);
        v59 = *(uint32_u *)local_324;
        if ((uint8_t)v58 != 0) {
            v60 = *(uint32_u *)&g_149276d38;
            if (v60 == v59) {
                v61 = *(ptr_u *)&g_149276d20;
                if (v61 != NULL && *(uint64_u *)&g_149276d28 != 0) goto L_b8;
                if (*(uint64_u *)&g_14ab769a0 != 0) {
                    v62 = v60;
                    goto L_b126;
                }
                return;
            }
        }
        v63 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&g_149276d38 = v59;
        v64 = v59 >> 16;
        *(uint32_u *)&g_149276d3c = v63;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v59, v64) == 0) {
            v61 = *(ptr_u *)&g_149276d20;
        } else {
            v61 = (struct s_1413001c0_32 *)sub_144ee64a0((uint32_t)(int16_t)v59);
            *(ptr_u *)&g_149276d20 = v61;
            v65 = (struct s_1413001c0_37 *)sub_144f57850(v59);
            if (v61 == NULL) {
                if (v65 != NULL) {
                    v66 = v59;
                    v62 = v66;
                    v67 = (uint64_t)(*(uint64_u *)&g_14ab769a0 != 0) * 3 + 3;
                    goto L_b169;
                }
                return;
            }
            if (v65 != NULL) {
                sub_144d9d8a0((uint16_t)v64, &local_31c);
                v68 = sub_144ee6940(*(uint64_u *)(v65->f0x20_64 + 216), local_31c);
                v69 = v61->f0x20_32;
                v70 = (void *)v61->f0x28_64;
                v71 = (uint32_t)sub_141301640(v69, v70, (uint32_t)v68);
                v72 = v71 == -1;
                *(uint64_u *)&g_149276d28 = v72 ? 0 : (v72 ? 0 : (uint64_t)(v71 >> 4) * 400 + (uint64_t)v70 + (uint64_t)(v71 & 0xf) * 24 + 16) + 8;
                v73 = (uint32_t)sub_141301640(v69, v70, 0xe69e4c84);
                v74 = v73 == -1;
                *(uint64_u *)&g_149276d30 = v74 ? 0 : (v74 ? 0 : (uint64_t)(v73 >> 4) * 400 + (uint64_t)v70 + (uint64_t)(v73 & 0xf) * 24 + 16) + 8;
            }
        }
        if (v61 == NULL) {
            v62 = v59;
        } else {
            if (*(uint64_u *)&g_149276d28 != 0) goto L_b8;
            v62 = v59;
        }
    L_b126:
        v75 = v62;
        v65 = (struct s_1413001c0_37 *)sub_144f57850(v62);
        if (v65 == NULL) {
            return;
        }
        if (v61 == NULL) {
            v62 = v75;
            v67 = (uint64_t)(*(uint64_u *)&g_14ab769a0 != 0) * 3 + 3;
        } else {
            v76 = v61->f0x14_32;
            if (v76 != 0) {
                v67 = v76;
            } else {
                v62 = v75;
                v67 = (uint64_t)(*(uint64_u *)&g_14ab769a0 != 0) * 3 + 3;
            }
        }
    L_b169:
        *(uint64_u *)local_308 = 8;
        *(uint64_u *)local_2f8 = 0x8080808080808080;
        *(uint64_u *)&local_2f8[8] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[80] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[88] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[160] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[168] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[240] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[248] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[320] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[328] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[400] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[408] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[480] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[488] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[560] = 0x8080808080808080;
        *(uint64_u *)&local_2f8[568] = 0x8080808080808080;
        sub_143b713e0(v62, v67, local_308);
        v77 = *(uint32_u *)&g_149276d10;
        if (v77 != 0) {
            v78 = *(ptr_u *)&g_149276d18;
            v79 = 0;
            do {
                v80 = v78 + v79;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v80 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = v80 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = v80 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = v80 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = v80 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = v80 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = v80 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = v80 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v80 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v80 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = v80 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = v80 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = v80 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v94 = v80 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = v80 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v79 = v79 + 80;
            } while (((uint64_t)v77 << 4) + ((uint64_t)v77 << 6) != v79);
        }
        v96 = *(uint32_u *)&g_149276e20;
        *(uint32_u *)&g_149276d14 = 0;
        if (v96 != 0) {
            v97 = *(ptr_u *)&g_149276e28;
            v98 = 0;
            do {
                v99 = v97 + v98;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v100 = v99 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                }
                v101 = v99 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                    *(uint8_t *)v101 = 128;
                }
                v102 = v99 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                    *(uint8_t *)v102 = 128;
                }
                v103 = v99 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                }
                v104 = v99 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                    *(uint8_t *)v104 = 128;
                }
                v105 = v99 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                }
                v106 = v99 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                }
                v107 = v99 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                    *(uint8_t *)v107 = 128;
                }
                v108 = v99 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                    *(uint8_t *)v108 = 128;
                }
                v109 = v99 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                    *(uint8_t *)v109 = 128;
                }
                v110 = v99 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                    *(uint8_t *)v110 = 128;
                }
                v111 = v99 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                    *(uint8_t *)v111 = 128;
                }
                v112 = v99 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                    *(uint8_t *)v112 = 128;
                }
                v113 = v99 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                    *(uint8_t *)v113 = 128;
                }
                v114 = v99 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                    *(uint8_t *)v114 = 128;
                }
                v98 = v98 + 80;
            } while (((uint64_t)v96 << 4) + ((uint64_t)v96 << 6) != v98);
        }
        *(uint32_u *)&g_149276e24 = 0;
        v115 = *(uint32_u *)local_308;
        v116 = v115 << 4;
        if (v116 == 0) {
            v117 = 0;
        } else {
            v117 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(local_2f8 + (uint64_t)(v117 >> 4) * 80 + (v117 & 0xf)))) break;
                v118 = v117 + 1;
                if (v116 == v118) {
                    v117 = v116;
                    break;
                }
                v117 = v118;
            }
        }
        v119 = (uint64_t)v116 * 5;
        v120 = (uint64_t)(v117 >> 4) * 80 + ((uint64_t)(v117 & 0xf) << 2);
        if (v120 == v119) {
            v121 = v115;
        } else {
            v122 = v120 + 16;
            do {
                v123 = *(uint32_u *)(local_378 + v122 + 128);
                if ((uint16_t)v123 == (uint16_t)*(uint32_u *)&g_149276d38) {
                    sub_144d9d8a0((uint16_t)(v123 >> 16), &local_328);
                    v124 = (uint32_t)sub_144ee6940(*(uint64_u *)(v65->f0x20_64 + 216), local_328);
                    local_350 = v124;
                    sub_1406d25e0(&g_149276d10, local_348, &local_350);
                    v125 = v124;
                } else {
                    local_350 = v123;
                    sub_143b72630(&g_149276e20, local_348, &local_350);
                    v125 = v123;
                }
                if (*(uint8_t *)&local_348[16] == 1) {
                    v126 = *(uint32_u *)&local_348[12];
                    *(uint32_u *)((uint64_t)(v126 >> 4) * 80 + *(uint64_u *)local_348 + ((uint64_t)(v126 & 0xf) << 2) + 16) = v125;
                }
                if (v117 == v116) {
                    v127 = v116;
                    goto continue_b252;
                }
                v127 = v117 + 1;
                for (;;) {
                    if (v127 >= v116) {
                        if (v127 == v116) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(local_2f8 + (uint64_t)(v127 >> 4) * 80 + (v127 & 0xf)))) goto continue_b252;
                    v127 = v127 + 1;
                }
                v127 = v116;
            continue_b252:
                v122 = (uint64_t)(v127 >> 4) * 80 + ((uint64_t)(v127 & 0xf) << 2) + 16;
                v117 = v127;
            } while (v122 != v119 + 16);
            v121 = *(uint32_u *)local_308;
        }
        if (v121 == 0) {
            return;
        }
        v128 = v121;
        v129 = 0;
        do {
            v130 = (uint64_t)local_378 + v129;
            v131 = v130 + 128;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v130 + 129;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v130 + 130;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v130 + 131;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v130 + 132;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v130 + 133;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v130 + 134;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v130 + 135;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v130 + 136;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v130 + 137;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v130 + 138;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v130 + 139;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v130 + 140;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v130 + 141;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v130 + 142;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v130 + 143;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v129 = v129 + 80;
        } while ((v128 << 4) + (v128 << 6) != v129);
    } else {
        sub_141301340();
    }
    return;
L_b8:
    v147 = *(uint32_u *)&g_149276d10;
    if (v147 != 0) {
        v148 = *(ptr_u *)&g_149276d18;
        v149 = 0;
        do {
            v150 = v148 + v149;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v150 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v150 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v150 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v150 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v150 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v150 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v150 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v150 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v150 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v150 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v150 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v150 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v150 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v150 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v150 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v149 = v149 + 80;
        } while (((uint64_t)v147 << 4) + ((uint64_t)v147 << 6) != v149);
    }
    v166 = *(uint32_u *)&g_149276e20;
    *(uint32_u *)&g_149276d14 = 0;
    if (v166 != 0) {
        v167 = *(ptr_u *)&g_149276e28;
        v168 = 0;
        for (;;) {
            v169 = v167 + v168;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v169 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v169 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = v169 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v169 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v169 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v169 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v169 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v169 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = v169 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = v169 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = v169 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = v169 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v169 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v169 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v169 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v168 = v168 + 80;
            if (((uint64_t)v166 << 4) + ((uint64_t)v166 << 6) == v168) break;
        }
    }
    v185 = *(uint32_u *)&g_149276d38;
    *(uint32_u *)&g_149276e24 = 0;
    v186 = (struct s_1413001c0_33 *)sub_144f57850(v185);
    if (v186 != NULL) {
        sub_144d9d8a0((uint16_t)(v185 >> 16), &local_320);
        v187 = (uint32_t)sub_144ee6940(*(uint64_u *)(v186->f0x20_64 + 216), local_320);
        *(uint32_u *)local_348 = v187;
        sub_1406d25e0(&g_149276d10, local_308, local_348);
        if (*(uint8_t *)local_2f8 == 1) {
            v188 = *(uint32_u *)&local_308[12];
            *(uint32_u *)((uint64_t)(v188 >> 4) * 80 + *(uint64_u *)local_308 + ((uint64_t)(v188 & 0xf) << 2) + 16) = v187;
        }
    }
    *(ptr_u *)&local_348[24] = v186;
    sub_144ebabe0(local_348);
    v189 = *(ptr_u *)&g_149276d28;
    v190 = v189->f0x4_32;
    if (v190 == 0) {
        return;
    }
    v191 = *(uint128_t *)local_348;
    v192 = (struct s_1413001c0_36 *)v189->f0x8_64;
    v193 = v192;
    do {
        local_78 = v191;
        if ((uint8_t)sub_144ee6580(v193, &local_78) == 0) goto continue_b57;
        if (v193->f0x0_8 == 1) {
            if (*(uint64_u *)&local_348[24] == 0) {
                return;
            }
            v194 = *(uint32_u *)(*(uint64_u *)&local_348[24] + 276);
            if (v194 < 1) {
                return;
            }
            v195 = 0;
            do {
                v196 = (uint32_t)sub_144ee6940(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_348[24] + 32) + 216), v195);
                local_350 = v196;
                sub_1406d25e0(&g_149276d10, local_308, &local_350);
                if (*(uint8_t *)local_2f8 == 1) {
                    v197 = *(uint32_u *)&local_308[12];
                    *(uint32_u *)((uint64_t)(v197 >> 4) * 80 + *(uint64_u *)local_308 + ((uint64_t)(v197 & 0xf) << 2) + 16) = v196;
                }
                v198 = v195 + 1;
                v195 = v198;
            } while ((uint32_t)v194 != v195);
            return;
        }
        v199 = v193->f0xc_32;
        if (v199 != 0) {
            v200 = (void *)v193->f0x10_64;
            v201 = 0;
            do {
                v202 = *(uint32_u *)(v200 + v201);
                local_350 = v202;
                sub_1406d25e0(&g_149276d10, local_308, &local_350);
                if (*(uint8_t *)local_2f8 == 1) {
                    v203 = *(uint32_u *)&local_308[12];
                    *(uint32_u *)((uint64_t)(v203 >> 4) * 80 + *(uint64_u *)local_308 + ((uint64_t)(v203 & 0xf) << 2) + 16) = v202;
                }
                v201 = v201 + 4;
            } while ((uint64_t)v199 << 2 != v201);
        }
        v204 = v193->f0x1c_32;
        if (v204 == 0) goto continue_b57;
        v205 = (struct s_143b72a00_0 *)v193->f0x20_64;
        v206 = ((uint64_t)v204 << 3) + ((uint64_t)v204 << 4);
        for (;;) {
            sub_143b72a00(v205, local_34c);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_34c, *(uint16_u *)&local_34c[2]) != 0) {
                v207 = *(uint32_u *)local_34c;
                local_350 = v207;
                sub_143b72630(&g_149276e20, local_308, &local_350);
                if (*(uint8_t *)local_2f8 == 1) {
                    v208 = *(uint32_u *)&local_308[12];
                    *(uint32_u *)((uint64_t)(v208 >> 4) * 80 + *(uint64_u *)local_308 + ((uint64_t)(v208 & 0xf) << 2) + 16) = v207;
                }
            }
            if (v206 == 24) break;
            v205 = (void *)v205 + 24;
            v206 = v206 - 24;
        }
    continue_b57:
        v193 = (void *)v193 + 72;
    } while ((uint64_t)v193 != (uint64_t)v192 + (uint64_t)v190 * 72);
    return;
}

void sub_141301340(void)
{
    uint32_t v1, v20, v39;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38;
    uint64_t v3, v22;

    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_149276d38, *(uint16_u *)&g_149276d3a) == 0) {
        return;
    }
    *(uint64_u *)&g_149276d20 = 0;
    *(uint64_u *)&g_149276d28 = 0;
    *(uint64_u *)&g_149276d30 = 0;
    sub_144e3af40(&g_149276d38);
    v1 = *(uint32_u *)&g_149276d10;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149276d18;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 80;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v3);
    }
    v20 = *(uint32_u *)&g_149276e20;
    *(uint32_u *)&g_149276d14 = 0;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_149276e28;
        v22 = 0;
        for (;;) {
            v23 = v21 + v22;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v23 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v23 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v23 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v23 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v23 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v23 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v23 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v23 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v23 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v23 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v23 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v23 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v23 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v23 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v23 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 80;
            if (((uint64_t)v20 << 4) + ((uint64_t)v20 << 6) == v22) break;
        }
    }
    v39 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_149276e24 = 0;
    *(uint32_u *)&g_149276d3c = v39;
    return;
}
