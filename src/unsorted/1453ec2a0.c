#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453ec2a0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/14503ae80.h"

void sub_1453ec2a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v49, v58, v84, v85, v87, v88, v89, v93;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v45, *v53, *v56, *v60, *v65, *v74, *v75, *v76, *v77,
        *v78, *v79, *v83, *v86, *v94, *v95, *v98, *v100;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1453ec2a0_43 *v7;
    float v11, v22, v31, v32, v34, v43, v47, v52, v55, v62, v64, v69, v70, v72, v81, v82, v91, v92, v97;
    struct s_1453ec2a0_46 *v13;
    struct s_1453ec2a0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v46, *v48, *v61, *v63, *v80, *v90,
        *v96, *v99;
    struct s_1453ec2a0_49 *v25;
    struct s_1453ec2a0_33 *v50;
    struct s_1453ec2a0_34 *v51, *v54;
    struct s_1453ec2a0_35 *v57;
    struct s_1453ec2a0_36 *v59;
    struct s_1453ec2a0_37 *v66;
    struct s_1453ec2a0_38 *v67;
    struct s_1453ec2a0_39 *v68;
    struct s_1453ec2a0_40 *v71;
    struct s_1453ec2a0_41 *v73;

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
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(float_u *)(*(uint64_u *)(v10 + 16) + 200) > *(float_u *)(*(uint64_u *)(v10 + 8) + 200)) {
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
                        v11 = v7->f0xc8_f32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (!(v13->f0xc8_f32 > v11)) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                goto continue_b90;
                            }
                            v8 = v12;
                        }
                    }
                continue_b90:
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
                do {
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
                            if (*(float_u *)(*(uint64_u *)(v21 + 16) + 200) > *(float_u *)(*(uint64_u *)(v21 + 8) + 200)) {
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
                    v22 = v14->f0xc8_f32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (!(v25->f0xc8_f32 > v22)) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                } while (v15 > 8);
                return;
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0xc8_f32;
                if (v31 > v30->f0xc8_f32) {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0xc8_f32;
                } else {
                    v32 = v31;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0xc8_f32;
                if (!(v34 > v32)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (!(v34 > v36->f0xc8_f32)) {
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
                v42 = v37 >> 3;
                v43 = v41->f0xc8_f32;
                if (v43 > v38->f0xc8_f32) {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = *(ptr_u *)v40;
                    v43 = v41->f0xc8_f32;
                }
                v44 = v42 << 4;
                v45 = a1 + v44;
                v46 = *(ptr_u *)v45;
                v47 = v46->f0xc8_f32;
                if (v47 > v43) {
                    *(ptr_u *)v45 = v41;
                    *(ptr_u *)v40 = v46;
                    v48 = *(ptr_u *)a1;
                    if (v47 > v48->f0xc8_f32) {
                        *(ptr_u *)v40 = v48;
                        *(ptr_u *)a1 = v46;
                    }
                }
                v49 = -v42;
                v50 = *(ptr_u *)(v27 - v39);
                v51 = *(ptr_u *)v27;
                v52 = v51->f0xc8_f32;
                if (v52 > v50->f0xc8_f32) {
                    *(ptr_u *)v27 = v50;
                    *(ptr_u *)(v27 + (v49 << 3)) = v51;
                    v51 = *(ptr_u *)v27;
                    v52 = v51->f0xc8_f32;
                }
                v53 = v27 + v39;
                v54 = *(ptr_u *)v53;
                v55 = v54->f0xc8_f32;
                if (v55 > v52) {
                    *(ptr_u *)v53 = v51;
                    *(ptr_u *)v27 = v54;
                    v56 = v27 + (v49 << 3);
                    v57 = *(ptr_u *)v56;
                    if (v55 > v57->f0xc8_f32) {
                        *(ptr_u *)v27 = v57;
                        *(ptr_u *)v56 = v54;
                    }
                }
                v58 = -(v42 << 1);
                v59 = *(ptr_u *)(v26 - v44);
                v60 = v26 + (v49 << 3);
                v61 = *(ptr_u *)v60;
                v62 = v61->f0xc8_f32;
                if (v62 > v59->f0xc8_f32) {
                    *(ptr_u *)v60 = v59;
                    *(ptr_u *)(v26 + (v58 << 3)) = v61;
                    v61 = *(ptr_u *)v60;
                    v62 = v61->f0xc8_f32;
                }
                v63 = *(ptr_u *)v26;
                v64 = v63->f0xc8_f32;
                if (v64 > v62) {
                    *(ptr_u *)v26 = v61;
                    *(ptr_u *)v60 = v63;
                    v65 = v26 + (v58 << 3);
                    v66 = *(ptr_u *)v65;
                    if (v64 > v66->f0xc8_f32) {
                        *(ptr_u *)v60 = v66;
                        *(ptr_u *)v65 = v63;
                    }
                }
                v67 = *(ptr_u *)v27;
                v68 = *(ptr_u *)v40;
                v69 = v67->f0xc8_f32;
                if (!(v69 > v68->f0xc8_f32)) {
                    v70 = v69;
                } else {
                    *(ptr_u *)v27 = v68;
                    *(ptr_u *)v40 = v67;
                    v67 = *(ptr_u *)v27;
                    v70 = v67->f0xc8_f32;
                }
                v71 = *(ptr_u *)v60;
                v72 = v71->f0xc8_f32;
                if (!(v72 > v70)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v60 = v67;
                    *(ptr_u *)v27 = v71;
                    v73 = *(ptr_u *)v40;
                    if (!(v72 > v73->f0xc8_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v73;
                        *(ptr_u *)v40 = v71;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v74 = v35 - 8;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v74 + 200), *(float_u *)(*(uint64_u *)v35 + 200))) break;
                v35 = v74;
            }
            v75 = v27 + 8;
            while ((uint64_t)v75 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 200), *(float_u *)(*(uint64_u *)v35 + 200))) break;
                v75 = v75 + 8;
            }
            v76 = v35;
            v77 = v75;
            for (;;) {
            continue_b31:
                if ((uint64_t)v75 >= (uint64_t)a2) {
                    for (;;) {
                    L_b34:
                        if ((uint64_t)v76 <= (uint64_t)a1) {
                            v78 = v35;
                        } else {
                            do {
                                v79 = v76 - 8;
                                v80 = *(ptr_u *)v79;
                                v81 = *(float_u *)(*(uint64_u *)v35 + 200);
                                v82 = v80->f0xc8_f32;
                                if (!(v82 > v81)) {
                                    if (v81 > v82) {
                                        v78 = v35;
                                        goto L_b41;
                                    }
                                    v83 = v35 - 8;
                                    if (v76 == v35) {
                                        v35 = v83;
                                    } else {
                                        v84 = *(uint64_u *)v83;
                                        *(ptr_u *)v83 = v80;
                                        *(uint64_u *)v79 = v84;
                                        v35 = v83;
                                    }
                                }
                                v76 = v79;
                            } while ((uint64_t)v76 > (uint64_t)a1);
                            v76 = v79;
                            v78 = v35;
                        }
                    L_b41:
                        if (v75 == a2 && v76 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v78 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v77)) {
                                sub_1453ec2a0(a1, v78, a3);
                                v2 = a2;
                                a1 = v77;
                            } else {
                                sub_1453ec2a0(v77, a2, a3);
                                v2 = v78;
                                a2 = v78;
                                v77 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 257) goto break_1453ec662;
                            a1 = v77;
                            goto break_b62;
                        }
                        if (v76 == a1) {
                            v85 = *(uint64_u *)v78;
                            if (v77 != v75) {
                                *(uint64_u *)v78 = *(uint64_u *)v77;
                                *(uint64_u *)v77 = v85;
                                v85 = *(uint64_u *)v78;
                            }
                            *(uint64_u *)v78 = *(uint64_u *)v75;
                            *(uint64_u *)v75 = v85;
                            v75 = v75 + 8;
                            v35 = v78 + 8;
                            v77 = v77 + 8;
                            goto continue_b31;
                        }
                        v86 = v76 - 8;
                        if (v75 == a2) {
                            v35 = v78 - 8;
                            v87 = *(uint64_u *)v35;
                            if (v76 != v78) {
                                v88 = *(uint64_u *)v86;
                                *(uint64_u *)v86 = v87;
                                *(uint64_u *)v35 = v88;
                                v87 = v88;
                            }
                            v77 = v77 - 8;
                            *(uint64_u *)v35 = *(uint64_u *)v77;
                            *(uint64_u *)v77 = v87;
                            v76 = v86;
                            goto continue_b31;
                        }
                        v89 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = *(uint64_u *)v86;
                        *(uint64_u *)v86 = v89;
                        v75 = v75 + 8;
                        if ((uint64_t)v75 < (uint64_t)a2) {
                            v35 = v78;
                            v76 = v86;
                            break;
                        }
                        v76 = v86;
                        v35 = v78;
                    }
                }
                v90 = *(ptr_u *)v75;
                v91 = *(float_u *)(*(uint64_u *)v35 + 200);
                v92 = v90->f0xc8_f32;
                if (!(v91 > v92)) {
                    if (v92 > v91) goto L_b34;
                    if (v75 != v77) {
                        v93 = *(uint64_u *)v77;
                        *(ptr_u *)v77 = v90;
                        *(uint64_u *)v75 = v93;
                    }
                    v77 = v77 + 8;
                }
                v75 = v75 + 8;
            }
        break_1453ec662:;
        }
    }
break_b62:
    if (a1 == a2) {
        return;
    }
    v94 = a1 + 8;
    if (v94 == a2) {
        return;
    }
    v95 = a1;
    do {
        v96 = *(ptr_u *)(v95 + 8);
        v97 = v96->f0xc8_f32;
        if (v97 > *(float_u *)(*(uint64_u *)a1 + 200)) {
            sub_14503ae80(a1, v94, v95 + 16);
            v98 = a1;
        } else {
            v99 = *(ptr_u *)(v94 - 8);
            v98 = v94;
            while (v97 > v99->f0xc8_f32) {
                *(ptr_u *)v98 = v99;
                v99 = *(ptr_u *)(v98 - 16);
                v98 = v98 - 8;
            }
        }
        *(ptr_u *)v98 = v96;
        v100 = v94 + 8;
        v95 = v94;
        v94 = v100;
    } while (v94 != a2);
    return;
}
