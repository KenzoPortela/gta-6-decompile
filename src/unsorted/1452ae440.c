#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ae440.h"
#include "unsorted/1421239f0.h"
#include "unsorted/145744e50.h"

void sub_1452ae440(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v7, v9, v18, v19, v26, v38, v61, v94, v103, v106, v107, v108, v109, v110, v114, v126,
        v136, v147;
    void *v2, *v3, *v6, *v10, *v20, *v32, *v36, *v39, *v49, *v70, *v74, *v79, *v86, *v87, *v96, *v102,
        *v104, *v105, *v117, *v131, *v139, *v140, *v145, *v148;
    int64_t v4, v5, v111, v112, v115, v116, v122, v125, v127, v128, v129, v130, v137;
    struct s_1452ae440_32 *v8, *v11, *v21, *v24, *v40, *v46, *v57, *v60, *v62, *v63, *v75, *v83, *v88,
        *v97, *v124, *v141, *v142, *v146;
    uint32_t v12, v13, v14, v15, v16, v22, v23, v28, v29, v30, v34, v35, v42, v43, v44, v47, v48, v53,
        v54, v55, v58, v59, v64, v65, v66, v68, v69, v73, v76, v77, v81, v82, v84, v85, v90, v91, v92,
        v93, v98, v99, v100, v101, v120, v121, v134, v135, v143, v144;
    uint128_t v17, v31, v45, v56, v67, v72;
    struct s_1452ae440_35 *v25;
    struct s_1452ae440_36 *v27;
    struct s_1452ae440_37 *v33;
    struct s_1452ae440_38 *v37;
    struct s_1452ae440_39 *v41;
    struct s_1452ae440_40 *v50;
    struct s_1452ae440_41 *v51;
    struct s_1452ae440_42 *v52;
    struct s_1452ae440_33 *v71;
    struct s_1452ae440_34 *v78, *v80, *v89, *v95;
    struct s_1452ae440_43 *v113;
    struct s_1452ae440_44 *v118;
    struct s_1452ae440_45 *v119;
    struct s_1452ae440_46 *v123;
    struct s_1452ae440_47 *v132;
    struct s_1452ae440_48 *v133;
    struct s_1452ae440_49 *v138;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        if ((int64_t)a3 >= 1) {
            local_78 = a3;
            v2 = a2;
            do {
                local_70 = (uint64_t)a2;
                v3 = v2 - 8;
                local_80 = (uint64_t)v2;
                local_a0 = (uint64_t)v3;
                v4 = (int64_t)((uint64_t)v2 - (uint64_t)a1) >> 4;
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                v6 = a1 + (v4 << 3);
                local_88 = v4;
                if (v5 > 40) {
                    v7 = v5 + 1;
                    v8 = *(ptr_u *)a1;
                    v9 = v7 & 0xfffffffffffffff8;
                    v10 = a1 + v9;
                    v11 = *(ptr_u *)v10;
                    v12 = v8->f0x7c_32;
                    v13 = v8->f0x68_32;
                    local_90 = (uint64_t)v10;
                    v14 = v11->f0x7c_32;
                    v15 = v11->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v15, v14, v13, v12) == 0) {
                        v16 = v15;
                        v17 = v14;
                    } else {
                        *(ptr_u *)v10 = v8;
                        *(ptr_u *)a1 = v11;
                        v11 = *(ptr_u *)v10;
                        v16 = v11->f0x68_32;
                        v17 = v11->f0x7c_32;
                    }
                    v18 = v7 >> 3;
                    v19 = v18 << 4;
                    v20 = a1 + v19;
                    v21 = *(ptr_u *)v20;
                    v22 = v21->f0x7c_32;
                    v23 = v21->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v23, v22, v16, v17) != 0) {
                        *(ptr_u *)v20 = v11;
                        *(ptr_u *)v10 = v21;
                        v24 = *(ptr_u *)a1;
                        if ((uint8_t)sub_1452aee70(v23, v22, v24->f0x68_32, v24->f0x7c_32) != 0) {
                            *(ptr_u *)v10 = v24;
                            *(ptr_u *)a1 = v21;
                        }
                    }
                    v25 = *(ptr_u *)v6;
                    v26 = -v18;
                    local_98 = v26;
                    v27 = *(ptr_u *)(v6 - v9);
                    v28 = v25->f0x7c_32;
                    v29 = v25->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v29, v28, v27->f0x68_32, v27->f0x7c_32) == 0) {
                        v30 = v29;
                        v31 = v28;
                    } else {
                        *(ptr_u *)v6 = v27;
                        *(ptr_u *)(v6 + (v26 << 3)) = v25;
                        v25 = *(ptr_u *)v6;
                        v30 = v25->f0x68_32;
                        v31 = v25->f0x7c_32;
                    }
                    v32 = v6 + v9;
                    v33 = *(ptr_u *)v32;
                    v34 = v33->f0x7c_32;
                    v35 = v33->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v35, v34, v30, v31) != 0) {
                        *(ptr_u *)v32 = v25;
                        *(ptr_u *)v6 = v33;
                        v36 = v6 + (v26 << 3);
                        v37 = *(ptr_u *)v36;
                        if ((uint8_t)sub_1452aee70(v35, v34, v37->f0x68_32, v37->f0x7c_32) != 0) {
                            *(ptr_u *)v6 = v37;
                            *(ptr_u *)v36 = v33;
                        }
                    }
                    v38 = -(v18 << 1);
                    v39 = v3 + (v26 << 3);
                    v40 = *(ptr_u *)v39;
                    v41 = *(ptr_u *)(v3 - v19);
                    v42 = v40->f0x7c_32;
                    v43 = v40->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v43, v42, v41->f0x68_32, v41->f0x7c_32) == 0) {
                        v44 = v43;
                        v45 = v42;
                    } else {
                        *(ptr_u *)v39 = v41;
                        *(ptr_u *)(v3 + (v38 << 3)) = v40;
                        v40 = *(ptr_u *)v39;
                        v44 = v40->f0x68_32;
                        v45 = v40->f0x7c_32;
                    }
                    v46 = *(ptr_u *)v3;
                    v47 = v46->f0x7c_32;
                    v48 = v46->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v48, v47, v44, v45) != 0) {
                        *(ptr_u *)v3 = v40;
                        *(ptr_u *)v39 = v46;
                        v49 = v3 + (v38 << 3);
                        v50 = *(ptr_u *)v49;
                        if ((uint8_t)sub_1452aee70(v48, v47, v50->f0x68_32, v50->f0x7c_32) != 0) {
                            *(ptr_u *)v39 = v50;
                            *(ptr_u *)v49 = v46;
                        }
                    }
                    v51 = *(ptr_u *)v6;
                    v52 = *(ptr_u *)v10;
                    v53 = v51->f0x7c_32;
                    v54 = v51->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v54, v53, v52->f0x68_32, v52->f0x7c_32) == 0) {
                        v55 = v54;
                        v56 = v53;
                    } else {
                        *(ptr_u *)v6 = v52;
                        *(ptr_u *)v10 = v51;
                        v51 = *(ptr_u *)v6;
                        v55 = v51->f0x68_32;
                        v56 = v51->f0x7c_32;
                    }
                    v57 = *(ptr_u *)v39;
                    v58 = v57->f0x7c_32;
                    v59 = v57->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v59, v58, v55, v56) == 0) goto L_b6;
                    *(ptr_u *)v39 = v51;
                    *(ptr_u *)v6 = v57;
                    v60 = *(ptr_u *)v10;
                    v61 = sub_1452aee70(v59, v58, v60->f0x68_32, v60->f0x7c_32);
                } else {
                    v62 = *(ptr_u *)v6;
                    v63 = *(ptr_u *)a1;
                    v64 = v62->f0x7c_32;
                    v65 = v62->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v65, v64, v63->f0x68_32, v63->f0x7c_32) != 0) {
                        *(ptr_u *)v6 = v63;
                        *(ptr_u *)a1 = v62;
                        v62 = *(ptr_u *)v6;
                        v66 = v62->f0x68_32;
                        v67 = v62->f0x7c_32;
                    } else {
                        v66 = v65;
                        v67 = v64;
                    }
                    v57 = *(ptr_u *)v3;
                    v68 = v57->f0x7c_32;
                    v69 = v57->f0x68_32;
                    if ((uint8_t)sub_1452aee70(v69, v68, v66, v67) == 0) goto L_b6;
                    *(ptr_u *)v3 = v62;
                    *(ptr_u *)v6 = v57;
                    v60 = *(ptr_u *)a1;
                    v61 = sub_1452aee70(v69, v68, v60->f0x68_32, v60->f0x7c_32);
                    local_90 = (uint64_t)a1;
                    v10 = a1;
                }
                if ((uint8_t)v61 != 0) {
                    *(ptr_u *)v6 = v60;
                    *(ptr_u *)v10 = v57;
                }
            L_b6:
                if (v4 < 1) {
                    v70 = v6;
                } else {
                    v71 = *(ptr_u *)v6;
                    v70 = v6;
                    v72 = v71->f0x7c_32;
                    v73 = v71->f0x68_32;
                    for (;;) {
                        v74 = v70 - 8;
                        v75 = *(ptr_u *)v74;
                        v76 = v75->f0x7c_32;
                        v77 = v75->f0x68_32;
                        if ((uint8_t)sub_1452aee70(v77, v76, v73, v72) != 0) break;
                        v78 = *(ptr_u *)v70;
                        if ((uint8_t)sub_1452aee70(v78->f0x68_32, v78->f0x7c_32, v77, v76) != 0) break;
                        if ((uint64_t)v74 <= (uint64_t)a1) {
                            v70 = v74;
                            break;
                        }
                        v70 = v74;
                        v72 = v76;
                        v73 = v77;
                    }
                }
                v79 = v6 + 8;
                if ((uint64_t)v79 < (uint64_t)v2) {
                    v80 = *(ptr_u *)v70;
                    v81 = v80->f0x7c_32;
                    v82 = v80->f0x68_32;
                    do {
                        v83 = *(ptr_u *)v79;
                        v84 = v83->f0x7c_32;
                        v85 = v83->f0x68_32;
                        if ((uint8_t)sub_1452aee70(v85, v84, v82, v81) != 0) break;
                        if ((uint8_t)sub_1452aee70(v82, v81, v85, v84) != 0) break;
                        v79 = v79 + 8;
                    } while ((uint64_t)v79 < (uint64_t)v2);
                }
                v86 = v70;
                v87 = v79;
                for (;;) {
                    if ((uint64_t)v79 < (uint64_t)v2) {
                        local_88 = (uint64_t)v70;
                        for (;;) {
                            v88 = *(ptr_u *)v79;
                            v89 = *(ptr_u *)v86;
                            v90 = v89->f0x7c_32;
                            v91 = v88->f0x7c_32;
                            v92 = v89->f0x68_32;
                            v93 = v88->f0x68_32;
                            if ((uint8_t)sub_1452aee70(v92, v90, v93, v91) == 0) {
                                if ((uint8_t)sub_1452aee70(v93, v91, v92, v90) != 0) break;
                                if (v79 != v87) {
                                    v94 = *(uint64_u *)v87;
                                    *(ptr_u *)v87 = v88;
                                    *(uint64_u *)v79 = v94;
                                }
                                v87 = v87 + 8;
                            }
                            v79 = v79 + 8;
                            if ((uint64_t)v79 >= (uint64_t)v2) break;
                        }
                    }
                    if ((uint64_t)v70 > (uint64_t)a1) {
                        local_a0 = (uint64_t)v79;
                        for (;;) {
                            v95 = *(ptr_u *)v86;
                            v96 = v70 - 8;
                            v97 = *(ptr_u *)v96;
                            v98 = v97->f0x7c_32;
                            v99 = v95->f0x7c_32;
                            v100 = v97->f0x68_32;
                            v101 = v95->f0x68_32;
                            if ((uint8_t)sub_1452aee70(v100, v98, v101, v99) == 0) {
                                if ((uint8_t)sub_1452aee70(v101, v99, v100, v98) != 0) break;
                                v102 = v86 - 8;
                                if (v70 != v86) {
                                    v103 = *(uint64_u *)v102;
                                    *(ptr_u *)v102 = v97;
                                    *(uint64_u *)v96 = v103;
                                    v86 = v102;
                                    goto continue_b23;
                                }
                                v86 = v102;
                            }
                        continue_b23:
                            if ((uint64_t)v96 <= (uint64_t)a1) {
                                v70 = v96;
                                break;
                            }
                            v70 = v96;
                        }
                    }
                    if (v79 == v2 && v70 == a1) break;
                    if (v70 != a1) {
                        v104 = v70 - 8;
                        if (v79 == v2) {
                            v105 = v86 - 8;
                            v106 = *(uint64_u *)v105;
                            if (v70 != v86) {
                                v107 = *(uint64_u *)v104;
                                *(uint64_u *)v104 = v106;
                                *(uint64_u *)v105 = v107;
                                v106 = v107;
                            }
                            v87 = v87 - 8;
                            *(uint64_u *)v105 = *(uint64_u *)v87;
                            *(uint64_u *)v87 = v106;
                            v70 = v104;
                            v86 = v105;
                        } else {
                            v108 = *(uint64_u *)v79;
                            *(uint64_u *)v79 = *(uint64_u *)v104;
                            *(uint64_u *)v104 = v108;
                            v79 = v79 + 8;
                            v70 = v104;
                        }
                    } else {
                        v109 = *(uint64_u *)v86;
                        if (v87 != v79) {
                            *(uint64_u *)v86 = *(uint64_u *)v87;
                            *(uint64_u *)v87 = v109;
                            v109 = *(uint64_u *)v86;
                        }
                        *(uint64_u *)v86 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v109;
                        v79 = v79 + 8;
                        v86 = v86 + 8;
                        v87 = v87 + 8;
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v86 - (uint64_t)a1) < (int64_t)((uint64_t)a2 - (uint64_t)v87)) {
                    sub_1452ae440(a1, v86, a3);
                    a2 = v2;
                    a1 = v87;
                } else {
                    sub_1452ae440(v87, v2, a3);
                    a2 = v86;
                    v2 = v86;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) {
                    a2 = v2;
                    goto L_b29;
                }
                local_78 = a3;
            } while (a3 != 0);
            a2 = v2;
        }
        v110 = (v1 >> 3) - 1;
        v111 = v110 >> 1;
        v112 = v1 >> 4;
        for (;;) {
            v113 = *(ptr_u *)(a1 + (v112 << 3) - 8);
            v114 = v112 - 1;
            if (v112 > v111) {
                v115 = v114;
            } else {
                v116 = v114;
                do {
                    v117 = a1 + (v116 << 4);
                    v118 = *(ptr_u *)(v117 + 8);
                    v119 = *(ptr_u *)(v117 + 16);
                    if ((uint8_t)sub_1452aee70(v119->f0x68_32, v119->f0x7c_32, v118->f0x68_32, v118->f0x7c_32) != 0) {
                        v115 = (v116 << 1) + 1;
                    } else {
                        v115 = (v116 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v116 << 3)) = *(uint64_u *)(a1 + (v115 << 3));
                    v116 = v115;
                } while (v116 < v111);
            }
            if (((uint8_t)v1 & 8) == 0 && v115 == v111) {
                *(uint64_u *)(a1 + (v111 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v115 = v110;
            }
            if (v115 >= v112) {
                v120 = v113->f0x7c_32;
                v121 = v113->f0x68_32;
                for (;;) {
                    v122 = (v115 - 1) >> 1;
                    v123 = *(ptr_u *)(a1 + (v122 << 3));
                    if ((uint8_t)sub_1452aee70(v123->f0x68_32, v123->f0x7c_32, v121, v120) == 0) break;
                    *(ptr_u *)(a1 + (v115 << 3)) = v123;
                    if (v122 < v112) {
                        v115 = v122;
                        goto continue_b92;
                    }
                    v115 = v122;
                }
            }
        continue_b92:
            *(ptr_u *)(a1 + (v115 << 3)) = v113;
            if (v112 > 1) {
                v112 = v114;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v124 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v125 = (uint64_t)a2 - (uint64_t)a1;
            v126 = v125 >> 3;
            v127 = v126 - 1;
            v128 = v127 >> 1;
            if (v128 < 1) {
                v129 = 0;
            } else {
                v130 = 0;
                do {
                    v131 = a1 + (v130 << 4);
                    v132 = *(ptr_u *)(v131 + 8);
                    v133 = *(ptr_u *)(v131 + 16);
                    if ((uint8_t)sub_1452aee70(v133->f0x68_32, v133->f0x7c_32, v132->f0x68_32, v132->f0x7c_32) != 0) {
                        v129 = (v130 << 1) + 1;
                    } else {
                        v129 = (v130 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v130 << 3)) = *(uint64_u *)(a1 + (v129 << 3));
                    v130 = v129;
                } while (v130 < v128);
            }
            if (((uint8_t)v125 & 8) == 0 && v129 == v128) {
                *(uint64_u *)(a1 + (v128 << 3)) = *(uint64_u *)(a1 + (v126 << 3) - 8);
                v129 = v127;
            }
            if (v129 < 1) goto continue_b112;
            v134 = v124->f0x7c_32;
            v135 = v124->f0x68_32;
            for (;;) {
                v136 = v129 - 1;
                v137 = v136 >> 1;
                v138 = *(ptr_u *)(a1 + (v137 << 3));
                if ((uint8_t)sub_1452aee70(v138->f0x68_32, v138->f0x7c_32, v135, v134) == 0) break;
                *(ptr_u *)(a1 + (v129 << 3)) = v138;
                if (v136 <= 1) {
                    v129 = 0;
                    break;
                }
                v129 = v137;
            }
        continue_b112:
            *(ptr_u *)(a1 + (v129 << 3)) = v124;
        } while (v125 > 8);
        return;
    }
L_b29:
    if (a1 == a2) {
        return;
    }
    v139 = a1 + 8;
    if (v139 == a2) {
        return;
    }
    v140 = a1;
    for (;;) {
        v141 = *(ptr_u *)a1;
        v142 = *(ptr_u *)(v140 + 8);
        v143 = v142->f0x7c_32;
        v144 = v142->f0x68_32;
        if ((uint8_t)sub_1452aee70(v144, v143, v141->f0x68_32, v141->f0x7c_32) != 0) {
            sub_145744e50(a1, v139, v140 + 16);
            v145 = a1;
        } else {
            v146 = *(ptr_u *)(v139 - 8);
            v147 = sub_1452aee70(v144, v143, v146->f0x68_32, v146->f0x7c_32);
            v145 = v139;
            while ((uint8_t)v147 != 0) {
                *(ptr_u *)v145 = v146;
                v146 = *(ptr_u *)(v145 - 16);
                v147 = sub_1452aee70(v144, v143, v146->f0x68_32, v146->f0x7c_32);
                v145 = v145 - 8;
            }
        }
        v148 = v139 + 8;
        *(ptr_u *)v145 = v142;
        if (v148 == a2) {
            return;
        }
        v140 = v139;
        v139 = v148;
    }
}

uint64_t sub_1452aee70(int32_t a1, float a2, int32_t a3, float a4)
{
    uint64_t rax;

    return (rax & 0xffffffffffffff00) | (uint8_t)(f32_fma(65536.0f, (float)a1, a2) > f32_fma(65536.0f, (float)a3, a4));
}
