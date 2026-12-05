#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14548f9b0.h"
#include "unsorted/14503ae80.h"

void sub_14548f9b0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v9, v15, v17, v18, v22, v23, v28, v32, v38, v43, v52, v77, v80, v90, v97, v105;
    void *v2, *v3, *v4, *v13, *v19, *v24, *v33, *v36, *v40, *v46, *v56, *v57, *v58, *v59, *v60, *v64,
        *v66, *v84, *v95, *v100, *v101, *v104, *v106;
    int64_t v5, v78, v79, v82, v83, v86, v89, v91, v92, v93, v94, v98;
    uint32_t v6, v7, v11, v14, v16, v20, v25, v27, v29, v30, v34, v37, v39, v41, v44, v47, v48, v49, v53,
        v55, v61, v65, v67, v68, v69, v70, v71, v72, v73, v76, v81, v87, v88, v99, v102;
    float v8, v10, v12, v21, v26, v31, v35, v42, v45, v50, v51, v54, v62, v63, v74, v75, v85, v96, v103;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 4;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v6 = *(uint32_u *)a1;
                    v7 = *(uint32_u *)v4;
                    v8 = *(float_u *)(a4 + ((uint64_t)v7 << 2));
                    if (*(float_u *)(a4 + ((uint64_t)v6 << 2)) > v8) {
                        *(uint32_u *)v4 = v6;
                        *(uint32_u *)a1 = v7;
                        v9 = *(uint32_u *)v4;
                        v10 = *(float_u *)(a4 + (v9 << 2));
                    } else {
                        v10 = v8;
                        v9 = v7;
                    }
                    v11 = *(uint32_u *)v3;
                    v12 = *(float_u *)(a4 + ((uint64_t)v11 << 2));
                    if (!(v10 > v12)) {
                        v13 = v4;
                    } else {
                        *(uint32_u *)v3 = v9;
                        *(uint32_u *)v4 = v11;
                        v14 = *(uint32_u *)a1;
                        if (!(*(float_u *)(a4 + ((uint64_t)v14 << 2)) > v12)) {
                            v13 = v4;
                        } else {
                            *(uint32_u *)v4 = v14;
                            *(uint32_u *)a1 = v11;
                            v13 = v4;
                        }
                    }
                } else {
                    v15 = v5 + 1;
                    v16 = *(uint32_u *)a1;
                    v17 = v15 >> 3;
                    v18 = v17 << 2;
                    v19 = a1 + v18;
                    v20 = *(uint32_u *)v19;
                    v21 = *(float_u *)(a4 + ((uint64_t)v20 << 2));
                    if (!(*(float_u *)(a4 + ((uint64_t)v16 << 2)) > v21)) {
                        v22 = v20;
                    } else {
                        *(uint32_u *)v19 = v16;
                        *(uint32_u *)a1 = v20;
                        v22 = *(uint32_u *)v19;
                        v21 = *(float_u *)(a4 + (v22 << 2));
                    }
                    v23 = v15 & 0xfffffffffffffff8;
                    v24 = a1 + v23;
                    v25 = *(uint32_u *)v24;
                    v26 = *(float_u *)(a4 + ((uint64_t)v25 << 2));
                    if (v21 > v26) {
                        *(uint32_u *)v24 = v22;
                        *(uint32_u *)v19 = v25;
                        v27 = *(uint32_u *)a1;
                        if (*(float_u *)(a4 + ((uint64_t)v27 << 2)) > v26) {
                            *(uint32_u *)v19 = v27;
                            *(uint32_u *)a1 = v25;
                        }
                    }
                    v28 = -v17;
                    v29 = *(uint32_u *)(v4 - v18);
                    v30 = *(uint32_u *)v4;
                    v31 = *(float_u *)(a4 + ((uint64_t)v30 << 2));
                    if (!(*(float_u *)(a4 + ((uint64_t)v29 << 2)) > v31)) {
                        v32 = v30;
                    } else {
                        *(uint32_u *)v4 = v29;
                        *(uint32_u *)(v4 + (v28 << 2)) = v30;
                        v32 = *(uint32_u *)v4;
                        v31 = *(float_u *)(a4 + (v32 << 2));
                    }
                    v33 = v4 + v18;
                    v34 = *(uint32_u *)v33;
                    v35 = *(float_u *)(a4 + ((uint64_t)v34 << 2));
                    if (v31 > v35) {
                        *(uint32_u *)v33 = v32;
                        *(uint32_u *)v4 = v34;
                        v36 = v4 + (v28 << 2);
                        v37 = *(uint32_u *)v36;
                        if (*(float_u *)(a4 + ((uint64_t)v37 << 2)) > v35) {
                            *(uint32_u *)v4 = v37;
                            *(uint32_u *)v36 = v34;
                        }
                    }
                    v38 = -(v17 << 1);
                    v39 = *(uint32_u *)(v3 - v23);
                    v40 = v3 + (v28 << 2);
                    v41 = *(uint32_u *)v40;
                    v42 = *(float_u *)(a4 + ((uint64_t)v41 << 2));
                    if (!(*(float_u *)(a4 + ((uint64_t)v39 << 2)) > v42)) {
                        v43 = v41;
                    } else {
                        *(uint32_u *)v40 = v39;
                        *(uint32_u *)(v3 + (v38 << 2)) = v41;
                        v43 = *(uint32_u *)v40;
                        v42 = *(float_u *)(a4 + (v43 << 2));
                    }
                    v44 = *(uint32_u *)v3;
                    v45 = *(float_u *)(a4 + ((uint64_t)v44 << 2));
                    if (v42 > v45) {
                        *(uint32_u *)v3 = v43;
                        *(uint32_u *)v40 = v44;
                        v46 = v3 + (v38 << 2);
                        v47 = *(uint32_u *)v46;
                        if (*(float_u *)(a4 + ((uint64_t)v47 << 2)) > v45) {
                            *(uint32_u *)v40 = v47;
                            *(uint32_u *)v46 = v44;
                        }
                    }
                    v48 = *(uint32_u *)v19;
                    v49 = *(uint32_u *)v4;
                    v50 = *(float_u *)(a4 + ((uint64_t)v49 << 2));
                    if (!(*(float_u *)(a4 + ((uint64_t)v48 << 2)) > v50)) {
                        v51 = v50;
                        v52 = v49;
                    } else {
                        *(uint32_u *)v4 = v48;
                        *(uint32_u *)v19 = v49;
                        v52 = *(uint32_u *)v4;
                        v51 = *(float_u *)(a4 + (v52 << 2));
                    }
                    v53 = *(uint32_u *)v40;
                    v54 = *(float_u *)(a4 + ((uint64_t)v53 << 2));
                    if (!(v51 > v54)) {
                        v13 = v4;
                    } else {
                        *(uint32_u *)v40 = v52;
                        *(uint32_u *)v4 = v53;
                        v55 = *(uint32_u *)v19;
                        if (!(*(float_u *)(a4 + ((uint64_t)v55 << 2)) > v54)) {
                            v13 = v4;
                        } else {
                            *(uint32_u *)v4 = v55;
                            *(uint32_u *)v19 = v53;
                            v13 = v4;
                        }
                    }
                }
                while ((uint64_t)v13 > (uint64_t)a1) {
                    v56 = v13 - 4;
                    if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v56 << 2)), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v13 << 2)))) break;
                    v13 = v56;
                }
                v57 = v4 + 4;
                while ((uint64_t)v57 < (uint64_t)a2) {
                    if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v57 << 2)), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v13 << 2)))) break;
                    v57 = v57 + 4;
                }
                v58 = v13;
                v59 = v57;
                for (;;) {
                continue_b31:
                    if ((uint64_t)v57 >= (uint64_t)a2) {
                        for (;;) {
                        L_b34:
                            if ((uint64_t)v58 > (uint64_t)a1) {
                                for (;;) {
                                    v60 = v58 - 4;
                                    v61 = *(uint32_u *)v60;
                                    v62 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v13 << 2));
                                    v63 = *(float_u *)(a4 + ((uint64_t)v61 << 2));
                                    if (!(v62 > v63)) {
                                        if (v63 > v62) break;
                                        v64 = v13 - 4;
                                        if (v58 == v13) {
                                            v13 = v64;
                                        } else {
                                            v65 = *(uint32_u *)v64;
                                            *(uint32_u *)v64 = v61;
                                            *(uint32_u *)v60 = v65;
                                            v13 = v64;
                                        }
                                    }
                                    if ((uint64_t)v60 <= (uint64_t)a1) {
                                        if (v57 == a2) goto L_b44;
                                        v66 = v13;
                                        goto L_b45;
                                    }
                                    v58 = v60;
                                }
                            }
                            if (v57 != a2) {
                                v60 = v58;
                                v66 = v13;
                            } else {
                                v60 = v58;
                            L_b44:
                                if (v60 == a1) {
                                    a3 = (a3 >> 2) + (a3 >> 1);
                                    if ((int64_t)((uint64_t)v13 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v59)) {
                                        sub_14548f9b0(a1, v13, a3, a4);
                                        v2 = a2;
                                        a1 = v59;
                                    } else {
                                        sub_14548f9b0(v59, a2, a3, a4);
                                        v2 = v13;
                                        a2 = v13;
                                    }
                                    v1 = (uint64_t)v2 - (uint64_t)a1;
                                    if ((int64_t)v1 < 129) goto L_b64;
                                    goto break_14548fea4;
                                }
                                v66 = v13;
                            }
                        L_b45:
                            if (v60 == a1) {
                                v67 = *(uint32_u *)v66;
                                if (v59 == v57) {
                                    v68 = v67;
                                } else {
                                    *(uint32_u *)v66 = *(uint32_u *)v59;
                                    *(uint32_u *)v59 = v67;
                                    v68 = *(uint32_u *)v66;
                                }
                                *(uint32_u *)v66 = *(uint32_u *)v57;
                                *(uint32_u *)v57 = v68;
                                v57 = v57 + 4;
                                v13 = v66 + 4;
                                v58 = a1;
                                v59 = v59 + 4;
                                goto continue_b31;
                            }
                            v58 = v60 - 4;
                            if (v57 == a2) {
                                v13 = v66 - 4;
                                v69 = *(uint32_u *)v13;
                                if (v60 == v66) {
                                    v70 = v69;
                                } else {
                                    v71 = *(uint32_u *)v58;
                                    *(uint32_u *)v58 = v69;
                                    *(uint32_u *)v13 = v71;
                                    v70 = v71;
                                }
                                v59 = v59 - 4;
                                *(uint32_u *)v13 = *(uint32_u *)v59;
                                *(uint32_u *)v59 = v70;
                                goto continue_b31;
                            }
                            v72 = *(uint32_u *)v57;
                            *(uint32_u *)v57 = *(uint32_u *)v58;
                            *(uint32_u *)v58 = v72;
                            v57 = v57 + 4;
                            if ((uint64_t)v57 < (uint64_t)a2) {
                                v13 = v66;
                                break;
                            }
                            v13 = v66;
                        }
                    }
                    v73 = *(uint32_u *)v57;
                    v74 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v13 << 2));
                    v75 = *(float_u *)(a4 + ((uint64_t)v73 << 2));
                    if (!(v75 > v74)) {
                        if (v74 > v75) goto L_b34;
                        if (v57 != v59) {
                            v76 = *(uint32_u *)v59;
                            *(uint32_u *)v59 = v73;
                            *(uint32_u *)v57 = v76;
                        }
                        v59 = v59 + 4;
                    }
                    v57 = v57 + 4;
                }
            break_14548fea4:;
            } while (a3 != 0);
        }
        v77 = (v1 >> 2) - 1;
        v78 = v77 >> 1;
        v79 = v1 >> 3;
        for (;;) {
            v80 = v79 - 1;
            v81 = *(uint32_u *)(a1 + (v79 << 2) - 4);
            if (v79 > v78) {
                v82 = v80;
            } else {
                v83 = v80;
                do {
                    v84 = a1 + (v83 << 3);
                    if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v84 + 4) << 2)) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v84 + 8) << 2))) {
                        v82 = (v83 << 1) + 1;
                    } else {
                        v82 = (v83 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v83 << 2)) = *(uint32_u *)(a1 + (v82 << 2));
                    v83 = v82;
                } while (v83 < v78);
            }
            if (((uint8_t)v1 & 4) == 0 && v82 == v78) {
                *(uint32_u *)(a1 + (v78 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v82 = v77;
            }
            if (v82 >= v79) {
                v85 = *(float_u *)(a4 + ((uint64_t)v81 << 2));
                for (;;) {
                    v86 = (v82 - 1) >> 1;
                    v87 = *(uint32_u *)(a1 + (v86 << 2));
                    if (!(v85 > *(float_u *)(a4 + ((uint64_t)v87 << 2)))) break;
                    *(uint32_u *)(a1 + (v82 << 2)) = v87;
                    if (v86 < v79) {
                        v82 = v86;
                        goto continue_b91;
                    }
                    v82 = v86;
                }
            }
        continue_b91:
            *(uint32_u *)(a1 + (v82 << 2)) = v81;
            if (v79 > 1) {
                v79 = v80;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            a2 = a2 - 4;
            v88 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v89 = (uint64_t)a2 - (uint64_t)a1;
            v90 = v89 >> 2;
            v91 = v90 - 1;
            v92 = v91 >> 1;
            if (v92 < 1) {
                v93 = 0;
            } else {
                v94 = 0;
                do {
                    v95 = a1 + (v94 << 3);
                    if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v95 + 4) << 2)) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v95 + 8) << 2))) {
                        v93 = (v94 << 1) + 1;
                    } else {
                        v93 = (v94 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v94 << 2)) = *(uint32_u *)(a1 + (v93 << 2));
                    v94 = v93;
                } while (v94 < v92);
            }
            if (((uint8_t)v89 & 4) == 0 && v93 == v92) {
                *(uint32_u *)(a1 + (v92 << 2)) = *(uint32_u *)(a1 + (v90 << 2) - 4);
                v93 = v91;
            }
            if (v93 < 1) goto continue_b111;
            v96 = *(float_u *)(a4 + ((uint64_t)v88 << 2));
            for (;;) {
                v97 = v93 - 1;
                v98 = v97 >> 1;
                v99 = *(uint32_u *)(a1 + (v98 << 2));
                if (!(v96 > *(float_u *)(a4 + ((uint64_t)v99 << 2)))) break;
                *(uint32_u *)(a1 + (v93 << 2)) = v99;
                if (v97 <= 1) {
                    v93 = 0;
                    break;
                }
                v93 = v98;
            }
        continue_b111:
            *(uint32_u *)(a1 + (v93 << 2)) = v88;
        } while (v89 > 4);
        return;
    }
L_b64:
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
        v103 = *(float_u *)(a4 + ((uint64_t)v102 << 2));
        if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)a1 << 2)) > v103) {
            sub_14503ae80(a1, v100, v101 + 8);
            v104 = a1;
        } else {
            v105 = *(uint32_u *)(v100 - 4);
            if (!(*(float_u *)(a4 + (v105 << 2)) > v103)) {
                v104 = v100;
                goto continue_b71;
            }
            v104 = v100;
            do {
                *(uint32_u *)v104 = v105;
                v105 = *(uint32_u *)(v104 - 8);
                v104 = v104 - 4;
            } while (*(float_u *)(a4 + (v105 << 2)) > v103);
        }
    continue_b71:
        *(uint32_u *)v104 = v102;
        v106 = v100 + 4;
        v101 = v100;
        v100 = v106;
    } while (v100 != a2);
    return;
}
