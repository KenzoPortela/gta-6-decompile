#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414f4040.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"

void sub_1414f4040(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v13, v16, v17, v21, v25, v33, v60, v61, v67, v68, v78, v81, v90, v96, v106, v112, v116,
        v119;
    void *v2, *v3, *v4, *v7, *v11, *v14, *v18, *v22, *v29, *v31, *v35, *v39, *v45, *v47, *v48, *v49, *v52,
        *v55, *v56, *v57, *v63, *v65, *v69, *v73, *v85, *v86, *v93, *v101, *v102, *v109, *v110, *v111,
        *v114, *v118, *v124;
    int64_t v5, v79, v80, v83, v84, v89, v95, v97, v98, v99, v100, v105;
    uint32_t v6, v8, v10, v12, v15, v19, v23, v24, v26, v27, v30, v32, v34, v36, v38, v40, v41, v42, v44,
        v46, v50, v51, v53, v54, v58, v59, v62, v64, v66, v70, v71, v72, v74, v75, v76, v77, v82, v87,
        v88, v91, v92, v94, v103, v104, v107, v108, v113, v115, v117, v120, v121, v122, v123;
    struct s_1414f4040_37 *v9;
    struct s_1414f4040_33 *v20;
    struct s_1414f4040_34 *v28;
    struct s_1414f4040_35 *v37;
    struct s_1414f4040_36 *v43;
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
                    if (*(uint64_u *)((v6 == 0 ? (uint64_t)v6 : (uint64_t)v7 + v6) + 32) >= *(uint64_u *)((v8 == 0 ? (uint64_t)v8 : (uint64_t)v7 + v8) + 32)) {
                        v9 = (struct s_1414f4040_37 *)(uint64_t)v6;
                    } else {
                        *(uint32_u *)v4 = v8;
                        *(uint32_u *)a1 = v6;
                        v9 = (struct s_1414f4040_37 *)(uint64_t)*(uint32_u *)v4;
                        v7 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v10 = *(uint32_u *)v3;
                    if (*(uint64_u *)((v10 == 0 ? (uint64_t)v10 : (uint64_t)v7 + v10) + 32) < *(uint64_u *)(((uint32_t)(uint64_t)v9 != 0 ? (uint64_t)v9 + (uint64_t)v7 : 0) + 32)) {
                        *(uint32_u *)v3 = (uint32_t)(uint64_t)v9;
                        *(uint32_u *)v4 = v10;
                        v11 = *(ptr_u *)&g_14ab83ec0;
                        v12 = *(uint32_u *)a1;
                        if (*(uint64_u *)((v10 != 0 ? v10 + (uint64_t)v11 : 0) + 32) < *(uint64_u *)((v12 == 0 ? (uint64_t)v12 : (uint64_t)v11 + v12) + 32)) {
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
                    if (*(uint64_u *)((v19 == 0 ? (uint64_t)v19 : (uint64_t)v14 + v19) + 32) >= *(uint64_u *)((v15 == 0 ? (uint64_t)v15 : (uint64_t)v14 + v15) + 32)) {
                        v20 = (struct s_1414f4040_33 *)(uint64_t)v19;
                    } else {
                        *(uint32_u *)v18 = v15;
                        *(uint32_u *)a1 = v19;
                        v20 = (struct s_1414f4040_33 *)(uint64_t)*(uint32_u *)v18;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v21 = v13 & 0xfffffffffffffff8;
                    v22 = a1 + v21;
                    v23 = *(uint32_u *)v22;
                    if (*(uint64_u *)((v23 == 0 ? (uint64_t)v23 : (uint64_t)v14 + v23) + 32) < *(uint64_u *)(((uint32_t)(uint64_t)v20 == 0 ? 0 : (uint64_t)v20 + (uint64_t)v14) + 32)) {
                        *(uint32_u *)v22 = (uint32_t)(uint64_t)v20;
                        *(uint32_u *)v18 = v23;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v24 = *(uint32_u *)a1;
                        if (*(uint64_u *)((v23 != 0 ? v23 + (uint64_t)v14 : 0) + 32) < *(uint64_u *)((v24 == 0 ? (uint64_t)v24 : (uint64_t)v14 + v24) + 32)) {
                            *(uint32_u *)v18 = v24;
                            *(uint32_u *)a1 = v23;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                        }
                    }
                    v25 = -v16;
                    v26 = *(uint32_u *)(v4 - v17);
                    v27 = *(uint32_u *)v4;
                    if (*(uint64_u *)((v27 == 0 ? (uint64_t)v27 : (uint64_t)v14 + v27) + 32) >= *(uint64_u *)((v26 == 0 ? (uint64_t)v26 : (uint64_t)v14 + v26) + 32)) {
                        v28 = (struct s_1414f4040_34 *)(uint64_t)v27;
                    } else {
                        *(uint32_u *)v4 = v26;
                        *(uint32_u *)(v4 + (v25 << 2)) = v27;
                        v28 = (struct s_1414f4040_34 *)(uint64_t)*(uint32_u *)v4;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v29 = v4 + v17;
                    v30 = *(uint32_u *)v29;
                    if (*(uint64_u *)((v30 == 0 ? (uint64_t)v30 : (uint64_t)v14 + v30) + 32) < *(uint64_u *)(((uint32_t)(uint64_t)v28 != 0 ? (uint64_t)v28 + (uint64_t)v14 : 0) + 32)) {
                        *(uint32_u *)v29 = (uint32_t)(uint64_t)v28;
                        *(uint32_u *)v4 = v30;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v31 = v4 + (v25 << 2);
                        v32 = *(uint32_u *)v31;
                        if (*(uint64_u *)((v30 != 0 ? v30 + (uint64_t)v14 : 0) + 32) < *(uint64_u *)((v32 == 0 ? (uint64_t)v32 : (uint64_t)v14 + v32) + 32)) {
                            *(uint32_u *)v4 = v32;
                            *(uint32_u *)v31 = v30;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                        }
                    }
                    v33 = -(v16 << 1);
                    v34 = *(uint32_u *)(v3 - v21);
                    v35 = v3 + (v25 << 2);
                    v36 = *(uint32_u *)v35;
                    if (*(uint64_u *)((v36 == 0 ? (uint64_t)v36 : (uint64_t)v14 + v36) + 32) >= *(uint64_u *)((v34 == 0 ? (uint64_t)v34 : (uint64_t)v14 + v34) + 32)) {
                        v37 = (struct s_1414f4040_35 *)(uint64_t)v36;
                    } else {
                        *(uint32_u *)v35 = v34;
                        *(uint32_u *)(v3 + (v33 << 2)) = v36;
                        v37 = (struct s_1414f4040_35 *)(uint64_t)*(uint32_u *)v35;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v38 = *(uint32_u *)v3;
                    if (*(uint64_u *)((v38 == 0 ? (uint64_t)v38 : (uint64_t)v14 + v38) + 32) < *(uint64_u *)(((uint32_t)(uint64_t)v37 != 0 ? (uint64_t)v37 + (uint64_t)v14 : 0) + 32)) {
                        *(uint32_u *)v3 = (uint32_t)(uint64_t)v37;
                        *(uint32_u *)v35 = v38;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v39 = v3 + (v33 << 2);
                        v40 = *(uint32_u *)v39;
                        if (*(uint64_u *)((v38 != 0 ? v38 + (uint64_t)v14 : 0) + 32) < *(uint64_u *)((v40 == 0 ? (uint64_t)v40 : (uint64_t)v14 + v40) + 32)) {
                            *(uint32_u *)v35 = v40;
                            *(uint32_u *)v39 = v38;
                            v14 = *(ptr_u *)&g_14ab83ec0;
                        }
                    }
                    v41 = *(uint32_u *)v4;
                    v42 = *(uint32_u *)v18;
                    if (*(uint64_u *)((v41 == 0 ? (uint64_t)v41 : (uint64_t)v14 + v41) + 32) >= *(uint64_u *)((v42 == 0 ? (uint64_t)v42 : (uint64_t)v14 + v42) + 32)) {
                        v43 = (struct s_1414f4040_36 *)(uint64_t)v41;
                    } else {
                        *(uint32_u *)v4 = v42;
                        *(uint32_u *)v18 = v41;
                        v43 = (struct s_1414f4040_36 *)(uint64_t)*(uint32_u *)v4;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                    }
                    v44 = *(uint32_u *)v35;
                    if (*(uint64_u *)((v44 == 0 ? (uint64_t)v44 : (uint64_t)v14 + v44) + 32) < *(uint64_u *)(((uint32_t)(uint64_t)v43 != 0 ? (uint64_t)v43 + (uint64_t)v14 : 0) + 32)) {
                        *(uint32_u *)v35 = (uint32_t)(uint64_t)v43;
                        *(uint32_u *)v4 = v44;
                        v45 = *(ptr_u *)&g_14ab83ec0;
                        v46 = *(uint32_u *)v18;
                        if (*(uint64_u *)((v44 != 0 ? v44 + (uint64_t)v45 : 0) + 32) < *(uint64_u *)((v46 == 0 ? (uint64_t)v46 : (uint64_t)v45 + v46) + 32)) {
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
                    if (*(uint64_u *)((v51 == 0 ? (uint64_t)v51 : (uint64_t)v47 + v51) + 32) != *(uint64_u *)((v50 != 0 ? (uint64_t)v47 + v50 : (uint64_t)v50) + 32)) break;
                    v48 = v49;
                }
                v52 = v4 + 4;
                while ((uint64_t)v52 < (uint64_t)a2) {
                    v53 = *(uint32_u *)v52;
                    v54 = *(uint32_u *)v48;
                    if (*(uint64_u *)((v54 == 0 ? (uint64_t)v54 : (uint64_t)v47 + v54) + 32) != *(uint64_u *)((v53 == 0 ? (uint64_t)v53 : (uint64_t)v47 + v53) + 32)) break;
                    v52 = v52 + 4;
                }
                v55 = v52;
                v56 = v48;
                for (;;) {
                    v57 = *(ptr_u *)&g_14ab83ec0;
                    while ((uint64_t)v52 < (uint64_t)a2) {
                        v58 = *(uint32_u *)v48;
                        v59 = *(uint32_u *)v52;
                        v60 = *(uint64_u *)((v58 == 0 ? (uint64_t)v58 : (uint64_t)v57 + v58) + 32);
                        v61 = *(uint64_u *)((v59 == 0 ? (uint64_t)v59 : (uint64_t)v57 + v59) + 32);
                        if (v60 < v61) goto continue_b57;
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
                    continue_b57:
                        v52 = v52 + 4;
                    }
                    if ((uint64_t)v56 > (uint64_t)a1) {
                        v63 = *(ptr_u *)&g_14ab83ec0;
                        for (;;) {
                            v64 = *(uint32_u *)v48;
                            v65 = v56 - 4;
                            v66 = *(uint32_u *)v65;
                            v67 = *(uint64_u *)((v66 == 0 ? (uint64_t)v66 : (uint64_t)v63 + v66) + 32);
                            v68 = *(uint64_u *)((v64 == 0 ? (uint64_t)v64 : (uint64_t)v63 + v64) + 32);
                            if (v67 >= v68) {
                                if (v67 > v68) break;
                                v69 = v48 - 4;
                                if (v56 == v48) {
                                    v48 = v69;
                                } else {
                                    v70 = *(uint32_u *)v69;
                                    *(uint32_u *)v69 = v66;
                                    *(uint32_u *)v65 = v70;
                                    v48 = v69;
                                    v63 = *(ptr_u *)&g_14ab83ec0;
                                }
                            }
                            if ((uint64_t)v65 <= (uint64_t)a1) goto L_b68;
                            v56 = v65;
                        }
                    }
                    v65 = v56;
                L_b68:
                    if (v52 == a2 && v65 == a1) break;
                    if (v65 == a1) {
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
                        v56 = v65 - 4;
                        if (v52 == a2) {
                            v73 = v48 - 4;
                            v74 = *(uint32_u *)v73;
                            if (v65 == v48) {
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
                    sub_1414f4040(v55, a2, a3);
                    v2 = v48;
                    a2 = v48;
                } else {
                    sub_1414f4040(a1, v48, a3);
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
                    if (*(uint64_u *)((v88 != 0 ? (uint64_t)v85 + v88 : (uint64_t)v88) + 32) < *(uint64_u *)((v87 == 0 ? (uint64_t)v87 : (uint64_t)v85 + v87) + 32)) {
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
                    v90 = *(uint64_u *)32;
                    for (;;) {
                        v91 = *(uint32_u *)(a1 + (v89 << 2));
                        if (*(uint64_u *)((v91 == 0 ? (uint64_t)v91 : *(uint64_u *)&g_14ab83ec0 + v91) + 32) >= v90) break;
                        *(uint32_u *)(a1 + (v83 << 2)) = v91;
                        if (v89 < v80) {
                            v83 = v89;
                            goto continue_b96;
                        }
                        v83 = v89;
                        v89 = (v89 - 1) >> 1;
                    }
                } else {
                    for (;;) {
                        v92 = *(uint32_u *)(a1 + (v89 << 2));
                        v93 = *(ptr_u *)&g_14ab83ec0;
                        if (*(uint64_u *)((v92 == 0 ? (uint64_t)v92 : (uint64_t)v93 + v92) + 32) >= *(uint64_u *)(v93 + v82 + 32)) break;
                        *(uint32_u *)(a1 + (v83 << 2)) = v92;
                        if (v89 < v80) {
                            v83 = v89;
                            goto continue_b96;
                        }
                        v83 = v89;
                        v89 = (v89 - 1) >> 1;
                    }
                }
            }
        continue_b96:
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
            v94 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v95 = (uint64_t)a2 - (uint64_t)a1;
            v96 = v95 >> 2;
            v97 = v96 - 1;
            v98 = v97 >> 1;
            if (v98 < 1) {
                v99 = 0;
            } else {
                v100 = 0;
                do {
                    v101 = *(ptr_u *)&g_14ab83ec0;
                    v102 = a1 + (v100 << 3);
                    v103 = *(uint32_u *)(v102 + 4);
                    v104 = *(uint32_u *)(v102 + 8);
                    if (*(uint64_u *)((v104 != 0 ? (uint64_t)v101 + v104 : (uint64_t)v104) + 32) < *(uint64_u *)((v103 == 0 ? (uint64_t)v103 : (uint64_t)v101 + v103) + 32)) {
                        v99 = (v100 << 1) + 1;
                    } else {
                        v99 = (v100 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v100 << 2)) = *(uint32_u *)(a1 + (v99 << 2));
                    v100 = v99;
                } while (v100 < v98);
            }
            if (((uint8_t)v95 & 4) == 0 && v99 == v98) {
                *(uint32_u *)(a1 + (v98 << 2)) = *(uint32_u *)(a1 + (v96 << 2) - 4);
                v99 = v97;
            }
            if (v99 >= 1) {
                v105 = (v99 - 1) >> 1;
                if (v94 == 0) {
                    v106 = *(uint64_u *)32;
                    for (;;) {
                        v107 = *(uint32_u *)(a1 + (v105 << 2));
                        if (*(uint64_u *)((v107 == 0 ? (uint64_t)v107 : *(uint64_u *)&g_14ab83ec0 + v107) + 32) >= v106) break;
                        *(uint32_u *)(a1 + (v99 << 2)) = v107;
                        if (v105 <= 0) goto continue_b129;
                        v99 = v105;
                        v105 = (uint64_t)(v105 - 1) >> 1;
                    }
                } else {
                    for (;;) {
                        v108 = *(uint32_u *)(a1 + (v105 << 2));
                        v109 = *(ptr_u *)&g_14ab83ec0;
                        if (*(uint64_u *)((v108 == 0 ? (uint64_t)v108 : (uint64_t)v109 + v108) + 32) >= *(uint64_u *)(v109 + v94 + 32)) break;
                        *(uint32_u *)(a1 + (v99 << 2)) = v108;
                        if (v105 <= 0) goto continue_b129;
                        v99 = v105;
                        v105 = (uint64_t)(v105 - 1) >> 1;
                    }
                }
            }
            v105 = v99;
        continue_b129:
            *(uint32_u *)(a1 + (v105 << 2)) = v94;
            if (v95 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v110 = a1 + 4;
    if (v110 == a2) {
        return;
    }
    v111 = v110;
    v112 = 0;
    do {
        v113 = *(uint32_u *)v111;
        v114 = *(ptr_u *)&g_14ab83ec0;
        v115 = *(uint32_u *)a1;
        v116 = *(uint64_u *)((v113 != 0 ? (uint64_t)v114 + v113 : 0) + 32);
        if (v116 >= *(uint64_u *)((v115 == 0 ? (uint64_t)v115 : (uint64_t)v114 + v115) + 32)) {
            v117 = *(uint32_u *)(v111 - 4);
            if (v116 >= *(uint64_u *)((v117 == 0 ? (uint64_t)v117 : (uint64_t)v114 + v117) + 32)) {
                v118 = v111;
                goto continue_b13;
            }
            if (v113 == 0) {
                v119 = *(uint64_u *)32;
                v120 = v117;
                v118 = v111;
                do {
                    *(uint32_u *)v118 = v120;
                    v121 = *(uint32_u *)(v118 - 8);
                    v118 = v118 - 4;
                    v120 = v121;
                } while (v119 < *(uint64_u *)((v120 == 0 ? (uint64_t)v120 : *(uint64_u *)&g_14ab83ec0 + v120) + 32));
            } else {
                v122 = v117;
                v118 = v111;
                do {
                    *(uint32_u *)v118 = v122;
                    v123 = *(uint32_u *)(v118 - 8);
                    v124 = *(ptr_u *)&g_14ab83ec0;
                    v118 = v118 - 4;
                    v122 = v123;
                } while (*(uint64_u *)(v124 + v113 + 32) < *(uint64_u *)((v122 == 0 ? (uint64_t)v122 : (uint64_t)v124 + v122) + 32));
            }
        } else {
            memmove(v110, a1, (v112 << 2) + 4);
            v118 = a1;
        }
    continue_b13:
        v111 = v111 + 4;
        *(uint32_u *)v118 = v113;
        v112 = v112 + 1;
    } while (v111 != a2);
    return;
}
