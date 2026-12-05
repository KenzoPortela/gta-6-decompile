#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454624a0.h"
#include "unsorted/140001000.h"
#include "unsorted/142bb4330.h"
#include "unsorted/14503ae80.h"
#include "unsorted/1456eb6e0.h"

uint64_t sub_1454624a0(struct s_1454624a0_0 *a1, struct s_1454624a0_1 *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v9, v11, v12, v14, v20, v27, v35, v39, v42, v43, v52, v54, v56, v64, v65,
        v105, v106, v107, v108, v112, v115, v116, v125, v126, v131, v134, v139, v140, v148, v151, v155,
        v174, v193;
    void *v2, *v8, *v13, *v16, *v17, *v18, *v19, *v21, *v22, *v23, *v24, *v25, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34, *v36, *v37, *v40, *v87, *v96, *v97, *v99, *v101, *v102, *v103, *v104, *v118,
        *v119, *v120, *v124, *v127, *v130, *v132, *v142, *v143, *v144, *v145, *v146, *v147, *v150, *v152;
    struct s_1454624a0_1 *v6, *v41, *v51, *v53, *v66, *v80, *v95, *v100;
    struct s_1454624a0_35 *v7;
    struct s_1454624a0_34 *v10;
    struct s_1454624a0_32 *v15;
    struct s_1454624a0_33 *v26;
    bool v38, v46, v59, v69, v83, v98, v187;
    uint8_t v44, v45, v47, v57, v58, v60, v67, v68, v70, v71, v81, v82, v84, v85, v159, v160, v161, v162,
        v166, v167, v179, v180, v181, v182, v186, v188;
    float v48, v49, v50, v61, v62, v63, v72, v73, v74, v75, v76, v77, v86, v88, v89, v90, v91, v92, v163,
        v164, v165, v168, v169, v170, v183, v184, v185, v189, v190, v191;
    struct s_1454624a0_0 *v55, *v153, *v154, *v156, *v158, *v171, *v172, *v173, *v175, *v176, *v178, *v192,
        *v194;
    uint32_t v78, v79, v93, v94, v157, v177;
    int64_t v109, v110, v111, v113, v114, v117, v123, v129, v133, v135, v136, v137, v138, v141, v149;
    struct s_1454624a0_36 *v121;
    struct s_1454624a0_37 *v122;
    struct s_1454624a0_38 *v128;
    uint8_t local_b8[80];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        if (a3 >= 1) {
            *(uint64_u *)&local_b8[48] = a3;
            *(ptr_u *)&local_b8[40] = a2;
            do {
                v2 = (void *)a2 - 24;
                *(ptr_u *)&local_b8[32] = a2;
                *(ptr_u *)&local_b8[24] = a1;
                v3 = (uint64_t)v2 - (uint64_t)a1;
                v4 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1;
                v5 = v4 * 3;
                v6 = (void *)a1 + v4 * 24;
                if ((int64_t)v3 < 961) {
                    if ((uint8_t)((fn_t)a4)(v6, a1)   != 0) {
                        v7 = *(ptr_u *)&local_b8[24];
                        *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                        *(uint128_t *)local_b8 = *(uint128_u *)v6;
                        v6->f0x10_64 = v7->f0x10_64;
                        *(uint128_u *)v6 = *(uint128_u *)v7;
                        v7->f0x10_64 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v7 = *(uint128_t *)local_b8;
                    }
                    if ((uint8_t)((fn_t)a4)(v2, v6)   != 0) {
                        v8 = (void *)a2 - 8;
                        v9 = *(uint64_u *)&local_b8[24];
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)v8;
                        *(uint128_t *)local_b8 = *(uint128_u *)v2;
                        *(uint64_u *)v8 = v6->f0x10_64;
                        *(uint128_u *)v2 = *(uint128_u *)v6;
                        v6->f0x10_64 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v6 = *(uint128_t *)local_b8;
                        if ((uint8_t)((fn_t)a4)(v6, v9)   != 0) {
                            v10 = *(ptr_u *)&local_b8[24];
                            *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                            *(uint128_t *)local_b8 = *(uint128_u *)v6;
                            v6->f0x10_64 = v10->f0x10_64;
                            *(uint128_u *)v6 = *(uint128_u *)v10;
                            v10->f0x10_64 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)v10 = *(uint128_t *)local_b8;
                        }
                    }
                } else {
                    *(ptr_u *)&local_b8[72] = v2;
                    *(uint64_u *)&local_b8[56] = v5;
                    v11 = ((v3 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v12 = v11 * 24;
                    v13 = (void *)a1 + v12;
                    v14 = ((fn_t)a4)(v13, a1);
                    v15 = *(ptr_u *)&local_b8[24];
                    if ((uint8_t)v14 != 0) {
                        v16 = v13 + 16;
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)v16;
                        *(uint128_t *)local_b8 = *(uint128_u *)v13;
                        *(uint64_u *)v16 = v15->f0x10_64;
                        *(uint128_u *)v13 = *(uint128_u *)v15;
                        v15->f0x10_64 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v15 = *(uint128_t *)local_b8;
                    }
                    v17 = (void *)v15 + v11 * 48;
                    if ((uint8_t)((fn_t)a4)(v17, v13)   != 0) {
                        v18 = v17 + 16;
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)v18;
                        *(uint128_t *)local_b8 = *(uint128_u *)v17;
                        v19 = v13 + 16;
                        *(uint64_u *)v18 = *(uint64_u *)v19;
                        *(uint128_u *)v17 = *(uint128_u *)v13;
                        *(uint64_u *)v19 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v13 = *(uint128_t *)local_b8;
                        if ((uint8_t)((fn_t)a4)(v13, v15)   != 0) {
                            *(uint64_u *)&local_b8[16] = *(uint64_u *)v19;
                            *(uint128_t *)local_b8 = *(uint128_u *)v13;
                            *(uint64_u *)v19 = v15->f0x10_64;
                            *(uint128_u *)v13 = *(uint128_u *)v15;
                            v15->f0x10_64 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)v15 = *(uint128_t *)local_b8;
                        }
                    }
                    v20 = (-v11 << 1) - v11;
                    v21 = (void *)v6 + (v20 << 3);
                    *(uint64_u *)&local_b8[64] = v20;
                    if ((uint8_t)((fn_t)a4)(v6, v21)   != 0) {
                        *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                        *(uint128_t *)local_b8 = *(uint128_u *)v6;
                        v22 = v21 + 16;
                        v6->f0x10_64 = *(uint64_u *)v22;
                        *(uint128_u *)v6 = *(uint128_u *)v21;
                        *(uint64_u *)v22 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v21 = *(uint128_t *)local_b8;
                    }
                    v23 = (void *)v6 + v12;
                    if ((uint8_t)((fn_t)a4)(v23, v6)   != 0) {
                        v24 = v23 + 16;
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)v24;
                        *(uint128_t *)local_b8 = *(uint128_u *)v23;
                        *(uint64_u *)v24 = v6->f0x10_64;
                        *(uint128_u *)v23 = *(uint128_u *)v6;
                        v6->f0x10_64 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v6 = *(uint128_t *)local_b8;
                        if ((uint8_t)((fn_t)a4)(v6, v21)   != 0) {
                            *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                            *(uint128_t *)local_b8 = *(uint128_u *)v6;
                            v25 = v21 + 16;
                            v6->f0x10_64 = *(uint64_u *)v25;
                            *(uint128_u *)v6 = *(uint128_u *)v21;
                            *(uint64_u *)v25 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)v21 = *(uint128_t *)local_b8;
                        }
                    }
                    v26 = *(ptr_u *)&local_b8[72];
                    v27 = v11 << 1;
                    v28 = (void *)v26 + (*(uint64_u *)&local_b8[64] << 3);
                    v29 = (void *)v26 + (((-v27 << 1) - v27) << 3);
                    if ((uint8_t)((fn_t)a4)(v28, v29)   != 0) {
                        v30 = v28 + 16;
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)v30;
                        *(uint128_t *)local_b8 = *(uint128_u *)v28;
                        v31 = v29 + 16;
                        *(uint64_u *)v30 = *(uint64_u *)v31;
                        *(uint128_u *)v28 = *(uint128_u *)v29;
                        *(uint64_u *)v31 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v29 = *(uint128_t *)local_b8;
                    }
                    if ((uint8_t)((fn_t)a4)(v26, v28)   != 0) {
                        *(uint64_u *)&local_b8[16] = v26->f0x10_64;
                        *(uint128_t *)local_b8 = *(uint128_u *)v26;
                        v32 = v28 + 16;
                        v26->f0x10_64 = *(uint64_u *)v32;
                        *(uint128_u *)v26 = *(uint128_u *)v28;
                        *(uint64_u *)v32 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v28 = *(uint128_t *)local_b8;
                        if ((uint8_t)((fn_t)a4)(v28, v29)   != 0) {
                            *(uint64_u *)&local_b8[16] = *(uint64_u *)v32;
                            *(uint128_t *)local_b8 = *(uint128_u *)v28;
                            v33 = v29 + 16;
                            *(uint64_u *)v32 = *(uint64_u *)v33;
                            *(uint128_u *)v28 = *(uint128_u *)v29;
                            *(uint64_u *)v33 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)v29 = *(uint128_t *)local_b8;
                        }
                    }
                    if ((uint8_t)((fn_t)a4)(v6, v13)   != 0) {
                        *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                        *(uint128_t *)local_b8 = *(uint128_u *)v6;
                        v34 = v13 + 16;
                        v6->f0x10_64 = *(uint64_u *)v34;
                        *(uint128_u *)v6 = *(uint128_u *)v13;
                        *(uint64_u *)v34 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v13 = *(uint128_t *)local_b8;
                    }
                    v35 = ((fn_t)a4)(v28, v6);
                    v5 = *(uint64_u *)&local_b8[56];
                    if ((uint8_t)v35 != 0) {
                        v36 = v28 + 16;
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)v36;
                        *(uint128_t *)local_b8 = *(uint128_u *)v28;
                        *(uint64_u *)v36 = v6->f0x10_64;
                        *(uint128_u *)v28 = *(uint128_u *)v6;
                        v6->f0x10_64 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v6 = *(uint128_t *)local_b8;
                        if ((uint8_t)((fn_t)a4)(v6, v13)   != 0) {
                            *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                            *(uint128_t *)local_b8 = *(uint128_u *)v6;
                            v37 = v13 + 16;
                            v6->f0x10_64 = *(uint64_u *)v37;
                            *(uint128_u *)v6 = *(uint128_u *)v13;
                            *(uint64_u *)v37 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)v13 = *(uint128_t *)local_b8;
                        }
                    }
                }
                v38 = a4 != (uint64_t)sub_1456eb6e0;
                if (v38) {
                    v39 = *(uint64_u *)&local_b8[32];
                    if (a4 != (uint64_t)sub_142bb4330) {
                        v40 = *(ptr_u *)&local_b8[24];
                        for (;;) {
                            if ((uint64_t)v6 > (uint64_t)v40) {
                                v41 = (void *)v6 - 24;
                                if ((uint8_t)((fn_t)a4)(v41, v6, v40, sub_142bb4330)   == 0) {
                                    v42 = ((fn_t)a4)(v6, v41);
                                    v40 = *(ptr_u *)&local_b8[24];
                                    if ((uint8_t)v42 == 0) goto continue_14546369f;
                                    v39 = *(uint64_u *)&local_b8[32];
                                    v43 = (uint64_t)sub_142bb4330;
                                    break;
                                }
                            }
                            v40 = *(ptr_u *)&local_b8[24];
                            v39 = *(uint64_u *)&local_b8[32];
                            v43 = (uint64_t)sub_142bb4330;
                            break;
                        continue_14546369f:
                            v6 = v41;
                        }
                    } else {
                        v40 = *(ptr_u *)&local_b8[24];
                        for (;;) {
                            if ((uint64_t)v6 <= (uint64_t)v40) {
                                v43 = (uint64_t)sub_142bb4330;
                                break;
                            }
                            v44 = v6->f0x14_8;
                            v45 = *(uint8_t *)((void *)v6 - 4);
                            if (v45 != v44) {
                                v46 = v45 < v44;
                            } else {
                                v47 = *(uint8_t *)((void *)v6 - 3) & 1;
                                if (v47 != (v6->f0x15_8 & 1)) {
                                    if (v47 != 0) {
                                        v43 = (uint64_t)sub_142bb4330;
                                        break;
                                    }
                                    v46 = 0;
                                } else {
                                    v48 = *(float_u *)((void *)v6 - 8);
                                    v49 = as_f32(v6->f0x10_32);
                                    v50 = v48 - v49;
                                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v50) ^ u128(0x8000000080000000, 0x8000000080000000))), v50)) {
                                        v46 = v6->f0x8_32 < *(uint32_u *)((void *)v6 - 16);
                                    } else {
                                        if (v49 > v48) {
                                            v43 = (uint64_t)sub_142bb4330;
                                            break;
                                        }
                                        v46 = 0;
                                    }
                                }
                            }
                            if (v46) {
                                v43 = (uint64_t)sub_142bb4330;
                                break;
                            }
                            v51 = (void *)v6 - 24;
                            v52 = ((fn_t)a4)(v6, v51, v40, sub_142bb4330);
                            v39 = *(uint64_u *)&local_b8[32];
                            v40 = *(ptr_u *)&local_b8[24];
                            if ((uint8_t)v52 != 0) {
                                v43 = (uint64_t)sub_142bb4330;
                                break;
                            }
                            v6 = v51;
                        }
                    }
                } else {
                    v40 = *(ptr_u *)&local_b8[24];
                    v39 = *(uint64_u *)&local_b8[32];
                    for (;;) {
                        if ((uint64_t)v6 <= (uint64_t)v40 || *(uint32_u *)((void *)v6 - 8) < v6->f0x10_32) {
                            v43 = (uint64_t)sub_142bb4330;
                            break;
                        }
                        v53 = (void *)v6 - 24;
                        v54 = ((fn_t)a4)(v6, v53, v40, sub_142bb4330);
                        v39 = *(uint64_u *)&local_b8[32];
                        v40 = *(ptr_u *)&local_b8[24];
                        if ((uint8_t)v54 != 0) {
                            v43 = (uint64_t)sub_142bb4330;
                            break;
                        }
                        v6 = v53;
                    }
                }
                if (v38) {
                    if (a4 != v43) {
                        v55 = v40 + (v5 << 3) + 24;
                        for (;;) {
                            if ((uint64_t)v55 < v39) {
                                if ((uint8_t)((fn_t)a4)(v55, v6, v40, v43)   == 0) {
                                    v56 = ((fn_t)a4)(v6, v55);
                                    v40 = *(ptr_u *)&local_b8[24];
                                    v39 = *(uint64_u *)&local_b8[32];
                                    if ((uint8_t)v56 == 0) goto continue_1454636df;
                                    v43 = (uint64_t)sub_142bb4330;
                                    break;
                                }
                            }
                            v39 = *(uint64_u *)&local_b8[32];
                            v43 = (uint64_t)sub_142bb4330;
                            v40 = *(ptr_u *)&local_b8[24];
                            break;
                        continue_1454636df:
                            v55 = (void *)v55 + 24;
                            v43 = (uint64_t)sub_142bb4330;
                        }
                    } else {
                        v55 = v40 + (v5 << 3) + 24;
                        for (; (uint64_t)v55 < v39; v55 = (uint64_t)v55 + 24, v43 = (uint64_t)sub_142bb4330) {
                            v57 = v6->f0x14_8;
                            v58 = v55->f0x14_8;
                            if (v58 != v57) {
                                v59 = v58 < v57;
                            } else {
                                v60 = v55->f0x15_8 & 1;
                                if (v60 != (v6->f0x15_8 & 1)) {
                                    if (v60 != 0) break;
                                    v59 = 0;
                                } else {
                                    v61 = as_f32(v6->f0x10_32);
                                    v62 = as_f32(v55->f0x10_32);
                                    v63 = v62 - v61;
                                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v63) ^ u128(0x8000000080000000, 0x8000000080000000))), v63)) {
                                        v59 = v6->f0x8_32 < v55->f0x8_32;
                                    } else {
                                        if (v61 > v62) break;
                                        v59 = 0;
                                    }
                                }
                            }
                            if (v59) break;
                            v64 = ((fn_t)a4)(v6, v55, v40, v43);
                            v39 = *(uint64_u *)&local_b8[32];
                            v40 = *(ptr_u *)&local_b8[24];
                            if ((uint8_t)v64 != 0) {
                                v43 = (uint64_t)sub_142bb4330;
                                break;
                            }
                        }
                    }
                } else {
                    v55 = v40 + (v5 << 3) + 24;
                    while ((uint64_t)v55 < v39 && v55->f0x10_32 >= v6->f0x10_32) {
                        v65 = ((fn_t)a4)(v6, v55, v40, v43);
                        v39 = *(uint64_u *)&local_b8[32];
                        v40 = *(ptr_u *)&local_b8[24];
                        if ((uint8_t)v65 != 0) {
                            v43 = (uint64_t)sub_142bb4330;
                            break;
                        }
                        v55 = (void *)v55 + 24;
                        v43 = (uint64_t)sub_142bb4330;
                    }
                }
                a1 = v55;
                v66 = v6;
                for (;;) {
                    if ((uint64_t)v55 < v39) {
                        if (v38) {
                            do {
                                if (a4 != v43) {
                                    if ((uint8_t)((fn_t)a4)(v6, v55, v40, v43)   != 0) {
                                        v39 = *(uint64_u *)&local_b8[32];
                                        v43 = (uint64_t)sub_142bb4330;
                                        v40 = *(ptr_u *)&local_b8[24];
                                        goto continue_b76;
                                    }
                                    if ((uint8_t)((fn_t)a4)(v55, v6)   != 0) {
                                        v40 = *(ptr_u *)&local_b8[24];
                                        v43 = (uint64_t)sub_142bb4330;
                                        v39 = *(uint64_u *)&local_b8[32];
                                        break;
                                    }
                                } else {
                                    v67 = v6->f0x14_8;
                                    v68 = v55->f0x14_8;
                                    if (v67 != v68) {
                                        if (v67 < v68) goto continue_b76;
                                        v69 = v67 <= v68;
                                    } else {
                                        v70 = v6->f0x15_8 & 1;
                                        v71 = v55->f0x15_8 & 1;
                                        if (v70 != v71) {
                                            if (v70 != 0) goto continue_b76;
                                            if (v71 != 0) break;
                                            goto L_b142;
                                        }
                                        v72 = as_f32(v55->f0x10_32);
                                        v73 = as_f32(v6->f0x10_32);
                                        v74 = v73 - v72;
                                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v74) ^ u128(0x8000000080000000, 0x8000000080000000))), v74)) {
                                            if (v55->f0x8_32 < v6->f0x8_32) goto continue_b76;
                                        } else if (v72 > v73) goto continue_b76;
                                        v75 = as_f32(v6->f0x10_32);
                                        v76 = as_f32(v55->f0x10_32);
                                        v77 = v76 - v75;
                                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v77) ^ u128(0x8000000080000000, 0x8000000080000000))), v77)) {
                                            if (v6->f0x8_32 < v55->f0x8_32) break;
                                            goto L_b142;
                                        }
                                        v69 = !(v75 > v76);
                                    }
                                    if (!v69) break;
                                }
                            L_b142:
                                if (v55 == a1) {
                                    a1 = (void *)a1 + 24;
                                } else {
                                    *(uint64_u *)&local_b8[16] = a1->f0x10_64;
                                    *(uint128_t *)local_b8 = *(uint128_u *)a1;
                                    a1->f0x10_64 = v55->f0x10_64;
                                    *(uint128_u *)a1 = *(uint128_u *)v55;
                                    v55->f0x10_64 = *(uint64_u *)&local_b8[16];
                                    *(uint128_u *)v55 = *(uint128_t *)local_b8;
                                    a1 = (void *)a1 + 24;
                                }
                                v39 = *(uint64_u *)&local_b8[32];
                                v43 = (uint64_t)sub_142bb4330;
                                v40 = *(ptr_u *)&local_b8[24];
                            continue_b76:
                                v55 = (void *)v55 + 24;
                            } while ((uint64_t)v55 < v39);
                        } else {
                            for (;;) {
                                v78 = v6->f0x10_32;
                                v79 = v55->f0x10_32;
                                if (v78 < v79) goto continue_b39;
                                if (v78 > v79) break;
                                if (v55 != a1) {
                                    *(uint64_u *)&local_b8[16] = a1->f0x10_64;
                                    *(uint128_t *)local_b8 = *(uint128_u *)a1;
                                    a1->f0x10_64 = v55->f0x10_64;
                                    *(uint128_u *)a1 = *(uint128_u *)v55;
                                    v55->f0x10_64 = *(uint64_u *)&local_b8[16];
                                    *(uint128_u *)v55 = *(uint128_t *)local_b8;
                                }
                                v39 = *(uint64_u *)&local_b8[32];
                                a1 = (void *)a1 + 24;
                                v40 = *(ptr_u *)&local_b8[24];
                                v43 = (uint64_t)sub_142bb4330;
                            continue_b39:
                                v55 = (void *)v55 + 24;
                                if ((uint64_t)v55 >= v39) break;
                            }
                        }
                    }
                    if ((uint64_t)v66 <= (uint64_t)v40) {
                        v80 = v66;
                    } else {
                        do {
                            v80 = (void *)v66 - 24;
                            if (v38) {
                                if (a4 != v43) {
                                    if ((uint8_t)((fn_t)a4)(v80, v6, v40, v43)   == 0) {
                                        if ((uint8_t)((fn_t)a4)(v6, v80)   == 0) goto L_b146;
                                        v39 = *(uint64_u *)&local_b8[32];
                                        v40 = *(ptr_u *)&local_b8[24];
                                        v43 = (uint64_t)sub_142bb4330;
                                        v80 = v66;
                                        goto L_b60;
                                    }
                                    v40 = *(ptr_u *)&local_b8[24];
                                    v43 = (uint64_t)sub_142bb4330;
                                    v39 = *(uint64_u *)&local_b8[32];
                                    goto continue_b46;
                                }
                                v81 = *(uint8_t *)((void *)v66 - 4);
                                v82 = v6->f0x14_8;
                                if (v81 != v82) {
                                    if (v81 < v82) goto continue_b46;
                                    v83 = v81 <= v82;
                                } else {
                                    v84 = *(uint8_t *)((void *)v66 - 3) & 1;
                                    v85 = v6->f0x15_8 & 1;
                                    if (v84 != v85) {
                                        if (v84 != 0) goto continue_b46;
                                        if (v85 == 0) goto L_b146;
                                        v80 = v66;
                                        goto L_b60;
                                    }
                                    v86 = as_f32(v6->f0x10_32);
                                    v87 = (void *)v66 - 8;
                                    v88 = *(float_u *)v87;
                                    v89 = v88 - v86;
                                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v89) ^ u128(0x8000000080000000, 0x8000000080000000))), v89)) {
                                        if (v6->f0x8_32 < *(uint32_u *)((void *)v66 - 16)) goto continue_b46;
                                    } else if (v86 > v88) goto continue_b46;
                                    v90 = *(float_u *)v87;
                                    v91 = as_f32(v6->f0x10_32);
                                    v92 = v91 - v90;
                                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v92) ^ u128(0x8000000080000000, 0x8000000080000000))), v92)) {
                                        if (*(uint32_u *)((void *)v66 - 16) < v6->f0x8_32) {
                                            v80 = v66;
                                            goto L_b60;
                                        }
                                        goto L_b146;
                                    }
                                    v83 = !(v90 > v91);
                                }
                            } else {
                                v93 = *(uint32_u *)((void *)v66 - 8);
                                v94 = v6->f0x10_32;
                                if (v93 < v94) goto continue_b46;
                                v83 = v93 <= v94;
                            }
                            if (!v83) {
                                v80 = v66;
                                goto L_b60;
                            }
                        L_b146:
                            v95 = (void *)v6 - 24;
                            if (v66 == v6) {
                                v6 = v95;
                                v40 = *(ptr_u *)&local_b8[24];
                                v43 = (uint64_t)sub_142bb4330;
                                v39 = *(uint64_u *)&local_b8[32];
                            } else {
                                v96 = (void *)v6 - 8;
                                *(uint64_u *)&local_b8[16] = *(uint64_u *)v96;
                                *(uint128_t *)local_b8 = *(uint128_u *)v95;
                                v97 = (void *)v66 - 8;
                                *(uint64_u *)v96 = *(uint64_u *)v97;
                                *(uint128_u *)v95 = *(uint128_u *)v80;
                                *(uint64_u *)v97 = *(uint64_u *)&local_b8[16];
                                *(uint128_u *)v80 = *(uint128_t *)local_b8;
                                v6 = v95;
                                v40 = *(ptr_u *)&local_b8[24];
                                v43 = (uint64_t)sub_142bb4330;
                                v39 = *(uint64_u *)&local_b8[32];
                            }
                        continue_b46:
                            v66 = v80;
                        } while ((uint64_t)v66 > (uint64_t)v40);
                    }
                L_b60:
                    v98 = (uint64_t)v55 != v39;
                    if (!v98 && v80 == v40) break;
                    if (v80 == v40) {
                        if (a1 != v55) {
                            *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                            *(uint128_t *)local_b8 = *(uint128_u *)v6;
                            v6->f0x10_64 = a1->f0x10_64;
                            *(uint128_u *)v6 = *(uint128_u *)a1;
                            a1->f0x10_64 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)a1 = *(uint128_t *)local_b8;
                        }
                        *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                        *(uint128_t *)local_b8 = *(uint128_u *)v6;
                        v6->f0x10_64 = v55->f0x10_64;
                        *(uint128_u *)v6 = *(uint128_u *)v55;
                        v55->f0x10_64 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v55 = *(uint128_t *)local_b8;
                        v55 = (void *)v55 + 24;
                        v6 = (void *)v6 + 24;
                        a1 = (void *)a1 + 24;
                        v66 = v80;
                    } else {
                        v66 = (void *)v80 - 24;
                        if (v98) {
                            *(uint64_u *)&local_b8[16] = v55->f0x10_64;
                            *(uint128_t *)local_b8 = *(uint128_u *)v55;
                            v99 = (void *)v80 - 8;
                            v55->f0x10_64 = *(uint64_u *)v99;
                            *(uint128_u *)v55 = *(uint128_u *)v66;
                            *(uint64_u *)v99 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)v66 = *(uint128_t *)local_b8;
                            v55 = (void *)v55 + 24;
                        } else {
                            v100 = (void *)v6 - 24;
                            if (v80 != v6) {
                                v101 = (void *)v80 - 8;
                                *(uint64_u *)&local_b8[16] = *(uint64_u *)v101;
                                *(uint128_t *)local_b8 = *(uint128_u *)v66;
                                v102 = (void *)v6 - 8;
                                *(uint64_u *)v101 = *(uint64_u *)v102;
                                *(uint128_u *)v66 = *(uint128_u *)v100;
                                *(uint64_u *)v102 = *(uint64_u *)&local_b8[16];
                                *(uint128_u *)v100 = *(uint128_t *)local_b8;
                            }
                            v103 = (void *)v6 - 8;
                            *(uint64_u *)&local_b8[16] = *(uint64_u *)v103;
                            *(uint128_t *)local_b8 = *(uint128_u *)v100;
                            v104 = (void *)a1 - 8;
                            *(uint64_u *)v103 = *(uint64_u *)v104;
                            a1 = (void *)a1 - 24;
                            *(uint128_u *)v100 = *(uint128_u *)a1;
                            *(uint64_u *)v104 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)a1 = *(uint128_t *)local_b8;
                            v6 = v100;
                        }
                    }
                }
                v105 = *(uint64_u *)&local_b8[48];
                v106 = (v105 >> 2) + (v105 >> 1);
                if ((int64_t)((uint64_t)v6 - (uint64_t)v40) < (int64_t)(*(uint64_u *)&local_b8[40] - (uint64_t)a1)) {
                    sub_1454624a0(v40, v6, v106, a4);
                    v6 = *(ptr_u *)&local_b8[32];
                    a2 = v6;
                } else {
                    sub_1454624a0(a1, v39, v106, a4);
                    a1 = *(ptr_u *)&local_b8[24];
                    a2 = v6;
                }
                v1 = (uint64_t)v6 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b125;
                *(ptr_u *)&local_b8[40] = v6;
                *(uint64_u *)&local_b8[48] = v106;
            } while (v106 != 0);
        }
        *(ptr_u *)&local_b8[32] = a2;
        *(ptr_u *)&local_b8[24] = a1;
        v107 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v108 = v107 - 1;
        *(uint64_u *)&local_b8[48] = v108;
        v109 = v108 >> 1;
        *(ptr_u *)&local_b8[40] = (void *)a1 + v108 * 24;
        *(ptr_u *)&local_b8[56] = (void *)a1 + ((v109 + (v108 & 0xfffffffffffffffe)) << 3);
        v110 = v107 >> 1;
        for (;;) {
            v111 = v110 - 1;
            v112 = *(uint64_u *)&local_b8[24] + v111 * 24;
            *(uint64_u *)&local_b8[16] = *(uint64_u *)(v112 + 16);
            *(uint128_t *)local_b8 = *(uint128_u *)v112;
            if (v110 > v109) {
                v113 = v111;
            } else {
                v114 = v111;
                do {
                    v115 = *(uint64_u *)&local_b8[24];
                    v116 = v114 << 1;
                    v113 = v116 + 1;
                    v117 = v116 + 2;
                    if ((uint8_t)((fn_t)a4)(v115 + v117 * 24, v115 + v113 * 24)   == 0) {
                        v113 = v117;
                    }
                    v118 = *(ptr_u *)&local_b8[24];
                    v119 = v118 + v113 * 24;
                    v120 = v118 + v114 * 24;
                    *(uint128_u *)v120 = *(uint128_u *)v119;
                    *(uint64_u *)(v120 + 16) = *(uint64_u *)(v119 + 16);
                    v114 = v113;
                } while (v114 < v109);
            }
            if (((uint8_t)v107 & 1) == 0 && v113 == v109) {
                v121 = *(ptr_u *)&local_b8[40];
                v122 = *(ptr_u *)&local_b8[56];
                v113 = *(uint64_u *)&local_b8[48];
                v122->f0x10_64 = v121->f0x10_64;
                *(uint128_u *)v122 = *(uint128_u *)v121;
            }
            if (v113 >= v110) {
                for (;;) {
                    v123 = (v113 - 1) >> 1;
                    v124 = (void *)(*(uint64_u *)&local_b8[24] + v123 * 24);
                    if ((uint8_t)((fn_t)a4)(v124, local_b8)   == 0) break;
                    v125 = *(uint64_u *)&local_b8[24] + v113 * 24;
                    *(uint64_u *)(v125 + 16) = *(uint64_u *)(v124 + 16);
                    *(uint128_u *)v125 = *(uint128_u *)v124;
                    if (v123 < v110) {
                        v113 = v123;
                        goto continue_b188;
                    }
                    v113 = v123;
                }
            }
        continue_b188:
            v126 = *(uint64_u *)&local_b8[24] + v113 * 24;
            *(uint64_u *)(v126 + 16) = *(uint64_u *)&local_b8[16];
            *(uint128_u *)v126 = *(uint128_t *)local_b8;
            if (v110 > 1) {
                v110 = v111;
            } else {
                break;
            }
        }
        v127 = *(ptr_u *)&local_b8[32];
        v128 = *(ptr_u *)&local_b8[24];
        v129 = (uint64_t)v127 - (uint64_t)v128;
        if (v129 < 25) {
            return v129;
        }
        do {
            v130 = v127 - 8;
            v131 = *(uint64_u *)v130;
            v132 = v127 - 24;
            *(ptr_u *)&local_b8[32] = v132;
            v133 = (uint64_t)v132 - (uint64_t)v128;
            *(uint64_u *)&local_b8[16] = v131;
            *(uint128_t *)local_b8 = *(uint128_u *)v132;
            *(uint128_u *)v132 = *(uint128_u *)v128;
            *(uint64_u *)v130 = v128->f0x10_64;
            v134 = (v133 >> 3) * -6148914691236517205;
            v135 = v134 - 1;
            v136 = v135 >> 1;
            if (v136 < 1) {
                v137 = 0;
            } else {
                v138 = 0;
                do {
                    v139 = *(uint64_u *)&local_b8[24];
                    v140 = v138 << 1;
                    v137 = v140 + 1;
                    v141 = v140 + 2;
                    if ((uint8_t)((fn_t)a4)(v139 + v141 * 24, v139 + v137 * 24)   == 0) {
                        v137 = v141;
                    }
                    v142 = *(ptr_u *)&local_b8[24];
                    v143 = v142 + v137 * 24;
                    v144 = v142 + v138 * 24;
                    *(uint128_u *)v144 = *(uint128_u *)v143;
                    *(uint64_u *)(v144 + 16) = *(uint64_u *)(v143 + 16);
                    v138 = v137;
                } while (v138 < v136);
            }
            if (((uint8_t)v134 & 1) == 0 && v137 == v136) {
                v145 = *(ptr_u *)&local_b8[24];
                v146 = v145 + v135 * 24;
                v147 = v145 + v136 * 24;
                *(uint64_u *)(v147 + 16) = *(uint64_u *)(v146 + 16);
                *(uint128_u *)v147 = *(uint128_u *)v146;
                v137 = v135;
            }
            if (v137 < 1) goto continue_b205;
            for (;;) {
                v148 = v137 - 1;
                v149 = v148 >> 1;
                v150 = (void *)(*(uint64_u *)&local_b8[24] + ((v149 + (v148 & 0xfffffffffffffffe)) << 3));
                if ((uint8_t)((fn_t)a4)(v150, local_b8)   == 0) break;
                v151 = *(uint64_u *)&local_b8[24] + v137 * 24;
                *(uint64_u *)(v151 + 16) = *(uint64_u *)(v150 + 16);
                *(uint128_u *)v151 = *(uint128_u *)v150;
                if (v148 <= 1) {
                    v137 = 0;
                    break;
                }
                v137 = v149;
            }
        continue_b205:
            v128 = *(ptr_u *)&local_b8[24];
            v152 = (void *)v128 + v137 * 24;
            *(uint64_u *)(v152 + 16) = *(uint64_u *)&local_b8[16];
            v127 = *(ptr_u *)&local_b8[32];
            *(uint128_u *)v152 = *(uint128_t *)local_b8;
        } while (v133 > 24);
        return v137 * 3;
    }
L_b125:
    v129 = (uint64_t)a1 + 24;
    if ((void *)a1 != a2 && (uint64_t)v129 != (uint64_t)a2) {
        v153 = a1;
        for (;;) {
            *(uint64_u *)&local_b8[16] = *(uint64_u *)(v129 + 16);
            *(uint128_t *)local_b8 = *(uint128_u *)v129;
            if (a4 != (uint64_t)sub_142bb4330) {
                if (a4 != (uint64_t)sub_1456eb6e0) {
                    if ((uint8_t)((fn_t)a4)(local_b8, a1, v153)   != 0) {
                        sub_14503ae80(a1, v129, (void *)v153 + 48);
                        v154 = a1;
                    } else {
                        v155 = ((fn_t)a4)(local_b8, v129 - 24, v153, a1);
                        v156 = (struct s_1454624a0_0 *)(uint64_t)v129;
                        v154 = (struct s_1454624a0_0 *)(uint64_t)v129;
                        while ((uint8_t)v155 != 0) {
                            v154 = (void *)v156 - 24;
                            v156->f0x10_64 = *(uint64_u *)((void *)v156 - 8);
                            *(uint128_u *)v156 = *(uint128_u *)v154;
                            v155 = ((fn_t)a4)(local_b8, (void *)v156 - 48, __noarg, a1);
                            v156 = v154;
                        }
                    }
                } else {
                    v157 = *(uint32_u *)&local_b8[16];
                    if (v157 < a1->f0x10_32) {
                        sub_14503ae80(a1, v129, (void *)v153 + 48);
                        v154 = a1;
                    } else {
                        if (v157 >= *(uint32_u *)(v129 - 8)) {
                            v154 = (struct s_1454624a0_0 *)(uint64_t)v129;
                            goto continue_b227;
                        }
                        v158 = (struct s_1454624a0_0 *)(uint64_t)v129;
                        for (;;) {
                            v154 = (void *)v158 - 24;
                            v158->f0x10_64 = *(uint64_u *)((void *)v158 - 8);
                            *(uint128_u *)v158 = *(uint128_u *)v154;
                            if (*(uint32_u *)&local_b8[16] < *(uint32_u *)((void *)v158 - 32)) {
                                v158 = v154;
                            } else {
                                break;
                            }
                        }
                    }
                }
            } else {
                v159 = *(uint8_t *)&local_b8[20];
                v160 = a1->f0x14_8;
                if (v159 != v160) {
                    if (v159 < v160) {
                        sub_14503ae80(a1, v129, (void *)v153 + 48);
                        v154 = a1;
                        goto continue_b227;
                    }
                    v161 = v159;
                    v154 = (struct s_1454624a0_0 *)(uint64_t)v129;
                } else {
                    v162 = *(uint8_t *)&local_b8[21] & 1;
                    if (v162 != (a1->f0x15_8 & 1)) {
                        if (v162 != 0) {
                            sub_14503ae80(a1, v129, (void *)v153 + 48);
                            v154 = a1;
                            goto continue_b227;
                        }
                        v161 = v159;
                        v154 = (struct s_1454624a0_0 *)(uint64_t)v129;
                    } else {
                        v163 = as_f32(a1->f0x10_32);
                        v164 = *(float_u *)&local_b8[16];
                        v165 = v164 - v163;
                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v165) ^ u128(0x8000000080000000, 0x8000000080000000))), v165)) {
                            if (a1->f0x8_32 < *(uint32_u *)&local_b8[8]) {
                                sub_14503ae80(a1, v129, (void *)v153 + 48);
                                v154 = a1;
                                goto continue_b227;
                            }
                            v161 = v159;
                            v154 = (struct s_1454624a0_0 *)(uint64_t)v129;
                        } else {
                            if (v163 > v164) {
                                sub_14503ae80(a1, v129, (void *)v153 + 48);
                                v154 = a1;
                                goto continue_b227;
                            }
                            v161 = v159;
                            v154 = (struct s_1454624a0_0 *)(uint64_t)v129;
                        }
                    }
                }
                for (;;) {
                    v166 = *(uint8_t *)((void *)v154 - 4);
                    if (v161 != v166) {
                        if (v161 >= v166) break;
                    } else {
                        v167 = *(uint8_t *)&local_b8[21] & 1;
                        if (v167 != (*(uint8_t *)((void *)v154 - 3) & 1)) {
                            if (v167 == 0) break;
                        } else {
                            v168 = *(float_u *)((void *)v154 - 8);
                            v169 = *(float_u *)&local_b8[16];
                            v170 = v169 - v168;
                            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v170) ^ u128(0x8000000080000000, 0x8000000080000000))), v170)) {
                                if (*(uint32_u *)((void *)v154 - 16) >= *(uint32_u *)&local_b8[8]) break;
                            } else if (!(v168 > v169)) break;
                        }
                    }
                    v171 = (void *)v154 - 24;
                    v154->f0x10_64 = *(uint64_u *)((void *)v154 - 8);
                    *(uint128_u *)v154 = *(uint128_u *)v171;
                    v161 = *(uint8_t *)&local_b8[20];
                    v154 = v171;
                }
            }
        continue_b227:
            v154->f0x10_64 = *(uint64_u *)&local_b8[16];
            v172 = (struct s_1454624a0_0 *)(uint64_t)(v129 + 24);
            *(uint128_u *)v154 = *(uint128_t *)local_b8;
            if ((void *)v172 == a2) {
                return (uint64_t)v172;
            }
            v153 = (struct s_1454624a0_0 *)(uint64_t)v129;
            v129 = (uint64_t)v172;
        }
    }
    if ((((void *)a1 != a2) & ((uint64_t)v129 != (uint64_t)a2)) != 1) {
        return v129;
    }
    v173 = a1;
    do {
        v174 = *(uint64_u *)(v129 + 16);
        *(uint64_u *)&local_b8[16] = v174;
        *(uint128_t *)local_b8 = *(uint128_u *)v129;
        if (a4 != (uint64_t)sub_142bb4330) {
            if (a4 != (uint64_t)sub_1456eb6e0) {
                if ((uint8_t)((fn_t)a4)(local_b8, a1)   != 0) {
                    sub_14503ae80(a1, v129, (void *)v173 + 48);
                    v175 = a1;
                } else {
                    if ((uint8_t)((fn_t)a4)(local_b8, v129 - 24)   == 0) {
                        v175 = (struct s_1454624a0_0 *)(uint64_t)v129;
                        goto continue_b161;
                    }
                    v176 = (struct s_1454624a0_0 *)(uint64_t)v129;
                    for (;;) {
                        v175 = (void *)v176 - 24;
                        v176->f0x10_64 = *(uint64_u *)((void *)v176 - 8);
                        *(uint128_u *)v176 = *(uint128_u *)v175;
                        if ((uint8_t)((fn_t)a4)(local_b8, (void *)v176 - 48)   != 0) {
                            v176 = v175;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                v177 = *(uint32_u *)&local_b8[16];
                if (v177 < a1->f0x10_32) {
                    sub_14503ae80(a1, v129, (void *)v173 + 48);
                    v175 = a1;
                } else {
                    if (v177 >= *(uint32_u *)(v129 - 8)) {
                        v175 = (struct s_1454624a0_0 *)(uint64_t)v129;
                        goto continue_b161;
                    }
                    v178 = (struct s_1454624a0_0 *)(uint64_t)v129;
                    for (;;) {
                        v175 = (void *)v178 - 24;
                        v178->f0x10_64 = *(uint64_u *)((void *)v178 - 8);
                        *(uint128_u *)v178 = *(uint128_u *)v175;
                        if (*(uint32_u *)&local_b8[16] < *(uint32_u *)((void *)v178 - 32)) {
                            v178 = v175;
                        } else {
                            break;
                        }
                    }
                }
            }
        } else {
            v179 = *(uint8_t *)&local_b8[20];
            v180 = v179;
            v181 = a1->f0x14_8;
            if (v179 != v181) {
                if (v179 < v181) {
                    sub_14503ae80(a1, v129, (void *)v173 + 48);
                    v175 = a1;
                    goto continue_b161;
                }
                v175 = (struct s_1454624a0_0 *)(uint64_t)v129;
            } else {
                v182 = *(uint8_t *)&local_b8[21] & 1;
                if (v182 != (a1->f0x15_8 & 1)) {
                    if (v182 != 0) {
                        sub_14503ae80(a1, v129, (void *)v173 + 48);
                        v175 = a1;
                        goto continue_b161;
                    }
                    v175 = (struct s_1454624a0_0 *)(uint64_t)v129;
                } else {
                    v183 = as_f32(a1->f0x10_32);
                    v184 = *(float_u *)&local_b8[16];
                    v185 = v184 - v183;
                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v185) ^ u128(0x8000000080000000, 0x8000000080000000))), v185)) {
                        if (a1->f0x8_32 < *(uint32_u *)&local_b8[8]) {
                            sub_14503ae80(a1, v129, (void *)v173 + 48);
                            v175 = a1;
                            goto continue_b161;
                        }
                        v175 = (struct s_1454624a0_0 *)(uint64_t)v129;
                    } else {
                        if (v183 > v184) {
                            sub_14503ae80(a1, v129, (void *)v173 + 48);
                            v175 = a1;
                            goto continue_b161;
                        }
                        v175 = (struct s_1454624a0_0 *)(uint64_t)v129;
                    }
                }
            }
            for (;;) {
                v186 = *(uint8_t *)((void *)v175 - 4);
                if (v180 != v186) {
                    v187 = v180 < v186;
                } else {
                    v188 = *(uint8_t *)&local_b8[21] & 1;
                    if (v188 != (*(uint8_t *)((void *)v175 - 3) & 1)) {
                        if (v188 != 0) goto continue_b173;
                        break;
                    }
                    v189 = *(float_u *)((void *)v175 - 8);
                    v190 = *(float_u *)&local_b8[16];
                    v191 = v190 - v189;
                    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v191) ^ u128(0x8000000080000000, 0x8000000080000000))), v191))) {
                        if (v189 > v190) goto continue_b173;
                        break;
                    }
                    v187 = *(uint32_u *)((void *)v175 - 16) < *(uint32_u *)&local_b8[8];
                }
                if (!v187) break;
            continue_b173:
                v192 = (void *)v175 - 24;
                v193 = *(uint64_u *)((void *)v175 - 8);
                v175->f0x10_64 = v193;
                *(uint128_u *)v175 = *(uint128_u *)v192;
                v180 = *(uint8_t *)&local_b8[20];
                v175 = v192;
            }
        }
    continue_b161:
        v175->f0x10_64 = *(uint64_u *)&local_b8[16];
        v194 = (struct s_1454624a0_0 *)(uint64_t)(v129 + 24);
        *(uint128_u *)v175 = *(uint128_t *)local_b8;
        v173 = (struct s_1454624a0_0 *)(uint64_t)v129;
        v129 = (uint64_t)v194;
    } while ((uint64_t)v129 != (uint64_t)a2);
    return (uint64_t)v194;
}
