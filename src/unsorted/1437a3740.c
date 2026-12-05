#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a3740.h"
#include "unsorted/140196350.h"
#include "unsorted/141e37cd0.h"

void sub_1437a3740(struct s_1437a3740_0 *a1, struct s_1437a3740_0 *a2, uint64_t a3)
{
    uint64_t v1, v9, v11, v16, v17, v20, v21, v22, v24, v26, v28, v31, v35, v37, v39, v44, v52, v57, v58,
        v59, v70, v71, v74, v89, v95, v100, v101, v104;
    struct s_1437a3740_0 *v2, *v4, *v10, *v14, *v46, *v47, *v48, *v49, *v53, *v56, *v60, *v68, *v84, *v99,
        *v102, *v103;
    void *v3, *v23, *v29, *v30, *v32, *v33, *v38, *v40, *v65, *v67, *v69, *v75, *v80, *v82, *v83, *v86,
        *v94, *v97, *v98, *v105;
    int64_t v5, v72, v73, v78, v79, v81, v88, v90, v91, v92, v93, v96;
    uint32_t v6, v7, v8, v12, v13, v15, v18, v19, v25, v27, v34, v36, v41, v42, v43, v45, v50, v51, v54,
        v55, v61, v62, v63, v64, v66, v76, v77, v85, v87;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 8;
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = v4->f0x0_32;
                    v7 = a1->f0x0_32;
                    if (v6 >= v7) {
                        v8 = v6;
                    } else {
                        v9 = v4->f0x0_64;
                        v4->f0x0_32 = v7;
                        v4->f0x4_32 = a1->f0x4_32;
                        a1->f0x0_64 = v9;
                        v8 = v4->f0x0_32;
                    }
                    if (*(uint32_u *)v3 >= v8) {
                        v10 = v4;
                        goto L_b41;
                    }
                    v11 = *(uint64_u *)v3;
                    *(uint32_u *)v3 = v8;
                    *(uint32_u *)((void *)a2 - 4) = v4->f0x4_32;
                    v4->f0x0_64 = v11;
                    v12 = a1->f0x0_32;
                    if (v12 <= (uint32_t)v11) {
                        v10 = v4;
                        goto L_b41;
                    }
                    v13 = v12;
                    v14 = a1;
                    v15 = v11;
                } else {
                    v16 = v5 + 1;
                    v17 = v16 & 0xfffffffffffffff8;
                    v14 = (void *)a1 + v17;
                    v18 = v14->f0x0_32;
                    if (v18 >= a1->f0x0_32) {
                        v19 = v18;
                    } else {
                        v20 = v14->f0x0_64;
                        v14->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v20;
                        v19 = v14->f0x0_32;
                    }
                    v21 = v16 >> 3;
                    v22 = v21 << 4;
                    v23 = (void *)a1 + v22;
                    if (*(uint32_u *)v23 < v19) {
                        v24 = *(uint64_u *)v23;
                        *(uint64_u *)v23 = v14->f0x0_64;
                        v14->f0x0_64 = v24;
                        if ((uint32_t)v24 < a1->f0x0_32) {
                            v14->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v24;
                        }
                    }
                    v25 = v4->f0x0_32;
                    v26 = -v21;
                    if (v25 >= *(uint32_u *)((void *)v4 - v17)) {
                        v27 = v25;
                    } else {
                        v28 = v4->f0x0_64;
                        v29 = (void *)v4 + (v26 << 3);
                        v4->f0x0_64 = *(uint64_u *)v29;
                        *(uint64_u *)v29 = v28;
                        v27 = v4->f0x0_32;
                    }
                    v30 = (void *)v4 + v17;
                    if (*(uint32_u *)v30 < v27) {
                        v31 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v4->f0x0_64;
                        v4->f0x0_64 = v31;
                        v32 = (void *)v4 + (v26 << 3);
                        if ((uint32_t)v31 < *(uint32_u *)v32) {
                            v4->f0x0_64 = *(uint64_u *)v32;
                            *(uint64_u *)v32 = v31;
                        }
                    }
                    v33 = v3 + (v26 << 3);
                    v34 = *(uint32_u *)v33;
                    v35 = -(v21 << 1);
                    if (v34 >= *(uint32_u *)(v3 - v22)) {
                        v36 = v34;
                    } else {
                        v37 = *(uint64_u *)v33;
                        v38 = v3 + (v35 << 3);
                        *(uint64_u *)v33 = *(uint64_u *)v38;
                        *(uint64_u *)v38 = v37;
                        v36 = *(uint32_u *)v33;
                    }
                    if (*(uint32_u *)v3 < v36) {
                        v39 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v33;
                        *(uint64_u *)v33 = v39;
                        v40 = v3 + (v35 << 3);
                        if ((uint32_t)v39 < *(uint32_u *)v40) {
                            *(uint64_u *)v33 = *(uint64_u *)v40;
                            *(uint64_u *)v40 = v39;
                        }
                    }
                    v41 = v4->f0x0_32;
                    v42 = v14->f0x0_32;
                    if (v41 >= v42) {
                        v43 = v41;
                    } else {
                        v44 = v4->f0x0_64;
                        v4->f0x0_32 = v42;
                        v4->f0x4_32 = v14->f0x4_32;
                        v14->f0x0_64 = v44;
                        v43 = v4->f0x0_32;
                    }
                    if (*(uint32_u *)v33 >= v43) {
                        v10 = v4;
                        goto L_b41;
                    }
                    v11 = *(uint64_u *)v33;
                    *(uint32_u *)v33 = v43;
                    *(uint32_u *)(v33 + 4) = v4->f0x4_32;
                    v4->f0x0_64 = v11;
                    v45 = v14->f0x0_32;
                    if (v45 <= (uint32_t)v11) {
                        v10 = v4;
                        goto L_b41;
                    }
                    v13 = v45;
                    v15 = v11;
                }
                v4->f0x0_32 = v13;
                v4->f0x4_32 = v14->f0x4_32;
                v14->f0x0_32 = v15;
                v14->f0x4_32 = (uint32_t)(v11 >> 32);
                v10 = v4;
            L_b41:
                while ((uint64_t)v10 > (uint64_t)a1) {
                    v46 = (void *)v10 - 8;
                    if (v10->f0x0_32 != v46->f0x0_32) break;
                    v10 = v46;
                }
                v47 = (void *)v4 + 8;
                while ((uint64_t)v47 < (uint64_t)a2) {
                    if (v10->f0x0_32 != v47->f0x0_32) break;
                    v47 = (void *)v47 + 8;
                }
                v48 = v47;
                v49 = v10;
                for (;;) {
                    if ((uint64_t)v47 < (uint64_t)a2) {
                        v50 = v10->f0x0_32;
                        v51 = v47->f0x0_32;
                        if (v50 >= v51) {
                            if (v50 > v51) goto L_1437a3a1a;
                            if (v47 != v48) {
                                v52 = v48->f0x0_64;
                                v48->f0x0_32 = v51;
                                v48->f0x4_32 = v47->f0x4_32;
                                v47->f0x0_64 = v52;
                            }
                            v48 = (void *)v48 + 8;
                        }
                        v47 = (void *)v47 + 8;
                        continue;
                    }
                L_1437a3a1a:
                    if ((uint64_t)v49 <= (uint64_t)a1) {
                        v53 = v49;
                    } else {
                        do {
                            v53 = (void *)v49 - 8;
                            v54 = v53->f0x0_32;
                            v55 = v10->f0x0_32;
                            if (v54 >= v55) {
                                if (v54 > v55) {
                                    v53 = v49;
                                    goto L_b65;
                                }
                                v56 = (void *)v10 - 8;
                                if (v49 == v10) {
                                    v10 = v56;
                                } else {
                                    v57 = v56->f0x0_64;
                                    v56->f0x0_32 = v54;
                                    *(uint32_u *)((void *)v10 - 4) = *(uint32_u *)((void *)v49 - 4);
                                    v53->f0x0_64 = v57;
                                    v10 = v56;
                                }
                            }
                            v49 = v53;
                        } while ((uint64_t)v49 > (uint64_t)a1);
                    }
                L_b65:
                    if (v47 == a2 && v53 == a1) break;
                    if (v53 == a1) {
                        if (v48 != v47) {
                            v58 = v10->f0x0_64;
                            v10->f0x0_32 = v48->f0x0_32;
                            v10->f0x4_32 = v48->f0x4_32;
                            v48->f0x0_64 = v58;
                        }
                        v59 = v10->f0x0_64;
                        v10->f0x0_32 = v47->f0x0_32;
                        v10->f0x4_32 = v47->f0x4_32;
                        v47->f0x0_64 = v59;
                        v47 = (void *)v47 + 8;
                        v10 = (void *)v10 + 8;
                        v48 = (void *)v48 + 8;
                        v49 = a1;
                    } else {
                        v49 = (void *)v53 - 8;
                        if (v47 == a2) {
                            v60 = (void *)v10 - 8;
                            v61 = v60->f0x0_32;
                            if (v53 == v10) {
                                v62 = v61;
                                v63 = *(uint32_u *)((void *)v10 - 4);
                            } else {
                                v64 = v49->f0x0_32;
                                v65 = (void *)v53 - 4;
                                v66 = *(uint32_u *)v65;
                                v49->f0x0_32 = v61;
                                v67 = (void *)v10 - 4;
                                *(uint32_u *)v65 = *(uint32_u *)v67;
                                v60->f0x0_32 = v64;
                                *(uint32_u *)v67 = v66;
                                v62 = v64;
                                v63 = v66;
                            }
                            v68 = (void *)v48 - 8;
                            v60->f0x0_32 = v68->f0x0_32;
                            v69 = (void *)v48 - 4;
                            *(uint32_u *)((void *)v10 - 4) = *(uint32_u *)v69;
                            v68->f0x0_32 = v62;
                            *(uint32_u *)v69 = v63;
                            v10 = v60;
                            v48 = v68;
                        } else {
                            v70 = v47->f0x0_64;
                            v47->f0x0_32 = v49->f0x0_32;
                            v47->f0x4_32 = *(uint32_u *)((void *)v53 - 4);
                            v49->f0x0_64 = v70;
                            v47 = (void *)v47 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v10 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v48)) {
                    sub_1437a3740(v48, a2, a3);
                    v2 = v10;
                    a2 = v10;
                } else {
                    sub_1437a3740(a1, v10, a3);
                    v2 = a2;
                    a1 = v48;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v71 = (v1 >> 3) - 1;
        v72 = v71 >> 1;
        v73 = v1 >> 4;
        for (;;) {
            v74 = v73 - 1;
            v75 = (void *)a1 + (v73 << 3);
            v76 = *(uint32_u *)(v75 - 8);
            v77 = *(uint32_u *)(v75 - 4);
            if (v73 > v72) {
                v78 = v74;
            } else {
                v79 = v74;
                do {
                    v80 = (void *)a1 + (v79 << 4);
                    if (*(uint32_u *)(v80 + 16) < *(uint32_u *)(v80 + 8)) {
                        v78 = (v79 << 1) + 1;
                    } else {
                        v78 = (v79 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v79 << 3)) = *(uint64_u *)((void *)a1 + (v78 << 3));
                    v79 = v78;
                } while (v79 < v72);
            }
            if (((uint8_t)v1 & 8) == 0 && v78 == v72) {
                *(uint64_u *)((void *)a1 + (v72 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v78 = v71;
            }
            if (v78 >= v73) {
                for (;;) {
                    v81 = (v78 - 1) >> 1;
                    v82 = (void *)a1 + (v81 << 3);
                    if (*(uint32_u *)v82 >= v76) break;
                    *(uint64_u *)((void *)a1 + (v78 << 3)) = *(uint64_u *)v82;
                    if (v81 < v73) {
                        v78 = v81;
                        break;
                    }
                    v78 = v81;
                }
            }
            v83 = (void *)a1 + (v78 << 3);
            *(uint32_u *)v83 = v76;
            *(uint32_u *)(v83 + 4) = v77;
            if (v73 > 1) {
                v73 = v74;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            v84 = (void *)a2 - 8;
            v85 = v84->f0x0_32;
            v86 = (void *)a2 - 4;
            v87 = *(uint32_u *)v86;
            v84->f0x0_32 = a1->f0x0_32;
            *(uint32_u *)v86 = a1->f0x4_32;
            v88 = (uint64_t)v84 - (uint64_t)a1;
            v89 = v88 >> 3;
            v90 = v89 - 1;
            v91 = v90 >> 1;
            if (v91 < 1) {
                v92 = 0;
            } else {
                v93 = 0;
                do {
                    v94 = (void *)a1 + (v93 << 4);
                    if (*(uint32_u *)(v94 + 16) < *(uint32_u *)(v94 + 8)) {
                        v92 = (v93 << 1) + 1;
                    } else {
                        v92 = (v93 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v93 << 3)) = *(uint64_u *)((void *)a1 + (v92 << 3));
                    v93 = v92;
                } while (v93 < v91);
            }
            if (((uint8_t)v88 & 8) == 0 && v92 == v91) {
                *(uint64_u *)((void *)a1 + (v91 << 3)) = *(uint64_u *)((void *)a1 + (v89 << 3) - 8);
                v92 = v90;
            }
            if (v92 < 1) goto continue_b113;
            for (;;) {
                v95 = v92 - 1;
                v96 = v95 >> 1;
                v97 = (void *)a1 + (v96 << 3);
                if (*(uint32_u *)v97 >= v85) break;
                *(uint64_u *)((void *)a1 + (v92 << 3)) = *(uint64_u *)v97;
                if (v95 <= 1) {
                    v92 = 0;
                    break;
                }
                v92 = v96;
            }
        continue_b113:
            v98 = (void *)a1 + (v92 << 3);
            *(uint32_u *)v98 = v85;
            *(uint32_u *)(v98 + 4) = v87;
            if (v88 <= 8) {
                return;
            }
            a2 = v84;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v99 = (void *)a1 + 8;
    if (v99 == a2) {
        return;
    }
    v100 = 8;
    do {
        v101 = v99->f0x0_64;
        if ((uint32_t)v101 >= a1->f0x0_32) {
            if ((uint32_t)v101 >= *(uint32_u *)((void *)v99 - 8)) {
                v102 = v99;
            } else {
                v103 = v99;
                for (;;) {
                    v102 = (void *)v103 - 8;
                    v103->f0x0_64 = v102->f0x0_64;
                    if ((uint32_t)v101 < *(uint32_u *)((void *)v103 - 16)) {
                        v103 = v102;
                    } else {
                        break;
                    }
                }
            }
        } else {
            v104 = v100;
            do {
                v105 = (void *)a1 + v104;
                *(uint64_u *)v105 = *(uint64_u *)(v105 - 8);
                v104 = v104 - 8;
            } while (v104 != 0);
            v102 = a1;
        }
        v99 = (void *)v99 + 8;
        v102->f0x0_32 = v101;
        v102->f0x4_32 = (uint32_t)(v101 >> 32);
        v100 = v100 + 8;
    } while (v99 != a2);
    return;
}
