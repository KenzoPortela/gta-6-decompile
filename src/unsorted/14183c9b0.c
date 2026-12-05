#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183c9b0.h"
#include "unsorted/140301860.h"

void sub_14183c9b0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v16, v23, v33, v38, v40, v41, v45, v46, v51, v55, v61, v66, v75, v104;
    void *v2, *v10, *v21, *v26, *v27, *v36, *v42, *v47, *v56, *v59, *v63, *v69, *v79, *v80, *v81, *v82,
        *v87, *v91, *v95, *v100, *v101, *v105, *v106;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    uint32_t v7, v13, v14, v25, v29, v30, v34, v37, v39, v43, v48, v50, v52, v53, v57, v60, v62, v64,
        v67, v70, v71, v72, v76, v78, v83, v86, v88, v92, v93, v94, v96, v97, v98, v99, v102;
    float v11, v22, v31, v32, v35, v44, v49, v54, v58, v65, v68, v73, v74, v77, v84, v85, v89, v90, v103;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v10 + 4) << 2) + 8) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v10 + 8) << 2) + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = *(float_u *)(a4 + ((uint64_t)v7 << 2) + 8);
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(uint32_u *)(a1 + (v12 << 2));
                            if (!(v11 > *(float_u *)(a4 + ((uint64_t)v13 << 2) + 8))) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 4;
                    v14 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 2;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 3);
                            if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v21 + 4) << 2) + 8) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v21 + 8) << 2) + 8)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v20 << 2)) = *(uint32_u *)(a1 + (v19 << 2));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 4) == 0 && v19 == v18) {
                        *(uint32_u *)(a1 + (v18 << 2)) = *(uint32_u *)(a1 + (v16 << 2) - 4);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = *(float_u *)(a4 + ((uint64_t)v14 << 2) + 8);
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(uint32_u *)(a1 + (v24 << 2));
                        if (!(v22 > *(float_u *)(a4 + ((uint64_t)v25 << 2) + 8))) break;
                        *(uint32_u *)(a1 + (v19 << 2)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(uint32_u *)(a1 + (v19 << 2)) = v14;
                    if (v15 <= 4) {
                        return;
                    }
                }
            }
            v26 = a2 - 4;
            v27 = a1 + (v3 << 2);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 2;
            if (v28 < 41) {
                v29 = *(uint32_u *)a1;
                v30 = *(uint32_u *)v27;
                v31 = *(float_u *)(a4 + ((uint64_t)v30 << 2) + 8);
                if (!(*(float_u *)(a4 + ((uint64_t)v29 << 2) + 8) > v31)) {
                    v32 = v31;
                    v33 = v30;
                } else {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)a1 = v30;
                    v33 = *(uint32_u *)v27;
                    v32 = *(float_u *)(a4 + (v33 << 2) + 8);
                }
                v34 = *(uint32_u *)v26;
                v35 = *(float_u *)(a4 + ((uint64_t)v34 << 2) + 8);
                if (!(v32 > v35)) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v26 = v33;
                    *(uint32_u *)v27 = v34;
                    v37 = *(uint32_u *)a1;
                    if (!(*(float_u *)(a4 + ((uint64_t)v37 << 2) + 8) > v35)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v37;
                        *(uint32_u *)a1 = v34;
                        v36 = v27;
                    }
                }
            } else {
                v38 = v28 + 1;
                v39 = *(uint32_u *)a1;
                v40 = v38 >> 3;
                v41 = v40 << 2;
                v42 = a1 + v41;
                v43 = *(uint32_u *)v42;
                v44 = *(float_u *)(a4 + ((uint64_t)v43 << 2) + 8);
                if (!(*(float_u *)(a4 + ((uint64_t)v39 << 2) + 8) > v44)) {
                    v45 = v43;
                } else {
                    *(uint32_u *)v42 = v39;
                    *(uint32_u *)a1 = v43;
                    v45 = *(uint32_u *)v42;
                    v44 = *(float_u *)(a4 + (v45 << 2) + 8);
                }
                v46 = v38 & 0xfffffffffffffff8;
                v47 = a1 + v46;
                v48 = *(uint32_u *)v47;
                v49 = *(float_u *)(a4 + ((uint64_t)v48 << 2) + 8);
                if (v44 > v49) {
                    *(uint32_u *)v47 = v45;
                    *(uint32_u *)v42 = v48;
                    v50 = *(uint32_u *)a1;
                    if (*(float_u *)(a4 + ((uint64_t)v50 << 2) + 8) > v49) {
                        *(uint32_u *)v42 = v50;
                        *(uint32_u *)a1 = v48;
                    }
                }
                v51 = -v40;
                v52 = *(uint32_u *)(v27 - v41);
                v53 = *(uint32_u *)v27;
                v54 = *(float_u *)(a4 + ((uint64_t)v53 << 2) + 8);
                if (!(*(float_u *)(a4 + ((uint64_t)v52 << 2) + 8) > v54)) {
                    v55 = v53;
                } else {
                    *(uint32_u *)v27 = v52;
                    *(uint32_u *)(v27 + (v51 << 2)) = v53;
                    v55 = *(uint32_u *)v27;
                    v54 = *(float_u *)(a4 + (v55 << 2) + 8);
                }
                v56 = v27 + v41;
                v57 = *(uint32_u *)v56;
                v58 = *(float_u *)(a4 + ((uint64_t)v57 << 2) + 8);
                if (v54 > v58) {
                    *(uint32_u *)v56 = v55;
                    *(uint32_u *)v27 = v57;
                    v59 = v27 + (v51 << 2);
                    v60 = *(uint32_u *)v59;
                    if (*(float_u *)(a4 + ((uint64_t)v60 << 2) + 8) > v58) {
                        *(uint32_u *)v27 = v60;
                        *(uint32_u *)v59 = v57;
                    }
                }
                v61 = -(v40 << 1);
                v62 = *(uint32_u *)(v26 - v46);
                v63 = v26 + (v51 << 2);
                v64 = *(uint32_u *)v63;
                v65 = *(float_u *)(a4 + ((uint64_t)v64 << 2) + 8);
                if (!(*(float_u *)(a4 + ((uint64_t)v62 << 2) + 8) > v65)) {
                    v66 = v64;
                } else {
                    *(uint32_u *)v63 = v62;
                    *(uint32_u *)(v26 + (v61 << 2)) = v64;
                    v66 = *(uint32_u *)v63;
                    v65 = *(float_u *)(a4 + (v66 << 2) + 8);
                }
                v67 = *(uint32_u *)v26;
                v68 = *(float_u *)(a4 + ((uint64_t)v67 << 2) + 8);
                if (v65 > v68) {
                    *(uint32_u *)v26 = v66;
                    *(uint32_u *)v63 = v67;
                    v69 = v26 + (v61 << 2);
                    v70 = *(uint32_u *)v69;
                    if (*(float_u *)(a4 + ((uint64_t)v70 << 2) + 8) > v68) {
                        *(uint32_u *)v63 = v70;
                        *(uint32_u *)v69 = v67;
                    }
                }
                v71 = *(uint32_u *)v42;
                v72 = *(uint32_u *)v27;
                v73 = *(float_u *)(a4 + ((uint64_t)v72 << 2) + 8);
                if (!(*(float_u *)(a4 + ((uint64_t)v71 << 2) + 8) > v73)) {
                    v74 = v73;
                    v75 = v72;
                } else {
                    *(uint32_u *)v27 = v71;
                    *(uint32_u *)v42 = v72;
                    v75 = *(uint32_u *)v27;
                    v74 = *(float_u *)(a4 + (v75 << 2) + 8);
                }
                v76 = *(uint32_u *)v63;
                v77 = *(float_u *)(a4 + ((uint64_t)v76 << 2) + 8);
                if (!(v74 > v77)) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v63 = v75;
                    *(uint32_u *)v27 = v76;
                    v78 = *(uint32_u *)v42;
                    if (!(*(float_u *)(a4 + ((uint64_t)v78 << 2) + 8) > v77)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v78;
                        *(uint32_u *)v42 = v76;
                        v36 = v27;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                v79 = v36 - 4;
                if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v79 << 2) + 8), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8))) break;
                v36 = v79;
            }
            v80 = v27 + 4;
            while ((uint64_t)v80 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v80 << 2) + 8), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8))) break;
                v80 = v80 + 4;
            }
            v81 = v80;
            v82 = v36;
            for (;;) {
                if ((uint64_t)v80 < (uint64_t)a2) {
                    v83 = *(uint32_u *)v80;
                    v84 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8);
                    v85 = *(float_u *)(a4 + ((uint64_t)v83 << 2) + 8);
                    if (!(v85 > v84)) {
                        if (v84 > v85) goto L_b42;
                        if (v80 != v81) {
                            v86 = *(uint32_u *)v81;
                            *(uint32_u *)v81 = v83;
                            *(uint32_u *)v80 = v86;
                        }
                        v81 = v81 + 4;
                    }
                    v80 = v80 + 4;
                    continue;
                }
            L_b42:
                if ((uint64_t)v82 <= (uint64_t)a1) {
                    v87 = v82;
                } else {
                    do {
                        v87 = v82 - 4;
                        v88 = *(uint32_u *)v87;
                        v89 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8);
                        v90 = *(float_u *)(a4 + ((uint64_t)v88 << 2) + 8);
                        if (!(v89 > v90)) {
                            if (v90 > v89) {
                                v87 = v82;
                                goto L_b52;
                            }
                            v91 = v36 - 4;
                            if (v82 == v36) {
                                v36 = v91;
                            } else {
                                v92 = *(uint32_u *)v91;
                                *(uint32_u *)v91 = v88;
                                *(uint32_u *)v87 = v92;
                                v36 = v91;
                            }
                        }
                        v82 = v87;
                    } while ((uint64_t)v82 > (uint64_t)a1);
                }
            L_b52:
                if (v80 == a2 && v87 == a1) break;
                if (v87 == a1) {
                    v93 = *(uint32_u *)v36;
                    if (v81 == v80) {
                        v94 = v93;
                    } else {
                        *(uint32_u *)v36 = *(uint32_u *)v81;
                        *(uint32_u *)v81 = v93;
                        v94 = *(uint32_u *)v36;
                    }
                    *(uint32_u *)v36 = *(uint32_u *)v80;
                    *(uint32_u *)v80 = v94;
                    v80 = v80 + 4;
                    v36 = v36 + 4;
                    v81 = v81 + 4;
                    v82 = v87;
                } else {
                    v82 = v87 - 4;
                    if (v80 == a2) {
                        v95 = v36 - 4;
                        v96 = *(uint32_u *)v95;
                        if (v87 == v36) {
                            v97 = v96;
                        } else {
                            v98 = *(uint32_u *)v82;
                            *(uint32_u *)v82 = v96;
                            *(uint32_u *)v95 = v98;
                            v97 = v98;
                        }
                        v81 = v81 - 4;
                        *(uint32_u *)v95 = *(uint32_u *)v81;
                        *(uint32_u *)v81 = v97;
                        v36 = v95;
                    } else {
                        v99 = *(uint32_u *)v80;
                        *(uint32_u *)v80 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v99;
                        v80 = v80 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v81)) {
                sub_14183c9b0(v81, a2, a3, a4);
                v2 = v36;
                a2 = v36;
                v81 = a1;
            } else {
                sub_14183c9b0(a1, v36, a3, a4);
                v2 = a2;
                a1 = v81;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v81;
    }
    if (a1 == a2) {
        return;
    }
    v100 = a1 + 4;
    if (v100 == a2) {
        return;
    }
    v101 = a1;
    do {
        v102 = *(uint32_u *)(v101 + 4);
        v103 = *(float_u *)(a4 + ((uint64_t)v102 << 2) + 8);
        if (!(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)a1 << 2) + 8) > v103)) {
            v104 = *(uint32_u *)(v100 - 4);
            v105 = v100;
            while (*(float_u *)(a4 + (v104 << 2) + 8) > v103) {
                *(uint32_u *)v105 = v104;
                v104 = *(uint32_u *)(v105 - 8);
                v105 = v105 - 4;
            }
        } else {
            sub_140301860(a1, v100, v101 + 8);
            v105 = a1;
        }
        *(uint32_u *)v105 = v102;
        v106 = v100 + 4;
        v101 = v100;
        v100 = v106;
    } while (v100 != a2);
    return;
}
