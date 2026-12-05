#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455384a0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14503ae80.h"

void sub_1455384a0(void *a1, void *a2, uint64_t a3, struct s_1455384a0_3 *a4)
{
    uint64_t v1, v8, v9, v14, v15, v21, v22, v26, v36, v45, v55, v81, v84, v96, v104, v113;
    void *v2, *v3, *v4, *v6, *v10, *v16, *v18, *v27, *v29, *v30, *v32, *v39, *v40, *v48, *v49, *v57, *v59,
        *v60, *v61, *v62, *v67, *v68, *v72, *v87, *v89, *v90, *v100, *v102, *v103, *v106, *v107, *v109,
        *v110, *v112, *v114;
    int64_t v5, v82, v83, v86, v88, v91, v93, v95, v97, v98, v99, v101;
    uint16_t v7, v11, v12, v13, v17, v19, v20, v23, v24, v25, v28, v31, v33, v34, v35, v37, v38, v41,
        v42, v43, v44, v46, v47, v50, v51, v52, v53, v54, v56, v58, v63, v64, v65, v66, v69, v70, v71,
        v73, v75, v76, v77, v78, v79, v80, v85, v92, v94, v105, v108, v111;
    bool v74;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 64) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 2;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2 << 1);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 1;
                if (v5 > 40) {
                    v6 = (void *)a4->f0x10_64;
                    v7 = *(uint16_u *)a1;
                    v8 = (uint64_t)(v5 + 1) >> 3;
                    v9 = v8 << 1;
                    v10 = a1 + v9;
                    v11 = *(uint16_u *)v10;
                    v12 = *(uint16_u *)(v6 + ((uint64_t)v11 << 1));
                    if (v12 <= *(uint16_u *)(v6 + ((uint64_t)v7 << 1))) {
                        v13 = v12;
                        v14 = v11;
                    } else {
                        *(uint16_u *)v10 = v7;
                        *(uint16_u *)a1 = v11;
                        v14 = *(uint16_u *)v10;
                        v13 = *(uint16_u *)(v6 + (v14 << 1));
                    }
                    v15 = v8 << 2;
                    v16 = a1 + v15;
                    v17 = *(uint16_u *)v16;
                    v18 = v6 + ((uint64_t)v17 << 1);
                    if (*(uint16_u *)v18 > v13) {
                        *(uint16_u *)v16 = v14;
                        *(uint16_u *)v10 = v17;
                        v19 = *(uint16_u *)a1;
                        if (*(uint16_u *)v18 > *(uint16_u *)(v6 + ((uint64_t)v19 << 1))) {
                            *(uint16_u *)v10 = v19;
                            *(uint16_u *)a1 = v17;
                        }
                    }
                    v20 = *(uint16_u *)v4;
                    v21 = -v9;
                    v22 = -v8;
                    local_48 = v21;
                    v23 = *(uint16_u *)(v4 - v9);
                    v24 = *(uint16_u *)(v6 + ((uint64_t)v20 << 1));
                    if (v24 <= *(uint16_u *)(v6 + ((uint64_t)v23 << 1))) {
                        v25 = v24;
                        v26 = v20;
                    } else {
                        *(uint16_u *)v4 = v23;
                        *(uint16_u *)(v4 + (v22 << 1)) = v20;
                        v26 = *(uint16_u *)v4;
                        v25 = *(uint16_u *)(v6 + (v26 << 1));
                    }
                    v27 = v4 + v9;
                    v28 = *(uint16_u *)v27;
                    v29 = v6 + ((uint64_t)v28 << 1);
                    if (*(uint16_u *)v29 > v25) {
                        *(uint16_u *)v27 = v26;
                        *(uint16_u *)v4 = v28;
                        v30 = v4 + (v22 << 1);
                        v31 = *(uint16_u *)v30;
                        if (*(uint16_u *)v29 > *(uint16_u *)(v6 + ((uint64_t)v31 << 1))) {
                            *(uint16_u *)v4 = v31;
                            *(uint16_u *)v30 = v28;
                        }
                    }
                    v32 = v3 + (v22 << 1);
                    v33 = *(uint16_u *)v32;
                    v34 = *(uint16_u *)(v3 - v15);
                    v35 = *(uint16_u *)(v6 + ((uint64_t)v33 << 1));
                    if (v35 > *(uint16_u *)(v6 + ((uint64_t)v34 << 1))) {
                        *(uint16_u *)v32 = v34;
                        *(uint16_u *)(v3 + (v21 << 1)) = v33;
                        v36 = *(uint16_u *)v32;
                        v37 = *(uint16_u *)(v6 + (v36 << 1));
                    } else {
                        v37 = v35;
                        v36 = v33;
                    }
                    v38 = *(uint16_u *)v3;
                    v39 = v6 + ((uint64_t)v38 << 1);
                    if (*(uint16_u *)v39 > v37) {
                        *(uint16_u *)v3 = v36;
                        *(uint16_u *)v32 = v38;
                        v40 = v3 + (v21 << 1);
                        v41 = *(uint16_u *)v40;
                        if (*(uint16_u *)v39 > *(uint16_u *)(v6 + ((uint64_t)v41 << 1))) {
                            *(uint16_u *)v32 = v41;
                            *(uint16_u *)v40 = v38;
                        }
                    }
                    v42 = *(uint16_u *)v4;
                    v43 = *(uint16_u *)v10;
                    v44 = *(uint16_u *)(v6 + ((uint64_t)v42 << 1));
                    if (v44 > *(uint16_u *)(v6 + ((uint64_t)v43 << 1))) {
                        *(uint16_u *)v4 = v43;
                        *(uint16_u *)v10 = v42;
                        v45 = *(uint16_u *)v4;
                        v46 = *(uint16_u *)(v6 + (v45 << 1));
                    } else {
                        v46 = v44;
                        v45 = v42;
                    }
                    v47 = *(uint16_u *)v32;
                    v48 = v6 + ((uint64_t)v47 << 1);
                    if (*(uint16_u *)v48 <= v46) {
                        v49 = v4;
                    } else {
                        *(uint16_u *)v32 = v45;
                        *(uint16_u *)v4 = v47;
                        v50 = *(uint16_u *)v10;
                        if (*(uint16_u *)v48 <= *(uint16_u *)(v6 + ((uint64_t)v50 << 1))) {
                            v49 = v4;
                        } else {
                            *(uint16_u *)v4 = v50;
                            *(uint16_u *)v10 = v47;
                            v49 = v4;
                        }
                    }
                } else {
                    v51 = *(uint16_u *)v4;
                    v6 = (void *)a4->f0x10_64;
                    v52 = *(uint16_u *)a1;
                    v53 = *(uint16_u *)(v6 + ((uint64_t)v51 << 1));
                    if (v53 <= *(uint16_u *)(v6 + ((uint64_t)v52 << 1))) {
                        v54 = v53;
                        v55 = v51;
                    } else {
                        *(uint16_u *)v4 = v52;
                        *(uint16_u *)a1 = v51;
                        v55 = *(uint16_u *)v4;
                        v54 = *(uint16_u *)(v6 + (v55 << 1));
                    }
                    v56 = *(uint16_u *)v3;
                    v57 = v6 + ((uint64_t)v56 << 1);
                    if (*(uint16_u *)v57 <= v54) {
                        v49 = v4;
                    } else {
                        *(uint16_u *)v3 = v55;
                        *(uint16_u *)v4 = v56;
                        v58 = *(uint16_u *)a1;
                        if (*(uint16_u *)v57 > *(uint16_u *)(v6 + ((uint64_t)v58 << 1))) {
                            *(uint16_u *)v4 = v58;
                            *(uint16_u *)a1 = v56;
                            v49 = v4;
                        } else {
                            v49 = v4;
                        }
                    }
                }
                while ((uint64_t)v49 > (uint64_t)a1) {
                    v59 = v49 - 2;
                    if (*(uint16_u *)(v6 + ((uint64_t)*(uint16_u *)v49 << 1)) != *(uint16_u *)(v6 + ((uint64_t)*(uint16_u *)v59 << 1))) break;
                    v49 = v59;
                }
                v60 = v4 + 2;
                while ((uint64_t)v60 < (uint64_t)a2) {
                    if (*(uint16_u *)(v6 + ((uint64_t)*(uint16_u *)v49 << 1)) != *(uint16_u *)(v6 + ((uint64_t)*(uint16_u *)v60 << 1))) break;
                    v60 = v60 + 2;
                }
                v61 = v60;
                v62 = v49;
                for (;;) {
                    if ((uint64_t)v60 < (uint64_t)a2) {
                        v63 = *(uint16_u *)(v6 + ((uint64_t)*(uint16_u *)v49 << 1));
                        v64 = *(uint16_u *)v60;
                        v65 = *(uint16_u *)(v6 + ((uint64_t)v64 << 1));
                        if (v63 <= v65) {
                            if (v63 < v65) goto L_145538655;
                            if (v60 != v61) {
                                v66 = *(uint16_u *)v61;
                                *(uint16_u *)v61 = v64;
                                *(uint16_u *)v60 = v66;
                            }
                            v61 = v61 + 2;
                        }
                        v60 = v60 + 2;
                        continue;
                    }
                L_145538655:
                    if ((uint64_t)v62 <= (uint64_t)a1) {
                        v67 = v62;
                        v68 = v49;
                    } else {
                        do {
                            v67 = v62 - 2;
                            v69 = *(uint16_u *)v67;
                            v70 = *(uint16_u *)(v6 + ((uint64_t)*(uint16_u *)v49 << 1));
                            v71 = *(uint16_u *)(v6 + ((uint64_t)v69 << 1));
                            if (v71 <= v70) {
                                if (v71 < v70) {
                                    v67 = v62;
                                    v68 = v49;
                                    goto L_b40;
                                }
                                v72 = v49 - 2;
                                if (v62 == v49) {
                                    v49 = v72;
                                } else {
                                    v73 = *(uint16_u *)v72;
                                    *(uint16_u *)v72 = v69;
                                    *(uint16_u *)v67 = v73;
                                    v49 = v72;
                                }
                            }
                            v62 = v67;
                        } while ((uint64_t)v62 > (uint64_t)a1);
                        v68 = v49;
                    }
                L_b40:
                    v74 = v60 != a2;
                    if (!v74 && v67 == a1) break;
                    if (v67 == a1) {
                        v75 = *(uint16_u *)v68;
                        if (v61 != v60) {
                            *(uint16_u *)v68 = *(uint16_u *)v61;
                            *(uint16_u *)v61 = v75;
                            v76 = *(uint16_u *)v68;
                        } else {
                            v76 = v75;
                        }
                        *(uint16_u *)v68 = *(uint16_u *)v60;
                        *(uint16_u *)v60 = v76;
                        v60 = v60 + 2;
                        v49 = v68 + 2;
                        v61 = v61 + 2;
                        v62 = a1;
                    } else {
                        v62 = v67 - 2;
                        if (v74) {
                            v77 = *(uint16_u *)v60;
                            *(uint16_u *)v60 = *(uint16_u *)v62;
                            *(uint16_u *)v62 = v77;
                            v60 = v60 + 2;
                            v49 = v68;
                        } else {
                            v49 = v68 - 2;
                            v78 = *(uint16_u *)v49;
                            if (v67 == v68) {
                                v79 = v78;
                            } else {
                                v80 = *(uint16_u *)v62;
                                *(uint16_u *)v62 = v78;
                                *(uint16_u *)v49 = v80;
                                v79 = v80;
                            }
                            v61 = v61 - 2;
                            *(uint16_u *)v49 = *(uint16_u *)v61;
                            *(uint16_u *)v61 = v79;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v68 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v61)) {
                    sub_1455384a0(v61, a2, a3, a4);
                    v2 = v68;
                    a2 = v68;
                } else {
                    sub_1455384a0(a1, v68, a3, a4);
                    v2 = a2;
                    a1 = v61;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 65) goto L_b1;
            } while (a3 != 0);
        }
        v81 = (v1 >> 1) - 1;
        v82 = v81 >> 1;
        v83 = v1 >> 2;
        for (;;) {
            v84 = v83 - 1;
            v85 = *(uint16_u *)(a1 + (v83 << 1) - 2);
            if (v83 > v82) {
                v86 = v84;
            } else {
                v87 = (void *)a4->f0x10_64;
                v88 = v84;
                do {
                    v89 = a1 + (v88 << 2);
                    if (*(uint16_u *)(v87 + ((uint64_t)*(uint16_u *)(v89 + 4) << 1)) > *(uint16_u *)(v87 + ((uint64_t)*(uint16_u *)(v89 + 2) << 1))) {
                        v86 = (v88 << 1) + 1;
                    } else {
                        v86 = (v88 << 1) + 2;
                    }
                    *(uint16_u *)(a1 + (v88 << 1)) = *(uint16_u *)(a1 + (v86 << 1));
                    v88 = v86;
                } while (v88 < v82);
            }
            if (((uint8_t)v1 & 2) == 0 && v86 == v82) {
                *(uint16_u *)(a1 + (v81 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                v86 = v81;
            }
            if (v86 >= v83) {
                v90 = (void *)a4->f0x10_64;
                for (;;) {
                    v91 = v86 - 1;
                    v92 = *(uint16_u *)(a1 + ((uint64_t)v91 & 0xfffffffffffffffe));
                    if (*(uint16_u *)(v90 + ((uint64_t)v92 << 1)) <= *(uint16_u *)(v90 + ((uint64_t)v85 << 1))) break;
                    v93 = v91 >> 1;
                    *(uint16_u *)(a1 + (v86 << 1)) = v92;
                    if (v93 < v83) {
                        v86 = v93;
                        goto continue_b90;
                    }
                    v86 = v93;
                }
            }
        continue_b90:
            *(uint16_u *)(a1 + (v86 << 1)) = v85;
            if (v83 > 1) {
                v83 = v84;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
            return;
        }
        do {
            a2 = a2 - 2;
            v94 = *(uint16_u *)a2;
            *(uint16_u *)a2 = *(uint16_u *)a1;
            v95 = (uint64_t)a2 - (uint64_t)a1;
            v96 = v95 >> 1;
            v97 = v96 - 1;
            v98 = v97 >> 1;
            if (v98 < 1) {
                v99 = 0;
            } else {
                v100 = (void *)a4->f0x10_64;
                v101 = 0;
                do {
                    v102 = a1 + (v101 << 2);
                    if (*(uint16_u *)(v100 + ((uint64_t)*(uint16_u *)(v102 + 4) << 1)) > *(uint16_u *)(v100 + ((uint64_t)*(uint16_u *)(v102 + 2) << 1))) {
                        v99 = (v101 << 1) + 1;
                    } else {
                        v99 = (v101 << 1) + 2;
                    }
                    *(uint16_u *)(a1 + (v101 << 1)) = *(uint16_u *)(a1 + (v99 << 1));
                    v101 = v99;
                } while (v101 < v98);
            }
            if (((uint8_t)v95 & 2) == 0 && v99 == v98) {
                *(uint16_u *)(a1 + (v98 << 1)) = *(uint16_u *)(a1 + (v96 << 1) - 2);
                v99 = v97;
            }
            if (v99 < 1) goto continue_b110;
            v103 = (void *)a4->f0x10_64;
            for (;;) {
                v104 = v99 - 1;
                v105 = *(uint16_u *)(a1 + (v104 & 0xfffffffffffffffe));
                if (*(uint16_u *)(v103 + ((uint64_t)v105 << 1)) <= *(uint16_u *)(v103 + ((uint64_t)v94 << 1))) break;
                *(uint16_u *)(a1 + (v99 << 1)) = v105;
                if (v104 <= 1) {
                    v99 = 0;
                    break;
                }
                v99 = v104 >> 1;
            }
        continue_b110:
            *(uint16_u *)(a1 + (v99 << 1)) = v94;
        } while (v95 > 2);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v106 = a1 + 2;
    if (v106 == a2) {
        return;
    }
    v107 = a1;
    do {
        v108 = *(uint16_u *)(v107 + 2);
        v109 = (void *)a4->f0x10_64;
        v110 = v109 + ((uint64_t)v108 << 1);
        v111 = *(uint16_u *)v110;
        if (v111 > *(uint16_u *)(v109 + ((uint64_t)*(uint16_u *)a1 << 1))) {
            sub_14503ae80(a1, v106, v107 + 4);
            v112 = a1;
        } else {
            v113 = *(uint16_u *)(v106 - 2);
            if (v111 <= *(uint16_u *)(v109 + (v113 << 1))) {
                v112 = v106;
            } else {
                v112 = v106;
                do {
                    *(uint16_u *)v112 = v113;
                    v113 = *(uint16_u *)(v112 - 4);
                    v112 = v112 - 2;
                } while (*(uint16_u *)v110 > *(uint16_u *)(v109 + (v113 << 1)));
            }
        }
        *(uint16_u *)v112 = v108;
        v114 = v106 + 2;
        v107 = v106;
        v106 = v114;
    } while (v106 != a2);
    return;
}
