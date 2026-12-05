#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e4580.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14033c250.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140f6b330.h"
#include "unsorted/1424de8b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144ee9de0.h"
#include "unsorted/14507cd50.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451f5410.h"
#include "unsorted/1454ba180.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1424e4580(struct s_1424e4580_0 *a1)
{
    struct s_1424e4580_34 *v1, *v46;
    uint8_t v2, v12, v49, v72, v73, v79, v80, v105, v107, v110, v117, v163, v164, v189, v190, v195, v197;
    struct s_1424e4580_35 *v3;
    bool v4, v11, v17, v21, v25, v33, v36, v41, v45, v57, v63, v67, v68, v71, v77, v82, v90, v112, v116,
        v122, v126, v130, v137, v140, v145, v149, v172, v179, v183, v184, v187, v194, v199, v207;
    uint16_t v5, v7, v10, v13, v24, v27, v76, v81, v84, v85, v108, v111, v115, v118, v129, v132, v193,
        v198, v200, v201;
    uint64_t v6, v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v34, v47, v48, v50, v51, v52, v53, v65,
        v78, v83, v86, v87, v88, v89, v91, v92, v95, v109, v114, v119, v120, v121, v123, v124, v125, v131,
        v133, v138, v150, v152, v159, v165, v166, v167, v168, v177, v181, v188, v196, v202, v203, v204,
        v205, v206;
    uint32_t v9, v22, v23, v31, v32, v35, v37, v39, v54, v55, v56, v58, v59, v66, v74, v75, v98, v113,
        v127, v128, v135, v136, v139, v141, v143, v151, v154, v155, v156, v157, v158, v161, v162, v169,
        v170, v171, v173, v174, v182, v191, v192;
    void *v30, *v60, *v64, *v94, *v134, *v175, *v180;
    int64_t v38, v40, v42, v43, v44, v61, v62, v69, v70, v142, v144, v146, v147, v148, v176, v178, v185,
        v186;
    struct s_1424e4580_36 *v93;
    uint128_t v96, v97, v99, v100, v101, v102;
    struct s_1424e4580_37 *v103;
    struct s_1424e4580_38 *v104;
    struct s_1424e4580_40 *v106;
    struct s_1424e4580_42 *v153;
    struct s_1424e4580_41 *v160;
    struct s_1424e4580_43 *v208;
    uint8_t local_ce8[64];
    uint128_t local_ca8;
    uint128_t local_c98;
    uint8_t local_c88[16];
    uint128_t local_c78;
    uint128_t local_c68;
    uint64_t local_c58;
    uint8_t local_5c8[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x138b_8;
    v3 = (struct s_1424e4580_35 *)sub_14515d910(a1->f0x9c_32);
    v4 = v3 == NULL;
    if (v4 || v2 == 0) {
        if (v4) goto L_b48;
    } else {
        v5 = v3->f0x14c_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1)) {
            v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
            v8 = v5;
            v9 = v5;
            for (;;) {
                v10 = v3->f0x14c_16;
                v11 = (uint16_t)v8 == v10;
                v3->f0x14c_16 = v11 ? v7 : v10;
                v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                if (v11) break;
                v7 = (uint32_t)v8 + 256;
                v9 = v8;
            }
            *(ptr_u *)&local_ce8[40] = a1;
            *(ptr_u *)&local_ce8[24] = v1;
            if ((uint16_t)v9 > 255) {
                if ((uint8_t)v9 != 255) {
                    v12 = v9;
                } else {
                    do {
                        v13 = v3->f0x14c_16;
                    } while ((uint8_t)v13 == 255);
                    v12 = v13;
                }
            } else {
                for (;;) {
                continue_1424e46b8:
                    v14 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v14 >> 32) == 64) continue;
                    v15 = v14 >> 48;
                    v16 = *(uint64_u *)&g_14a9b3da8;
                    v17 = v14 == v16;
                    *(uint64_u *)&g_14a9b3da8 = v17 ? (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48)) : v16;
                    if (v17) {
                        v12 = v14 >> 32;
                    } else {
                        v18 = v17 ? v14 : v16;
                        for (;;) {
                            if ((uint16_t)(v18 >> 32) == 64) goto continue_1424e46b8;
                            v19 = v18 >> 48;
                            v20 = *(uint64_u *)&g_14a9b3da8;
                            v21 = v18 == v20;
                            *(uint64_u *)&g_14a9b3da8 = v21 ? (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48)) : v20;
                            if (v18 != v20) {
                                v18 = v21 ? v18 : v20;
                            } else {
                                v12 = v18 >> 32;
                                break;
                            }
                        }
                    }
                    if (v12 <= 63) break;
                }
                v22 = v12;
                v23 = v9 | 0x100;
                v24 = v3->f0x14c_16;
                v25 = (uint16_t)v23 == v24;
                v3->f0x14c_16 = v25 ? (uint16_t)(v22 | 0x100) : v24;
                v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
                while (!v25) {
                    v27 = v3->f0x14c_16;
                    v25 = (uint16_t)v26 == v27;
                    v3->f0x14c_16 = v25 ? (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22) : v27;
                    v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
                }
            }
            v28 = (uint64_t)v12 * 24;
            v29 = v28 + (uint64_t)g_14a9b3708;
            v30 = (void *)g_14a9b3710 + v28;
            v31 = *(uint32_u *)v29;
            for (;;) {
                if ((v31 & 0x1ff0000) == 0) {
                    v32 = *(uint32_u *)v29;
                    v33 = v31 == v32;
                    *(uint32_u *)v29 = v33 ? v31 + 1 : v32;
                    if (v31 == v32) break;
                    v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                } else {
                    v34 = v31;
                    v35 = *(uint32_u *)v29;
                    v36 = v31 == v35;
                    *(uint32_u *)v29 = v36 ? v31 + 256 : v35;
                    if (v31 != v35) {
                        v31 = v36 ? v34 : (uint64_t)v35;
                        continue;
                    }
                    v37 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
                    v38 = *(uint64_u *)v30;
                    v39 = v37;
                    while (v39 != 0) {
                        if (v38 < 4294967296) {
                            pause();
                            v38 = *(uint64_u *)v30;
                        } else {
                            v40 = *(uint64_u *)v30;
                            v41 = v38 == v40;
                            *(uint64_u *)v30 = v41 ? v38 + -4294967296 : v40;
                            v42 = v41 ? v38 : v40;
                            if (v38 == v42) goto L_b40;
                            v38 = v42;
                        }
                        v39 = v39 - 1;
                    }
                    v43 = *(uint64_u *)v30;
                    do {
                        local_c58 = v43;
                        for (; v43 <= 4294967295; v43 = local_c58) {
                            if ((uint8_t)sub_140006180(v30, 1, &local_c58) != 0) goto L_b40;
                        }
                        v44 = *(uint64_u *)v30;
                        v45 = v43 == v44;
                        *(uint64_u *)v30 = v45 ? v43 + -4294967296 : v44;
                        v43 = v45 ? v43 : v44;
                    } while (local_c58 != (uint64_t)v43);
                L_b40:
                    v31 = v34;
                }
            }
            v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v47 = (uint64_t)v46 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
            *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << (v12 & 0x3f));
            v48 = sub_1454ba180(v3);
            v49 = v3->f0x14c_16;
            v50 = (uint64_t)v46 + ((uint64_t)((uint32_t)v49 >> 6) << 3) + 5016;
            *(uint64_u *)v50 = *(uint64_u *)v50 & rol64(0xfffffffffffffffe, v49 & 0x3f);
            v51 = (uint8_t)v3->f0x14c_16;
            v52 = v51 * 24;
            v53 = v52 + (uint64_t)g_14a9b3708;
            v54 = *(uint32_u *)v53 - 1;
            *(uint32_u *)v53 = v54;
            if ((uint8_t)v54 == 0) {
                if ((v54 & 0xff0000) == 0) {
                    if ((v54 & 0xff00) != 0) {
                        v55 = *(uint32_u *)v53;
                        for (;;) {
                            v56 = *(uint32_u *)v53;
                            v57 = v55 == v56;
                            *(uint32_u *)v53 = v57 ? v55 & 0xffff00ff : v56;
                            v58 = v57 ? (uint64_t)v55 : (uint64_t)v56;
                            if (v55 != v56) {
                                v55 = v58;
                            } else {
                                break;
                            }
                        }
                        v59 = (v58 >> 8) & 0xff;
                        if (v59 != 0) {
                            v60 = (void *)g_14a9b3710 + v52;
                            v61 = *(uint64_u *)v60;
                            local_c58 = v61;
                            for (;;) {
                                if (v61 < 0) {
                                    if ((uint8_t)sub_1400062d0(v60, v59, &local_c58) != 0) break;
                                    v61 = local_c58;
                                } else {
                                    v62 = *(uint64_u *)v60;
                                    v63 = v61 == v62;
                                    *(uint64_u *)v60 = v63 ? v61 + ((uint64_t)v59 << 32) : (uint64_t)v62;
                                    v61 = v63 ? v61 : v62;
                                    if (local_c58 == (uint64_t)v61) break;
                                    local_c58 = v61;
                                }
                            }
                        }
                    }
                } else {
                    v64 = (void *)g_14a9b3718 + v52;
                    v65 = v54;
                    for (;;) {
                        if (((uint32_t)v65 & 0xff0000) == 0) break;
                        v66 = *(uint32_u *)v53;
                        v67 = (uint32_t)v65 == v66;
                        *(uint32_u *)v53 = v67 ? (uint32_t)(v65 - 0x10000) : v66;
                        v68 = (uint32_t)v65 != v66;
                        if (v68) {
                            v65 = v67 ? (uint64_t)(uint32_t)v65 : (uint64_t)v66;
                        } else {
                            v69 = *(uint64_u *)v64;
                            for (;;) {
                                local_c58 = v69;
                                for (;;) {
                                    if (v69 > -1) {
                                        v70 = *(uint64_u *)v64;
                                        v71 = v69 == v70;
                                        *(uint64_u *)v64 = v71 ? v69 + 4294967296 : v70;
                                        v69 = v71 ? v69 : v70;
                                        if (local_c58 == (uint64_t)v69) goto break_b152;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v64, 1, &local_c58) != 0) goto break_b152;
                                    v69 = local_c58;
                                }
                            }
                        }
                    break_b152:
                        if (!v68) break;
                    }
                }
            }
            v72 = v3->f0x14d_8;
            v73 = v3->f0x14c_8;
            v74 = (uint64_t)v72 - 1;
            v75 = ((uint32_t)v72 << 8) | v73;
            v76 = v3->f0x14c_16;
            v77 = (uint16_t)v75 == v76;
            v3->f0x14c_16 = v77 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v74 == 0) | v73) | ((uint32_t)(uint8_t)v74 << 8)) : v76;
            v78 = v77 ? (uint64_t)v75 : ((uint64_t)v75 & 0xffffffffffff0000) | v76;
            if (v77) {
                v79 = v74;
            } else {
                for (;;) {
                    v80 = (uint8_t)(v78 >> 8) - 1;
                    v81 = v3->f0x14c_16;
                    v82 = (uint16_t)v78 == v81;
                    v3->f0x14c_16 = v82 ? (uint16_t)(((uint8_t)(v78 >> 8) == 1 ? 255 : (uint32_t)v78 & 0xff) | ((uint32_t)v80 << 8)) : v81;
                    v83 = v82 ? v78 : (v78 & 0xffffffffffff0000) | v81;
                    if ((uint16_t)v78 != v81) {
                        v78 = v83;
                    } else {
                        v79 = v80;
                        v78 = v83;
                        break;
                    }
                }
            }
            a1 = *(ptr_u *)&local_ce8[40];
            v1 = *(ptr_u *)&local_ce8[24];
            if (v79 == 0) {
                v84 = *(uint16_u *)&g_14a9b3dac;
                v85 = *(uint16_u *)&g_14a9b3dae;
                v78 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v86 = v84;
                    *(uint16_u *)(g_14a9b3d20 + (v51 << 1)) = v84;
                    v87 = (uint32_t)v78;
                    v88 = (v86 << 32) | ((uint64_t)v85 << 48) | v87;
                    v89 = *(uint64_u *)&g_14a9b3da8;
                    v90 = v88 == v89;
                    *(uint64_u *)&g_14a9b3da8 = v90 ? (v86 << 48) | (v51 << 32) | v87 : v89;
                    v78 = v90 ? v88 : v89;
                    v84 = v78 >> 32;
                    v85 = v78 >> 48;
                } while (v88 != v89);
            }
            if ((uint8_t)v48 == 0) goto L_b48;
            return 1;
        }
    }
    v91 = sub_1454ba180(v3);
    if ((uint8_t)v91 != 0) {
        return 1;
    }
L_b48:
    sub_144ee9d60(local_5c8, a1);
    v92 = *(uint64_u *)local_5c8;
    if (v92 != 0) {
        if ((uint8_t)sub_144ee9de0(v92, *(uint32_u *)&local_5c8[20]) != 0) {
            sub_1451f54f0(&local_c58, local_5c8, 0);
            *(ptr_u *)local_c88 = &local_c58;
            *(uint64_u *)&local_c88[8] = 0;
            sub_14033c5e0(local_c88);
            v93 = *(ptr_u *)local_c88;
            if (v93 != NULL) {
                v94 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_ce8[56] = (void *)v1 + 5003;
                v95 = *(uint64_u *)v94;
                *(ptr_u *)&local_ce8[40] = a1;
                *(uint64_u *)&local_ce8[24] = v95 + 5016;
                do {
                    local_ca8 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_ca8, local_ce8);
                    sub_140f6b510((void *)v93 + 1360, &local_c98);
                    v96 = local_c98;
                    v97 = *(uint128_t *)local_ce8;
                    v98 = v93->f0x674_32;
                    local_c78 = *(uint128_t *)((void *)v93 + 1424);
                    sub_140aa8120(&local_c78, v98, &local_c68);
                    v99 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), local_c68), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))) > 0.4f)) goto continue_b107;
                    v101 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v97, v96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))) > 0.0f)) goto continue_b107;
                    v103 = (struct s_1424e4580_37 *)sub_14507deb0(v93->f0x664_32);
                    if (v103 == NULL) {
                        sub_1451f5410(&local_c58);
                        return 1;
                    }
                    if ((v103->f0x154_8 & 1) == 0) {
                        sub_1451f5410(&local_c58);
                        return 1;
                    }
                    v104 = (struct s_1424e4580_38 *)v103->f0x48_64;
                    if (v104 == NULL) {
                        sub_1451f5410(&local_c58);
                        return 1;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v105 = *(uint8_t *)*(uint64_u *)&local_ce8[56];
                    v106 = (struct s_1424e4580_40 *)sub_144dd11e0(v104->f0x9c_32);
                    v107 = (v106 != NULL) & v105;
                    if (v107 == 1) {
                        v108 = v106->f0x214_16;
                        v109 = (uint64_t)v108 & 0xff;
                        if (v109 != 255 && (*(uint64_u *)(*(uint64_u *)&local_ce8[24] + ((uint64_t)((uint32_t)v109 >> 6) << 3)) >> ((uint64_t)v108 & 0x3f)) & 1) {
                            v110 = 0;
                            goto L_b95;
                        }
                        v111 = v106->f0x214_16;
                        v112 = v108 == v111;
                        v106->f0x214_16 = v112 ? (uint16_t)(((uint32_t)v108 & 0xffffff00) + v109 + 256) : v111;
                        if (v112) {
                            v113 = v108;
                        } else {
                            v114 = v112 ? (uint64_t)v108 : (uint64_t)v111;
                            for (;;) {
                                v115 = v106->f0x214_16;
                                v116 = (uint16_t)v114 == v115;
                                v106->f0x214_16 = v116 ? (uint16_t)((uint32_t)v114 + 256) : v115;
                                if ((uint16_t)v114 != v115) {
                                    v114 = v116 ? v114 : (v114 & 0xffffffffffff0000) | v115;
                                } else {
                                    v113 = v114;
                                    break;
                                }
                            }
                        }
                        if ((uint16_t)v113 > 255) {
                            if ((uint8_t)v113 != 255) {
                                v117 = v113;
                            } else {
                                do {
                                    v118 = v106->f0x214_16;
                                } while ((uint8_t)v118 == 255);
                                v117 = v118;
                            }
                        } else {
                            for (;;) {
                            continue_1424e4c3e:
                                v119 = *(uint64_u *)&g_14a9b3da8;
                                if ((uint16_t)(v119 >> 32) == 64) continue;
                                v120 = v119 >> 48;
                                v121 = *(uint64_u *)&g_14a9b3da8;
                                v122 = v119 == v121;
                                *(uint64_u *)&g_14a9b3da8 = v122 ? (uint32_t)(v119 + 1) | ((v120 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v120 << 1)) << 48)) : v121;
                                if (v122) {
                                    v117 = v119 >> 32;
                                } else {
                                    v123 = v122 ? v119 : v121;
                                    for (;;) {
                                        if ((uint16_t)(v123 >> 32) == 64) goto continue_1424e4c3e;
                                        v124 = v123 >> 48;
                                        v125 = *(uint64_u *)&g_14a9b3da8;
                                        v126 = v123 == v125;
                                        *(uint64_u *)&g_14a9b3da8 = v126 ? (uint32_t)(v123 + 1) | ((v124 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v124 << 1)) << 48)) : v125;
                                        if (v123 != v125) {
                                            v123 = v126 ? v123 : v125;
                                        } else {
                                            v117 = v123 >> 32;
                                            break;
                                        }
                                    }
                                }
                                if (v117 <= 63) break;
                            }
                            v127 = v117;
                            v128 = v113 | 0x100;
                            v129 = v106->f0x214_16;
                            v130 = (uint16_t)v128 == v129;
                            v106->f0x214_16 = v130 ? (uint16_t)(v127 | 0x100) : v129;
                            v131 = v130 ? (uint64_t)v128 : ((uint64_t)v128 & 0xffffffffffff0000) | v129;
                            while (!v130) {
                                v132 = v106->f0x214_16;
                                v130 = (uint16_t)v131 == v132;
                                v106->f0x214_16 = v130 ? (uint16_t)(((uint32_t)v131 & 0xffffff00) | v127) : v132;
                                v131 = v130 ? v131 : (v131 & 0xffffffffffff0000) | v132;
                            }
                        }
                        v133 = (uint64_t)v117 * 24;
                        v104 = (void *)g_14a9b3708 + v133;
                        v134 = (void *)g_14a9b3710 + v133;
                        v135 = *(uint32_u *)v104;
                        for (;;) {
                            if ((v135 & 0x1ff0000) == 0) {
                                v136 = *(uint32_u *)v104;
                                v137 = v135 == v136;
                                *(uint32_u *)v104 = v137 ? v135 + 1 : v136;
                                if (v135 == v136) break;
                                v135 = v137 ? (uint64_t)v135 : (uint64_t)v136;
                            } else {
                                v138 = v135;
                                v139 = *(uint32_u *)v104;
                                v140 = v135 == v139;
                                *(uint32_u *)v104 = v140 ? v135 + 256 : v139;
                                if (v135 != v139) {
                                    v135 = v140 ? v138 : (uint64_t)v139;
                                    continue;
                                }
                                v141 = ((uint32_t)*(uint64_u *)v134 >> 7) & 0xffffff;
                                v142 = *(uint64_u *)v134;
                                v143 = v141;
                                while (v143 != 0) {
                                    if (v142 < 4294967296) {
                                        pause();
                                        v142 = *(uint64_u *)v134;
                                    } else {
                                        v144 = *(uint64_u *)v134;
                                        v145 = v142 == v144;
                                        *(uint64_u *)v134 = v145 ? v142 + -4294967296 : v144;
                                        v146 = v145 ? v142 : v144;
                                        if (v142 == v146) goto L_b93;
                                        v142 = v146;
                                    }
                                    v143 = v143 - 1;
                                }
                                v147 = *(uint64_u *)v134;
                                do {
                                    *(uint64_u *)local_ce8 = v147;
                                    for (; v147 <= 4294967295; v147 = *(uint64_u *)local_ce8) {
                                        if ((uint8_t)sub_140006180(v134, 1, local_ce8) != 0) goto L_b93;
                                    }
                                    v148 = *(uint64_u *)v134;
                                    v149 = v147 == v148;
                                    *(uint64_u *)v134 = v149 ? v147 + -4294967296 : v148;
                                    v147 = v149 ? v147 : v148;
                                } while (*(uint64_u *)local_ce8 != (uint64_t)v147);
                            L_b93:
                                v135 = v138;
                            }
                        }
                        a1 = *(ptr_u *)&local_ce8[40];
                        v150 = *(uint64_u *)&local_ce8[24] + ((uint64_t)((uint32_t)v117 >> 6) << 3);
                        *(uint64_u *)v150 = *(uint64_u *)v150 | ((uint64_t)1 << (v117 & 0x3f));
                    }
                    if (v106 == NULL) {
                        sub_1451f5410(&local_c58);
                        return 1;
                    }
                    v110 = v107;
                L_b95:
                    v151 = v106->f0x284_32;
                    v152 = (uint64_t)v151 & 0x1ffff;
                    if (v152 != 0x1ffff) {
                        v153 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v151 >> 17) & 0x1f) << 3));
                        if (v153 != NULL) {
                            v154 = *(uint32_u *)(v153->f0x28_64 + (v152 << 2));
                            if (((v154 >> 17) & 0x3ff) == v151 >> 22 && (v155 = v153->f0x30_32, (v154 & v155) == v155) && (uint32_t)v152 * v153->f0x8_32 + v153->f0x0_64 == (uint64_t)a1) {
                                v156 = 0;
                                v157 = 3;
                                goto L_b97;
                            }
                        }
                    }
                    v158 = v106->f0x27c_32;
                    v156 = ((uint64_t)v104 & 0xffffffffffffff00) | 1;
                    v159 = (uint64_t)v158 & 0x1ffff;
                    if (v159 != 0x1ffff) {
                        v160 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v158 >> 17) & 0x1f) << 3));
                        if (v160 == NULL) {
                            v157 = 0;
                        } else {
                            v161 = *(uint32_u *)(v160->f0x28_64 + (v159 << 2));
                            v162 = v160->f0x30_32;
                            v163 = (v160->f0x8_32 * (uint32_t)v159 + v160->f0x0_64 != (uint64_t)a1) | ((((v158 >> 22) ^ ((v161 >> 17) & 0x3ff)) | ((v161 & v162) ^ v162)) != 0);
                            v156 = ((uint64_t)v104 & 0xffffffffffffff00) | v163;
                            v157 = (uint64_t)(v163 ^ 1) * 3;
                        }
                    } else {
                        v157 = 0;
                    }
                L_b97:
                    if (v110 != 0) {
                        *(uint32_u *)&local_ce8[52] = v156;
                        v164 = v106->f0x214_16;
                        v165 = *(uint64_u *)&local_ce8[24] + ((uint64_t)((uint32_t)v164 >> 6) << 3);
                        *(uint64_u *)v165 = *(uint64_u *)v165 & rol64(0xfffffffffffffffe, v164 & 0x3f);
                        v166 = (uint8_t)v106->f0x214_16;
                        v167 = v166 * 24;
                        v168 = v167 + (uint64_t)g_14a9b3708;
                        v169 = *(uint32_u *)v168 - 1;
                        *(uint32_u *)v168 = v169;
                        if ((uint8_t)v169 == 0) {
                            *(uint32_u *)&local_ce8[36] = v157;
                            if ((v169 & 0xff0000) == 0) {
                                if ((v169 & 0xff00) != 0) {
                                    v170 = *(uint32_u *)v168;
                                    for (;;) {
                                        v171 = *(uint32_u *)v168;
                                        v172 = v170 == v171;
                                        *(uint32_u *)v168 = v172 ? v170 & 0xffff00ff : v171;
                                        v173 = v172 ? (uint64_t)v170 : (uint64_t)v171;
                                        if (v170 != v171) {
                                            v170 = v173;
                                        } else {
                                            break;
                                        }
                                    }
                                    v174 = (v173 >> 8) & 0xff;
                                    if (v174 != 0) {
                                        v175 = (void *)g_14a9b3710 + v167;
                                        v176 = *(uint64_u *)v175;
                                        *(uint64_u *)local_ce8 = v176;
                                        for (;;) {
                                            if (v176 < 0) {
                                                v177 = sub_1400062d0(v175, v174, local_ce8);
                                                v157 = *(uint32_u *)&local_ce8[36];
                                                if ((uint8_t)v177 != 0) break;
                                                v176 = *(uint64_u *)local_ce8;
                                            } else {
                                                v178 = *(uint64_u *)v175;
                                                v179 = v176 == v178;
                                                *(uint64_u *)v175 = v179 ? v176 + ((uint64_t)v174 << 32) : (uint64_t)v178;
                                                v176 = v179 ? v176 : v178;
                                                if (*(uint64_u *)local_ce8 == (uint64_t)v176) break;
                                                *(uint64_u *)local_ce8 = v176;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v180 = (void *)g_14a9b3718 + v167;
                                v181 = v169;
                                for (;;) {
                                    if (((uint32_t)v181 & 0xff0000) == 0) break;
                                    v182 = *(uint32_u *)v168;
                                    v183 = (uint32_t)v181 == v182;
                                    *(uint32_u *)v168 = v183 ? (uint32_t)(v181 - 0x10000) : v182;
                                    v184 = (uint32_t)v181 != v182;
                                    if (v184) {
                                        v181 = v183 ? (uint64_t)(uint32_t)v181 : (uint64_t)v182;
                                    } else {
                                        v185 = *(uint64_u *)v180;
                                        for (;;) {
                                            *(uint64_u *)local_ce8 = v185;
                                            for (;;) {
                                                if (v185 > -1) {
                                                    v186 = *(uint64_u *)v180;
                                                    v187 = v185 == v186;
                                                    *(uint64_u *)v180 = v187 ? v185 + 4294967296 : v186;
                                                    v185 = v187 ? v185 : v186;
                                                    if (*(uint64_u *)local_ce8 == (uint64_t)v185) goto break_b121;
                                                    break;
                                                }
                                                v188 = sub_1400062d0(v180, 1, local_ce8);
                                                v157 = *(uint32_u *)&local_ce8[36];
                                                if ((uint8_t)v188 != 0) goto break_b121;
                                                v185 = *(uint64_u *)local_ce8;
                                            }
                                        }
                                    }
                                break_b121:
                                    if (!v184) break;
                                }
                            }
                        }
                        v189 = v106->f0x215_8;
                        v190 = v106->f0x214_8;
                        v191 = (uint64_t)v189 - 1;
                        v192 = ((uint32_t)v189 << 8) | v190;
                        v193 = v106->f0x214_16;
                        v194 = (uint16_t)v192 == v193;
                        v106->f0x214_16 = v194 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v191 == 0) | v190) | ((uint32_t)(uint8_t)v191 << 8)) : v193;
                        if (v194) {
                            v195 = v191;
                        } else {
                            v196 = v194 ? (uint64_t)v192 : ((uint64_t)v192 & 0xffffffffffff0000) | v193;
                            for (;;) {
                                v197 = (uint8_t)(v196 >> 8) - 1;
                                v198 = v106->f0x214_16;
                                v199 = (uint16_t)v196 == v198;
                                v106->f0x214_16 = v199 ? (uint16_t)(((uint8_t)(v196 >> 8) == 1 ? 255 : (uint32_t)v196 & 0xff) | ((uint32_t)v197 << 8)) : v198;
                                if ((uint16_t)v196 != v198) {
                                    v196 = v199 ? v196 : (v196 & 0xffffffffffff0000) | v198;
                                } else {
                                    v195 = v197;
                                    break;
                                }
                            }
                        }
                        a1 = *(ptr_u *)&local_ce8[40];
                        v156 = *(uint32_u *)&local_ce8[52];
                        if (v195 == 0) {
                            v200 = *(uint16_u *)&g_14a9b3dac;
                            v201 = *(uint16_u *)&g_14a9b3dae;
                            v202 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v203 = v200;
                                *(uint16_u *)(g_14a9b3d20 + (v166 << 1)) = v200;
                                v204 = (uint32_t)v202;
                                v205 = (v203 << 32) | ((uint64_t)v201 << 48) | v204;
                                v206 = *(uint64_u *)&g_14a9b3da8;
                                v207 = v205 == v206;
                                *(uint64_u *)&g_14a9b3da8 = v207 ? (v203 << 48) | (v166 << 32) | v204 : v206;
                                v202 = v207 ? v205 : v206;
                                v200 = v202 >> 32;
                                v201 = v202 >> 48;
                            } while (v205 != v206);
                        }
                    }
                    if ((uint8_t)v156 == 0) {
                        if (v157 == 3 || v157 == 0) goto continue_b107;
                    }
                    sub_1451f5410(&local_c58);
                    return 1;
                continue_b107:
                    sub_14033c5e0(local_c88);
                    v93 = *(ptr_u *)local_c88;
                } while (v93 != NULL);
            }
            sub_1451f5410(&local_c58);
        }
    }
    v208 = (struct s_1424e4580_43 *)sub_144e24670(a1->f0x9c_32);
    if (v208 != NULL) {
        if ((v208->f0x16_8 & 8) != 0) {
            return 1;
        }
    }
    return 0;
}
