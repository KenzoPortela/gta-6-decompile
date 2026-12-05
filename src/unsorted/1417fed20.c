#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417fed20.h"
#include "unsorted/1408f36c0.h"

void sub_1417fed20(struct s_1417fed20_0 *a1, struct s_1417fed20_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v20, v26, v39, v40, v44, v46, v51, v62, v79, v84, v85, v86, v88, v91, v94;
    struct s_1417fed20_1 *v2, *v16, *v31, *v37, *v76, *v80, *v83, *v87;
    int64_t v3, v5, v10, v11, v13, v19, v21, v22, v23, v24, v27, v32;
    void *v7, *v12, *v14, *v15, *v25, *v28, *v29, *v30, *v41, *v42, *v47, *v53, *v54, *v57, *v58, *v59,
        *v60, *v64, *v67, *v68, *v97;
    float v8, v18, v33, v35, v36, v43, v48, v50, v55, v61, v65, v69, v70, v72, v77, v78, v81, v82, v95;
    uint32_t v9, v17, v34, v38, v45, v49, v52, v56, v63, v66, v71, v73, v89, v96;
    struct s_1417fed20_0 *v74, *v75, *v90, *v92, *v93, *v98, *v99;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v3 << 3);
                    v8 = *(float_u *)(v7 - 4);
                    v9 = *(uint32_u *)(v7 - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = (void *)a1 + (v11 << 4);
                            if (*(float_u *)(v12 + 20) > *(float_u *)(v12 + 12)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v11 << 3)) = *(uint64_u *)((void *)a1 + (v10 << 3));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        *(uint64_u *)((void *)a1 + (v5 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v13 = (v10 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 3);
                            if (!(*(float_u *)(v14 + 4) > v8)) break;
                            *(uint64_u *)((void *)a1 + (v10 << 3)) = *(uint64_u *)v14;
                            if (v13 < v3) {
                                v10 = v13;
                                goto continue_b91;
                            }
                            v10 = v13;
                        }
                    }
                continue_b91:
                    v15 = (void *)a1 + (v10 << 3);
                    *(uint32_u *)v15 = v9;
                    *(float_u *)(v15 + 4) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    v16 = (void *)a2 - 8;
                    v17 = *(uint32_u *)v16;
                    v18 = *(float_u *)((void *)a2 - 4);
                    v16->f0x0_64 = a1->f0x0_64;
                    v19 = (uint64_t)v16 - (uint64_t)a1;
                    v20 = v19 >> 3;
                    v21 = v20 - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = (void *)a1 + (v24 << 4);
                            if (*(float_u *)(v25 + 20) > *(float_u *)(v25 + 12)) {
                                v23 = (v24 << 1) + 1;
                            } else {
                                v23 = (v24 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v24 << 3)) = *(uint64_u *)((void *)a1 + (v23 << 3));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v19 & 8) == 0 && v23 == v22) {
                        *(uint64_u *)((void *)a1 + (v22 << 3)) = *(uint64_u *)((void *)a1 + (v20 << 3) - 8);
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b109;
                    for (;;) {
                        v26 = v23 - 1;
                        v27 = v26 >> 1;
                        v28 = (void *)a1 + (v27 << 3);
                        if (!(*(float_u *)(v28 + 4) > v18)) break;
                        *(uint64_u *)((void *)a1 + (v23 << 3)) = *(uint64_u *)v28;
                        if (v26 <= 1) {
                            v23 = 0;
                            break;
                        }
                        v23 = v27;
                    }
                continue_b109:
                    v29 = (void *)a1 + (v23 << 3);
                    *(uint32_u *)v29 = v17;
                    *(float_u *)(v29 + 4) = v18;
                    a2 = v16;
                } while (v19 > 8);
                return;
            }
            v30 = (void *)a2 - 8;
            v31 = (void *)a1 + (v3 << 3);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 3;
            if (v32 < 41) {
                v33 = v31->f0x4_f32;
                if (v33 > a1->f0x4_f32) {
                    v34 = *(uint32_u *)v31;
                    v31->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_32 = v34;
                    a1->f0x4_f32 = v33;
                    v35 = v31->f0x4_f32;
                } else {
                    v35 = v33;
                }
                v36 = *(float_u *)((void *)a2 - 4);
                if (!(v36 > v35)) {
                    v37 = v31;
                } else {
                    v38 = *(uint32_u *)v30;
                    *(uint64_u *)v30 = v31->f0x0_64;
                    *(uint32_u *)v31 = v38;
                    v31->f0x4_f32 = v36;
                    if (!(v36 > a1->f0x4_f32)) {
                        v37 = v31;
                    } else {
                        v31->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_32 = v38;
                        a1->f0x4_f32 = v36;
                        v37 = v31;
                    }
                }
            } else {
                v39 = v32 + 1;
                v40 = v39 & 0xfffffffffffffff8;
                v41 = (void *)a1 + v40;
                v42 = v41 + 4;
                v43 = *(float_u *)v42;
                v44 = v39 >> 3;
                if (v43 > a1->f0x4_f32) {
                    v45 = *(uint32_u *)v41;
                    *(uint64_u *)v41 = a1->f0x0_64;
                    a1->f0x0_32 = v45;
                    a1->f0x4_f32 = v43;
                    v43 = *(float_u *)v42;
                }
                v46 = v44 << 4;
                v47 = (void *)a1 + v46;
                v48 = *(float_u *)(v47 + 4);
                if (v48 > v43) {
                    v49 = *(uint32_u *)v47;
                    *(uint64_u *)v47 = *(uint64_u *)v41;
                    *(uint32_u *)v41 = v49;
                    *(float_u *)v42 = v48;
                    if (v48 > a1->f0x4_f32) {
                        *(uint64_u *)v41 = a1->f0x0_64;
                        a1->f0x0_32 = v49;
                        a1->f0x4_f32 = v48;
                    }
                }
                v50 = v31->f0x4_f32;
                v51 = -v44;
                if (v50 > *(float_u *)((void *)v31 - v40 + 4)) {
                    v52 = *(uint32_u *)v31;
                    v53 = (void *)v31 + (v51 << 3);
                    v31->f0x0_64 = *(uint64_u *)v53;
                    *(uint32_u *)v53 = v52;
                    *(float_u *)(v53 + 4) = v50;
                    v50 = v31->f0x4_f32;
                }
                v54 = (void *)v31 + v40;
                v55 = *(float_u *)(v54 + 4);
                if (v55 > v50) {
                    v56 = *(uint32_u *)v54;
                    *(uint64_u *)v54 = v31->f0x0_64;
                    *(uint32_u *)v31 = v56;
                    v31->f0x4_f32 = v55;
                    v57 = (void *)v31 + (v51 << 3);
                    v58 = v57 + 4;
                    if (v55 > *(float_u *)v58) {
                        v31->f0x0_64 = *(uint64_u *)v57;
                        *(uint32_u *)v57 = v56;
                        *(float_u *)v58 = v55;
                    }
                }
                v59 = v30 + (v51 << 3);
                v60 = v59 + 4;
                v61 = *(float_u *)v60;
                v62 = -(v44 << 1);
                if (v61 > *(float_u *)(v30 - v46 + 4)) {
                    v63 = *(uint32_u *)v59;
                    v64 = v30 + (v62 << 3);
                    *(uint64_u *)v59 = *(uint64_u *)v64;
                    *(uint32_u *)v64 = v63;
                    *(float_u *)(v64 + 4) = v61;
                    v61 = *(float_u *)v60;
                }
                v65 = *(float_u *)((void *)a2 - 4);
                if (v65 > v61) {
                    v66 = *(uint32_u *)v30;
                    *(uint64_u *)v30 = *(uint64_u *)v59;
                    *(uint32_u *)v59 = v66;
                    *(float_u *)v60 = v65;
                    v67 = v30 + (v62 << 3);
                    v68 = v67 + 4;
                    if (v65 > *(float_u *)v68) {
                        *(uint64_u *)v59 = *(uint64_u *)v67;
                        *(uint32_u *)v67 = v66;
                        *(float_u *)v68 = v65;
                    }
                }
                v69 = v31->f0x4_f32;
                if (!(v69 > *(float_u *)v42)) {
                    v70 = v69;
                } else {
                    v71 = *(uint32_u *)v31;
                    v31->f0x0_64 = *(uint64_u *)v41;
                    *(uint32_u *)v41 = v71;
                    *(float_u *)v42 = v69;
                    v70 = v31->f0x4_f32;
                }
                v72 = *(float_u *)v60;
                if (!(v72 > v70)) {
                    v37 = v31;
                } else {
                    v73 = *(uint32_u *)v59;
                    *(uint64_u *)v59 = v31->f0x0_64;
                    *(uint32_u *)v31 = v73;
                    v31->f0x4_f32 = v72;
                    if (!(v72 > *(float_u *)v42)) {
                        v37 = v31;
                    } else {
                        v31->f0x0_64 = *(uint64_u *)v41;
                        *(uint32_u *)v41 = v73;
                        *(float_u *)v42 = v72;
                        v37 = v31;
                    }
                }
            }
            while ((uint64_t)v37 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v37 - 4), v37->f0x4_f32)) break;
                v37 = (void *)v37 - 8;
            }
            v74 = (void *)v31 + 8;
            while ((uint64_t)v74 < (uint64_t)a2) {
                if (f32_lessgreater(v74->f0x4_f32, v37->f0x4_f32)) break;
                v74 = (void *)v74 + 8;
            }
            v75 = v74;
            v76 = v37;
            for (;;) {
                if ((uint64_t)v74 < (uint64_t)a2) {
                    v77 = v37->f0x4_f32;
                    v78 = v74->f0x4_f32;
                    if (!(v77 > v78)) {
                        if (v78 > v77) goto L_b34;
                        if (v74 != v75) {
                            v79 = v75->f0x0_64;
                            v75->f0x0_64 = v74->f0x0_64;
                            v74->f0x0_64 = v79;
                        }
                        v75 = (void *)v75 + 8;
                    }
                    v74 = (void *)v74 + 8;
                    continue;
                }
            L_b34:
                if ((uint64_t)v76 <= (uint64_t)a1) {
                    v80 = v76;
                } else {
                    do {
                        v81 = v37->f0x4_f32;
                        v80 = (void *)v76 - 8;
                        v82 = *(float_u *)((void *)v76 - 4);
                        if (!(v82 > v81)) {
                            if (v81 > v82) {
                                v80 = v76;
                                goto L_b41;
                            }
                            v83 = (void *)v37 - 8;
                            if (v76 == v37) {
                                v37 = v83;
                            } else {
                                v84 = v83->f0x0_64;
                                v83->f0x0_64 = v80->f0x0_64;
                                v80->f0x0_64 = v84;
                                v37 = v83;
                            }
                        }
                        v76 = v80;
                    } while ((uint64_t)v76 > (uint64_t)a1);
                }
            L_b41:
                if ((void *)v74 == a2 && (void *)v80 == a1) break;
                if ((void *)v80 == a1) {
                    if (v75 != v74) {
                        v85 = v37->f0x0_64;
                        v37->f0x0_64 = v75->f0x0_64;
                        v75->f0x0_64 = v85;
                    }
                    v86 = v37->f0x0_64;
                    v37->f0x0_64 = v74->f0x0_64;
                    v74->f0x0_64 = v86;
                    v74 = (void *)v74 + 8;
                    v37 = (void *)v37 + 8;
                    v75 = (void *)v75 + 8;
                    v76 = v80;
                } else {
                    v76 = (void *)v80 - 8;
                    if ((void *)v74 == a2) {
                        v87 = (void *)v37 - 8;
                        if (v80 == v37) {
                            v88 = *(uint32_u *)v87;
                            v89 = *(uint32_u *)((void *)v37 - 4);
                        } else {
                            v88 = v76->f0x0_64;
                            v76->f0x0_64 = v87->f0x0_64;
                            v87->f0x0_64 = v88;
                            v89 = v88 >> 32;
                        }
                        v90 = (void *)v75 - 8;
                        v87->f0x0_64 = v90->f0x0_64;
                        v90->f0x0_32 = v88;
                        *(uint32_u *)((void *)v75 - 4) = v89;
                        v37 = v87;
                        v75 = v90;
                    } else {
                        v91 = v74->f0x0_64;
                        v74->f0x0_64 = v76->f0x0_64;
                        v76->f0x0_64 = v91;
                        v74 = (void *)v74 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v37 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v75)) {
                sub_1417fed20(a1, v37, a3);
                v2 = a2;
                a1 = v75;
            } else {
                sub_1417fed20(v75, a2, a3);
                v2 = v37;
                a2 = v37;
                v75 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v75;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v92 = a1;
    v93 = (void *)a1 + 8;
    v94 = 0;
    for (;;) {
        v95 = v92->f0xc_f32;
        v96 = v92->f0x8_32;
        if (v95 > a1->f0x4_f32) {
            memmove((void *)a1 + 8, a1, (v94 << 3) + 8);
            a1->f0x0_32 = v96;
            v97 = (void *)a1 + 4;
        } else {
            if (!(v95 > *(float_u *)((void *)v93 - 4))) {
                v98 = v93;
            } else {
                v99 = v93;
                for (;;) {
                    v98 = (void *)v99 - 8;
                    v99->f0x0_64 = v98->f0x0_64;
                    if (v95 > *(float_u *)((void *)v99 - 12)) {
                        v99 = v98;
                    } else {
                        break;
                    }
                }
            }
            v98->f0x0_32 = v96;
            v97 = (void *)v98 + 4;
        }
        *(float_u *)v97 = v95;
        if ((void *)&v93->f0x8_32 != a2) {
            v92 = v93;
            v93 = (void *)v93 + 8;
            v94 = v94 + 1;
        } else {
            break;
        }
    }
    return;
}
