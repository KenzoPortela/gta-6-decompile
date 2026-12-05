#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424d38e0.h"
#include "unsorted/140095400.h"
#include "unsorted/14063af30.h"

void sub_1424d38e0(struct s_1424d38e0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v17, *v23, *v33, *v36, *v41, *v47, *v59, *v62, *v66, *v72, *v73, *v82, *v89, *v92;
    int64_t v2, v4;
    struct s_1424d38e0_32 *v5, *v6, *v10, *v12, *v15, *v18, *v24, *v26, *v42, *v45;
    float v7, v8, v9, v11, v13, v20, v21, v25, v27, v31, v32, v35, v38, v43, v44, v46, v49, v52, v53,
        v54, v56, v58, v61, v64, v68, v70, v76, v77, v85, v86;
    uint64_t v14, v16, v19, v22, v28, v39, v81, v90, v91, v93, v94, v95;
    struct s_1424d38e0_33 *v29;
    struct s_1424d38e0_34 *v30, *v34;
    struct s_1424d38e0_35 *v37;
    struct s_1424d38e0_36 *v40;
    struct s_1424d38e0_37 *v48;
    struct s_1424d38e0_38 *v50;
    struct s_1424d38e0_39 *v51;
    struct s_1424d38e0_40 *v55;
    struct s_1424d38e0_41 *v57;
    struct s_1424d38e0_42 *v60, *v63, *v84;
    bool v65, v71, v78;
    struct s_1424d38e0_43 *v67, *v75, *v83;
    struct s_1424d38e0_44 *v69, *v74;
    uint32_t v79, v80, v87, v88;

    v1 = a3 - 8;
    v2 = (int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4;
    v3 = a2 + (v2 << 3);
    v4 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v4 < 41) {
        v5 = *(ptr_u *)a2;
        v6 = *(ptr_u *)v3;
        v7 = v6->f0x84_f32;
        v8 = v5->f0x84_f32;
        if (v7 != v8) {
            if (!(v8 > v7)) {
                v9 = v7;
                goto L_b12;
            }
        } else if (v6->f0x14_32 >= v5->f0x14_32) {
            v9 = v7;
            goto L_b12;
        }
        *(ptr_u *)v3 = v5;
        *(ptr_u *)a2 = v6;
        v6 = *(ptr_u *)v3;
        v9 = v6->f0x84_f32;
    L_b12:
        v10 = *(ptr_u *)v1;
        v11 = v10->f0x84_f32;
        if (v11 != v9) {
            if (!(v9 > v11)) goto L_b80;
        } else if (v10->f0x14_32 >= v6->f0x14_32) goto L_b80;
        *(ptr_u *)v1 = v6;
        *(ptr_u *)v3 = v10;
        v12 = *(ptr_u *)a2;
        v13 = v12->f0x84_f32;
        if (v11 != v13) {
            if (!(v13 > v11)) goto L_b80;
        } else if (v10->f0x14_32 >= v12->f0x14_32) goto L_b80;
        *(ptr_u *)v3 = v12;
        *(ptr_u *)a2 = v10;
    } else {
        v14 = v4 + 1;
        v15 = *(ptr_u *)a2;
        v16 = v14 & 0xfffffffffffffff8;
        v17 = a2 + v16;
        v18 = *(ptr_u *)v17;
        v19 = v14 >> 3;
        v20 = v15->f0x84_f32;
        v21 = v18->f0x84_f32;
        if (v21 != v20) {
            if (!(v20 > v21)) goto L_b5;
        } else if (v18->f0x14_32 >= v15->f0x14_32) goto L_b5;
        *(ptr_u *)v17 = v15;
        *(ptr_u *)a2 = v18;
        v18 = *(ptr_u *)v17;
        v21 = v18->f0x84_f32;
    L_b5:
        v22 = v19 << 4;
        v23 = a2 + v22;
        v24 = *(ptr_u *)v23;
        v25 = v24->f0x84_f32;
        if (v25 != v21) {
            if (!(v21 > v25)) goto L_1424d3a29;
        } else if (v24->f0x14_32 >= v18->f0x14_32) goto L_1424d3a29;
        *(ptr_u *)v23 = v18;
        *(ptr_u *)v17 = v24;
        v26 = *(ptr_u *)a2;
        v27 = v26->f0x84_f32;
        if (v25 != v27) {
            if (!(v27 > v25)) goto L_1424d3a29;
        } else if (v24->f0x14_32 >= v26->f0x14_32) goto L_1424d3a29;
        *(ptr_u *)v17 = v26;
        *(ptr_u *)a2 = v24;
    L_1424d3a29:
        v28 = -v19;
        v29 = *(ptr_u *)(v3 - v16);
        v30 = *(ptr_u *)v3;
        v31 = v30->f0x84_f32;
        v32 = v29->f0x84_f32;
        if (v31 != v32) {
            if (!(v32 > v31)) goto L_b27;
        } else if (v30->f0x14_32 >= v29->f0x14_32) goto L_b27;
        *(ptr_u *)v3 = v29;
        *(ptr_u *)(v3 + (v28 << 3)) = v30;
        v30 = *(ptr_u *)v3;
        v31 = v30->f0x84_f32;
    L_b27:
        v33 = v3 + v16;
        v34 = *(ptr_u *)v33;
        v35 = v34->f0x84_f32;
        if (v35 != v31) {
            if (!(v31 > v35)) goto L_1424d3b22;
        } else if (v34->f0x14_32 >= v30->f0x14_32) goto L_1424d3b22;
        *(ptr_u *)v33 = v30;
        *(ptr_u *)v3 = v34;
        v36 = v3 + (v28 << 3);
        v37 = *(ptr_u *)v36;
        v38 = v37->f0x84_f32;
        if (v35 != v38) {
            if (!(v38 > v35)) goto L_1424d3b22;
        } else if (v34->f0x14_32 >= v37->f0x14_32) goto L_1424d3b22;
        *(ptr_u *)v3 = v37;
        *(ptr_u *)v36 = v34;
    L_1424d3b22:
        v39 = -(v19 << 1);
        v40 = *(ptr_u *)(v1 - v22);
        v41 = v1 + (v28 << 3);
        v42 = *(ptr_u *)v41;
        v43 = v42->f0x84_f32;
        v44 = v40->f0x84_f32;
        if (v43 != v44) {
            if (!(v44 > v43)) goto L_b48;
        } else if (v42->f0x14_32 >= v40->f0x14_32) goto L_b48;
        *(ptr_u *)v41 = v40;
        *(ptr_u *)(v1 + (v39 << 3)) = v42;
        v42 = *(ptr_u *)v41;
        v43 = v42->f0x84_f32;
    L_b48:
        v45 = *(ptr_u *)v1;
        v46 = v45->f0x84_f32;
        if (v46 != v43) {
            if (!(v43 > v46)) goto L_1424d3bbd;
        } else if (v45->f0x14_32 >= v42->f0x14_32) goto L_1424d3bbd;
        *(ptr_u *)v1 = v42;
        *(ptr_u *)v41 = v45;
        v47 = v1 + (v39 << 3);
        v48 = *(ptr_u *)v47;
        v49 = v48->f0x84_f32;
        if (v46 != v49) {
            if (!(v49 > v46)) goto L_1424d3bbd;
        } else if (v45->f0x14_32 >= v48->f0x14_32) goto L_1424d3bbd;
        *(ptr_u *)v41 = v48;
        *(ptr_u *)v47 = v45;
    L_1424d3bbd:
        v50 = *(ptr_u *)v17;
        v51 = *(ptr_u *)v3;
        v52 = v51->f0x84_f32;
        v53 = v50->f0x84_f32;
        if (v52 != v53) {
            if (!(v53 > v52)) {
                v54 = v52;
                goto L_b62;
            }
        } else if (v51->f0x14_32 >= v50->f0x14_32) {
            v54 = v52;
            goto L_b62;
        }
        *(ptr_u *)v3 = v50;
        *(ptr_u *)v17 = v51;
        v51 = *(ptr_u *)v3;
        v54 = v51->f0x84_f32;
    L_b62:
        v55 = *(ptr_u *)v41;
        v56 = v55->f0x84_f32;
        if (v56 != v54) {
            if (!(v54 > v56)) goto L_b80;
        } else if (v55->f0x14_32 >= v51->f0x14_32) goto L_b80;
        *(ptr_u *)v41 = v51;
        *(ptr_u *)v3 = v55;
        v57 = *(ptr_u *)v17;
        v58 = v57->f0x84_f32;
        if (v56 != v58) {
            if (!(v58 > v56)) goto L_b80;
        } else if (v55->f0x14_32 >= v57->f0x14_32) goto L_b80;
        *(ptr_u *)v3 = v57;
        *(ptr_u *)v17 = v55;
    }
L_b80:
    if (v2 < 1) {
        v59 = v3;
    } else {
        v60 = *(ptr_u *)v3;
        v59 = v3;
        v61 = v60->f0x84_f32;
        for (;;) {
            v62 = v59 - 8;
            v63 = *(ptr_u *)v62;
            v64 = v63->f0x84_f32;
            v65 = !f32_lessgreater(v64, v61);
            if (v64 == v61) {
                v65 = v60->f0x14_32 == v63->f0x14_32;
            }
            if (!v65) break;
            if ((uint64_t)v62 <= (uint64_t)a2) {
                v59 = v62;
                break;
            }
            v59 = v62;
            v61 = v64;
            v60 = v63;
        }
    }
    v66 = v3 + 8;
    if ((uint64_t)v66 < (uint64_t)a3) {
        v67 = *(ptr_u *)v59;
        v68 = v67->f0x84_f32;
        do {
            v69 = *(ptr_u *)v66;
            v70 = v69->f0x84_f32;
            v71 = !f32_lessgreater(v70, v68);
            if (v70 == v68) {
                v71 = v67->f0x14_32 == v69->f0x14_32;
            }
            if (!v71) break;
            v66 = v66 + 8;
        } while ((uint64_t)v66 < (uint64_t)a3);
    }
    v72 = v66;
    v73 = v59;
    for (;;) {
        if ((uint64_t)v66 < (uint64_t)a3) {
            v74 = *(ptr_u *)v66;
            v75 = *(ptr_u *)v59;
            v76 = v75->f0x84_f32;
            v77 = v74->f0x84_f32;
            if (v76 != v77) {
                if (v77 > v76) {
                    v66 = v66 + 8;
                    continue;
                }
                v78 = !(v76 > v77);
            } else {
                v79 = v75->f0x14_32;
                v80 = v74->f0x14_32;
                if (v79 < v80) {
                    v66 = v66 + 8;
                    continue;
                }
                v78 = v79 <= v80;
            }
            if (v78) {
                if (v66 == v72) {
                    v72 = v72 + 8;
                    v66 = v66 + 8;
                    continue;
                }
                v81 = *(uint64_u *)v72;
                *(ptr_u *)v72 = v74;
                *(uint64_u *)v66 = v81;
                v72 = v72 + 8;
                v66 = v66 + 8;
                continue;
            }
        }
        if ((uint64_t)v73 <= (uint64_t)a2) {
            v82 = v73;
        } else {
            do {
                v83 = *(ptr_u *)v59;
                v82 = v73 - 8;
                v84 = *(ptr_u *)v82;
                v85 = v83->f0x84_f32;
                v86 = v84->f0x84_f32;
                if (v86 != v85) {
                    if (v85 > v86) goto continue_b116;
                    if (v86 > v85) {
                        v82 = v73;
                        goto L_b120;
                    }
                } else {
                    v87 = v84->f0x14_32;
                    v88 = v83->f0x14_32;
                    if (v87 < v88) goto continue_b116;
                    if (v87 > v88) {
                        v82 = v73;
                        goto L_b120;
                    }
                }
                v89 = v59 - 8;
                if (v73 == v59) {
                    v59 = v89;
                } else {
                    v90 = *(uint64_u *)v89;
                    *(ptr_u *)v89 = v84;
                    *(uint64_u *)v82 = v90;
                    v59 = v89;
                }
            continue_b116:
                v73 = v82;
            } while ((uint64_t)v73 > (uint64_t)a2);
        }
    L_b120:
        if (v66 == a3 && v82 == a2) {
            a1->f0x0_64 = (uint64_t)v59;
            a1->f0x8_64 = (uint64_t)v72;
            return;
        }
        if (v82 == a2) {
            v91 = *(uint64_u *)v59;
            if (v72 != v66) {
                *(uint64_u *)v59 = *(uint64_u *)v72;
                *(uint64_u *)v72 = v91;
                v91 = *(uint64_u *)v59;
            }
            *(uint64_u *)v59 = *(uint64_u *)v66;
            *(uint64_u *)v66 = v91;
            v66 = v66 + 8;
            v59 = v59 + 8;
            v72 = v72 + 8;
            v73 = v82;
        } else {
            v73 = v82 - 8;
            if (v66 == a3) {
                v92 = v59 - 8;
                v93 = *(uint64_u *)v92;
                if (v82 != v59) {
                    v94 = *(uint64_u *)v73;
                    *(uint64_u *)v73 = v93;
                    *(uint64_u *)v92 = v94;
                    v93 = v94;
                }
                v72 = v72 - 8;
                *(uint64_u *)v92 = *(uint64_u *)v72;
                *(uint64_u *)v72 = v93;
                v59 = v92;
            } else {
                v95 = *(uint64_u *)v66;
                *(uint64_u *)v66 = *(uint64_u *)v73;
                *(uint64_u *)v73 = v95;
                v66 = v66 + 8;
            }
        }
    }
}
