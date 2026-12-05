#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421205e0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140301860.h"
#include "unsorted/1450c1db0.h"

void sub_1421205e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v8, v21, v30, v41, v51, v53, v56, v57, v58, v66, v68, v71, v81, v84, v87, v96,
        v100, v107, v130, v139, v140, v141, v143, v144, v145;
    void *v2, *v11, *v16, *v26, *v32, *v35, *v37, *v45, *v50, *v59, *v72, *v73, *v78, *v82, *v88, *v93,
        *v108, *v115, *v122, *v123, *v131, *v138, *v142, *v146, *v147, *v153, *v154, *v157;
    int64_t v3, v6, v9, v10, v15, v20, v22, v23, v24, v25, v31, v36;
    struct s_1421205e0_58 *v7;
    struct s_1421205e0_59 *v12;
    struct s_1421205e0_60 *v13;
    uint128_t v14, v18, v29, v34, v40, v44, v48, v55, v62, v65, v70, v76, v80, v86, v91, v95, v99, v103,
        v106, v111, v114, v118, v121, v126, v129, v134, v137, v150, v152, v156;
    struct s_1421205e0_61 *v17;
    struct s_1421205e0_46 *v19, *v42, *v46, *v89, *v92, *v109, *v113, *v133, *v136;
    struct s_1421205e0_62 *v27;
    struct s_1421205e0_63 *v28;
    struct s_1421205e0_64 *v33;
    struct s_1421205e0_55 *v38;
    struct s_1421205e0_32 *v39, *v47, *v52, *v64, *v116, *v120, *v125, *v127, *v148, *v149;
    struct s_1421205e0_56 *v43;
    float v49;
    struct s_1421205e0_35 *v54;
    struct s_1421205e0_36 *v60;
    struct s_1421205e0_37 *v61;
    struct s_1421205e0_38 *v63;
    struct s_1421205e0_39 *v67;
    struct s_1421205e0_40 *v69;
    struct s_1421205e0_41 *v74, *v77;
    struct s_1421205e0_42 *v75;
    struct s_1421205e0_43 *v79;
    struct s_1421205e0_44 *v83;
    struct s_1421205e0_45 *v85;
    struct s_1421205e0_47 *v90;
    struct s_1421205e0_48 *v94;
    struct s_1421205e0_49 *v97;
    struct s_1421205e0_50 *v98;
    struct s_1421205e0_51 *v101;
    struct s_1421205e0_52 *v102;
    struct s_1421205e0_53 *v104;
    struct s_1421205e0_54 *v105;
    struct s_1421205e0_57 *v110, *v112, *v117, *v119, *v124, *v128, *v132, *v135;
    struct s_1421205e0_33 *v151;
    struct s_1421205e0_34 *v155;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            local_68 = v3;
            if ((int64_t)a3 < 1) {
                v4 = v1 >> 3;
                v5 = v4 - 1;
                local_70 = v4;
                local_60 = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    if (v3 > v6) {
                        v9 = v8;
                    } else {
                        v10 = v8;
                        do {
                            v11 = a1 + (v10 << 4);
                            v12 = *(ptr_u *)(v11 + 8);
                            v13 = *(ptr_u *)(v11 + 16);
                            v14 = sub_1450c6c60(v13->f0x64_32, v13->f0x68_64);
                            if (as_f32((uint32_t)sub_1450c6c60(v12->f0x64_32, v12->f0x68_64)) > as_f32((uint32_t)v14)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)(a1 + (v9 << 3));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v9 == v6) {
                        *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        for (;;) {
                            v15 = (v9 - 1) >> 1;
                            v16 = a1 + (v15 << 3);
                            v17 = *(ptr_u *)v16;
                            v18 = sub_1450c6c60(v17->f0x64_32, v17->f0x68_64);
                            if (!(as_f32((uint32_t)sub_1450c6c60(v7->f0x64_32, v7->f0x68_64)) > as_f32((uint32_t)v18))) break;
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)v16;
                            if (v15 < v3) {
                                v9 = v15;
                                goto continue_b92;
                            }
                            v9 = v15;
                        }
                    }
                continue_b92:
                    *(ptr_u *)(a1 + (v9 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    a2 = a2 - 8;
                    v19 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v20 = (uint64_t)a2 - (uint64_t)a1;
                    v21 = v20 >> 3;
                    v22 = v21 - 1;
                    local_68 = v22;
                    v23 = v22 >> 1;
                    if (v23 < 1) {
                        v24 = 0;
                    } else {
                        v25 = 0;
                        do {
                            v26 = a1 + (v25 << 4);
                            v27 = *(ptr_u *)(v26 + 8);
                            v28 = *(ptr_u *)(v26 + 16);
                            v29 = sub_1450c6c60(v28->f0x64_32, v28->f0x68_64);
                            if (as_f32((uint32_t)sub_1450c6c60(v27->f0x64_32, v27->f0x68_64)) > as_f32((uint32_t)v29)) {
                                v24 = (v25 << 1) + 1;
                            } else {
                                v24 = (v25 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v25 << 3)) = *(uint64_u *)(a1 + (v24 << 3));
                            v25 = v24;
                        } while (v25 < v23);
                    }
                    if (((uint8_t)v20 & 8) == 0 && v24 == v23) {
                        *(uint64_u *)(a1 + (v23 << 3)) = *(uint64_u *)(a1 + (v21 << 3) - 8);
                        v24 = v22;
                    }
                    if (v24 < 1) goto continue_b110;
                    for (;;) {
                        v30 = v24 - 1;
                        v31 = v30 >> 1;
                        v32 = a1 + (v31 << 3);
                        v33 = *(ptr_u *)v32;
                        v34 = sub_1450c6c60(v33->f0x64_32, v33->f0x68_64);
                        if (!(as_f32((uint32_t)sub_1450c6c60(v19->f0x64_32, v19->f0x68_64)) > as_f32((uint32_t)v34))) break;
                        *(uint64_u *)(a1 + (v24 << 3)) = *(uint64_u *)v32;
                        if (v30 <= 1) {
                            v24 = 0;
                            break;
                        }
                        v24 = v31;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v24 << 3)) = v19;
                } while (v20 > 8);
                return;
            }
            v35 = a2 - 8;
            v36 = (int64_t)((uint64_t)v35 - (uint64_t)a1) >> 3;
            v37 = a1 + (v3 << 3);
            if (v36 < 41) {
                v38 = *(ptr_u *)v37;
                v39 = *(ptr_u *)a1;
                v40 = sub_1450c6c60(v38->f0x64_32, v38->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v39->f0x64_32, v39->f0x68_64)) > as_f32((uint32_t)v40)) {
                    v41 = *(uint64_u *)v37;
                    *(uint64_u *)v37 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v41;
                }
                v42 = *(ptr_u *)v35;
                v43 = *(ptr_u *)v37;
                v44 = sub_1450c6c60(v42->f0x64_32, v42->f0x68_64);
                if (!(as_f32((uint32_t)sub_1450c6c60(v43->f0x64_32, v43->f0x68_64)) > as_f32((uint32_t)v44))) {
                    v45 = v37;
                    goto L_b36;
                }
                v46 = *(ptr_u *)v35;
                *(uint64_u *)v35 = *(uint64_u *)v37;
                *(ptr_u *)v37 = v46;
                v47 = *(ptr_u *)a1;
                v48 = sub_1450c6c60(v46->f0x64_32, v46->f0x68_64);
                v49 = as_f32((uint32_t)sub_1450c6c60(v47->f0x64_32, v47->f0x68_64));
                local_78 = (uint64_t)a1;
                if (!(v49 > as_f32((uint32_t)v48))) {
                    v45 = v37;
                    goto L_b36;
                }
                v50 = a1;
            } else {
                v51 = v36 + 1;
                v52 = *(ptr_u *)a1;
                v53 = v51 & 0xfffffffffffffff8;
                v50 = a1 + v53;
                v54 = *(ptr_u *)v50;
                local_78 = (uint64_t)v50;
                v55 = sub_1450c6c60(v54->f0x64_32, v54->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v52->f0x64_32, v52->f0x68_64)) > as_f32((uint32_t)v55)) {
                    v56 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v56;
                }
                v57 = v51 >> 3;
                v58 = v57 << 4;
                v59 = a1 + v58;
                v60 = *(ptr_u *)v59;
                v61 = *(ptr_u *)v50;
                v62 = sub_1450c6c60(v60->f0x64_32, v60->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v61->f0x64_32, v61->f0x68_64)) > as_f32((uint32_t)v62)) {
                    v63 = *(ptr_u *)v59;
                    *(uint64_u *)v59 = *(uint64_u *)v50;
                    *(ptr_u *)v50 = v63;
                    v64 = *(ptr_u *)a1;
                    v65 = sub_1450c6c60(v63->f0x64_32, v63->f0x68_64);
                    if (as_f32((uint32_t)sub_1450c6c60(v64->f0x64_32, v64->f0x68_64)) > as_f32((uint32_t)v65)) {
                        v66 = *(uint64_u *)v50;
                        *(uint64_u *)v50 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v66;
                    }
                }
                v67 = *(ptr_u *)v37;
                v68 = -v57;
                v69 = *(ptr_u *)(v37 - v53);
                v70 = sub_1450c6c60(v67->f0x64_32, v67->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v69->f0x64_32, v69->f0x68_64)) > as_f32((uint32_t)v70)) {
                    v71 = *(uint64_u *)v37;
                    v72 = v37 + (v68 << 3);
                    *(uint64_u *)v37 = *(uint64_u *)v72;
                    *(uint64_u *)v72 = v71;
                }
                v73 = v37 + v53;
                v74 = *(ptr_u *)v73;
                v75 = *(ptr_u *)v37;
                v76 = sub_1450c6c60(v74->f0x64_32, v74->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v75->f0x64_32, v75->f0x68_64)) > as_f32((uint32_t)v76)) {
                    v77 = *(ptr_u *)v73;
                    *(uint64_u *)v73 = *(uint64_u *)v37;
                    *(ptr_u *)v37 = v77;
                    v78 = v37 + (v68 << 3);
                    v79 = *(ptr_u *)v78;
                    v80 = sub_1450c6c60(v77->f0x64_32, v77->f0x68_64);
                    if (as_f32((uint32_t)sub_1450c6c60(v79->f0x64_32, v79->f0x68_64)) > as_f32((uint32_t)v80)) {
                        v81 = *(uint64_u *)v37;
                        *(uint64_u *)v37 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v81;
                    }
                }
                v82 = v35 + (v68 << 3);
                v83 = *(ptr_u *)v82;
                v84 = -(v57 << 1);
                v85 = *(ptr_u *)(v35 - v58);
                v86 = sub_1450c6c60(v83->f0x64_32, v83->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v85->f0x64_32, v85->f0x68_64)) > as_f32((uint32_t)v86)) {
                    v87 = *(uint64_u *)v82;
                    v88 = v35 + (v84 << 3);
                    *(uint64_u *)v82 = *(uint64_u *)v88;
                    *(uint64_u *)v88 = v87;
                }
                v89 = *(ptr_u *)v35;
                v90 = *(ptr_u *)v82;
                v91 = sub_1450c6c60(v89->f0x64_32, v89->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v90->f0x64_32, v90->f0x68_64)) > as_f32((uint32_t)v91)) {
                    v92 = *(ptr_u *)v35;
                    *(uint64_u *)v35 = *(uint64_u *)v82;
                    *(ptr_u *)v82 = v92;
                    v93 = v35 + (v84 << 3);
                    v94 = *(ptr_u *)v93;
                    v95 = sub_1450c6c60(v92->f0x64_32, v92->f0x68_64);
                    if (as_f32((uint32_t)sub_1450c6c60(v94->f0x64_32, v94->f0x68_64)) > as_f32((uint32_t)v95)) {
                        v96 = *(uint64_u *)v82;
                        *(uint64_u *)v82 = *(uint64_u *)v93;
                        *(uint64_u *)v93 = v96;
                    }
                }
                v97 = *(ptr_u *)v37;
                v98 = *(ptr_u *)v50;
                v99 = sub_1450c6c60(v97->f0x64_32, v97->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v98->f0x64_32, v98->f0x68_64)) > as_f32((uint32_t)v99)) {
                    v100 = *(uint64_u *)v37;
                    *(uint64_u *)v37 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = v100;
                }
                v101 = *(ptr_u *)v82;
                v102 = *(ptr_u *)v37;
                v103 = sub_1450c6c60(v101->f0x64_32, v101->f0x68_64);
                if (!(as_f32((uint32_t)sub_1450c6c60(v102->f0x64_32, v102->f0x68_64)) > as_f32((uint32_t)v103))) {
                    v45 = v37;
                    goto L_b36;
                }
                v104 = *(ptr_u *)v82;
                *(uint64_u *)v82 = *(uint64_u *)v37;
                *(ptr_u *)v37 = v104;
                v105 = *(ptr_u *)v50;
                v106 = sub_1450c6c60(v104->f0x64_32, v104->f0x68_64);
                if (!(as_f32((uint32_t)sub_1450c6c60(v105->f0x64_32, v105->f0x68_64)) > as_f32((uint32_t)v106))) {
                    v45 = v37;
                    goto L_b36;
                }
            }
            v107 = *(uint64_u *)v37;
            *(uint64_u *)v37 = *(uint64_u *)v50;
            *(uint64_u *)v50 = v107;
            v45 = v37;
        L_b36:
            while ((uint64_t)v45 > (uint64_t)a1) {
                v108 = v45 - 8;
                v109 = *(ptr_u *)v108;
                v110 = *(ptr_u *)v45;
                v111 = sub_1450c6c60(v109->f0x64_32, v109->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v110->f0x64_32, v110->f0x68_64)) > as_f32((uint32_t)v111)) break;
                v112 = *(ptr_u *)v45;
                v113 = *(ptr_u *)v108;
                v114 = sub_1450c6c60(v112->f0x64_32, v112->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v113->f0x64_32, v113->f0x68_64)) > as_f32((uint32_t)v114)) break;
                v45 = v108;
            }
            v115 = v37 + 8;
            while ((uint64_t)v115 < (uint64_t)a2) {
                v116 = *(ptr_u *)v115;
                v117 = *(ptr_u *)v45;
                v118 = sub_1450c6c60(v116->f0x64_32, v116->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v117->f0x64_32, v117->f0x68_64)) > as_f32((uint32_t)v118)) break;
                v119 = *(ptr_u *)v45;
                v120 = *(ptr_u *)v115;
                v121 = sub_1450c6c60(v119->f0x64_32, v119->f0x68_64);
                if (as_f32((uint32_t)sub_1450c6c60(v120->f0x64_32, v120->f0x68_64)) > as_f32((uint32_t)v121)) break;
                v115 = v115 + 8;
            }
            v122 = v115;
            v123 = v45;
            for (;;) {
                if ((uint64_t)v115 < (uint64_t)a2) {
                    v124 = *(ptr_u *)v45;
                    v125 = *(ptr_u *)v115;
                    v126 = sub_1450c6c60(v124->f0x64_32, v124->f0x68_64);
                    if (!(as_f32((uint32_t)sub_1450c6c60(v125->f0x64_32, v125->f0x68_64)) > as_f32((uint32_t)v126))) {
                        v127 = *(ptr_u *)v115;
                        v128 = *(ptr_u *)v45;
                        v129 = sub_1450c6c60(v127->f0x64_32, v127->f0x68_64);
                        if (as_f32((uint32_t)sub_1450c6c60(v128->f0x64_32, v128->f0x68_64)) > as_f32((uint32_t)v129)) goto L_b51;
                        if (v115 != v122) {
                            v130 = *(uint64_u *)v122;
                            *(uint64_u *)v122 = *(uint64_u *)v115;
                            *(uint64_u *)v115 = v130;
                        }
                        v122 = v122 + 8;
                    }
                    v115 = v115 + 8;
                    continue;
                }
            L_b51:
                if ((uint64_t)v123 <= (uint64_t)a1) {
                    v131 = v123;
                } else {
                    do {
                        v132 = *(ptr_u *)v45;
                        v131 = v123 - 8;
                        v133 = *(ptr_u *)v131;
                        v134 = sub_1450c6c60(v133->f0x64_32, v133->f0x68_64);
                        if (!(as_f32((uint32_t)sub_1450c6c60(v132->f0x64_32, v132->f0x68_64)) > as_f32((uint32_t)v134))) {
                            v135 = *(ptr_u *)v45;
                            v136 = *(ptr_u *)v131;
                            v137 = sub_1450c6c60(v135->f0x64_32, v135->f0x68_64);
                            if (as_f32((uint32_t)sub_1450c6c60(v136->f0x64_32, v136->f0x68_64)) > as_f32((uint32_t)v137)) {
                                v131 = v123;
                                goto L_b60;
                            }
                            v138 = v45 - 8;
                            if (v123 == v45) {
                                v45 = v138;
                            } else {
                                v139 = *(uint64_u *)v138;
                                *(uint64_u *)v138 = *(uint64_u *)v131;
                                *(uint64_u *)v131 = v139;
                                v45 = v138;
                            }
                        }
                        v123 = v131;
                    } while ((uint64_t)v123 > (uint64_t)a1);
                }
            L_b60:
                if (v115 == a2 && v131 == a1) break;
                if (v131 == a1) {
                    if (v122 != v115) {
                        v140 = *(uint64_u *)v45;
                        *(uint64_u *)v45 = *(uint64_u *)v122;
                        *(uint64_u *)v122 = v140;
                    }
                    v141 = *(uint64_u *)v45;
                    *(uint64_u *)v45 = *(uint64_u *)v115;
                    *(uint64_u *)v115 = v141;
                    v115 = v115 + 8;
                    v45 = v45 + 8;
                    v122 = v122 + 8;
                    v123 = v131;
                } else {
                    v123 = v131 - 8;
                    if (v115 == a2) {
                        v142 = v45 - 8;
                        v143 = *(uint64_u *)v142;
                        if (v131 != v45) {
                            v144 = *(uint64_u *)v123;
                            *(uint64_u *)v123 = v143;
                            *(uint64_u *)v142 = v144;
                            v143 = v144;
                        }
                        v122 = v122 - 8;
                        *(uint64_u *)v142 = *(uint64_u *)v122;
                        *(uint64_u *)v122 = v143;
                        v45 = v142;
                    } else {
                        v145 = *(uint64_u *)v115;
                        *(uint64_u *)v115 = *(uint64_u *)v123;
                        *(uint64_u *)v123 = v145;
                        v115 = v115 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            local_70 = a3;
            if ((int64_t)((uint64_t)v45 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v122)) {
                sub_1421205e0(v122, a2, a3);
                local_60 = (uint64_t)v45;
                a2 = v45;
                v122 = a1;
                v2 = v45;
            } else {
                sub_1421205e0(a1, v45, a3);
                local_60 = (uint64_t)a2;
                a1 = v122;
                v2 = a2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v122;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v146 = a1 + 8;
    if (v146 == a2) {
        return;
    }
    v147 = a1;
    for (;;) {
        v148 = *(ptr_u *)a1;
        v149 = *(ptr_u *)(v147 + 8);
        v150 = sub_1450c6c60(v149->f0x64_32, v149->f0x68_64);
        if (!(as_f32((uint32_t)sub_1450c6c60(v148->f0x64_32, v148->f0x68_64)) > as_f32((uint32_t)v150))) {
            v151 = *(ptr_u *)(v146 - 8);
            v152 = sub_1450c6c60(v149->f0x64_32, v149->f0x68_64);
            if (!(as_f32((uint32_t)sub_1450c6c60(v151->f0x64_32, v151->f0x68_64)) > as_f32((uint32_t)v152))) {
                v153 = v146;
                goto continue_b6;
            }
            v154 = v146;
            for (;;) {
                v153 = v154 - 8;
                v155 = *(ptr_u *)(v154 - 16);
                *(uint64_u *)v154 = *(uint64_u *)v153;
                v156 = sub_1450c6c60(v149->f0x64_32, v149->f0x68_64);
                if (!(as_f32((uint32_t)sub_1450c6c60(v155->f0x64_32, v155->f0x68_64)) > as_f32((uint32_t)v156))) break;
                v154 = v153;
            }
        } else {
            sub_140301860(a1, v146, v147 + 16);
            v153 = a1;
        }
    continue_b6:
        v157 = v146 + 8;
        *(ptr_u *)v153 = v149;
        if (v157 == a2) {
            return;
        }
        v147 = v146;
        v146 = v157;
    }
}
