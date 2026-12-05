#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542f4a0.h"
#include "unsorted/140550ba0.h"
#include "unsorted/14503ae80.h"

void sub_14542f4a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v18, v25, v35, v41, v42, v43, v48, v49, v55, v58, v66, v69, v78, v109;
    void *v2, *v4, *v11, *v15, *v23, *v28, *v29, *v32, *v39, *v44, *v50, *v59, *v62, *v64, *v72, *v82,
        *v83, *v84, *v85, *v86, *v90, *v91, *v103, *v104, *v105, *v108, *v110;
    int64_t v3, v6, v9, v10, v13, v17, v19, v20, v21, v22, v26, v30;
    uint32_t v8, v14, v16, v27, v31, v34, v37, v40, v45, v47, v51, v53, v54, v56, v60, v63, v65, v67,
        v70, v73, v74, v76, v79, v81, v87, v92, v93, v94, v95, v96, v97, v98, v100, v102, v106;
    float v12, v24, v33, v36, v38, v46, v52, v57, v61, v68, v71, v75, v77, v80, v88, v89, v99, v101, v107;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = *(ptr_u *)&g_14957f1a0;
                v5 = (v1 >> 2) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    v8 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 3);
                            if (*(float_u *)(v4 + (uint64_t)*(uint32_u *)(v11 + 8) * 12 + 4) > *(float_u *)(v4 + (uint64_t)*(uint32_u *)(v11 + 4) * 12 + 4)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v10 << 2)) = *(uint32_u *)(a1 + (v9 << 2));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v9 == v6) {
                        *(uint32_u *)(a1 + (v6 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        v12 = *(float_u *)(v4 + (uint64_t)v8 * 12 + 4);
                        for (;;) {
                            v13 = (v9 - 1) >> 1;
                            v14 = *(uint32_u *)(a1 + (v13 << 2));
                            if (!(*(float_u *)(v4 + (uint64_t)v14 * 12 + 4) > v12)) break;
                            *(uint32_u *)(a1 + (v9 << 2)) = v14;
                            if (v13 < v3) {
                                v9 = v13;
                                goto continue_b92;
                            }
                            v9 = v13;
                        }
                    }
                continue_b92:
                    *(uint32_u *)(a1 + (v9 << 2)) = v8;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                v15 = *(ptr_u *)&g_14957f1a0;
                do {
                    a2 = a2 - 4;
                    v16 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 2;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = a1 + (v22 << 3);
                            if (*(float_u *)(v15 + (uint64_t)*(uint32_u *)(v23 + 8) * 12 + 4) > *(float_u *)(v15 + (uint64_t)*(uint32_u *)(v23 + 4) * 12 + 4)) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v22 << 2)) = *(uint32_u *)(a1 + (v21 << 2));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 4) == 0 && v21 == v20) {
                        *(uint32_u *)(a1 + (v20 << 2)) = *(uint32_u *)(a1 + (v18 << 2) - 4);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b113;
                    v24 = *(float_u *)(v15 + (uint64_t)v16 * 12 + 4);
                    for (;;) {
                        v25 = v21 - 1;
                        v26 = v25 >> 1;
                        v27 = *(uint32_u *)(a1 + (v26 << 2));
                        if (!(*(float_u *)(v15 + (uint64_t)v27 * 12 + 4) > v24)) break;
                        *(uint32_u *)(a1 + (v21 << 2)) = v27;
                        if (v25 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v26;
                    }
                continue_b113:
                    *(uint32_u *)(a1 + (v21 << 2)) = v16;
                } while (v17 > 4);
                return;
            }
            v28 = a2 - 4;
            v29 = a1 + (v3 << 2);
            v30 = (int64_t)((uint64_t)v28 - (uint64_t)a1) >> 2;
            if (v30 < 41) {
                v31 = *(uint32_u *)v29;
                v32 = *(ptr_u *)&g_14957f1a0;
                v33 = *(float_u *)(v32 + (uint64_t)v31 * 12 + 4);
                v34 = *(uint32_u *)a1;
                if (v33 > *(float_u *)(v32 + (uint64_t)v34 * 12 + 4)) {
                    *(uint32_u *)v29 = v34;
                    *(uint32_u *)a1 = v31;
                    v35 = *(uint32_u *)v29;
                    v36 = *(float_u *)(v32 + v35 * 12 + 4);
                } else {
                    v36 = v33;
                    v35 = v31;
                }
                v37 = *(uint32_u *)v28;
                v38 = *(float_u *)(v32 + (uint64_t)v37 * 12 + 4);
                if (!(v38 > v36)) {
                    v39 = v29;
                } else {
                    *(uint32_u *)v28 = v35;
                    *(uint32_u *)v29 = v37;
                    v40 = *(uint32_u *)a1;
                    if (!(v38 > *(float_u *)(v32 + (uint64_t)v40 * 12 + 4))) {
                        v39 = v29;
                    } else {
                        *(uint32_u *)v29 = v40;
                        *(uint32_u *)a1 = v37;
                        v39 = v29;
                    }
                }
            } else {
                v41 = v30 + 1;
                v32 = *(ptr_u *)&g_14957f1a0;
                v42 = v41 >> 3;
                v43 = v42 << 2;
                v44 = a1 + v43;
                v45 = *(uint32_u *)v44;
                v46 = *(float_u *)(v32 + (uint64_t)v45 * 12 + 4);
                v47 = *(uint32_u *)a1;
                if (!(v46 > *(float_u *)(v32 + (uint64_t)v47 * 12 + 4))) {
                    v48 = v45;
                } else {
                    *(uint32_u *)v44 = v47;
                    *(uint32_u *)a1 = v45;
                    v48 = *(uint32_u *)v44;
                    v46 = *(float_u *)(v32 + v48 * 12 + 4);
                }
                v49 = v41 & 0xfffffffffffffff8;
                v50 = a1 + v49;
                v51 = *(uint32_u *)v50;
                v52 = *(float_u *)(v32 + (uint64_t)v51 * 12 + 4);
                if (v52 > v46) {
                    *(uint32_u *)v50 = v48;
                    *(uint32_u *)v44 = v51;
                    v53 = *(uint32_u *)a1;
                    if (v52 > *(float_u *)(v32 + (uint64_t)v53 * 12 + 4)) {
                        *(uint32_u *)v44 = v53;
                        *(uint32_u *)a1 = v51;
                    }
                }
                v54 = *(uint32_u *)v29;
                v55 = -v42;
                v56 = *(uint32_u *)(v29 - v43);
                v57 = *(float_u *)(v32 + (uint64_t)v54 * 12 + 4);
                if (!(v57 > *(float_u *)(v32 + (uint64_t)v56 * 12 + 4))) {
                    v58 = v54;
                } else {
                    *(uint32_u *)v29 = v56;
                    *(uint32_u *)(v29 + (v55 << 2)) = v54;
                    v58 = *(uint32_u *)v29;
                    v57 = *(float_u *)(v32 + v58 * 12 + 4);
                }
                v59 = v29 + v43;
                v60 = *(uint32_u *)v59;
                v61 = *(float_u *)(v32 + (uint64_t)v60 * 12 + 4);
                if (v61 > v57) {
                    *(uint32_u *)v59 = v58;
                    *(uint32_u *)v29 = v60;
                    v62 = v29 + (v55 << 2);
                    v63 = *(uint32_u *)v62;
                    if (v61 > *(float_u *)(v32 + (uint64_t)v63 * 12 + 4)) {
                        *(uint32_u *)v29 = v63;
                        *(uint32_u *)v62 = v60;
                    }
                }
                v64 = v28 + (v55 << 2);
                v65 = *(uint32_u *)v64;
                v66 = -(v42 << 1);
                v67 = *(uint32_u *)(v28 - v49);
                v68 = *(float_u *)(v32 + (uint64_t)v65 * 12 + 4);
                if (!(v68 > *(float_u *)(v32 + (uint64_t)v67 * 12 + 4))) {
                    v69 = v65;
                } else {
                    *(uint32_u *)v64 = v67;
                    *(uint32_u *)(v28 + (v66 << 2)) = v65;
                    v69 = *(uint32_u *)v64;
                    v68 = *(float_u *)(v32 + v69 * 12 + 4);
                }
                v70 = *(uint32_u *)v28;
                v71 = *(float_u *)(v32 + (uint64_t)v70 * 12 + 4);
                if (v71 > v68) {
                    *(uint32_u *)v28 = v69;
                    *(uint32_u *)v64 = v70;
                    v72 = v28 + (v66 << 2);
                    v73 = *(uint32_u *)v72;
                    if (v71 > *(float_u *)(v32 + (uint64_t)v73 * 12 + 4)) {
                        *(uint32_u *)v64 = v73;
                        *(uint32_u *)v72 = v70;
                    }
                }
                v74 = *(uint32_u *)v29;
                v75 = *(float_u *)(v32 + (uint64_t)v74 * 12 + 4);
                v76 = *(uint32_u *)v44;
                if (!(v75 > *(float_u *)(v32 + (uint64_t)v76 * 12 + 4))) {
                    v77 = v75;
                    v78 = v74;
                } else {
                    *(uint32_u *)v29 = v76;
                    *(uint32_u *)v44 = v74;
                    v78 = *(uint32_u *)v29;
                    v77 = *(float_u *)(v32 + v78 * 12 + 4);
                }
                v79 = *(uint32_u *)v64;
                v80 = *(float_u *)(v32 + (uint64_t)v79 * 12 + 4);
                if (!(v80 > v77)) {
                    v39 = v29;
                } else {
                    *(uint32_u *)v64 = v78;
                    *(uint32_u *)v29 = v79;
                    v81 = *(uint32_u *)v44;
                    if (!(v80 > *(float_u *)(v32 + (uint64_t)v81 * 12 + 4))) {
                        v39 = v29;
                    } else {
                        *(uint32_u *)v29 = v81;
                        *(uint32_u *)v44 = v79;
                        v39 = v29;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                v82 = v39 - 4;
                if (f32_lessgreater(*(float_u *)(v32 + (uint64_t)*(uint32_u *)v82 * 12 + 4), *(float_u *)(v32 + (uint64_t)*(uint32_u *)v39 * 12 + 4))) break;
                v39 = v82;
            }
            v83 = v29 + 4;
            while ((uint64_t)v83 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(v32 + (uint64_t)*(uint32_u *)v83 * 12 + 4), *(float_u *)(v32 + (uint64_t)*(uint32_u *)v39 * 12 + 4))) break;
                v83 = v83 + 4;
            }
            v84 = v39;
            v85 = v83;
            for (;;) {
            continue_b33:
                if ((uint64_t)v83 >= (uint64_t)a2) {
                    for (;;) {
                    L_b36:
                        if ((uint64_t)v84 <= (uint64_t)a1) {
                            v86 = v84;
                        } else {
                            do {
                                v86 = v84 - 4;
                                v87 = *(uint32_u *)v86;
                                v88 = *(float_u *)(v32 + (uint64_t)v87 * 12 + 4);
                                v89 = *(float_u *)(v32 + (uint64_t)*(uint32_u *)v39 * 12 + 4);
                                if (!(v88 > v89)) {
                                    if (v89 > v88) {
                                        if (v83 == a2) {
                                            v86 = v84;
                                            goto L_b46;
                                        }
                                        v86 = v84;
                                        v90 = v39;
                                        goto L_b47;
                                    }
                                    v91 = v39 - 4;
                                    if (v84 == v39) {
                                        v39 = v91;
                                    } else {
                                        v92 = *(uint32_u *)v91;
                                        *(uint32_u *)v91 = v87;
                                        *(uint32_u *)v86 = v92;
                                        v39 = v91;
                                    }
                                }
                                v84 = v86;
                            } while ((uint64_t)v84 > (uint64_t)a1);
                        }
                        if (v83 != a2) {
                            v90 = v39;
                            goto L_b47;
                        }
                    L_b46:
                        if (v86 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v39 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v85)) {
                                sub_14542f4a0(a1, v39, a3);
                                v2 = a2;
                                a1 = v85;
                            } else {
                                sub_14542f4a0(v85, a2, a3);
                                v2 = v39;
                                a2 = v39;
                                v85 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 129) goto break_14542f8d7;
                            a1 = v85;
                            goto break_b67;
                        }
                        v90 = v39;
                    L_b47:
                        if (v86 == a1) {
                            v93 = *(uint32_u *)v90;
                            if (v85 == v83) {
                                v94 = v93;
                            } else {
                                *(uint32_u *)v90 = *(uint32_u *)v85;
                                *(uint32_u *)v85 = v93;
                                v94 = *(uint32_u *)v90;
                            }
                            *(uint32_u *)v90 = *(uint32_u *)v83;
                            *(uint32_u *)v83 = v94;
                            v83 = v83 + 4;
                            v39 = v90 + 4;
                            v84 = v86;
                            v85 = v85 + 4;
                            goto continue_b33;
                        }
                        v84 = v86 - 4;
                        if (v83 == a2) {
                            v39 = v90 - 4;
                            v95 = *(uint32_u *)v39;
                            if (v86 == v90) {
                                v96 = v95;
                            } else {
                                v97 = *(uint32_u *)v84;
                                *(uint32_u *)v84 = v95;
                                *(uint32_u *)v39 = v97;
                                v96 = v97;
                            }
                            v85 = v85 - 4;
                            *(uint32_u *)v39 = *(uint32_u *)v85;
                            *(uint32_u *)v85 = v96;
                            goto continue_b33;
                        }
                        v98 = *(uint32_u *)v83;
                        *(uint32_u *)v83 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = v98;
                        v83 = v83 + 4;
                        if ((uint64_t)v83 < (uint64_t)a2) {
                            v39 = v90;
                            break;
                        }
                        v39 = v90;
                    }
                }
                v99 = *(float_u *)(v32 + (uint64_t)*(uint32_u *)v39 * 12 + 4);
                v100 = *(uint32_u *)v83;
                v101 = *(float_u *)(v32 + (uint64_t)v100 * 12 + 4);
                if (!(v99 > v101)) {
                    if (v101 > v99) goto L_b36;
                    if (v83 != v85) {
                        v102 = *(uint32_u *)v85;
                        *(uint32_u *)v85 = v100;
                        *(uint32_u *)v83 = v102;
                    }
                    v85 = v85 + 4;
                }
                v83 = v83 + 4;
            }
        break_14542f8d7:;
        }
    }
break_b67:
    if (a1 == a2) {
        return;
    }
    v103 = a1 + 4;
    if (v103 == a2) {
        return;
    }
    v104 = a1;
    do {
        v105 = *(ptr_u *)&g_14957f1a0;
        v106 = *(uint32_u *)(v104 + 4);
        v107 = *(float_u *)(v105 + (uint64_t)v106 * 12 + 4);
        if (v107 > *(float_u *)(v105 + (uint64_t)*(uint32_u *)a1 * 12 + 4)) {
            sub_14503ae80(a1, v103, v104 + 8);
            v108 = a1;
        } else {
            v109 = *(uint32_u *)(v103 - 4);
            if (!(v107 > *(float_u *)(v105 + v109 * 12 + 4))) {
                v108 = v103;
                goto continue_b74;
            }
            v108 = v103;
            do {
                *(uint32_u *)v108 = v109;
                v109 = *(uint32_u *)(v108 - 8);
                v108 = v108 - 4;
            } while (v107 > *(float_u *)(v105 + v109 * 12 + 4));
        }
    continue_b74:
        v110 = v103 + 4;
        *(uint32_u *)v108 = v106;
        v104 = v103;
        v103 = v110;
    } while (v103 != a2);
    return;
}
