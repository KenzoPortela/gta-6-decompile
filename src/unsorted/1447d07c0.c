#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447d07c0.h"
#include "unsorted/140301860.h"
#include "unsorted/1408b98e0.h"

void sub_1447d07c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v43, v45, v50, v60, v84, v90, v91, v93, v94, v95;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v55, *v58, *v62, *v68, *v77, *v78, *v79, *v80,
        *v85, *v89, *v92, *v96, *v97, *v101, *v102;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1447d07c0_43 *v7;
    uint16_t v11, v22, v30, v32, v34, v42, v44, v48, v53, v54, v57, v64, v65, v67, v71, v73, v75, v81,
        v83, v87, v88, v99;
    struct s_1447d07c0_46 *v13;
    struct s_1447d07c0_32 *v14, *v29, *v31, *v33, *v36, *v38, *v41, *v47, *v49, *v63, *v66, *v82, *v86,
        *v98, *v100;
    struct s_1447d07c0_49 *v25;
    struct s_1447d07c0_33 *v51;
    struct s_1447d07c0_34 *v52, *v56;
    struct s_1447d07c0_35 *v59;
    struct s_1447d07c0_36 *v61;
    struct s_1447d07c0_37 *v69;
    struct s_1447d07c0_38 *v70;
    struct s_1447d07c0_39 *v72;
    struct s_1447d07c0_40 *v74;
    struct s_1447d07c0_41 *v76;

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
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(uint16_u *)(*(uint64_u *)(v10 + 16) + 224) < *(uint16_u *)(*(uint64_u *)(v10 + 8) + 224)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0xe0_16;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (v13->f0xe0_16 >= v11) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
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
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(uint16_u *)(*(uint64_u *)(v21 + 16) + 224) < *(uint16_u *)(*(uint64_u *)(v21 + 8) + 224)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0xe0_16;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (v25->f0xe0_16 >= v22) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = v29->f0xe0_16;
                v31 = *(ptr_u *)a1;
                if (v30 >= v31->f0xe0_16) {
                    v32 = v30;
                } else {
                    *(ptr_u *)v27 = v31;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0xe0_16;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0xe0_16;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (v34 >= v36->f0xe0_16) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = *(ptr_u *)a1;
                v39 = v37 & 0xfffffffffffffff8;
                v40 = a1 + v39;
                v41 = *(ptr_u *)v40;
                v42 = v41->f0xe0_16;
                v43 = v37 >> 3;
                if (v42 >= v38->f0xe0_16) {
                    v44 = v42;
                } else {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = *(ptr_u *)v40;
                    v44 = v41->f0xe0_16;
                }
                v45 = v43 << 4;
                v46 = a1 + v45;
                v47 = *(ptr_u *)v46;
                v48 = v47->f0xe0_16;
                if (v48 < v44) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = *(ptr_u *)a1;
                    if (v48 < v49->f0xe0_16) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v43;
                v51 = *(ptr_u *)(v27 - v39);
                v52 = *(ptr_u *)v27;
                v53 = v52->f0xe0_16;
                if (v53 >= v51->f0xe0_16) {
                    v54 = v53;
                } else {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(v27 + (v50 << 3)) = v52;
                    v52 = *(ptr_u *)v27;
                    v54 = v52->f0xe0_16;
                }
                v55 = v27 + v39;
                v56 = *(ptr_u *)v55;
                v57 = v56->f0xe0_16;
                if (v57 < v54) {
                    *(ptr_u *)v55 = v52;
                    *(ptr_u *)v27 = v56;
                    v58 = v27 + (v50 << 3);
                    v59 = *(ptr_u *)v58;
                    if (v57 < v59->f0xe0_16) {
                        *(ptr_u *)v27 = v59;
                        *(ptr_u *)v58 = v56;
                    }
                }
                v60 = -(v43 << 1);
                v61 = *(ptr_u *)(v26 - v45);
                v62 = v26 + (v50 << 3);
                v63 = *(ptr_u *)v62;
                v64 = v63->f0xe0_16;
                if (v64 >= v61->f0xe0_16) {
                    v65 = v64;
                } else {
                    *(ptr_u *)v62 = v61;
                    *(ptr_u *)(v26 + (v60 << 3)) = v63;
                    v63 = *(ptr_u *)v62;
                    v65 = v63->f0xe0_16;
                }
                v66 = *(ptr_u *)v26;
                v67 = v66->f0xe0_16;
                if (v67 < v65) {
                    *(ptr_u *)v26 = v63;
                    *(ptr_u *)v62 = v66;
                    v68 = v26 + (v60 << 3);
                    v69 = *(ptr_u *)v68;
                    if (v67 < v69->f0xe0_16) {
                        *(ptr_u *)v62 = v69;
                        *(ptr_u *)v68 = v66;
                    }
                }
                v70 = *(ptr_u *)v27;
                v71 = v70->f0xe0_16;
                v72 = *(ptr_u *)v40;
                if (v71 >= v72->f0xe0_16) {
                    v73 = v71;
                } else {
                    *(ptr_u *)v27 = v72;
                    *(ptr_u *)v40 = v70;
                    v70 = *(ptr_u *)v27;
                    v73 = v70->f0xe0_16;
                }
                v74 = *(ptr_u *)v62;
                v75 = v74->f0xe0_16;
                if (v75 >= v73) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v62 = v70;
                    *(ptr_u *)v27 = v74;
                    v76 = *(ptr_u *)v40;
                    if (v75 >= v76->f0xe0_16) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v76;
                        *(ptr_u *)v40 = v74;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v77 = v35 - 8;
                if (*(uint16_u *)(*(uint64_u *)v35 + 224) != *(uint16_u *)(*(uint64_u *)v77 + 224)) break;
                v35 = v77;
            }
            v78 = v27 + 8;
            while ((uint64_t)v78 < (uint64_t)a2) {
                if (*(uint16_u *)(*(uint64_u *)v35 + 224) != *(uint16_u *)(*(uint64_u *)v78 + 224)) break;
                v78 = v78 + 8;
            }
            v79 = v78;
            v80 = v35;
            for (;;) {
                if ((uint64_t)v78 < (uint64_t)a2) {
                    v81 = *(uint16_u *)(*(uint64_u *)v35 + 224);
                    v82 = *(ptr_u *)v78;
                    v83 = v82->f0xe0_16;
                    if (v81 >= v83) {
                        if (v81 > v83) goto L_b42;
                        if (v78 != v79) {
                            v84 = *(uint64_u *)v79;
                            *(ptr_u *)v79 = v82;
                            *(uint64_u *)v78 = v84;
                        }
                        v79 = v79 + 8;
                    }
                    v78 = v78 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v80 <= (uint64_t)a1) {
                    v85 = v80;
                } else {
                    do {
                        v85 = v80 - 8;
                        v86 = *(ptr_u *)v85;
                        v87 = v86->f0xe0_16;
                        v88 = *(uint16_u *)(*(uint64_u *)v35 + 224);
                        if (v87 >= v88) {
                            if (v87 > v88) {
                                v85 = v80;
                                goto L_b52;
                            }
                            v89 = v35 - 8;
                            if (v80 == v35) {
                                v35 = v89;
                            } else {
                                v90 = *(uint64_u *)v89;
                                *(ptr_u *)v89 = v86;
                                *(uint64_u *)v85 = v90;
                                v35 = v89;
                            }
                        }
                        v80 = v85;
                    } while ((uint64_t)v80 > (uint64_t)a1);
                }
            L_b52:
                if (v78 == a2 && v85 == a1) break;
                if (v85 == a1) {
                    v91 = *(uint64_u *)v35;
                    if (v79 != v78) {
                        *(uint64_u *)v35 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v91;
                        v91 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v78;
                    *(uint64_u *)v78 = v91;
                    v78 = v78 + 8;
                    v35 = v35 + 8;
                    v79 = v79 + 8;
                    v80 = v85;
                } else {
                    v80 = v85 - 8;
                    if (v78 == a2) {
                        v92 = v35 - 8;
                        v93 = *(uint64_u *)v92;
                        if (v85 != v35) {
                            v94 = *(uint64_u *)v80;
                            *(uint64_u *)v80 = v93;
                            *(uint64_u *)v92 = v94;
                            v93 = v94;
                        }
                        v79 = v79 - 8;
                        *(uint64_u *)v92 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v93;
                        v35 = v92;
                    } else {
                        v95 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v95;
                        v78 = v78 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v79)) {
                sub_1447d07c0(v79, a2, a3);
                v2 = v35;
                a2 = v35;
                v79 = a1;
            } else {
                sub_1447d07c0(a1, v35, a3);
                v2 = a2;
                a1 = v79;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v79;
    }
    if (a1 == a2) {
        return;
    }
    v96 = a1 + 8;
    if (v96 == a2) {
        return;
    }
    v97 = a1;
    do {
        v98 = *(ptr_u *)(v97 + 8);
        v99 = v98->f0xe0_16;
        if (v99 >= *(uint16_u *)(*(uint64_u *)a1 + 224)) {
            v100 = *(ptr_u *)(v96 - 8);
            v101 = v96;
            while (v99 < v100->f0xe0_16) {
                *(ptr_u *)v101 = v100;
                v100 = *(ptr_u *)(v101 - 16);
                v101 = v101 - 8;
            }
        } else {
            sub_140301860(a1, v96, v97 + 16);
            v101 = a1;
        }
        v102 = v96 + 8;
        *(ptr_u *)v101 = v98;
        v97 = v96;
        v96 = v102;
    } while (v96 != a2);
    return;
}
