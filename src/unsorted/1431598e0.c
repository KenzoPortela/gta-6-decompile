#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431598e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004870.h"
#include "unsorted/140032130.h"
#include "unsorted/1400715f0.h"
#include "unsorted/140073540.h"
#include "unsorted/1400735c0.h"
#include "unsorted/140141810.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140301860.h"
#include "unsorted/140661a20.h"
#include "unsorted/144f89af0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1455db8cc.h"

void sub_1431598e0(void *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v8, v10, v15, v19, v22, v24, v30, v32, v33;
    void *v2, *v3, *v4, *v7, *v11, *v12, *v14, *v17, *v23, *v27, *v34, *v35, *v37, *v38, *v40;
    int32_t v9, v31;
    float v13, v18;
    uint32_t v16, v20, v21, v25, v26, v29, v36, v39;
    struct s_1431598e0_34 *v28;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a2;
    *(uint32_u *)local_4c = a2;
    v2 = a1 + (v1 << 4);
    *(uint32_u *)(v2 + 1236) = 0;
    v3 = a1 + (v1 << 2);
    *(uint32_u *)(v3 + 0x3c080) = 0;
    *(uint32_u *)(v3 + 0x3c08c) = 0;
    v4 = v2 + 4;
    if (*(uint32_u *)v4 != 0) {
        sub_1400735c0(&g_14ab43058);
        sub_144f89af0(a2);
        sub_140073540(&g_14ab43058);
    }
    if (*(int32_u *)&g_148004478 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148004478);
        if (*(uint32_u *)&g_148004478 == -1) {
            *(uint8_t *)&g_148004474 = 1;
            sub_1455db934(&g_148004478);
        }
    }
    v5 = *(uint64_u *)(*(uint64_u *)&g_1493f3648 + (v1 << 3) + 1176);
    if (*(uint32_u *)v4 != 0) {
        v6 = 0;
        do {
            sub_14315a5d0(a1, *(uint64_u *)(*(uint64_u *)(v2 + 8) + (v6 << 3)), a2, v5);
            v6 = v6 + 1;
        } while (v6 < *(uint32_u *)v4);
    }
    v7 = *(ptr_u *)(v2 + 8);
    local_58 = 0xffffffff;
    v8 = *(uint32_u *)v4;
    sub_143159c00(v7, v7 + (v8 << 3), v8, local_4c);
    v9 = *(uint32_u *)local_4c;
    v10 = (uint64_t)(uint32_t)v9 << 4;
    v11 = a1 + v10;
    v12 = v11 + 4;
    if (*(uint32_u *)v12 == 0) {
        v13 = 0.0f;
    } else {
        v14 = *(ptr_u *)(v11 + 8);
        v15 = 0;
        v16 = 0;
        for (;;) {
            v17 = *(ptr_u *)(v14 + (v15 << 3));
            if (*(uint64_u *)(v17 + ((uint64_t)(uint32_t)v9 << 3) + 2168) != 0) break;
            v16 = v16 + *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v9 << 2) + 2344);
            v15 = v15 + 1;
            if (v15 >= *(uint32_u *)v12) {
                v15 = 0;
                break;
            }
        }
        local_58 = (uint32_t)local_58 + (uint32_t)v15;
        v13 = (float)(int64_t)(uint64_t)v16;
    }
    if (*(uint8_t *)&g_148004474 == 0) {
        v18 = 0.0f;
    } else {
        v18 = 6.0f;
    }
    v19 = (uint64_t)(uint32_t)v9 << 2;
    v20 = *(uint32_u *)(g_1463cdb18 + v19);
    v21 = f32_to_i64_trunc(f32_round_ceil(v13 / v18));
    local_50 = v21 > v20 ? v21 : v20;
    if (*(uint32_u *)v12 == 0) {
        return;
    }
    v22 = (uint64_t)a1 + 1232 + v10;
    *(uint64_u *)&local_4c[4] = v9;
    v23 = a1 + (uint64_t)(uint32_t)v9 * 104;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    do {
        v27 = *(ptr_u *)(*(uint64_u *)(v11 + 8) + (v24 << 3));
        v28 = *(ptr_u *)(v27 + ((uint64_t)(uint32_t)v9 << 3) + 2168);
        if (v28 == NULL) {
            v29 = v25 + *(uint32_u *)(v27 + v19 + 2344);
            if (v29 >= local_50 || local_58 == v24 || v24 == *(uint32_u *)v12 - 1) {
                v30 = (uint64_t)a1 + v19 + 0x3c08c;
                v31 = *(uint32_u *)v30;
                *(uint32_u *)v30 = v31 + 1;
                v32 = (uint64_t)a1 + (int64_t)v9 * 79872 + 1280 + (int64_t)v31 * 104;
                *(ptr_u *)(v32 + 96) = (void *)sub_14023ce40;
                v33 = *(uint64_u *)&local_4c[4];
                *(ptr_u *)v32 = (void *)sub_1450f85a0;
                *(uint32_u *)(v32 + 8) = 0;
                *(uint16_u *)(v32 + 12) = 4100;
                *(ptr_u *)(v32 + 56) = v11;
                *(uint32_u *)(v32 + 64) = v26;
                *(uint32_u *)(v32 + 72) = v24;
                *(uint32_u *)(v32 + 80) = *(uint32_u *)(g_146536f50 + (v33 << 2));
                *(uint64_u *)(v32 + 88) = v5;
                *(uint8_t *)(v32 + 10) = 1;
                *(ptr_u *)(v32 + 16) = v23 + 920;
                v34 = v23 + 928;
                *(uint16_u *)v34 = *(uint16_u *)v34 + 1;
                v35 = (void *)(v22 + 4);
                v36 = *(uint32_u *)v35;
                v37 = *(ptr_u *)(v22 + 8);
                *(uint32_u *)v35 = v36 + 1;
                *(uint64_u *)(v37 + ((uint64_t)v36 << 3)) = v32;
                v25 = 0;
                v26 = v24 + 1;
            } else {
                v25 = v29;
            }
        } else if (v28->f0x8_16 == 0) {
            v38 = (void *)(v22 + 4);
            v39 = *(uint32_u *)v38;
            v40 = *(ptr_u *)(v22 + 8);
            *(uint32_u *)v38 = v39 + 1;
            *(ptr_u *)(v40 + ((uint64_t)v39 << 3)) = v28;
        }
        v24 = v24 + 1;
    } while (v24 < *(uint32_u *)v12);
    return;
}

void sub_143159c00(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v9, v11, v15, v16, v17, v18, v19, v20, v23, v26, v30, v32, v36, v37, v38, v39,
        v40, v41, v42, v45, v50, v52, v53, v54, v55, v57, v58, v60, v61, v62, v64, v67, v68, v69, v70,
        v71, v72, v75, v76, v78, v79, v80, v83, v84, v85, v88, v89, v92, v93, v94, v98, v99, v100, v102,
        v103, v106, v107, v110, v111, v112, v114, v115, v117, v118, v120, v122, v125, v126, v131, v133,
        v140, v141, v144, v148, v149, v153, v154, v156, v157, v158, v162, v164, v165, v166, v167, v169,
        v172, v173;
    void *v2, *v7, *v12, *v13, *v14, *v22, *v24, *v33, *v34, *v35, *v44, *v46, *v47, *v49, *v51, *v56,
        *v59, *v63, *v65, *v66, *v73, *v74, *v77, *v81, *v82, *v86, *v87, *v90, *v91, *v95, *v96, *v97,
        *v101, *v104, *v105, *v108, *v109, *v113, *v116, *v119, *v121, *v123, *v124, *v129, *v130, *v132,
        *v136, *v137, *v138, *v139, *v145, *v146, *v147, *v152, *v155, *v159, *v160, *v161, *v163, *v168,
        *v170, *v171, *v174;
    int64_t v3, v5, v8, v10, v21, v25, v27, v28, v29, v31, v43, v48;
    int32_t v127, v128, v134, v135, v142, v143, v150, v151;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = *(uint32_u *)a4;
                        v10 = v6;
                        do {
                            v11 = v10 << 1;
                            v8 = v11 + 2;
                            v12 = a1 + (v10 << 4);
                            v13 = *(ptr_u *)(v12 + 16);
                            v14 = *(ptr_u *)(v12 + 8);
                            v15 = v9 << 3;
                            v16 = *(uint64_u *)(v14 + v15 + 2168);
                            if (*(uint64_u *)(v13 + v15 + 2168) == 0) {
                                if (v16 != 0) {
                                    v13 = v14;
                                    v8 = v11 + 1;
                                    goto continue_b164;
                                }
                            } else if (v16 == 0) goto continue_b164;
                            v17 = v9 << 2;
                            if (*(int32_u *)(v13 + v17 + 2344) > *(int32_u *)(v14 + v17 + 2344)) {
                                v13 = v14;
                                v8 = v11 + 1;
                            }
                        continue_b164:
                            *(ptr_u *)(a1 + (v10 << 3)) = v13;
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v18 = *(uint32_u *)a4;
                        for (;;) {
                            v19 = v18 << 3;
                            v20 = *(uint64_u *)(v7 + v19 + 2168);
                            v21 = (v8 - 1) >> 1;
                            v22 = *(ptr_u *)(a1 + (v21 << 3));
                            if (*(uint64_u *)(v22 + v19 + 2168) == 0) {
                                if (v20 != 0) goto continue_14315a489;
                            } else if (v20 == 0) break;
                            v23 = v18 << 2;
                            if (*(int32_u *)(v22 + v23 + 2344) > *(int32_u *)(v7 + v23 + 2344)) goto continue_14315a489;
                            break;
                        continue_14315a489:
                            *(ptr_u *)(a1 + (v8 << 3)) = v22;
                            if (v21 < v3) {
                                v8 = v21;
                                break;
                            }
                            v8 = v21;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v24 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v25 = (uint64_t)a2 - (uint64_t)a1;
                    v26 = v25 >> 3;
                    v27 = v26 - 1;
                    v28 = v27 >> 1;
                    if (v28 < 1) {
                        v29 = 0;
                    } else {
                        v30 = *(uint32_u *)a4;
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v29 = v32 + 2;
                            v33 = a1 + (v31 << 4);
                            v34 = *(ptr_u *)(v33 + 8);
                            v35 = *(ptr_u *)(v33 + 16);
                            v36 = v30 << 3;
                            v37 = *(uint64_u *)(v34 + v36 + 2168);
                            if (*(uint64_u *)(v35 + v36 + 2168) == 0) {
                                if (v37 != 0) {
                                    v35 = v34;
                                    v29 = v32 + 1;
                                    goto continue_b187;
                                }
                            } else if (v37 == 0) goto continue_b187;
                            v38 = v30 << 2;
                            if (*(int32_u *)(v35 + v38 + 2344) > *(int32_u *)(v34 + v38 + 2344)) {
                                v35 = v34;
                                v29 = v32 + 1;
                            }
                        continue_b187:
                            *(ptr_u *)(a1 + (v31 << 3)) = v35;
                            v31 = v29;
                        } while (v31 < v28);
                    }
                    if (((uint8_t)v25 & 8) == 0 && v29 == v28) {
                        *(uint64_u *)(a1 + (v28 << 3)) = *(uint64_u *)(a1 + (v26 << 3) - 8);
                        v29 = v27;
                    }
                    if (v29 < 1) goto continue_b202;
                    v39 = *(uint32_u *)a4;
                    for (;;) {
                        v40 = v29 - 1;
                        v41 = v39 << 3;
                        v42 = *(uint64_u *)(v24 + v41 + 2168);
                        v43 = v40 >> 1;
                        v44 = *(ptr_u *)(a1 + (v43 << 3));
                        if (*(uint64_u *)(v44 + v41 + 2168) == 0) {
                            if (v42 != 0) goto continue_14315a59d;
                        } else if (v42 == 0) break;
                        v45 = v39 << 2;
                        if (*(int32_u *)(v44 + v45 + 2344) <= *(int32_u *)(v24 + v45 + 2344)) break;
                    continue_14315a59d:
                        *(ptr_u *)(a1 + (v29 << 3)) = v44;
                        if (v40 <= 1) {
                            v29 = 0;
                            break;
                        }
                        v29 = v43;
                    }
                continue_b202:
                    *(ptr_u *)(a1 + (v29 << 3)) = v24;
                    if (v25 <= 8) {
                        return;
                    }
                }
            }
            v46 = a1 + (v3 << 3);
            v47 = a2 - 8;
            v48 = (int64_t)((uint64_t)v47 - (uint64_t)a1) >> 3;
            if (v48 < 41) {
                v49 = *(ptr_u *)a1;
                v50 = *(uint32_u *)a4;
                v51 = *(ptr_u *)v46;
                v52 = v50 << 3;
                v53 = *(uint64_u *)(v51 + v52 + 2168);
                v54 = *(uint64_u *)(v49 + v52 + 2168);
                if (v53 == 0) {
                    if (v54 != 0) goto L_143159d12;
                } else if (v54 == 0) goto L_b18;
                v55 = v50 << 2;
                if (*(int32_u *)(v51 + v55 + 2344) > *(int32_u *)(v49 + v55 + 2344)) {
                L_143159d12:
                    *(ptr_u *)v46 = v49;
                    *(ptr_u *)a1 = v51;
                    v51 = *(ptr_u *)v46;
                    v53 = *(uint64_u *)(v51 + v52 + 2168);
                }
            L_b18:
                v56 = *(ptr_u *)v47;
                v57 = (uint64_t)v56 + v52 + 2168;
                if (*(uint64_u *)v57 == 0) {
                    if (v53 != 0) goto L_143159d96;
                } else if (v53 == 0) goto L_b83;
                v58 = v50 << 2;
                if (*(int32_u *)(v56 + v58 + 2344) <= *(int32_u *)(v51 + v58 + 2344)) goto L_b83;
            L_143159d96:
                *(ptr_u *)v47 = v51;
                *(ptr_u *)v46 = v56;
                v59 = *(ptr_u *)a1;
                v60 = *(uint64_u *)(v59 + v52 + 2168);
                if (*(uint64_u *)v57 == 0) {
                    if (v60 != 0) goto L_143159eaf;
                } else if (v60 == 0) goto L_b83;
                v61 = v50 << 2;
                if (*(int32_u *)(v56 + v61 + 2344) <= *(int32_u *)(v59 + v61 + 2344)) goto L_b83;
            L_143159eaf:
                *(ptr_u *)v46 = v59;
                *(ptr_u *)a1 = v56;
            } else {
                v62 = v48 + 1;
                v63 = *(ptr_u *)a1;
                v64 = v62 & 0xfffffffffffffff8;
                v65 = a1 + v64;
                v66 = *(ptr_u *)v65;
                v50 = *(uint32_u *)a4;
                v67 = v62 >> 3;
                v68 = v50 << 3;
                v69 = *(uint64_u *)(v66 + v68 + 2168);
                v70 = *(uint64_u *)(v63 + v68 + 2168);
                if (v69 == 0) {
                    if (v70 != 0) goto L_143159ccb;
                } else if (v70 == 0) goto L_b13;
                v71 = v50 << 2;
                if (*(int32_u *)(v66 + v71 + 2344) > *(int32_u *)(v63 + v71 + 2344)) {
                L_143159ccb:
                    *(ptr_u *)v65 = v63;
                    *(ptr_u *)a1 = v66;
                    v66 = *(ptr_u *)v65;
                    v69 = *(uint64_u *)(v66 + v68 + 2168);
                }
            L_b13:
                v72 = v67 << 4;
                v73 = a1 + v72;
                v74 = *(ptr_u *)v73;
                v75 = (uint64_t)v74 + v68 + 2168;
                if (*(uint64_u *)v75 == 0) {
                    if (v69 != 0) goto L_143159d56;
                } else if (v69 == 0) goto L_143159df0;
                v76 = v50 << 2;
                if (*(int32_u *)(v74 + v76 + 2344) > *(int32_u *)(v66 + v76 + 2344)) {
                L_143159d56:
                    *(ptr_u *)v73 = v66;
                    *(ptr_u *)v65 = v74;
                    v77 = *(ptr_u *)a1;
                    v78 = *(uint64_u *)(v77 + v68 + 2168);
                    if (*(uint64_u *)v75 == 0) {
                        if (v78 != 0) goto L_143159ddb;
                    } else if (v78 == 0) goto L_143159df0;
                    v79 = v50 << 2;
                    if (*(int32_u *)(v74 + v79 + 2344) <= *(int32_u *)(v77 + v79 + 2344)) goto L_143159df0;
                L_143159ddb:
                    *(ptr_u *)v65 = v77;
                    *(ptr_u *)a1 = v74;
                }
            L_143159df0:
                v80 = -v67;
                v81 = *(ptr_u *)(v46 - v64);
                v82 = *(ptr_u *)v46;
                v83 = *(uint64_u *)(v82 + v68 + 2168);
                v84 = *(uint64_u *)(v81 + v68 + 2168);
                if (v83 == 0) {
                    if (v84 != 0) goto L_143159e2d;
                } else if (v84 == 0) goto L_b39;
                v85 = v50 << 2;
                if (*(int32_u *)(v82 + v85 + 2344) > *(int32_u *)(v81 + v85 + 2344)) {
                L_143159e2d:
                    *(ptr_u *)v46 = v81;
                    *(ptr_u *)(v46 + (v80 << 3)) = v82;
                    v82 = *(ptr_u *)v46;
                    v83 = *(uint64_u *)(v82 + v68 + 2168);
                }
            L_b39:
                v86 = v46 + v64;
                v87 = *(ptr_u *)v86;
                v88 = (uint64_t)v87 + v68 + 2168;
                if (*(uint64_u *)v88 == 0) {
                    if (v83 != 0) goto L_143159e6f;
                } else if (v83 == 0) goto L_143159ee2;
                v89 = v50 << 2;
                if (*(int32_u *)(v87 + v89 + 2344) > *(int32_u *)(v82 + v89 + 2344)) {
                L_143159e6f:
                    *(ptr_u *)v86 = v82;
                    *(ptr_u *)v46 = v87;
                    v90 = v46 + (v80 << 3);
                    v91 = *(ptr_u *)v90;
                    v92 = *(uint64_u *)(v91 + v68 + 2168);
                    if (*(uint64_u *)v88 == 0) {
                        if (v92 != 0) goto L_143159ed1;
                    } else if (v92 == 0) goto L_143159ee2;
                    v93 = v50 << 2;
                    if (*(int32_u *)(v87 + v93 + 2344) <= *(int32_u *)(v91 + v93 + 2344)) goto L_143159ee2;
                L_143159ed1:
                    *(ptr_u *)v46 = v91;
                    *(ptr_u *)v90 = v87;
                }
            L_143159ee2:
                v94 = -(v67 << 1);
                v95 = *(ptr_u *)(v47 - v72);
                v96 = v47 + (v80 << 3);
                v97 = *(ptr_u *)v96;
                v98 = *(uint64_u *)(v97 + v68 + 2168);
                v99 = *(uint64_u *)(v95 + v68 + 2168);
                if (v98 == 0) {
                    if (v99 != 0) goto L_143159f20;
                } else if (v99 == 0) goto L_b57;
                v100 = v50 << 2;
                if (*(int32_u *)(v97 + v100 + 2344) > *(int32_u *)(v95 + v100 + 2344)) {
                L_143159f20:
                    *(ptr_u *)v96 = v95;
                    *(ptr_u *)(v47 + (v94 << 3)) = v97;
                    v97 = *(ptr_u *)v96;
                    v98 = *(uint64_u *)(v97 + v68 + 2168);
                }
            L_b57:
                v101 = *(ptr_u *)v47;
                v102 = (uint64_t)v101 + v68 + 2168;
                if (*(uint64_u *)v102 == 0) {
                    if (v98 != 0) goto L_143159f60;
                } else if (v98 == 0) goto L_143159fa4;
                v103 = v50 << 2;
                if (*(int32_u *)(v101 + v103 + 2344) > *(int32_u *)(v97 + v103 + 2344)) {
                L_143159f60:
                    *(ptr_u *)v47 = v97;
                    *(ptr_u *)v96 = v101;
                    v104 = v47 + (v94 << 3);
                    v105 = *(ptr_u *)v104;
                    v106 = *(uint64_u *)(v105 + v68 + 2168);
                    if (*(uint64_u *)v102 == 0) {
                        if (v106 != 0) goto L_143159f9c;
                    } else if (v106 == 0) goto L_143159fa4;
                    v107 = v50 << 2;
                    if (*(int32_u *)(v101 + v107 + 2344) <= *(int32_u *)(v105 + v107 + 2344)) goto L_143159fa4;
                L_143159f9c:
                    *(ptr_u *)v96 = v105;
                    *(ptr_u *)v104 = v101;
                }
            L_143159fa4:
                v108 = *(ptr_u *)v65;
                v109 = *(ptr_u *)v46;
                v110 = *(uint64_u *)(v109 + v68 + 2168);
                v111 = *(uint64_u *)(v108 + v68 + 2168);
                if (v110 == 0) {
                    if (v111 != 0) goto L_143159fde;
                } else if (v111 == 0) goto L_b72;
                v112 = v50 << 2;
                if (*(int32_u *)(v109 + v112 + 2344) > *(int32_u *)(v108 + v112 + 2344)) {
                L_143159fde:
                    *(ptr_u *)v46 = v108;
                    *(ptr_u *)v65 = v109;
                    v109 = *(ptr_u *)v46;
                    v110 = *(uint64_u *)(v109 + v68 + 2168);
                }
            L_b72:
                v113 = *(ptr_u *)v96;
                v114 = (uint64_t)v113 + v68 + 2168;
                if (*(uint64_u *)v114 == 0) {
                    if (v110 != 0) goto L_14315a01d;
                } else if (v110 == 0) goto L_b83;
                v115 = v50 << 2;
                if (*(int32_u *)(v113 + v115 + 2344) <= *(int32_u *)(v109 + v115 + 2344)) goto L_b83;
            L_14315a01d:
                *(ptr_u *)v96 = v109;
                *(ptr_u *)v46 = v113;
                v116 = *(ptr_u *)v65;
                v117 = *(uint64_u *)(v116 + v68 + 2168);
                if (*(uint64_u *)v114 == 0) {
                    if (v117 != 0) goto L_14315a059;
                } else if (v117 == 0) goto L_b83;
                v118 = v50 << 2;
                if (*(int32_u *)(v113 + v118 + 2344) <= *(int32_u *)(v116 + v118 + 2344)) goto L_b83;
            L_14315a059:
                *(ptr_u *)v46 = v116;
                *(ptr_u *)v65 = v113;
            }
        L_b83:
            v119 = *(ptr_u *)v46;
            v120 = v50 << 3;
            v121 = v46;
            v122 = *(uint64_u *)(v119 + v120 + 2168);
            for (;;) {
                v123 = v121 - 8;
                v124 = *(ptr_u *)v123;
                v125 = *(uint64_u *)(v124 + v120 + 2168);
                if (v125 == 0) {
                    if (v122 != 0) break;
                } else if (v122 == 0) break;
                v126 = v50 << 2;
                v127 = *(uint32_u *)(v124 + v126 + 2344);
                v128 = *(uint32_u *)(v119 + v126 + 2344);
                if (v127 > v128 || v128 > v127) break;
                if ((uint64_t)v123 <= (uint64_t)a1) {
                    v121 = v123;
                    break;
                }
                v121 = v123;
                v122 = v125;
                v119 = v124;
            }
            v129 = v46 + 8;
            if ((uint64_t)v129 < (uint64_t)a2) {
                v130 = *(ptr_u *)v121;
                v131 = *(uint64_u *)(v130 + v120 + 2168);
                do {
                    v132 = *(ptr_u *)v129;
                    if (*(uint64_u *)(v132 + v120 + 2168) == 0) {
                        if (v131 != 0) break;
                    } else if (v131 == 0) break;
                    v133 = v50 << 2;
                    v134 = *(uint32_u *)(v132 + v133 + 2344);
                    v135 = *(uint32_u *)(v130 + v133 + 2344);
                    if (v134 > v135 || v135 > v134) break;
                    v129 = v129 + 8;
                } while ((uint64_t)v129 < (uint64_t)a2);
            }
            v136 = v129;
            v137 = v121;
            for (;;) {
                if ((uint64_t)v129 < (uint64_t)a2) {
                    v138 = *(ptr_u *)v121;
                    v139 = *(ptr_u *)v129;
                    v140 = *(uint64_u *)(v139 + v120 + 2168);
                    if (*(uint64_u *)(v138 + v120 + 2168) == 0) {
                        if (v140 != 0) {
                            v129 = v129 + 8;
                            continue;
                        }
                    } else if (v140 == 0) goto L_14315a16a;
                    v141 = v50 << 2;
                    v142 = *(uint32_u *)(v138 + v141 + 2344);
                    v143 = *(uint32_u *)(v139 + v141 + 2344);
                    if (v142 <= v143) {
                        if (v143 > v142) goto L_14315a16a;
                        if (v129 == v136) {
                            v136 = v136 + 8;
                            v129 = v129 + 8;
                            continue;
                        }
                        v144 = *(uint64_u *)v136;
                        *(ptr_u *)v136 = v139;
                        *(uint64_u *)v129 = v144;
                        v136 = v136 + 8;
                    }
                    v129 = v129 + 8;
                    continue;
                }
            L_14315a16a:
                if ((uint64_t)v137 <= (uint64_t)a1) {
                    v145 = v137;
                } else {
                    do {
                        v146 = *(ptr_u *)v121;
                        v145 = v137 - 8;
                        v147 = *(ptr_u *)v145;
                        v148 = *(uint64_u *)(v146 + v120 + 2168);
                        if (*(uint64_u *)(v147 + v120 + 2168) == 0) {
                            if (v148 != 0) goto continue_b120;
                        } else if (v148 == 0) {
                            v145 = v137;
                            goto L_b124;
                        }
                        v149 = v50 << 2;
                        v150 = *(uint32_u *)(v147 + v149 + 2344);
                        v151 = *(uint32_u *)(v146 + v149 + 2344);
                        if (v150 <= v151) {
                            if (v151 > v150) {
                                v145 = v137;
                                goto L_b124;
                            }
                            v152 = v121 - 8;
                            if (v137 == v121) {
                                v121 = v152;
                            } else {
                                v153 = *(uint64_u *)v152;
                                *(ptr_u *)v152 = v147;
                                *(uint64_u *)v145 = v153;
                                v121 = v152;
                            }
                        }
                    continue_b120:
                        v137 = v145;
                    } while ((uint64_t)v137 > (uint64_t)a1);
                }
            L_b124:
                if (v129 == a2 && v145 == a1) break;
                if (v145 == a1) {
                    v154 = *(uint64_u *)v121;
                    if (v136 != v129) {
                        *(uint64_u *)v121 = *(uint64_u *)v136;
                        *(uint64_u *)v136 = v154;
                        v154 = *(uint64_u *)v121;
                    }
                    *(uint64_u *)v121 = *(uint64_u *)v129;
                    *(uint64_u *)v129 = v154;
                    v129 = v129 + 8;
                    v121 = v121 + 8;
                    v136 = v136 + 8;
                    v137 = v145;
                } else {
                    v137 = v145 - 8;
                    if (v129 == a2) {
                        v155 = v121 - 8;
                        v156 = *(uint64_u *)v155;
                        if (v145 != v121) {
                            v157 = *(uint64_u *)v137;
                            *(uint64_u *)v137 = v156;
                            *(uint64_u *)v155 = v157;
                            v156 = v157;
                        }
                        v136 = v136 - 8;
                        *(uint64_u *)v155 = *(uint64_u *)v136;
                        *(uint64_u *)v136 = v156;
                        v121 = v155;
                    } else {
                        v158 = *(uint64_u *)v129;
                        *(uint64_u *)v129 = *(uint64_u *)v137;
                        *(uint64_u *)v137 = v158;
                        v129 = v129 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v121 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v136)) {
                sub_143159c00(v136, a2, a3, a4);
                v2 = v121;
                a2 = v121;
                v136 = a1;
            } else {
                sub_143159c00(a1, v121, a3, a4);
                v2 = a2;
                a1 = v136;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v136;
    }
    if (a1 == a2) {
        return;
    }
    v159 = a1 + 8;
    if (v159 == a2) {
        return;
    }
    v160 = a1;
    do {
        v161 = *(ptr_u *)a1;
        v162 = *(uint32_u *)a4;
        v163 = *(ptr_u *)(v160 + 8);
        v164 = v162 << 3;
        v165 = *(uint64_u *)(v161 + v164 + 2168);
        v166 = (uint64_t)v163 + v164 + 2168;
        v167 = *(uint64_u *)v166;
        if (v167 == 0) {
            if (v165 != 0) {
                sub_140301860(a1, v159, v160 + 16);
                v168 = a1;
                goto continue_b153;
            }
        } else if (v165 == 0) {
            v168 = v159;
            goto L_b150;
        }
        v169 = v162 << 2;
        if (*(int32_u *)(v163 + v169 + 2344) > *(int32_u *)(v161 + v169 + 2344)) {
            sub_140301860(a1, v159, v160 + 16);
            v168 = a1;
            goto continue_b153;
        }
        v168 = v159;
        for (;;) {
        L_b150:
            v170 = v168 - 8;
            v171 = *(ptr_u *)v170;
            v172 = *(uint64_u *)(v171 + v164 + 2168);
            if (v167 == 0) {
                if (v172 != 0) {
                    *(ptr_u *)v168 = v171;
                    v168 = v170;
                    v167 = *(uint64_u *)v166;
                    continue;
                }
            } else if (v172 == 0) break;
            v173 = v162 << 2;
            if (*(int32_u *)(v163 + v173 + 2344) <= *(int32_u *)(v171 + v173 + 2344)) break;
            *(ptr_u *)v168 = v171;
            v168 = v170;
            v167 = *(uint64_u *)v166;
        }
    continue_b153:
        v174 = v159 + 8;
        *(ptr_u *)v168 = v163;
        v160 = v159;
        v159 = v174;
    } while (v159 != a2);
    return;
}

int32_t sub_14315a5d0(void *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v6, v7, v9, v15, v16, v18, v24, v26, v27, v31;
    struct s_14315a5d0_32 *v4, *v20;
    void *v5, *v10, *v11, *v12, *v14, *v21, *v23, *v29;
    int32_t v8, v19, v28;
    uint32_t v13, v30;
    uint8_t v17, v22;
    struct s_14315a5d0_33 *v25;

    v1 = a3;
    v2 = v1 << 3;
    v3 = (uint64_t)a2 + v2 + 2168;
    v4 = *(ptr_u *)v3;
    v5 = a2 + (v1 << 5);
    if (v4 == NULL) {
        if (*(uint32_u *)(v5 + 2228) == 0) {
            v4 = NULL;
        } else {
            v6 = v1 << 2;
            v7 = (uint64_t)a1 + v6 + 0x3c08c;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v8 + 1;
            v9 = (int64_t)v8 * 104 + (v1 * 0x13800 + (uint64_t)a1);
            v4 = (struct s_14315a5d0_32 *)(v9 + 1280);
            *(ptr_u *)v3 = v4;
            *(ptr_u *)(v9 + 1376) = (void *)sub_1450f90d0;
            *(ptr_u *)v4 = (void *)sub_1450f85a0;
            *(uint32_u *)(v9 + 1288) = 0;
            *(uint16_u *)(v9 + 1292) = 4100;
            *(ptr_u *)(v9 + 1336) = a2;
            *(uint32_u *)(v9 + 1344) = *(uint32_u *)(g_146536f50 + v6);
            *(uint64_u *)(v9 + 1352) = a4;
            *(uint8_t *)(v9 + 1290) = 1;
            v10 = a1 + v1 * 104;
            *(ptr_u *)(v9 + 1296) = v10 + 920;
            v11 = v10 + 928;
            *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
        }
    }
    v12 = v5 + 2228;
    v13 = *(uint32_u *)v12;
    if (v13 == 0) {
        return a3;
    }
    v14 = a1 + v1 * 104;
    v15 = v13;
    v16 = 0;
    v17 = v4->f0xa_8;
    do {
        if (v16 < (uint32_t)v15 - 1 && v17 == 4) {
            v18 = (uint64_t)a1 + (v1 << 2) + 0x3c080;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 + 1;
            v20 = a1 + v1 * 1664 + 0x3ad00 + (int64_t)v19 * 104;
            *(ptr_u *)((void *)v20 + 96) = (void *)sub_140004870;
            *(ptr_u *)v20 = (void *)sub_1450f85a0;
            v21 = (void *)v20 + 8;
            *(uint32_u *)v21 = 0;
            *(uint16_u *)((void *)v20 + 12) = 258;
            v22 = v4->f0xa_8;
            v4->f0xa_8 = v22 + 1;
            *(ptr_u *)((void *)v4 + ((uint64_t)v22 << 3) + 16) = v20;
            *(uint16_u *)v21 = 1;
            v4 = v20;
        }
        v23 = *(ptr_u *)(*(uint64_u *)(v5 + 2232) + (v16 << 3));
        v24 = (uint64_t)v23 + v2 + 2168;
        v25 = *(ptr_u *)v24;
        if (v25 == NULL) {
            v26 = v1 << 2;
            v27 = (uint64_t)a1 + v26 + 0x3c08c;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)v27 = v28 + 1;
            v25 = a1 + v1 * 0x13800 + 1280 + (int64_t)v28 * 104;
            *(ptr_u *)v24 = v25;
            *(ptr_u *)((void *)v25 + 96) = (void *)sub_1450f90d0;
            *(ptr_u *)v25 = (void *)sub_1450f85a0;
            *(uint32_u *)&v25->f0x8_16 = 0;
            *(uint16_u *)((void *)v25 + 12) = 4100;
            *(ptr_u *)((void *)v25 + 56) = v23;
            *(uint32_u *)((void *)v25 + 64) = *(uint32_u *)(g_146536f50 + v26);
            *(uint64_u *)((void *)v25 + 72) = a4;
            *(uint8_t *)((void *)v25 + 10) = 1;
            *(ptr_u *)((void *)v25 + 16) = v14 + 920;
            v29 = v14 + 928;
            *(uint16_u *)v29 = *(uint16_u *)v29 + 1;
            v30 = 0;
        } else {
            v30 = v25->f0x8_16;
        }
        v31 = v4->f0xa_8;
        v16 = v16 + 1;
        v17 = v31 + 1;
        v4->f0xa_8 = v17;
        *(ptr_u *)((void *)v4 + (v31 << 3) + 16) = v25;
        v25->f0x8_16 = v30 + 1;
        v15 = *(uint32_u *)v12;
    } while (v16 < v15);
    return a3;
}
