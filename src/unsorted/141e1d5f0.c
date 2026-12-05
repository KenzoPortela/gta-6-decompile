#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e1d5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140051b90.h"
#include "unsorted/140051d40.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140101490.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1403311d0.h"
#include "unsorted/140844220.h"
#include "unsorted/1409c7b80.h"
#include "unsorted/140dc0ac0.h"
#include "unsorted/140efbab0.h"
#include "unsorted/1410fbbe0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141400fb0.h"
#include "unsorted/1430c8a00.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52750.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e92640.h"
#include "unsorted/144eaa590.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f47340.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451e6790.h"
#include "unsorted/1452f0240.h"
#include "unsorted/1455db8cc.h"

float sub_141e1d5f0(struct s_141e1d5f0_0 *a1, struct s_141e1d5f0_1 *a2)
{
    float v1, v5, v9, v23, v52, v53, v55, v177, v180, v182;
    struct s_141e1d5f0_34 *v2;
    uint32_t v3, v4, v6, v10, v13, v15, v16, v19, v22, v25, v28, v29, v32, v37, v40, v45, v48, v49, v57,
        v60, v64, v66, v69, v70, v71, v72, v75, v83, v96, v97, v106, v108, v110, v112, v114, v121, v125,
        v129, v139, v140, v141, v143, v144, v151, v159, v160, v181, v183, v187, v189, v192, v196, v197,
        v198, v200, v204, v205, v206, v207, v209;
    struct s_141e1d5f0_35 *v7;
    uint64_t v8, v26, v34, v35, v39, v43, v46, v59, v63, v67, v73, v80, v82, v88, v89, v90, v92, v93,
        v94, v100, v102, v103, v104, v107, v122, v127, v132, v133, v135, v136, v137, v138, v150, v164,
        v168, v171, v172, v173, v174, v175, v178, v184, v190, v193, v195, v201, v203, v216;
    struct s_141e1d5f0_37 *v11;
    struct s_141e1d5f0_0 *v12;
    struct s_141e1d5f0_38 *v14;
    void *v17, *v30, *v31, *v36, *v41, *v42, *v61, *v62, *v105, *v126, *v145, *v149;
    struct s_144fe0120_0 *v18;
    struct s_141e1d5f0_39 *v20;
    struct s_141e1d5f0_40 *v21;
    struct s_141e1d5f0_62 *v24;
    struct s_141e1d5f0_66 *v27;
    struct s_141e1d5f0_67 *v33;
    int32_t v38, v44, v50, v58, v65, v124, v215;
    struct s_141e1d5f0_63 *v47;
    struct s_141e1d5f0_64 *v51;
    uint128_t v54, v56;
    struct s_141e1d5f0_65 *v68;
    uint8_t v74, v76, v78, v86, v130, v134, v157, v158, v163, v165, v186, v213, v217;
    struct s_141e1d5f0_43 *v77;
    uint16_t v79, v81, v84, v87, v98, v101, v161, v166, v169, v170;
    bool v85, v91, v95, v99, v109, v111, v116, v120, v142, v148, v152, v153, v156, v162, v167, v176;
    int64_t v113, v115, v117, v118, v119, v146, v147, v154, v155;
    struct s_141e1d5f0_50 *v123;
    struct s_141e1d5f0_51 *v128;
    struct s_141e1d5f0_52 *v131;
    struct s_141e1d5f0_53 *v179;
    struct s_141e1d5f0_47 *v185;
    struct s_141e1d5f0_48 *v188;
    struct s_141e1d5f0_49 *v191;
    struct s_141e1d5f0_54 *v194;
    struct s_141e1d5f0_55 *v199;
    struct s_141e1d5f0_56 *v202;
    struct s_141e1d5f0_57 *v208;
    struct s_141e1d5f0_58 *v210;
    struct s_141e1d5f0_59 *v211;
    struct s_141e1d5f0_60 *v212;
    struct s_141e1d5f0_61 *v214;
    uint8_t local_80[24];
    uint8_t local_64[12];

    v1 = *(float_u *)(a1->f0x20_64 + 340);
    v2 = (struct s_141e1d5f0_34 *)sub_1410fbbe0(a2->f0x10_32);
    v3 = a2->f0x8_32;
    v4 = v3 - 9;
    if (v4 > 9) {
        if (v3 != 48) {
            return v1;
        }
    } else {
        switch ((uint64_t)v4) {
        case 0: case 1: case 2:
            v5 = v1 * *(float_u *)&g_149e39218;
            v6 = a1->f0x9c_32;
            v7 = (struct s_141e1d5f0_35 *)sub_144da10f0(v6);
            v8 = sub_144ef6280(v6);
            if (v2 == NULL) {
                v9 = v5;
                v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
                return as_f32(v10);
            }
            if (v2->f0x30_8 != 2) {
                v9 = v5;
                v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
                return as_f32(v10);
            }
            if (v8 != 0) {
                if ((*(uint8_t *)(v8 + 22) & 2) != 0 || (*(uint8_t *)(v8 + 162) & 2) != 0) {
                    v9 = v5;
                    v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
                    return as_f32(v10);
                }
            }
            if ((*(uint8_t *)(sub_144e63d10(v6) + 2174) & 0x40) != 0) {
                v9 = v5;
                v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
                return as_f32(v10);
            }
            v11 = (struct s_141e1d5f0_37 *)sub_144f03110(v6);
            if (v11 == NULL) {
                v12 = a1;
            } else {
                v13 = v11->f0x50_32;
                if (v13 == 0x1ffff) {
                    v12 = a1;
                } else {
                    v14 = *(ptr_u *)&g_14abb6918;
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                        v12 = a1;
                    } else {
                        v17 = (void *)v14->f0x0_64;
                        if (v17 == NULL) {
                            v12 = a1;
                        } else {
                            v12 = v17 + v15 * v14->f0x8_32;
                        }
                    }
                }
            }
            v18 = (struct s_144fe0120_0 *)sub_144eb3750(v2->f0x9c_32);
            if (v18 == NULL) {
                v9 = v5;
            } else if ((uint8_t)sub_144fe0120(v18, v12, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                v9 = v5;
            } else {
                v19 = a1->f0x9c_32;
                v20 = (struct s_141e1d5f0_39 *)sub_144dd7540(v19);
                if (v20 == NULL) {
                    v21 = (struct s_141e1d5f0_40 *)sub_144fa1860(v19);
                } else {
                    v22 = v20->f0x10_32;
                    v21 = (struct s_141e1d5f0_40 *)sub_144fa1860(v19);
                    if ((v22 >> 21) & 1) {
                        v9 = v5;
                        goto L_b184;
                    }
                }
                if (v21 == NULL) {
                    v9 = v5 * *(float_u *)&g_149e3921c;
                } else if ((v21->f0xe80_8 & 1) != 0) {
                    v9 = v5;
                } else {
                    v9 = v5 * *(float_u *)&g_149e3921c;
                }
            }
        L_b184:
            if ((uint8_t)sub_144e238f0(v12->f0x9c_32) != 0) {
                v23 = v9 * *(float_u *)&g_149e39220;
                if ((uint8_t)sub_141400fb0(a1) == 0) {
                    v9 = v23;
                } else {
                    v9 = v23 * 5.0f;
                }
                if ((uint8_t)sub_144f47340(a1) != 0) {
                    v24 = (struct s_141e1d5f0_62 *)sub_144eda700(a1->f0x9c_32);
                    if (v24 != NULL) {
                        v25 = v24->f0xfb0_32;
                        v26 = (uint64_t)v25 & 0x1ffff;
                        if (v26 != 0x1ffff) {
                            v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                            if (v27 != NULL) {
                                v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                                if (((v28 >> 17) & 0x3ff) == v25 >> 22 && (v29 = v27->f0x30_32, (v28 & v29) == v29)) {
                                    v30 = (void *)v27->f0x0_64;
                                    if (v30 != NULL) {
                                        v31 = v30 + (uint32_t)v26 * v27->f0x8_32;
                                        if (*(uint8_t *)(v31 + 48) == 3) {
                                            v32 = *(uint32_u *)(v31 + 156);
                                            v33 = (struct s_141e1d5f0_67 *)sub_144dd7540(v32);
                                            if (v33 != NULL) {
                                                if ((v33->f0x10_8 & 0x20) == 0 || v33->f0x898_64 != (uint64_t)v2) {
                                                    if (v33->f0x8a8_64 == (uint64_t)v2) {
                                                        v34 = sub_144f3aef0(v32);
                                                        if (v34 != 0) {
                                                            v35 = sub_1450e52e0(v34 + 16, 54);
                                                            if ((uint32_t)sub_144dc06c0((uint32_t)v35) <= 199) {
                                                                v9 = v9 * *(float_u *)&g_149e39228;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    v9 = v9 * *(float_u *)&g_149e39228;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (v7 == NULL) {
                v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
                return as_f32(v10);
            }
            v36 = (void *)v7 + 288;
            v37 = (uint32_t)sub_144e92640(v36, 157);
            if (v37 != -1) {
                v38 = v7->f0x1a4_32;
                if (v38 < 1) {
                    v39 = 0;
                } else {
                    v40 = v37 & 0xffff0000;
                    v41 = (void *)v7 + 428;
                    v42 = v41;
                    v43 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(v42 - 4) ^ v40) > 255) goto continue_141e1e31f;
                        v44 = *(uint32_u *)v42;
                        if (((uint32_t)v44 & 0x7fffffff) != 0x4210d548) goto continue_141e1e31f;
                        if (v44 <= -1) {
                            v39 = 0;
                            break;
                        }
                    L_b204:
                        v45 = *(uint32_u *)((void *)v7 + 424 + (v43 << 4) + 8);
                        v46 = (uint64_t)v45 & 0x1ffff;
                        if (v46 == 0x1ffff) {
                            v39 = 0;
                            break;
                        }
                        v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3));
                        if (v47 == NULL) {
                            v39 = 0;
                            break;
                        }
                        v48 = v47->f0x30_32;
                        v49 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
                        v39 = (((v45 >> 22) ^ ((v49 >> 17) & 0x3ff)) | ((v49 & v48) ^ v48)) == 0 ? v47->f0x8_32 * (uint32_t)v46 + v47->f0x0_64 : 0;
                        break;
                    continue_141e1e31f:
                        v43 = v43 + 1;
                        if ((uint64_t)v38 == v43) {
                            v43 = 0;
                            do {
                                if ((*(uint32_u *)(v41 - 4) ^ v40) > 255) goto continue_141e1e35c;
                                v50 = *(uint32_u *)v41;
                                if (((uint32_t)v50 & 0x7fffffff) != 0x6f175677) goto continue_141e1e35c;
                                if (v50 >= 0) goto L_b204;
                                v39 = 0;
                                goto break_b208;
                            continue_141e1e35c:
                                v43 = v43 + 1;
                                v41 = v41 + 16;
                            } while ((uint64_t)v38 != v43);
                            v39 = 0;
                            break;
                        }
                        v42 = v42 + 16;
                    }
                }
            break_b208:
                if (v39 == (uint64_t)v2) {
                    v51 = (struct s_141e1d5f0_64 *)sub_144d9f7c0(a1->f0x9c_32);
                    if (v51 == NULL) {
                        v52 = 0.0f;
                        v9 = f32_fma(v52, *(float_u *)&g_149e3926c + -1.0f, 1.0f) * v9;
                    } else {
                        v53 = v51->f0x14a0_f32;
                        if (!(v53 > 2.0f)) {
                            if (!(v53 > 1.0f)) {
                                v9 = f32_fma(v53, *(float_u *)&g_149e3926c + -1.0f, 1.0f) * v9;
                                goto L_b217;
                            }
                            v54 = *(uint64_u *)&g_149e3926c;
                            v55 = v53 + -1.0f;
                        } else {
                            v54 = *(uint64_u *)&g_149e39270;
                            v55 = v53 + -2.0f;
                        }
                        v56 = v_shuffle32x4(v54, v54, 1, 1, 3, 3);
                        v9 = f32_fma(v55, as_f32((uint32_t)v56) - as_f32((uint32_t)v54), as_f32((uint32_t)v54)) * v9;
                    }
                }
            }
        L_b217:
            v57 = (uint32_t)sub_144e92640(v36, 139);
            if (v57 == -1) {
                v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
                return as_f32(v10);
            }
            v58 = v7->f0x1a4_32;
            if (v58 < 1) {
                v59 = 0;
            } else {
                v60 = v57 & 0xffff0000;
                v61 = (void *)v7 + 428;
                v62 = v61;
                v63 = 0;
                for (;;) {
                    if ((*(uint32_u *)(v62 - 4) ^ v60) > 255) goto continue_141e1e4d8;
                    v64 = *(uint32_u *)v62;
                    if ((v64 & 0x7fffffff) != 0x4210d548) goto continue_141e1e4d8;
                    v65 = v64;
                L_b228:
                    if (v65 < 0) {
                        v59 = 0;
                        break;
                    }
                    v66 = *(uint32_u *)((void *)v7 + 424 + (v63 << 4) + 8);
                    v67 = (uint64_t)v66 & 0x1ffff;
                    if (v67 == 0x1ffff) {
                        v59 = 0;
                        break;
                    }
                    v68 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v66 >> 17) & 0x1f) << 3));
                    if (v68 == NULL) {
                        v59 = 0;
                        break;
                    }
                    v69 = v68->f0x30_32;
                    v70 = *(uint32_u *)(v68->f0x28_64 + (v67 << 2));
                    v59 = (((v66 >> 22) ^ ((v70 >> 17) & 0x3ff)) | ((v70 & v69) ^ v69)) == 0 ? v68->f0x8_32 * (uint32_t)v67 + v68->f0x0_64 : 0;
                    break;
                continue_141e1e4d8:
                    v63 = v63 + 1;
                    if ((uint64_t)v58 != v63) {
                        v62 = v62 + 16;
                    } else {
                        v63 = 0;
                        for (;;) {
                            if ((*(uint32_u *)(v61 - 4) ^ v60) <= 255) {
                                v71 = *(uint32_u *)v61;
                                if ((v71 & 0x7fffffff) == 0x6f175677) {
                                    v65 = v71;
                                    goto L_b228;
                                }
                            }
                            v63 = v63 + 1;
                            if ((uint64_t)v58 == v63) {
                                v59 = 0;
                                goto break_b233;
                            }
                            v61 = v61 + 16;
                        }
                    }
                }
            }
        break_b233:
            if (v59 == (uint64_t)v2) {
                v9 = v9 * *(float_u *)&g_149e39224;
            }
            v10 = as_u32(f32_min_x86(v9, *(float_u *)(g_149e39278 + ((uint64_t)((uint8_t)sub_144e238f0(a1->f0x9c_32) ^ 1) << 2))));
            return as_f32(v10);
        case 3:
            return v1;
        case 4: case 5:
            break;
        case 6: case 7:
            if (v2 == NULL) {
                return v1;
            }
            if (v2->f0x30_8 != 3) {
                return v1;
            }
            v72 = v2->f0x9c_32;
            v73 = sub_144e238f0(v72);
            v74 = v73;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v75 = v72;
            } else {
                sub_1455db994();
                v75 = v2->f0x9c_32;
            }
            v76 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v77 = (struct s_141e1d5f0_43 *)sub_1451e6790(v75);
            *(ptr_u *)&local_80[16] = v2;
            v78 = (v77 != NULL) & v76;
            *(uint32_u *)&local_80[8] = ((uint64_t)v77 & 0xffffffffffffff00) | v78;
            if (v78 == 1) {
                v79 = v77->f0x140_16;
                v80 = (uint64_t)v79 & 0xff;
                if (v80 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v80 >> 6) << 3) + 5016) >> ((uint64_t)v79 & 0x3f)) & 1) {
                    *(uint32_u *)&local_80[8] = 0;
                    goto L_b89;
                }
                v81 = ((uint32_t)v79 & 0xffffff00) + v80 + 256;
                v82 = v79;
                v83 = v79;
                for (;;) {
                    v84 = v77->f0x140_16;
                    v85 = (uint16_t)v82 == v84;
                    v77->f0x140_16 = v85 ? v81 : v84;
                    v82 = v85 ? v82 : (v82 & 0xffffffffffff0000) | v84;
                    if (v85) break;
                    v81 = (uint32_t)v82 + 256;
                    v83 = v82;
                }
                if ((uint16_t)v83 > 255) {
                    if ((uint8_t)v83 != 255) {
                        v86 = v83;
                    } else {
                        do {
                            v87 = v77->f0x140_16;
                        } while ((uint8_t)v87 == 255);
                        v86 = v87;
                    }
                } else {
                    for (;;) {
                    continue_141e1da33:
                        v88 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v88 >> 32) == 64) continue;
                        v89 = v88 >> 48;
                        v90 = *(uint64_u *)&g_14a9b3da8;
                        v91 = v88 == v90;
                        *(uint64_u *)&g_14a9b3da8 = v91 ? (uint32_t)(v88 + 1) | ((v89 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v89 << 1)) << 48)) : v90;
                        if (v91) {
                            v86 = v88 >> 32;
                        } else {
                            v92 = v91 ? v88 : v90;
                            for (;;) {
                                if ((uint16_t)(v92 >> 32) == 64) goto continue_141e1da33;
                                v93 = v92 >> 48;
                                v94 = *(uint64_u *)&g_14a9b3da8;
                                v95 = v92 == v94;
                                *(uint64_u *)&g_14a9b3da8 = v95 ? (uint32_t)(v92 + 1) | ((v93 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v93 << 1)) << 48)) : v94;
                                if (v92 != v94) {
                                    v92 = v95 ? v92 : v94;
                                } else {
                                    v86 = v92 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v86 <= 63) break;
                    }
                    v96 = v86;
                    v97 = v83 | 0x100;
                    v98 = v77->f0x140_16;
                    v99 = (uint16_t)v97 == v98;
                    v77->f0x140_16 = v99 ? (uint16_t)(v96 | 0x100) : v98;
                    v100 = v99 ? (uint64_t)v97 : ((uint64_t)v97 & 0xffffffffffff0000) | v98;
                    while (!v99) {
                        v101 = v77->f0x140_16;
                        v99 = (uint16_t)v100 == v101;
                        v77->f0x140_16 = v99 ? (uint16_t)(((uint32_t)v100 & 0xffffff00) | v96) : v101;
                        v100 = v99 ? v100 : (v100 & 0xffffffffffff0000) | v101;
                    }
                }
                v102 = v86;
                *(uint64_u *)&local_64[4] = v102;
                v103 = v102 * 24;
                v104 = v103 + (uint64_t)g_14a9b3708;
                v105 = (void *)g_14a9b3710 + v103;
                v106 = *(uint32_u *)v104;
                for (;;) {
                continue_b72:
                    v107 = v106;
                    if ((v106 & 0x1ff0000) == 0) {
                        v108 = *(uint32_u *)v104;
                        v109 = v106 == v108;
                        *(uint32_u *)v104 = v109 ? v106 + 1 : v108;
                        if (v106 == v108) break;
                        v106 = v109 ? v107 : (uint64_t)v108;
                    } else {
                        v110 = *(uint32_u *)v104;
                        v111 = v106 == v110;
                        *(uint32_u *)v104 = v111 ? v106 + 256 : v110;
                        if (v106 != v110) {
                            v106 = v111 ? v107 : (uint64_t)v110;
                            continue;
                        }
                        v112 = ((uint32_t)*(uint64_u *)v105 >> 7) & 0xffffff;
                        v113 = *(uint64_u *)v105;
                        v114 = v112;
                        while (v114 != 0) {
                            if (v113 < 4294967296) {
                                pause();
                                v113 = *(uint64_u *)v105;
                            } else {
                                v115 = *(uint64_u *)v105;
                                v116 = v113 == v115;
                                *(uint64_u *)v105 = v116 ? v113 + -4294967296 : v115;
                                v117 = v116 ? v113 : v115;
                                if (v113 == v117) {
                                    v106 = v107;
                                    goto continue_b72;
                                }
                                v113 = v117;
                            }
                            v114 = v114 - 1;
                        }
                        v118 = *(uint64_u *)v105;
                        do {
                            *(uint64_u *)local_80 = v118;
                            for (; v118 <= 4294967295; v118 = *(uint64_u *)local_80) {
                                if ((uint8_t)sub_140006180(v105, 1, local_80) != 0) {
                                    v106 = v107;
                                    goto continue_b72;
                                }
                            }
                            v119 = *(uint64_u *)v105;
                            v120 = v118 == v119;
                            *(uint64_u *)v105 = v120 ? v118 + -4294967296 : v119;
                            v118 = v120 ? v118 : v119;
                        } while (*(uint64_u *)local_80 != (uint64_t)v118);
                        v106 = v107;
                    }
                }
                v121 = *(uint64_u *)&local_64[4];
                v2 = *(ptr_u *)&local_80[16];
                v122 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v121 >> 6) << 3) + 5016;
                *(uint64_u *)v122 = *(uint64_u *)v122 | ((uint64_t)1 << ((uint8_t)v121 & 0x3f));
            }
            if (v77 != NULL) {
            L_b89:
                v123 = (struct s_141e1d5f0_50 *)v77->f0x10_64;
                if (v123 != NULL) {
                    v124 = v123->f0x370_32;
                    if (((v124 < 1) | (uint8_t)v73) == 0) {
                        v125 = *(uint32_u *)&g_14abbef40;
                        v126 = (void *)v123 + 48;
                        v127 = 1;
                        do {
                            v128 = *(ptr_u *)(v126 - 40);
                            if (v128 == NULL) {
                                v74 = 0;
                            } else {
                                v129 = *(uint32_u *)(v126 - 20);
                                sub_140019da0(v129, local_80);
                                if (*(uint32_u *)local_80 != 0xcef2385b) {
                                    sub_140019da0(v129, local_64);
                                    if (*(uint32_u *)local_64 != 0x2335d2e1) {
                                        v74 = 0;
                                        goto L_b103;
                                    }
                                }
                                if (v125 >= *(uint32_u *)v126 + 250) {
                                    v74 = 0;
                                } else {
                                    v130 = v128->f0x30_8;
                                    if (v130 == 2) {
                                        v131 = (struct s_141e1d5f0_52 *)sub_144eb3750(v128->f0x9c_32);
                                        if (v131 == NULL) {
                                            v74 = 0;
                                        } else {
                                            v132 = v131->f0x9c_32;
                                            v74 = (uint8_t)sub_144e238f0(v132);
                                        }
                                    } else if (v130 != 3) {
                                        v74 = 0;
                                    } else {
                                        v133 = v128->f0x9c_32;
                                        v74 = (uint8_t)sub_144e238f0(v133);
                                    }
                                }
                            }
                        L_b103:
                            if (v127 >= (uint64_t)v124) break;
                            v126 = v126 + 88;
                            v127 = v127 + 1;
                        } while (v74 == 0);
                    }
                }
                if ((((uint8_t)*(uint32_u *)&local_80[8] ^ 1) | (v77 == NULL)) != 0) {
                    v2 = *(ptr_u *)&local_80[16];
                } else {
                    v134 = v77->f0x140_16;
                    v135 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v134 >> 6) << 3) + 5016;
                    *(uint64_u *)v135 = *(uint64_u *)v135 & rol64(0xfffffffffffffffe, v134 & 0x3f);
                    v136 = (uint8_t)v77->f0x140_16;
                    *(uint64_u *)&local_80[8] = v136;
                    v137 = v136 * 24;
                    v138 = v137 + (uint64_t)g_14a9b3708;
                    v139 = *(uint32_u *)v138 - 1;
                    *(uint32_u *)v138 = v139;
                    if ((uint8_t)v139 == 0) {
                        if ((v139 & 0xff0000) == 0) {
                            if ((v139 & 0xff00) != 0) {
                                v140 = *(uint32_u *)v138;
                                for (;;) {
                                    v141 = *(uint32_u *)v138;
                                    v142 = v140 == v141;
                                    *(uint32_u *)v138 = v142 ? v140 & 0xffff00ff : v141;
                                    v143 = v142 ? (uint64_t)v140 : (uint64_t)v141;
                                    if (v140 != v141) {
                                        v140 = v143;
                                    } else {
                                        break;
                                    }
                                }
                                v144 = (v143 >> 8) & 0xff;
                                if (v144 != 0) {
                                    v145 = (void *)g_14a9b3710 + v137;
                                    v146 = *(uint64_u *)v145;
                                    *(uint64_u *)local_80 = v146;
                                    for (;;) {
                                        if (v146 < 0) {
                                            if ((uint8_t)sub_1400062d0(v145, v144, local_80) != 0) break;
                                            v146 = *(uint64_u *)local_80;
                                        } else {
                                            v147 = *(uint64_u *)v145;
                                            v148 = v146 == v147;
                                            *(uint64_u *)v145 = v148 ? v146 + ((uint64_t)v144 << 32) : (uint64_t)v147;
                                            v146 = v148 ? v146 : v147;
                                            if (*(uint64_u *)local_80 == (uint64_t)v146) break;
                                            *(uint64_u *)local_80 = v146;
                                        }
                                    }
                                }
                            }
                        } else {
                            v149 = (void *)g_14a9b3718 + v137;
                            v150 = v139;
                            for (;;) {
                                if (((uint32_t)v150 & 0xff0000) == 0) break;
                                v151 = *(uint32_u *)v138;
                                v152 = (uint32_t)v150 == v151;
                                *(uint32_u *)v138 = v152 ? (uint32_t)(v150 - 0x10000) : v151;
                                v153 = (uint32_t)v150 != v151;
                                if (v153) {
                                    v150 = v152 ? (uint64_t)(uint32_t)v150 : (uint64_t)v151;
                                } else {
                                    v154 = *(uint64_u *)v149;
                                    for (;;) {
                                        *(uint64_u *)local_80 = v154;
                                        for (;;) {
                                            if (v154 > -1) {
                                                v155 = *(uint64_u *)v149;
                                                v156 = v154 == v155;
                                                *(uint64_u *)v149 = v156 ? v154 + 4294967296 : v155;
                                                v154 = v156 ? v154 : v155;
                                                if (*(uint64_u *)local_80 == (uint64_t)v154) goto break_b135;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v149, 1, local_80) != 0) goto break_b135;
                                            v154 = *(uint64_u *)local_80;
                                        }
                                    }
                                }
                            break_b135:
                                if (!v153) break;
                            }
                        }
                    }
                    v157 = v77->f0x141_8;
                    v158 = v77->f0x140_8;
                    v159 = (uint64_t)v157 - 1;
                    v160 = ((uint32_t)v157 << 8) | v158;
                    v161 = v77->f0x140_16;
                    v162 = (uint16_t)v160 == v161;
                    v77->f0x140_16 = v162 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v159 == 0) | v158) | ((uint32_t)(uint8_t)v159 << 8)) : v161;
                    if (v162) {
                        v163 = v159;
                    } else {
                        v164 = v162 ? (uint64_t)v160 : ((uint64_t)v160 & 0xffffffffffff0000) | v161;
                        for (;;) {
                            v165 = (uint8_t)(v164 >> 8) - 1;
                            v166 = v77->f0x140_16;
                            v167 = (uint16_t)v164 == v166;
                            v77->f0x140_16 = v167 ? (uint16_t)(((uint8_t)(v164 >> 8) == 1 ? 255 : (uint32_t)v164 & 0xff) | ((uint32_t)v165 << 8)) : v166;
                            if ((uint16_t)v164 != v166) {
                                v164 = v167 ? v164 : (v164 & 0xffffffffffff0000) | v166;
                            } else {
                                v163 = v165;
                                break;
                            }
                        }
                    }
                    v2 = *(ptr_u *)&local_80[16];
                    if (v163 == 0) {
                        v168 = *(uint64_u *)&local_80[8];
                        v169 = *(uint16_u *)&g_14a9b3dac;
                        v170 = *(uint16_u *)&g_14a9b3dae;
                        v171 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v172 = v169;
                            *(uint16_u *)(g_14a9b3d20 + (v168 << 1)) = v169;
                            v173 = (uint32_t)v171;
                            v174 = (v172 << 32) | ((uint64_t)v170 << 48) | v173;
                            v175 = *(uint64_u *)&g_14a9b3da8;
                            v176 = v174 == v175;
                            *(uint64_u *)&g_14a9b3da8 = v176 ? (v172 << 48) | (v168 << 32) | v173 : v175;
                            v171 = v176 ? v174 : v175;
                            v169 = v171 >> 32;
                            v170 = v171 >> 48;
                        } while (v174 != v175);
                    }
                }
            }
            v177 = v1 * *(float_u *)(g_149e3924c + ((uint64_t)(v74 ^ 1) << 2));
            v178 = sub_144ef6280(a1->f0x9c_32);
            if (v178 != 0 && ((*(uint8_t *)(v178 + 22) & 2) != 0 || (*(uint8_t *)(v178 + 162) & 2) != 0)) {
                return v177;
            }
            if ((uint8_t)sub_141400fb0(a1) != 0) {
                v10 = as_u32(v177);
                return as_f32(v10) * 5.0f;
            }
            v179 = (struct s_141e1d5f0_53 *)sub_144d9f7c0(a1->f0x9c_32);
            if (v179 == NULL) {
                return v177;
            }
            if ((uint8_t)sub_144fe0120(v2, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0 || !(v179->f0x14a0_f32 > 0.0f)) {
                return v177;
            }
            return v177 * *(float_u *)&g_149e39254;
        case 8: case 9:
            v180 = v1 * *(float_u *)&g_149e39260;
            if (v2 != NULL && v2->f0x30_8 == 4) {
                if ((uint8_t)sub_144eaa590(v2->f0x9c_32) != 0) {
                    return v180;
                }
            }
            v181 = a1->f0x9c_32;
            if ((uint8_t)sub_144e23920(v181) != 0) {
                return v180;
            }
            if ((uint8_t)sub_144db7b40(v181) != 0) {
                return v180;
            }
            if ((uint8_t)sub_144e238f0(v181) != 0 || (a1->f0xee_8 & 8) != 0) {
                return v180 * *(float_u *)&g_149e39310;
            }
            return v180 * *(float_u *)&g_149e39314;
        default:
            __unreachable();
        }
    }
    v182 = v1 * *(float_u *)&g_149e39248;
    v183 = a1->f0x9c_32;
    if (*(uint64_u *)(sub_144e63d10(v183) + 2344) == 0) {
        v10 = as_u32(v182);
    } else if (*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v183) + 2344) + 12) != 4) {
        v10 = as_u32(v182);
    } else {
        v10 = as_u32(v182 * *(float_u *)&g_149e3925c);
    }
    v184 = sub_144ef6280(v183);
    if (v184 != 0) {
        if ((*(uint8_t *)(v184 + 22) & 2) != 0 || (*(uint8_t *)(v184 + 162) & 2) != 0) {
            return as_f32(v10);
        }
    }
    if (v2 != NULL) {
        if (v2->f0x30_8 == 3) {
            v185 = (struct s_141e1d5f0_47 *)sub_144f03110(v2->f0x9c_32);
            v186 = 1;
            if (v185 != NULL) {
                v187 = v185->f0x50_32;
                if (v187 != 0x1ffff) {
                    v188 = *(ptr_u *)&g_14abb6918;
                    v189 = *(uint32_u *)(v188->f0x28_64 + ((uint64_t)(v187 & 0x1ffff) << 2));
                    if ((~v189 & v188->f0x30_32) == 0 && (v189 & 0x7fe0000) == (v187 & 0xfffe0000)) {
                        v186 = v188->f0x0_64 == 0;
                    }
                }
            }
            if ((uint8_t)sub_144f47340(a1) == 0) {
                v190 = __clobbered_r9;
            } else {
                v191 = (struct s_141e1d5f0_49 *)sub_144eda700(v2->f0x9c_32);
                if (v191 == NULL) {
                    v190 = __clobbered_r9;
                } else {
                    v192 = v191->f0xfb0_32;
                    v193 = (uint64_t)v192 & 0x1ffff;
                    if (v193 != 0x1ffff) {
                        v194 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v192 >> 17) & 0x1f) << 3));
                        if (v194 == NULL) {
                            v195 = 0;
                            v190 = __clobbered_r9;
                        } else {
                            v196 = v194->f0x30_32;
                            v197 = *(uint32_u *)(v194->f0x28_64 + (v193 << 2));
                            v198 = (v197 >> 17) & 0x3ff;
                            v195 = (((v192 >> 22) ^ v198) | ((v197 & v196) ^ v196)) == 0 ? v194->f0x8_32 * (uint32_t)v193 + v194->f0x0_64 : 0;
                            v190 = v198;
                        }
                    } else {
                        v195 = 0;
                        v190 = __clobbered_r9;
                    }
                    if (v195 == (uint64_t)a1) {
                        v10 = as_u32(as_f32(v10) * *(float_u *)&g_149e39268);
                    }
                }
                v199 = (struct s_141e1d5f0_55 *)sub_144eda700(a1->f0x9c_32);
                if (v199 != NULL) {
                    v200 = v199->f0xfb0_32;
                    v201 = (uint64_t)v200 & 0x1ffff;
                    if (v201 != 0x1ffff) {
                        v202 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v200 >> 17) & 0x1f) << 3));
                        if (v202 == NULL) {
                            v203 = 0;
                        } else {
                            v204 = v202->f0x30_32;
                            v205 = *(uint32_u *)(v202->f0x28_64 + (v201 << 2));
                            v206 = (v205 >> 17) & 0x3ff;
                            v203 = (((v200 >> 22) ^ v206) | ((v205 & v204) ^ v204)) == 0 ? v202->f0x8_32 * (uint32_t)v201 + v202->f0x0_64 : 0;
                            v190 = v206;
                        }
                    } else {
                        v203 = 0;
                    }
                    if (v203 == (uint64_t)v2) {
                        v10 = as_u32(as_f32(v10) * *(float_u *)&g_149e39264);
                    }
                }
            }
            if ((v186 | (a2->f0x8_32 != 13)) != 0) {
                if ((uint8_t)sub_141400fb0(a1) != 0) {
                    return as_f32(v10) * 5.0f;
                }
                v190 = __clobbered_r9;
            }
            v207 = a1->f0x9c_32;
            v208 = (struct s_141e1d5f0_57 *)sub_144d9f7c0(v207);
            if (v208 == NULL) {
                v209 = v207;
            } else if (!(v208->f0x14a0_f32 > 0.0f)) {
                v209 = v207;
            } else {
                if ((uint8_t)sub_144fe0120(v2, a1, 1, (v190 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                    v10 = as_u32(as_f32(v10) * *(float_u *)&g_149e39254);
                    goto L_b158;
                }
                v209 = a1->f0x9c_32;
            }
            if ((uint8_t)sub_144e725b0(v209) != 0) {
                v10 = as_u32(as_f32(v10) * *(float_u *)&g_149e39254);
            } else if ((uint8_t)sub_140051b90(a1->f0x20_64) != 0) {
                v10 = as_u32(as_f32(v10) * *(float_u *)&g_149e39254);
            }
        L_b158:
            v210 = (struct s_141e1d5f0_58 *)sub_144da10f0(v2->f0x9c_32);
            if (v210 == NULL) {
                return as_f32(v10);
            }
            v211 = (struct s_141e1d5f0_59 *)sub_1452f0240(v210->f0x650_64);
            if (v211 == NULL) {
                return as_f32(v10);
            }
            if ((uint8_t)sub_144e52750(a1, __noarg, __noarg, __noarg) == 0) {
                return as_f32(v10);
            }
            v212 = (struct s_141e1d5f0_60 *)v211->f0x7d0_64;
            if (v212->f0x137_8 != 1) {
                v213 = 0;
            } else {
                v213 = (uint8_t)sub_1430cc110(v212);
            }
            v214 = (struct s_141e1d5f0_61 *)sub_144eda700(v2->f0x9c_32);
            if (v214 != NULL) {
                v215 = v214->f0xfaa0_32;
                if ((uint8_t)sub_1409c7c50(v214, (uint32_t)v215) != 0) {
                    v216 = (int64_t)v215 * 1744;
                    v217 = (*(uint8_t *)((void *)v214 + v216 + 0xfafe) & 0x20) >> 5;
                    if ((v213 | v217) != 1) {
                        return as_f32(v10);
                    }
                    return as_f32(v10) * *(float_u *)&g_149e39258;
                }
            }
            v217 = 0;
            if ((v213 | v217) != 1) {
                return as_f32(v10);
            }
            return as_f32(v10) * *(float_u *)&g_149e39258;
        }
    }
    if ((uint8_t)sub_141400fb0(a1) != 0) {
        return as_f32(v10) * 5.0f;
    }
    return as_f32(v10);
}
