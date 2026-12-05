#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141284260.h"
#include "unsorted/140068c00.h"
#include "unsorted/140301860.h"

void sub_141284260(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v7, v18, v26, v42, v43, v44, v50, v58, v67, v97, v104, v105, v107, v108, v109;
    void *v2, *v10, *v23, *v30, *v31, *v39, *v45, *v51, *v61, *v64, *v68, *v75, *v86, *v89, *v92, *v93,
        *v98, *v103, *v106, *v110, *v111, *v116, *v121;
    int64_t v3, v5, v8, v9, v13, v17, v19, v20, v21, v22, v27, v32;
    struct s_141284260_43 *v6;
    struct s_141284260_44 *v11;
    uint128_t v12, v15, v25, v29, v36, v38, v41, v49, v53, v55, v60, v63, v66, v72, v74, v77, v81, v83,
        v85, v88, v91, v95, v101, v115, v118, v119, v120;
    struct s_141284260_46 *v14;
    struct s_141284260_32 *v16, *v33, *v35, *v37, *v40, *v46, *v47, *v52, *v54, *v69, *v73, *v94, *v100,
        *v112, *v113, *v117;
    struct s_141284260_47 *v24;
    struct s_141284260_49 *v28;
    struct s_141284c70_0 *v34, *v48, *v71, *v114;
    struct s_141284260_33 *v56, *v62;
    struct s_141284c70_0 *v57;
    struct s_141284260_34 *v59;
    struct s_141284260_35 *v65;
    struct s_141284260_36 *v70;
    struct s_141284260_37 *v76;
    struct s_141284260_38 *v78;
    struct s_141284c70_0 *v79;
    struct s_141284260_39 *v80;
    struct s_141284260_40 *v82;
    struct s_141284260_41 *v84;
    struct s_141284260_42 *v87, *v90, *v99;
    float v96, v102;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        local_88 = (uint64_t)a1;
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            local_68 = v3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    v7 = v3 - 1;
                    if (v3 > v5) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = a1 + (v9 << 4);
                            v11 = *(ptr_u *)(v10 + 8);
                            v12 = sub_141284c70(*(uint64_u *)(*(uint64_u *)(v10 + 16) + 0x2a010));
                            if (as_f32((uint32_t)v12) > as_f32((uint32_t)sub_141284c70(v11->f0x2a010_64))) {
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
                        for (;;) {
                            v13 = (v8 - 1) >> 1;
                            v14 = *(ptr_u *)(a1 + (v13 << 3));
                            v15 = sub_141284c70(v14->f0x2a010_64);
                            if (!(as_f32((uint32_t)v15) > as_f32((uint32_t)sub_141284c70(v6->f0x2a010_64)))) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v14;
                            if (v13 < v3) {
                                v8 = v13;
                                goto continue_b90;
                            }
                            v8 = v13;
                        }
                    }
                continue_b90:
                    *(ptr_u *)(a1 + (v8 << 3)) = v6;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    a2 = a2 - 8;
                    v16 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = a1 + (v22 << 4);
                            v24 = *(ptr_u *)(v23 + 8);
                            v25 = sub_141284c70(*(uint64_u *)(*(uint64_u *)(v23 + 16) + 0x2a010));
                            if (as_f32((uint32_t)v25) > as_f32((uint32_t)sub_141284c70(v24->f0x2a010_64))) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v22 << 3)) = *(uint64_u *)(a1 + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b108;
                    for (;;) {
                        v26 = v21 - 1;
                        v27 = v26 >> 1;
                        v28 = *(ptr_u *)(a1 + (v27 << 3));
                        v29 = sub_141284c70(v28->f0x2a010_64);
                        if (!(as_f32((uint32_t)v29) > as_f32((uint32_t)sub_141284c70(v16->f0x2a010_64)))) break;
                        *(ptr_u *)(a1 + (v21 << 3)) = v28;
                        if (v26 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v27;
                    }
                continue_b108:
                    *(ptr_u *)(a1 + (v21 << 3)) = v16;
                } while (v17 > 8);
                return;
            }
            v30 = a1 + (v3 << 3);
            v31 = a2 - 8;
            local_78 = (uint64_t)v31;
            v32 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 3;
            if (v32 < 41) {
                v33 = *(ptr_u *)v30;
                v34 = (struct s_141284c70_0 *)v33->f0x2a010_64;
                v35 = *(ptr_u *)a1;
                v36 = sub_141284c70(v34);
                if (as_f32((uint32_t)v36) > as_f32((uint32_t)sub_141284c70(v35->f0x2a010_64))) {
                    *(ptr_u *)v30 = v35;
                    *(ptr_u *)a1 = v33;
                    v33 = *(ptr_u *)v30;
                    v34 = (struct s_141284c70_0 *)v33->f0x2a010_64;
                }
                v37 = *(ptr_u *)v31;
                v38 = sub_141284c70(v37->f0x2a010_64);
                if (!(as_f32((uint32_t)v38) > as_f32((uint32_t)sub_141284c70(v34)))) {
                    v39 = v30;
                } else {
                    *(ptr_u *)v31 = v33;
                    *(ptr_u *)v30 = v37;
                    v40 = *(ptr_u *)a1;
                    v41 = sub_141284c70(v37->f0x2a010_64);
                    if (as_f32((uint32_t)v41) > as_f32((uint32_t)sub_141284c70(v40->f0x2a010_64))) {
                        *(ptr_u *)v30 = v40;
                        *(ptr_u *)a1 = v37;
                        v39 = v30;
                    } else {
                        v39 = v30;
                    }
                }
            } else {
                v42 = v32 + 1;
                v43 = v42 & 0xfffffffffffffff8;
                v44 = v42 >> 3;
                local_80 = v44;
                v45 = a1 + v43;
                v46 = *(ptr_u *)v45;
                v47 = *(ptr_u *)a1;
                v48 = (struct s_141284c70_0 *)v46->f0x2a010_64;
                v49 = sub_141284c70(v48);
                if (as_f32((uint32_t)v49) > as_f32((uint32_t)sub_141284c70(v47->f0x2a010_64))) {
                    *(ptr_u *)v45 = v47;
                    *(ptr_u *)a1 = v46;
                    v46 = *(ptr_u *)v45;
                    v48 = (struct s_141284c70_0 *)v46->f0x2a010_64;
                }
                v50 = v44 << 4;
                v51 = a1 + v50;
                v52 = *(ptr_u *)v51;
                v53 = sub_141284c70(v52->f0x2a010_64);
                if (as_f32((uint32_t)v53) > as_f32((uint32_t)sub_141284c70(v48))) {
                    *(ptr_u *)v51 = v46;
                    *(ptr_u *)v45 = v52;
                    v54 = *(ptr_u *)a1;
                    v55 = sub_141284c70(v52->f0x2a010_64);
                    if (as_f32((uint32_t)v55) > as_f32((uint32_t)sub_141284c70(v54->f0x2a010_64))) {
                        *(ptr_u *)v45 = v54;
                        *(ptr_u *)a1 = v52;
                    }
                }
                v56 = *(ptr_u *)v30;
                v57 = (struct s_141284c70_0 *)v56->f0x2a010_64;
                v58 = -v44;
                v59 = *(ptr_u *)(v30 - v43);
                v60 = sub_141284c70(v57);
                if (as_f32((uint32_t)v60) > as_f32((uint32_t)sub_141284c70(v59->f0x2a010_64))) {
                    *(ptr_u *)v30 = v59;
                    *(ptr_u *)(v30 + (v58 << 3)) = v56;
                    v56 = *(ptr_u *)v30;
                    v57 = (struct s_141284c70_0 *)v56->f0x2a010_64;
                }
                v61 = v30 + v43;
                v62 = *(ptr_u *)v61;
                v63 = sub_141284c70(v62->f0x2a010_64);
                if (as_f32((uint32_t)v63) > as_f32((uint32_t)sub_141284c70(v57))) {
                    *(ptr_u *)v61 = v56;
                    *(ptr_u *)v30 = v62;
                    v64 = v30 + (v58 << 3);
                    v65 = *(ptr_u *)v64;
                    v66 = sub_141284c70(v62->f0x2a010_64);
                    if (as_f32((uint32_t)v66) > as_f32((uint32_t)sub_141284c70(v65->f0x2a010_64))) {
                        *(ptr_u *)v30 = v65;
                        *(ptr_u *)v64 = v62;
                    }
                }
                v67 = -(v44 << 1);
                v68 = v31 + (v58 << 3);
                v69 = *(ptr_u *)v68;
                v70 = *(ptr_u *)(v31 - v50);
                v71 = (struct s_141284c70_0 *)v69->f0x2a010_64;
                v72 = sub_141284c70(v71);
                if (as_f32((uint32_t)v72) > as_f32((uint32_t)sub_141284c70(v70->f0x2a010_64))) {
                    *(ptr_u *)v68 = v70;
                    *(ptr_u *)(v31 + (v67 << 3)) = v69;
                    v69 = *(ptr_u *)v68;
                    v71 = (struct s_141284c70_0 *)v69->f0x2a010_64;
                }
                v73 = *(ptr_u *)v31;
                v74 = sub_141284c70(v73->f0x2a010_64);
                if (as_f32((uint32_t)v74) > as_f32((uint32_t)sub_141284c70(v71))) {
                    *(ptr_u *)v31 = v69;
                    *(ptr_u *)v68 = v73;
                    v75 = v31 + (v67 << 3);
                    v76 = *(ptr_u *)v75;
                    v77 = sub_141284c70(v73->f0x2a010_64);
                    if (as_f32((uint32_t)v77) > as_f32((uint32_t)sub_141284c70(v76->f0x2a010_64))) {
                        *(ptr_u *)v68 = v76;
                        *(ptr_u *)v75 = v73;
                    }
                }
                v78 = *(ptr_u *)v30;
                v79 = (struct s_141284c70_0 *)v78->f0x2a010_64;
                v80 = *(ptr_u *)v45;
                v81 = sub_141284c70(v79);
                if (as_f32((uint32_t)v81) > as_f32((uint32_t)sub_141284c70(v80->f0x2a010_64))) {
                    *(ptr_u *)v30 = v80;
                    *(ptr_u *)v45 = v78;
                    v78 = *(ptr_u *)v30;
                    v79 = (struct s_141284c70_0 *)v78->f0x2a010_64;
                }
                v82 = *(ptr_u *)v68;
                v83 = sub_141284c70(v82->f0x2a010_64);
                if (!(as_f32((uint32_t)v83) > as_f32((uint32_t)sub_141284c70(v79)))) {
                    v39 = v30;
                } else {
                    *(ptr_u *)v68 = v78;
                    *(ptr_u *)v30 = v82;
                    v84 = *(ptr_u *)v45;
                    v85 = sub_141284c70(v82->f0x2a010_64);
                    if (!(as_f32((uint32_t)v85) > as_f32((uint32_t)sub_141284c70(v84->f0x2a010_64)))) {
                        v39 = v30;
                    } else {
                        *(ptr_u *)v30 = v84;
                        *(ptr_u *)v45 = v82;
                        v39 = v30;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                v86 = v39 - 8;
                v87 = *(ptr_u *)v39;
                v88 = sub_141284c70(*(uint64_u *)(*(uint64_u *)v86 + 0x2a010));
                if (f32_lessgreater(as_f32((uint32_t)v88), as_f32((uint32_t)sub_141284c70(v87->f0x2a010_64)))) break;
                v39 = v86;
            }
            v89 = v30 + 8;
            while ((uint64_t)v89 < (uint64_t)a2) {
                v90 = *(ptr_u *)v39;
                v91 = sub_141284c70(*(uint64_u *)(*(uint64_u *)v89 + 0x2a010));
                if (f32_lessgreater(as_f32((uint32_t)v91), as_f32((uint32_t)sub_141284c70(v90->f0x2a010_64)))) break;
                v89 = v89 + 8;
            }
            v92 = v89;
            v93 = v39;
            for (;;) {
                if ((uint64_t)v89 < (uint64_t)a2) {
                    v94 = *(ptr_u *)v89;
                    v95 = sub_141284c70(*(uint64_u *)(*(uint64_u *)v39 + 0x2a010));
                    v96 = as_f32((uint32_t)sub_141284c70(v94->f0x2a010_64));
                    if (!(as_f32((uint32_t)v95) > v96)) {
                        if (v96 > as_f32((uint32_t)v95)) goto L_b45;
                        if (v89 != v92) {
                            v97 = *(uint64_u *)v92;
                            *(ptr_u *)v92 = v94;
                            *(uint64_u *)v89 = v97;
                        }
                        v92 = v92 + 8;
                    }
                    v89 = v89 + 8;
                    continue;
                }
            L_b45:
                if ((uint64_t)v93 <= (uint64_t)a1) {
                    v98 = v93;
                } else {
                    do {
                        v99 = *(ptr_u *)v39;
                        v98 = v93 - 8;
                        v100 = *(ptr_u *)v98;
                        v101 = sub_141284c70(v100->f0x2a010_64);
                        v102 = as_f32((uint32_t)sub_141284c70(v99->f0x2a010_64));
                        if (!(as_f32((uint32_t)v101) > v102)) {
                            if (v102 > as_f32((uint32_t)v101)) {
                                v98 = v93;
                                goto L_b54;
                            }
                            v103 = v39 - 8;
                            if (v93 == v39) {
                                v39 = v103;
                            } else {
                                v104 = *(uint64_u *)v103;
                                *(ptr_u *)v103 = v100;
                                *(uint64_u *)v98 = v104;
                                v39 = v103;
                            }
                        }
                        v93 = v98;
                    } while ((uint64_t)v93 > (uint64_t)a1);
                }
            L_b54:
                if (v89 == a2 && v98 == a1) break;
                if (v98 == a1) {
                    v105 = *(uint64_u *)v39;
                    if (v92 != v89) {
                        *(uint64_u *)v39 = *(uint64_u *)v92;
                        *(uint64_u *)v92 = v105;
                        v105 = *(uint64_u *)v39;
                    }
                    *(uint64_u *)v39 = *(uint64_u *)v89;
                    *(uint64_u *)v89 = v105;
                    v89 = v89 + 8;
                    v39 = v39 + 8;
                    v92 = v92 + 8;
                    v93 = v98;
                } else {
                    v93 = v98 - 8;
                    if (v89 == a2) {
                        v106 = v39 - 8;
                        v107 = *(uint64_u *)v106;
                        if (v98 != v39) {
                            v108 = *(uint64_u *)v93;
                            *(uint64_u *)v93 = v107;
                            *(uint64_u *)v106 = v108;
                            v107 = v108;
                        }
                        v92 = v92 - 8;
                        *(uint64_u *)v106 = *(uint64_u *)v92;
                        *(uint64_u *)v92 = v107;
                        v39 = v106;
                    } else {
                        v109 = *(uint64_u *)v89;
                        *(uint64_u *)v89 = *(uint64_u *)v93;
                        *(uint64_u *)v93 = v109;
                        v89 = v89 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            local_70 = a3;
            if ((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v92)) {
                sub_141284260(v92, a2, a3);
                local_60 = (uint64_t)v39;
                a2 = v39;
                v92 = a1;
                v2 = v39;
            } else {
                sub_141284260(a1, v39, a3);
                local_88 = (uint64_t)v92;
                local_60 = (uint64_t)a2;
                a1 = v92;
                v2 = a2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v92;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v110 = a1 + 8;
    if (v110 == a2) {
        return;
    }
    v111 = a1;
    for (;;) {
        v112 = *(ptr_u *)a1;
        v113 = *(ptr_u *)(v111 + 8);
        v114 = (struct s_141284c70_0 *)v113->f0x2a010_64;
        v115 = sub_141284c70(v114);
        if (as_f32((uint32_t)v115) > as_f32((uint32_t)sub_141284c70(v112->f0x2a010_64))) {
            sub_140301860(a1, v110, v111 + 16);
            v116 = a1;
        } else {
            v117 = *(ptr_u *)(v110 - 8);
            v118 = sub_141284c70(v114);
            if (!(as_f32((uint32_t)v118) > as_f32((uint32_t)sub_141284c70(v117->f0x2a010_64)))) {
                v116 = v110;
                goto continue_b6;
            }
            v116 = v110;
            for (;;) {
                *(ptr_u *)v116 = v117;
                v117 = *(ptr_u *)(v116 - 16);
                v119 = sub_141284c70(v113->f0x2a010_64);
                v120 = sub_141284c70(v117->f0x2a010_64);
                v116 = v116 - 8;
                if (!(as_f32((uint32_t)v119) > as_f32((uint32_t)v120))) break;
            }
        }
    continue_b6:
        v121 = v110 + 8;
        *(ptr_u *)v116 = v113;
        if (v121 == a2) {
            return;
        }
        v111 = v110;
        v110 = v121;
    }
}

float sub_141284c70(struct s_141284c70_0 *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return as_f32(a1->f0x2c_32);
}
