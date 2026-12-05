#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c5bb0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"

void sub_1417c5bb0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v13, v16, v17, v21, v25, v33, v78, v81, v95, v110;
    void *v2, *v3, *v4, *v7, *v11, *v14, *v18, *v22, *v29, *v31, *v35, *v39, *v45, *v47, *v48, *v49, *v52,
        *v55, *v56, *v57, *v63, *v64, *v69, *v73, *v85, *v86, *v92, *v100, *v101, *v107, *v108, *v109,
        *v112, *v116, *v121;
    int64_t v5, v79, v80, v83, v84, v89, v94, v96, v97, v98, v99, v104;
    uint32_t v6, v8, v10, v12, v15, v19, v23, v24, v26, v27, v30, v32, v34, v36, v38, v40, v41, v42, v44,
        v46, v50, v51, v53, v54, v58, v59, v60, v61, v62, v65, v66, v67, v68, v70, v71, v72, v74, v75,
        v76, v77, v82, v87, v88, v90, v91, v93, v102, v103, v105, v106, v111, v113, v114, v115, v117,
        v118, v119, v120;
    struct s_1417c5bb0_37 *v9;
    struct s_1417c5bb0_33 *v20;
    struct s_1417c5bb0_34 *v28;
    struct s_1417c5bb0_35 *v37;
    struct s_1417c5bb0_36 *v43;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 4;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    v7 = *(ptr_u *)&g_14ab83ec0;
                    v8 = *(uint32_u *)a1;
                    if (*(uint32_u *)((v6 == 0 ? (uint64_t)v6 : (uint64_t)v7 + v6) + 32) >= *(uint32_u *)((v8 == 0 ? (uint64_t)v8 : (uint64_t)v7 + v8) + 32)) {
                        v9 = (struct s_1417c5bb0_37 *)(uint64_t)v6;
                    } else {
                        *(uint32_u *)v4 = v8;
                        *(uint32_u *)a1 = v6;
                        v9 = (struct s_1417c5bb0_37 *)(uint64_t)*(uint32_u *)v4;
                        v7 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v10 = *(uint32_u *)v3;
                    if (*(uint32_u *)((v10 == 0 ? (uint64_t)v10 : (uint64_t)v7 + v10) + 32) < *(uint32_u *)(((uint32_t)(uint64_t)v9 != 0 ? (uint64_t)v9 + (uint64_t)v7 : 0) + 32)) {
                        *(uint32_u *)v3 = (uint32_t)(uint64_t)v9;
                        *(uint32_u *)v4 = v10;
                        v11 = *(ptr_u *)&g_14ab83ec0;
                        v12 = *(uint32_u *)a1;
                        if (*(uint32_u *)((v10 != 0 ? v10 + (uint64_t)v11 : 0) + 32) < *(uint32_u *)((v12 == 0 ? (uint64_t)v12 : (uint64_t)v11 + v12) + 32)) {
                            *(uint32_u *)v4 = v12;
                            *(uint32_u *)a1 = v10;
                        }
                    }
                } else {
                    v13 = v5 + 1;
                    v14 = *(ptr_u *)&g_14ab83ec0;
                    v15 = *(uint32_u *)a1;
                    local_48 = (uint64_t)v2;
                    v16 = v13 >> 3;
                    v17 = v16 << 2;
                    v18 = a1 + v17;
                    v19 = *(uint32_u *)v18;
                    if (*(uint32_u *)((v19 == 0 ? (uint64_t)v19 : (uint64_t)v14 + v19) + 32) >= *(uint32_u *)((v15 == 0 ? (uint64_t)v15 : (uint64_t)v14 + v15) + 32)) {
                        v20 = (struct s_1417c5bb0_33 *)(uint64_t)v19;
                    } else {
                        *(uint32_u *)v18 = v15;
                        *(uint32_u *)a1 = v19;
                        v20 = (struct s_1417c5bb0_33 *)(uint64_t)*(uint32_u *)v18;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v21 = v13 & 0xfffffffffffffff8;
                    v22 = a1 + v21;
                    v23 = *(uint32_u *)v22;
                    if (*(uint32_u *)((v23 == 0 ? (uint64_t)v23 : (uint64_t)v14 + v23) + 32) < *(uint32_u *)(((uint32_t)(uint64_t)v20 == 0 ? 0 : (uint64_t)v20 + (uint64_t)v14) + 32)) {
                        *(uint32_u *)v22 = (uint32_t)(uint64_t)v20;
                        *(uint32_u *)v18 = v23;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v24 = *(uint32_u *)a1;
                        if (*(uint32_u *)((v23 != 0 ? v23 + (uint64_t)v14 : 0) + 32) < *(uint32_u *)((v24 == 0 ? (uint64_t)v24 : (uint64_t)v14 + v24) + 32)) {
                            *(uint32_u *)v18 = v24;
                            *(uint32_u *)a1 = v23;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                        }
                    }
                    v25 = -v16;
                    v26 = *(uint32_u *)(v4 - v17);
                    v27 = *(uint32_u *)v4;
                    if (*(uint32_u *)((v27 == 0 ? (uint64_t)v27 : (uint64_t)v14 + v27) + 32) >= *(uint32_u *)((v26 == 0 ? (uint64_t)v26 : (uint64_t)v14 + v26) + 32)) {
                        v28 = (struct s_1417c5bb0_34 *)(uint64_t)v27;
                    } else {
                        *(uint32_u *)v4 = v26;
                        *(uint32_u *)(v4 + (v25 << 2)) = v27;
                        v28 = (struct s_1417c5bb0_34 *)(uint64_t)*(uint32_u *)v4;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v29 = v4 + v17;
                    v30 = *(uint32_u *)v29;
                    if (*(uint32_u *)((v30 == 0 ? (uint64_t)v30 : (uint64_t)v14 + v30) + 32) < *(uint32_u *)(((uint32_t)(uint64_t)v28 != 0 ? (uint64_t)v28 + (uint64_t)v14 : 0) + 32)) {
                        *(uint32_u *)v29 = (uint32_t)(uint64_t)v28;
                        *(uint32_u *)v4 = v30;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v31 = v4 + (v25 << 2);
                        v32 = *(uint32_u *)v31;
                        if (*(uint32_u *)((v30 != 0 ? v30 + (uint64_t)v14 : 0) + 32) < *(uint32_u *)((v32 == 0 ? (uint64_t)v32 : (uint64_t)v14 + v32) + 32)) {
                            *(uint32_u *)v4 = v32;
                            *(uint32_u *)v31 = v30;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                        }
                    }
                    v33 = -(v16 << 1);
                    v34 = *(uint32_u *)(v3 - v21);
                    v35 = v3 + (v25 << 2);
                    v36 = *(uint32_u *)v35;
                    if (*(uint32_u *)((v36 == 0 ? (uint64_t)v36 : (uint64_t)v14 + v36) + 32) >= *(uint32_u *)((v34 == 0 ? (uint64_t)v34 : (uint64_t)v14 + v34) + 32)) {
                        v37 = (struct s_1417c5bb0_35 *)(uint64_t)v36;
                    } else {
                        *(uint32_u *)v35 = v34;
                        *(uint32_u *)(v3 + (v33 << 2)) = v36;
                        v37 = (struct s_1417c5bb0_35 *)(uint64_t)*(uint32_u *)v35;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v38 = *(uint32_u *)v3;
                    if (*(uint32_u *)((v38 == 0 ? (uint64_t)v38 : (uint64_t)v14 + v38) + 32) < *(uint32_u *)(((uint32_t)(uint64_t)v37 != 0 ? (uint64_t)v37 + (uint64_t)v14 : 0) + 32)) {
                        *(uint32_u *)v3 = (uint32_t)(uint64_t)v37;
                        *(uint32_u *)v35 = v38;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v39 = v3 + (v33 << 2);
                        v40 = *(uint32_u *)v39;
                        if (*(uint32_u *)((v38 != 0 ? v38 + (uint64_t)v14 : 0) + 32) < *(uint32_u *)((v40 == 0 ? (uint64_t)v40 : (uint64_t)v14 + v40) + 32)) {
                            *(uint32_u *)v35 = v40;
                            *(uint32_u *)v39 = v38;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                        }
                    }
                    v41 = *(uint32_u *)v4;
                    v42 = *(uint32_u *)v18;
                    if (*(uint32_u *)((v41 == 0 ? (uint64_t)v41 : (uint64_t)v14 + v41) + 32) >= *(uint32_u *)((v42 == 0 ? (uint64_t)v42 : (uint64_t)v14 + v42) + 32)) {
                        v43 = (struct s_1417c5bb0_36 *)(uint64_t)v41;
                    } else {
                        *(uint32_u *)v4 = v42;
                        *(uint32_u *)v18 = v41;
                        v43 = (struct s_1417c5bb0_36 *)(uint64_t)*(uint32_u *)v4;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v44 = *(uint32_u *)v35;
                    if (*(uint32_u *)((v44 == 0 ? (uint64_t)v44 : (uint64_t)v14 + v44) + 32) < *(uint32_u *)(((uint32_t)(uint64_t)v43 != 0 ? (uint64_t)v43 + (uint64_t)v14 : 0) + 32)) {
                        *(uint32_u *)v35 = (uint32_t)(uint64_t)v43;
                        *(uint32_u *)v4 = v44;
                        v45 = *(ptr_u *)&g_14ab83ec0;
                        v46 = *(uint32_u *)v18;
                        if (*(uint32_u *)((v44 != 0 ? v44 + (uint64_t)v45 : 0) + 32) < *(uint32_u *)((v46 == 0 ? (uint64_t)v46 : (uint64_t)v45 + v46) + 32)) {
                            *(uint32_u *)v4 = v46;
                            *(uint32_u *)v18 = v44;
                        }
                    }
                }
                v47 = *(ptr_u *)&g_14ab83ec0;
                v48 = v4;
                while ((uint64_t)v48 > (uint64_t)a1) {
                    v49 = v48 - 4;
                    v50 = *(uint32_u *)v49;
                    v51 = *(uint32_u *)v48;
                    if (*(uint32_u *)((v51 == 0 ? (uint64_t)v51 : (uint64_t)v47 + v51) + 32) != *(uint32_u *)((v50 != 0 ? (uint64_t)v47 + v50 : (uint64_t)v50) + 32)) break;
                    v48 = v49;
                }
                v52 = v4 + 4;
                while ((uint64_t)v52 < (uint64_t)a2) {
                    v53 = *(uint32_u *)v52;
                    v54 = *(uint32_u *)v48;
                    if (*(uint32_u *)((v54 == 0 ? (uint64_t)v54 : (uint64_t)v47 + v54) + 32) != *(uint32_u *)((v53 == 0 ? (uint64_t)v53 : (uint64_t)v47 + v53) + 32)) break;
                    v52 = v52 + 4;
                }
                v55 = v52;
                v56 = v48;
                for (;;) {
                    v57 = *(ptr_u *)&g_14ab83ec0;
                    while ((uint64_t)v52 < (uint64_t)a2) {
                        v58 = *(uint32_u *)v48;
                        v59 = *(uint32_u *)v52;
                        v60 = *(uint32_u *)((v58 == 0 ? (uint64_t)v58 : (uint64_t)v57 + v58) + 32);
                        v61 = *(uint32_u *)((v59 == 0 ? (uint64_t)v59 : (uint64_t)v57 + v59) + 32);
                        if (v60 < v61) goto continue_b55;
                        if (v60 > v61) break;
                        if (v52 == v55) {
                            v55 = v55 + 4;
                        } else {
                            v62 = *(uint32_u *)v55;
                            *(uint32_u *)v55 = v59;
                            *(uint32_u *)v52 = v62;
                            v57 = *(ptr_u *)&g_14ab83ec0;
                            v55 = v55 + 4;
                        }
                    continue_b55:
                        v52 = v52 + 4;
                    }
                    if ((uint64_t)v56 <= (uint64_t)a1) {
                        v63 = v56;
                    } else {
                        v64 = *(ptr_u *)&g_14ab83ec0;
                        do {
                            v65 = *(uint32_u *)v48;
                            v63 = v56 - 4;
                            v66 = *(uint32_u *)v63;
                            v67 = *(uint32_u *)((v66 == 0 ? (uint64_t)v66 : (uint64_t)v64 + v66) + 32);
                            v68 = *(uint32_u *)((v65 == 0 ? (uint64_t)v65 : (uint64_t)v64 + v65) + 32);
                            if (v67 >= v68) {
                                if (v67 > v68) {
                                    v63 = v56;
                                    goto L_b66;
                                }
                                v69 = v48 - 4;
                                if (v56 == v48) {
                                    v48 = v69;
                                } else {
                                    v70 = *(uint32_u *)v69;
                                    *(uint32_u *)v69 = v66;
                                    *(uint32_u *)v63 = v70;
                                    v48 = v69;
                                    v64 = *(ptr_u *)&g_14ab83ec0;
                                }
                            }
                            v56 = v63;
                        } while ((uint64_t)v56 > (uint64_t)a1);
                    }
                L_b66:
                    if (v52 == a2 && v63 == a1) break;
                    if (v63 == a1) {
                        v71 = *(uint32_u *)v48;
                        if (v55 == v52) {
                            v72 = v71;
                        } else {
                            *(uint32_u *)v48 = *(uint32_u *)v55;
                            *(uint32_u *)v55 = v71;
                            v72 = *(uint32_u *)v48;
                        }
                        *(uint32_u *)v48 = *(uint32_u *)v52;
                        *(uint32_u *)v52 = v72;
                        v52 = v52 + 4;
                        v48 = v48 + 4;
                        v55 = v55 + 4;
                        v56 = a1;
                    } else {
                        v56 = v63 - 4;
                        if (v52 == a2) {
                            v73 = v48 - 4;
                            v74 = *(uint32_u *)v73;
                            if (v63 == v48) {
                                v75 = v74;
                            } else {
                                v76 = *(uint32_u *)v56;
                                *(uint32_u *)v56 = v74;
                                *(uint32_u *)v73 = v76;
                                v75 = v76;
                            }
                            v55 = v55 - 4;
                            *(uint32_u *)v73 = *(uint32_u *)v55;
                            *(uint32_u *)v55 = v75;
                            v48 = v73;
                        } else {
                            v77 = *(uint32_u *)v52;
                            *(uint32_u *)v52 = *(uint32_u *)v56;
                            *(uint32_u *)v56 = v77;
                            v52 = v52 + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v48 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v55)) {
                    sub_1417c5bb0(v55, a2, a3);
                    v2 = v48;
                    a2 = v48;
                } else {
                    sub_1417c5bb0(a1, v48, a3);
                    v2 = a2;
                    a1 = v55;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v78 = (v1 >> 2) - 1;
        v79 = v78 >> 1;
        v80 = v1 >> 3;
        for (;;) {
            v81 = v80 - 1;
            v82 = *(uint32_u *)(a1 + (v80 << 2) - 4);
            if (v80 > v79) {
                v83 = v81;
            } else {
                v84 = v81;
                do {
                    v85 = *(ptr_u *)&g_14ab83ec0;
                    v86 = a1 + (v84 << 3);
                    v87 = *(uint32_u *)(v86 + 4);
                    v88 = *(uint32_u *)(v86 + 8);
                    if (*(uint32_u *)((v88 != 0 ? (uint64_t)v85 + v88 : (uint64_t)v88) + 32) < *(uint32_u *)((v87 == 0 ? (uint64_t)v87 : (uint64_t)v85 + v87) + 32)) {
                        v83 = (v84 << 1) + 1;
                    } else {
                        v83 = (v84 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v84 << 2)) = *(uint32_u *)(a1 + (v83 << 2));
                    v84 = v83;
                } while (v84 < v79);
            }
            if (((uint8_t)v1 & 4) == 0 && v83 == v79) {
                *(uint32_u *)(a1 + (v79 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v83 = v78;
            }
            if (v83 >= v80) {
                v89 = (v83 - 1) >> 1;
                if (v82 == 0) {
                    for (;;) {
                        v90 = *(uint32_u *)(a1 + (v89 << 2));
                        if (*(uint32_u *)((v90 == 0 ? (uint64_t)v90 : *(uint64_u *)&g_14ab83ec0 + v90) + 32) >= *(uint32_u *)32) break;
                        *(uint32_u *)(a1 + (v83 << 2)) = v90;
                        if (v89 < v80) {
                            v83 = v89;
                            goto continue_b94;
                        }
                        v83 = v89;
                        v89 = (v89 - 1) >> 1;
                    }
                } else {
                    for (;;) {
                        v91 = *(uint32_u *)(a1 + (v89 << 2));
                        v92 = *(ptr_u *)&g_14ab83ec0;
                        if (*(uint32_u *)((v91 == 0 ? (uint64_t)v91 : (uint64_t)v92 + v91) + 32) >= *(uint32_u *)(v92 + v82 + 32)) break;
                        *(uint32_u *)(a1 + (v83 << 2)) = v91;
                        if (v89 < v80) {
                            v83 = v89;
                            goto continue_b94;
                        }
                        v83 = v89;
                        v89 = (v89 - 1) >> 1;
                    }
                }
            }
        continue_b94:
            *(uint32_u *)(a1 + (v83 << 2)) = v82;
            if (v80 > 1) {
                v80 = v81;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = a2 - 4;
            v93 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v94 = (uint64_t)a2 - (uint64_t)a1;
            v95 = v94 >> 2;
            v96 = v95 - 1;
            v97 = v96 >> 1;
            if (v97 < 1) {
                v98 = 0;
            } else {
                v99 = 0;
                do {
                    v100 = *(ptr_u *)&g_14ab83ec0;
                    v101 = a1 + (v99 << 3);
                    v102 = *(uint32_u *)(v101 + 4);
                    v103 = *(uint32_u *)(v101 + 8);
                    if (*(uint32_u *)((v103 != 0 ? (uint64_t)v100 + v103 : (uint64_t)v103) + 32) < *(uint32_u *)((v102 == 0 ? (uint64_t)v102 : (uint64_t)v100 + v102) + 32)) {
                        v98 = (v99 << 1) + 1;
                    } else {
                        v98 = (v99 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v99 << 2)) = *(uint32_u *)(a1 + (v98 << 2));
                    v99 = v98;
                } while (v99 < v97);
            }
            if (((uint8_t)v94 & 4) == 0 && v98 == v97) {
                *(uint32_u *)(a1 + (v97 << 2)) = *(uint32_u *)(a1 + (v95 << 2) - 4);
                v98 = v96;
            }
            if (v98 < 1) goto continue_b124;
            v104 = (uint64_t)(v98 - 1) >> 1;
            if (v93 == 0) {
                for (;;) {
                    v105 = *(uint32_u *)(a1 + (v104 << 2));
                    if (*(uint32_u *)((v105 == 0 ? (uint64_t)v105 : *(uint64_u *)&g_14ab83ec0 + v105) + 32) >= *(uint32_u *)32) break;
                    *(uint32_u *)(a1 + (v98 << 2)) = v105;
                    if (v104 == 0) {
                        v98 = 0;
                        break;
                    }
                    v98 = v104;
                    v104 = (uint64_t)(v104 - 1) >> 1;
                }
            } else {
                for (;;) {
                    v106 = *(uint32_u *)(a1 + (v104 << 2));
                    v107 = *(ptr_u *)&g_14ab83ec0;
                    if (*(uint32_u *)((v106 == 0 ? (uint64_t)v106 : (uint64_t)v107 + v106) + 32) >= *(uint32_u *)(v107 + v93 + 32)) break;
                    *(uint32_u *)(a1 + (v98 << 2)) = v106;
                    if (v104 == 0) {
                        v98 = 0;
                        break;
                    }
                    v98 = v104;
                    v104 = (uint64_t)(v104 - 1) >> 1;
                }
            }
        continue_b124:
            *(uint32_u *)(a1 + (v98 << 2)) = v93;
            if (v94 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v108 = a1 + 4;
    if (v108 == a2) {
        return;
    }
    v109 = v108;
    v110 = 0;
    do {
        v111 = *(uint32_u *)v109;
        v112 = *(ptr_u *)&g_14ab83ec0;
        v113 = *(uint32_u *)a1;
        v114 = *(uint32_u *)((v111 != 0 ? (uint64_t)v112 + v111 : 0) + 32);
        if (v114 >= *(uint32_u *)((v113 == 0 ? (uint64_t)v113 : (uint64_t)v112 + v113) + 32)) {
            v115 = *(uint32_u *)(v109 - 4);
            if (v114 >= *(uint32_u *)((v115 == 0 ? (uint64_t)v115 : (uint64_t)v112 + v115) + 32)) {
                v116 = v109;
                goto continue_b11;
            }
            if (v111 == 0) {
                v117 = v115;
                v116 = v109;
                do {
                    *(uint32_u *)v116 = v117;
                    v118 = *(uint32_u *)(v116 - 8);
                    v116 = v116 - 4;
                    v117 = v118;
                } while (*(uint32_u *)32 < *(uint32_u *)((v117 == 0 ? (uint64_t)v117 : *(uint64_u *)&g_14ab83ec0 + v117) + 32));
            } else {
                v119 = v115;
                v116 = v109;
                do {
                    *(uint32_u *)v116 = v119;
                    v120 = *(uint32_u *)(v116 - 8);
                    v121 = *(ptr_u *)&g_14ab83ec0;
                    v116 = v116 - 4;
                    v119 = v120;
                } while (*(uint32_u *)(v121 + v111 + 32) < *(uint32_u *)((v119 == 0 ? (uint64_t)v119 : (uint64_t)v121 + v119) + 32));
            }
        } else {
            memmove(v108, a1, (v110 << 2) + 4);
            v116 = a1;
        }
    continue_b11:
        v109 = v109 + 4;
        *(uint32_u *)v116 = v111;
        v110 = v110 + 1;
    } while (v109 != a2);
    return;
}
