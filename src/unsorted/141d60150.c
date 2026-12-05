#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d60150.h"
#include "unsorted/140301860.h"

void sub_141d60150(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v17, v25, v36, v38, v41, v43, v44, v48, v50, v53, v56, v60, v63, v66, v72, v74,
        v80, v83, v110, v113;
    void *v2, *v9, *v11, *v12, *v21, *v23, *v24, *v28, *v29, *v32, *v40, *v45, *v51, *v61, *v64, *v68,
        *v75, *v85, *v86, *v87, *v88, *v93, *v97, *v101, *v106, *v107, *v108, *v112, *v114;
    int64_t v3, v5, v8, v10, v13, v16, v18, v19, v20, v22, v26, v30;
    int32_t v7, v14, v15, v27, v31, v33, v37, v39, v42, v46, v52, v54, v55, v57, v62, v65, v67, v69, v73,
        v76, v77, v78, v82, v84, v89, v94, v109;
    uint32_t v34, v35, v47, v49, v58, v59, v70, v71, v79, v81, v90, v91, v92, v95, v96, v98, v99, v100,
        v102, v103, v104, v105, v111;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        for (;;) {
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
                        v9 = *(ptr_u *)a4;
                        v10 = v6;
                        do {
                            v11 = a1 + (v10 << 3);
                            if (*(uint32_u *)(v9 + (int64_t)*(int32_u *)(v11 + 8) * 40 + 32) > *(uint32_u *)(v9 + (int64_t)*(int32_u *)(v11 + 4) * 40 + 32)) {
                                v8 = (v10 << 1) + 1;
                            } else {
                                v8 = (v10 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v10 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v12 = *(ptr_u *)a4;
                        for (;;) {
                            v13 = (v8 - 1) >> 1;
                            v14 = *(uint32_u *)(a1 + (v13 << 2));
                            if (*(uint32_u *)(v12 + (int64_t)v14 * 40 + 32) <= *(uint32_u *)(v12 + (int64_t)v7 * 40 + 32)) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v14;
                            if (v13 < v3) {
                                v8 = v13;
                                goto continue_b85;
                            }
                            v8 = v13;
                        }
                    }
                continue_b85:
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
                do {
                    a2 = a2 - 4;
                    v15 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v16 = (uint64_t)a2 - (uint64_t)a1;
                    v17 = v16 >> 2;
                    v18 = v17 - 1;
                    v19 = v18 >> 1;
                    if (v19 < 1) {
                        v20 = 0;
                    } else {
                        v21 = *(ptr_u *)a4;
                        v22 = 0;
                        do {
                            v23 = a1 + (v22 << 3);
                            if (*(uint32_u *)(v21 + (int64_t)*(int32_u *)(v23 + 8) * 40 + 32) > *(uint32_u *)(v21 + (int64_t)*(int32_u *)(v23 + 4) * 40 + 32)) {
                                v20 = (v22 << 1) + 1;
                            } else {
                                v20 = (v22 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v22 << 2)) = *(uint32_u *)(a1 + (v20 << 2));
                            v22 = v20;
                        } while (v22 < v19);
                    }
                    if (((uint8_t)v16 & 4) == 0 && v20 == v19) {
                        *(uint32_u *)(a1 + (v19 << 2)) = *(uint32_u *)(a1 + (v17 << 2) - 4);
                        v20 = v18;
                    }
                    if (v20 < 1) goto continue_b111;
                    v24 = *(ptr_u *)a4;
                    for (;;) {
                        v25 = v20 - 1;
                        v26 = v25 >> 1;
                        v27 = *(uint32_u *)(a1 + (v26 << 2));
                        if (*(uint32_u *)(v24 + (int64_t)v27 * 40 + 32) <= *(uint32_u *)(v24 + (int64_t)v15 * 40 + 32)) break;
                        *(uint32_u *)(a1 + (v20 << 2)) = v27;
                        if (v25 <= 1) {
                            v20 = 0;
                            break;
                        }
                        v20 = v26;
                    }
                continue_b111:
                    *(uint32_u *)(a1 + (v20 << 2)) = v15;
                } while (v16 > 4);
                return;
            }
            v28 = a2 - 4;
            v29 = a1 + (v3 << 2);
            v30 = (int64_t)((uint64_t)v28 - (uint64_t)a1) >> 2;
            if (v30 < 41) {
                v31 = *(uint32_u *)v29;
                v32 = *(ptr_u *)a4;
                v33 = *(uint32_u *)a1;
                v34 = *(uint32_u *)(v32 + (int64_t)v31 * 40 + 32);
                if (v34 <= *(uint32_u *)(v32 + (int64_t)v33 * 40 + 32)) {
                    v35 = v34;
                    v36 = v31;
                } else {
                    *(uint32_u *)v29 = v33;
                    *(uint32_u *)a1 = v31;
                    v36 = *(int32_u *)v29;
                    v35 = *(uint32_u *)(v32 + v36 * 40 + 32);
                }
                v37 = *(uint32_u *)v28;
                v38 = (uint64_t)v32 + (int64_t)v37 * 40 + 32;
                if (*(uint32_u *)v38 > v35) {
                    *(uint32_u *)v28 = v36;
                    *(uint32_u *)v29 = v37;
                    v39 = *(uint32_u *)a1;
                    if (*(uint32_u *)v38 > *(uint32_u *)(v32 + (int64_t)v39 * 40 + 32)) {
                        *(uint32_u *)v29 = v39;
                        *(uint32_u *)a1 = v37;
                    }
                }
                v40 = v29;
            } else {
                v41 = v30 + 1;
                v32 = *(ptr_u *)a4;
                v42 = *(uint32_u *)a1;
                local_48 = (uint64_t)v2;
                v43 = v41 >> 3;
                v44 = v43 << 2;
                v45 = a1 + v44;
                v46 = *(uint32_u *)v45;
                v47 = *(uint32_u *)(v32 + (int64_t)v46 * 40 + 32);
                if (v47 > *(uint32_u *)(v32 + (int64_t)v42 * 40 + 32)) {
                    *(uint32_u *)v45 = v42;
                    *(uint32_u *)a1 = v46;
                    v48 = *(int32_u *)v45;
                    v49 = *(uint32_u *)(v32 + v48 * 40 + 32);
                } else {
                    v49 = v47;
                    v48 = v46;
                }
                v50 = v41 & 0xfffffffffffffff8;
                v51 = a1 + v50;
                v52 = *(uint32_u *)v51;
                v53 = (uint64_t)v32 + (int64_t)v52 * 40 + 32;
                if (*(uint32_u *)v53 > v49) {
                    *(uint32_u *)v51 = v48;
                    *(uint32_u *)v45 = v52;
                    v54 = *(uint32_u *)a1;
                    if (*(uint32_u *)v53 > *(uint32_u *)(v32 + (int64_t)v54 * 40 + 32)) {
                        *(uint32_u *)v45 = v54;
                        *(uint32_u *)a1 = v52;
                    }
                }
                v55 = *(uint32_u *)v29;
                v56 = -v43;
                v57 = *(uint32_u *)(v29 - v44);
                v58 = *(uint32_u *)(v32 + (int64_t)v55 * 40 + 32);
                if (v58 <= *(uint32_u *)(v32 + (int64_t)v57 * 40 + 32)) {
                    v59 = v58;
                    v60 = v55;
                } else {
                    *(uint32_u *)v29 = v57;
                    *(uint32_u *)(v29 + (v56 << 2)) = v55;
                    v60 = *(int32_u *)v29;
                    v59 = *(uint32_u *)(v32 + v60 * 40 + 32);
                }
                v61 = v29 + v44;
                v62 = *(uint32_u *)v61;
                v63 = (uint64_t)v32 + (int64_t)v62 * 40 + 32;
                if (*(uint32_u *)v63 > v59) {
                    *(uint32_u *)v61 = v60;
                    *(uint32_u *)v29 = v62;
                    v64 = v29 + (v56 << 2);
                    v65 = *(uint32_u *)v64;
                    if (*(uint32_u *)v63 > *(uint32_u *)(v32 + (int64_t)v65 * 40 + 32)) {
                        *(uint32_u *)v29 = v65;
                        *(uint32_u *)v64 = v62;
                    }
                }
                v66 = -(v43 << 1);
                v67 = *(uint32_u *)(v28 - v50);
                v68 = v28 + (v56 << 2);
                v69 = *(uint32_u *)v68;
                v70 = *(uint32_u *)(v32 + (int64_t)v69 * 40 + 32);
                if (v70 <= *(uint32_u *)(v32 + (int64_t)v67 * 40 + 32)) {
                    v71 = v70;
                    v72 = v69;
                } else {
                    *(uint32_u *)v68 = v67;
                    *(uint32_u *)(v28 + (v66 << 2)) = v69;
                    v72 = *(int32_u *)v68;
                    v71 = *(uint32_u *)(v32 + v72 * 40 + 32);
                }
                v73 = *(uint32_u *)v28;
                v74 = (uint64_t)v32 + (int64_t)v73 * 40 + 32;
                if (*(uint32_u *)v74 > v71) {
                    *(uint32_u *)v28 = v72;
                    *(uint32_u *)v68 = v73;
                    v75 = v28 + (v66 << 2);
                    v76 = *(uint32_u *)v75;
                    if (*(uint32_u *)v74 > *(uint32_u *)(v32 + (int64_t)v76 * 40 + 32)) {
                        *(uint32_u *)v68 = v76;
                        *(uint32_u *)v75 = v73;
                    }
                }
                v77 = *(uint32_u *)v29;
                v78 = *(uint32_u *)v45;
                v79 = *(uint32_u *)(v32 + (int64_t)v77 * 40 + 32);
                if (v79 > *(uint32_u *)(v32 + (int64_t)v78 * 40 + 32)) {
                    *(uint32_u *)v29 = v78;
                    *(uint32_u *)v45 = v77;
                    v80 = *(int32_u *)v29;
                    v81 = *(uint32_u *)(v32 + v80 * 40 + 32);
                } else {
                    v81 = v79;
                    v80 = v77;
                }
                v82 = *(uint32_u *)v68;
                v83 = (uint64_t)v32 + (int64_t)v82 * 40 + 32;
                if (*(uint32_u *)v83 <= v81) {
                    v40 = v29;
                } else {
                    *(uint32_u *)v68 = v80;
                    *(uint32_u *)v29 = v82;
                    v84 = *(uint32_u *)v45;
                    if (*(uint32_u *)v83 <= *(uint32_u *)(v32 + (int64_t)v84 * 40 + 32)) {
                        v40 = v29;
                    } else {
                        *(uint32_u *)v29 = v84;
                        *(uint32_u *)v45 = v82;
                        v40 = v29;
                    }
                }
            }
            while ((uint64_t)v40 > (uint64_t)a1) {
                v85 = v40 - 4;
                if (*(uint32_u *)(v32 + (int64_t)*(int32_u *)v40 * 40 + 32) != *(uint32_u *)(v32 + (int64_t)*(int32_u *)v85 * 40 + 32)) break;
                v40 = v85;
            }
            v86 = v29 + 4;
            while ((uint64_t)v86 < (uint64_t)a2) {
                if (*(uint32_u *)(v32 + (int64_t)*(int32_u *)v40 * 40 + 32) != *(uint32_u *)(v32 + (int64_t)*(int32_u *)v86 * 40 + 32)) break;
                v86 = v86 + 4;
            }
            v87 = v86;
            v88 = v40;
            for (;;) {
                if ((uint64_t)v86 < (uint64_t)a2) {
                    v89 = *(uint32_u *)v86;
                    v90 = *(uint32_u *)(v32 + (int64_t)*(int32_u *)v40 * 40 + 32);
                    v91 = *(uint32_u *)(v32 + (int64_t)v89 * 40 + 32);
                    if (v90 <= v91) {
                        if (v90 < v91) goto L_141d60394;
                        if (v86 != v87) {
                            v92 = *(uint32_u *)v87;
                            *(uint32_u *)v87 = v89;
                            *(uint32_u *)v86 = v92;
                        }
                        v87 = v87 + 4;
                    }
                    v86 = v86 + 4;
                    continue;
                }
            L_141d60394:
                if ((uint64_t)v88 <= (uint64_t)a1) {
                    v93 = v88;
                } else {
                    do {
                        v93 = v88 - 4;
                        v94 = *(uint32_u *)v93;
                        v95 = *(uint32_u *)(v32 + (int64_t)*(int32_u *)v40 * 40 + 32);
                        v96 = *(uint32_u *)(v32 + (int64_t)v94 * 40 + 32);
                        if (v96 <= v95) {
                            if (v96 < v95) {
                                v93 = v88;
                                goto L_b36;
                            }
                            v97 = v40 - 4;
                            if (v88 == v40) {
                                v40 = v97;
                            } else {
                                v98 = *(uint32_u *)v97;
                                *(uint32_u *)v97 = v94;
                                *(uint32_u *)v93 = v98;
                                v40 = v97;
                            }
                        }
                        v88 = v93;
                    } while ((uint64_t)v88 > (uint64_t)a1);
                }
            L_b36:
                if (v86 == a2 && v93 == a1) break;
                if (v93 == a1) {
                    v99 = *(uint32_u *)v40;
                    if (v87 == v86) {
                        v100 = v99;
                    } else {
                        *(uint32_u *)v40 = *(uint32_u *)v87;
                        *(uint32_u *)v87 = v99;
                        v100 = *(uint32_u *)v40;
                    }
                    *(uint32_u *)v40 = *(uint32_u *)v86;
                    *(uint32_u *)v86 = v100;
                    v86 = v86 + 4;
                    v40 = v40 + 4;
                    v87 = v87 + 4;
                    v88 = v93;
                } else {
                    v88 = v93 - 4;
                    if (v86 == a2) {
                        v101 = v40 - 4;
                        v102 = *(uint32_u *)v101;
                        if (v93 == v40) {
                            v103 = v102;
                        } else {
                            v104 = *(uint32_u *)v88;
                            *(uint32_u *)v88 = v102;
                            *(uint32_u *)v101 = v104;
                            v103 = v104;
                        }
                        v87 = v87 - 4;
                        *(uint32_u *)v101 = *(uint32_u *)v87;
                        *(uint32_u *)v87 = v103;
                        v40 = v101;
                    } else {
                        v105 = *(uint32_u *)v86;
                        *(uint32_u *)v86 = *(uint32_u *)v88;
                        *(uint32_u *)v88 = v105;
                        v86 = v86 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v40 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v87)) {
                sub_141d60150(a1, v40, a3, a4);
                v2 = a2;
                a1 = v87;
            } else {
                sub_141d60150(v87, a2, a3, a4);
                v2 = v40;
                a2 = v40;
                v87 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 129) {
                a1 = v87;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v106 = a1 + 4;
    if (v106 == a2) {
        return;
    }
    v107 = a1;
    do {
        v108 = *(ptr_u *)a4;
        v109 = *(uint32_u *)(v107 + 4);
        v110 = (uint64_t)v108 + (int64_t)v109 * 40 + 32;
        v111 = *(uint32_u *)v110;
        if (v111 > *(uint32_u *)(v108 + (int64_t)*(int32_u *)a1 * 40 + 32)) {
            sub_140301860(a1, v106, v107 + 8);
            v112 = a1;
        } else {
            v113 = *(int32_u *)(v106 - 4);
            if (v111 <= *(uint32_u *)(v108 + v113 * 40 + 32)) {
                v112 = v106;
                goto continue_b70;
            }
            v112 = v106;
            do {
                *(uint32_u *)v112 = v113;
                v113 = *(int32_u *)(v112 - 8);
                v112 = v112 - 4;
            } while (*(uint32_u *)v110 > *(uint32_u *)(v108 + v113 * 40 + 32));
        }
    continue_b70:
        v114 = v106 + 4;
        *(uint32_u *)v112 = v109;
        v107 = v106;
        v106 = v114;
    } while (v106 != a2);
    return;
}
