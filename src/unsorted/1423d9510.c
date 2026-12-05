#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423d9510.h"
#include "unsorted/140301860.h"

void sub_1423d9510(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v19, v21, v22, v30, v38, v54, v113, v116, v120, v121, v125, v132, v137, v144;
    void *v2, *v3, *v4, *v16, *v23, *v31, *v45, *v49, *v52, *v64, *v79, *v84, *v89, *v90, *v91, *v98,
        *v104, *v108, *v122, *v139, *v148, *v149, *v156, *v160;
    int64_t v5, v114, v115, v118, v119, v127, v131, v133, v134, v135, v136, v138, v142, v145;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v20, v24, v25, v26, v27, v28, v29, v32,
        v33, v35, v36, v37, v39, v40, v41, v42, v43, v44, v46, v47, v50, v51, v53, v55, v56, v57, v58,
        v59, v60, v61, v62, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v80, v82,
        v85, v87, v92, v93, v95, v97, v99, v100, v102, v105, v106, v107, v109, v110, v111, v112, v117,
        v123, v124, v126, v128, v129, v130, v140, v141, v143, v146, v147, v150, v151, v153, v154, v155,
        v157, v158, v159;
    uint8_t v15, v34, v48, v63, v76;
    bool v81, v83, v86, v88, v94, v96, v101, v103, v152;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 4;
                local_50 = (uint64_t)v2;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    v7 = *(uint32_u *)a1;
                    v8 = v6 & 0x3fffff;
                    v9 = v7 & 0x3fffff;
                    if (v9 == 0x3fffff || ((v8 == 0x3fffff) | (v8 < v9)) == 0) {
                        v10 = v8;
                        v11 = v6;
                    } else {
                        *(uint32_u *)v4 = v7;
                        *(uint32_u *)a1 = v6;
                        v12 = *(uint32_u *)v4;
                        v10 = v12 & 0x3fffff;
                        v11 = v12;
                    }
                    v13 = *(uint32_u *)v3;
                    v14 = v13 & 0x3fffff;
                    v15 = v14 == 0x3fffff;
                    if (v10 == 0x3fffff) {
                        v16 = v4;
                    } else if ((v15 | (v14 < v10)) == 0) {
                        v16 = v4;
                    } else {
                        *(uint32_u *)v3 = v11;
                        *(uint32_u *)v4 = v13;
                        v17 = *(uint32_u *)a1;
                        v18 = v17 & 0x3fffff;
                        if (v18 == 0x3fffff || (v15 | (v14 < v18)) == 0) {
                            v16 = v4;
                        } else {
                            *(uint32_u *)v4 = v17;
                            *(uint32_u *)a1 = v13;
                            v16 = v4;
                        }
                    }
                } else {
                    v19 = v5 + 1;
                    v20 = *(uint32_u *)a1;
                    local_48 = a3;
                    v21 = v19 >> 3;
                    v22 = v21 << 2;
                    v23 = a1 + v22;
                    v24 = *(uint32_u *)v23;
                    v25 = v24 & 0x3fffff;
                    v26 = v20 & 0x3fffff;
                    if (v26 == 0x3fffff || ((v25 == 0x3fffff) | (v25 < v26)) == 0) {
                        v27 = v25;
                        v28 = v24;
                    } else {
                        *(uint32_u *)v23 = v20;
                        *(uint32_u *)a1 = v24;
                        v29 = *(uint32_u *)v23;
                        v27 = v29 & 0x3fffff;
                        v28 = v29;
                    }
                    v30 = v19 & 0xfffffffffffffff8;
                    v31 = a1 + v30;
                    v32 = *(uint32_u *)v31;
                    v33 = v32 & 0x3fffff;
                    v34 = v33 == 0x3fffff;
                    if (v27 != 0x3fffff) {
                        if ((v34 | (v33 < v27)) != 0) {
                            *(uint32_u *)v31 = v28;
                            *(uint32_u *)v23 = v32;
                            v35 = *(uint32_u *)a1;
                            v36 = v35 & 0x3fffff;
                            if (v36 != 0x3fffff && (v34 | (v33 < v36)) != 0) {
                                *(uint32_u *)v23 = v35;
                                *(uint32_u *)a1 = v32;
                            }
                        }
                    }
                    v37 = *(uint32_u *)v4;
                    v38 = -v21;
                    v39 = *(uint32_u *)(v4 - v22);
                    v40 = v37 & 0x3fffff;
                    v41 = v39 & 0x3fffff;
                    if (v41 == 0x3fffff || ((v40 == 0x3fffff) | (v40 < v41)) == 0) {
                        v42 = v40;
                        v43 = v37;
                    } else {
                        *(uint32_u *)v4 = v39;
                        *(uint32_u *)(v4 + (v38 << 2)) = v37;
                        v44 = *(uint32_u *)v4;
                        v42 = v44 & 0x3fffff;
                        v43 = v44;
                    }
                    v45 = v4 + v22;
                    v46 = *(uint32_u *)v45;
                    v47 = v46 & 0x3fffff;
                    v48 = v47 == 0x3fffff;
                    if (v42 != 0x3fffff) {
                        if ((v48 | (v47 < v42)) != 0) {
                            *(uint32_u *)v45 = v43;
                            *(uint32_u *)v4 = v46;
                            v49 = v4 + (v38 << 2);
                            v50 = *(uint32_u *)v49;
                            v51 = v50 & 0x3fffff;
                            if (v51 != 0x3fffff && (v48 | (v47 < v51)) != 0) {
                                *(uint32_u *)v4 = v50;
                                *(uint32_u *)v49 = v46;
                            }
                        }
                    }
                    v52 = v3 + (v38 << 2);
                    v53 = *(uint32_u *)v52;
                    v54 = -(v21 << 1);
                    v55 = *(uint32_u *)(v3 - v30);
                    v56 = v53 & 0x3fffff;
                    v57 = v55 & 0x3fffff;
                    if (v57 == 0x3fffff || ((v56 == 0x3fffff) | (v56 < v57)) == 0) {
                        v58 = v56;
                        v59 = v53;
                    } else {
                        *(uint32_u *)v52 = v55;
                        *(uint32_u *)(v3 + (v54 << 2)) = v53;
                        v60 = *(uint32_u *)v52;
                        v58 = v60 & 0x3fffff;
                        v59 = v60;
                    }
                    v61 = *(uint32_u *)v3;
                    v62 = v61 & 0x3fffff;
                    v63 = v62 == 0x3fffff;
                    if (v58 != 0x3fffff) {
                        if ((v63 | (v62 < v58)) != 0) {
                            *(uint32_u *)v3 = v59;
                            *(uint32_u *)v52 = v61;
                            v64 = v3 + (v54 << 2);
                            v65 = *(uint32_u *)v64;
                            v66 = v65 & 0x3fffff;
                            if (v66 != 0x3fffff && (v63 | (v62 < v66)) != 0) {
                                *(uint32_u *)v52 = v65;
                                *(uint32_u *)v64 = v61;
                            }
                        }
                    }
                    v67 = *(uint32_u *)v4;
                    v68 = *(uint32_u *)v23;
                    v69 = v67 & 0x3fffff;
                    v70 = v68 & 0x3fffff;
                    if (v70 == 0x3fffff) {
                        v71 = v69;
                        v72 = v67;
                    } else if (((v69 == 0x3fffff) | (v69 < v70)) == 0) {
                        v71 = v69;
                        v72 = v67;
                    } else {
                        *(uint32_u *)v4 = v68;
                        *(uint32_u *)v23 = v67;
                        v73 = *(uint32_u *)v4;
                        v71 = v73 & 0x3fffff;
                        v72 = v73;
                    }
                    v74 = *(uint32_u *)v52;
                    v75 = v74 & 0x3fffff;
                    v76 = v75 == 0x3fffff;
                    if (v71 == 0x3fffff) {
                        v16 = v4;
                    } else if ((v76 | (v75 < v71)) == 0) {
                        v16 = v4;
                    } else {
                        *(uint32_u *)v52 = v72;
                        *(uint32_u *)v4 = v74;
                        v77 = *(uint32_u *)v23;
                        v78 = v77 & 0x3fffff;
                        if (v78 == 0x3fffff || (v76 | (v75 < v78)) == 0) {
                            v16 = v4;
                        } else {
                            *(uint32_u *)v4 = v77;
                            *(uint32_u *)v23 = v74;
                            v16 = v4;
                        }
                    }
                }
                while ((uint64_t)v16 > (uint64_t)a1) {
                    v79 = v16 - 4;
                    v80 = *(uint32_u *)v79 & 0x3fffff;
                    v81 = v80 == 0x3fffff;
                    v82 = *(uint32_u *)v16 & 0x3fffff;
                    v83 = v82 == 0x3fffff;
                    if (!v83 && (v81 | (v80 < v82)) != 0) break;
                    if (!v81 && (v83 | (v82 < v80)) != 0) break;
                    v16 = v79;
                }
                v84 = v4 + 4;
                while ((uint64_t)v84 < (uint64_t)a2) {
                    v85 = *(uint32_u *)v84 & 0x3fffff;
                    v86 = v85 == 0x3fffff;
                    v87 = *(uint32_u *)v16 & 0x3fffff;
                    v88 = v87 == 0x3fffff;
                    if (!v88 && (v86 | (v85 < v87)) != 0) break;
                    v89 = v84 + 4;
                    if (!v86 && (v88 | (v87 < v85)) != 0) break;
                    v84 = v89;
                }
                v90 = v84;
                v91 = v16;
                for (;;) {
                    if ((uint64_t)v84 < (uint64_t)a2) {
                        v92 = *(uint32_u *)v84;
                        v93 = *(uint32_u *)v16 & 0x3fffff;
                        v94 = v93 == 0x3fffff;
                        v95 = v92 & 0x3fffff;
                        v96 = v95 == 0x3fffff;
                        if (v96 || (v94 | (v93 < v95)) == 0) {
                            if (!v94 && (v96 | (v95 < v93)) != 0) goto L_1423d9a17;
                            if (v84 != v90) {
                                v97 = *(uint32_u *)v90;
                                *(uint32_u *)v90 = v92;
                                *(uint32_u *)v84 = v97;
                            }
                            v90 = v90 + 4;
                        }
                        v84 = v84 + 4;
                        continue;
                    }
                L_1423d9a17:
                    if ((uint64_t)v91 > (uint64_t)a1) {
                        for (;;) {
                            v98 = v91 - 4;
                            v99 = *(uint32_u *)v98;
                            v100 = v99 & 0x3fffff;
                            v101 = v100 == 0x3fffff;
                            v102 = *(uint32_u *)v16 & 0x3fffff;
                            v103 = v102 == 0x3fffff;
                            if (v103 || (v101 | (v100 < v102)) == 0) {
                                if (!v101 && (v103 | (v102 < v100)) != 0) break;
                                v104 = v16 - 4;
                                if (v91 == v16) {
                                    v16 = v104;
                                } else {
                                    v105 = *(uint32_u *)v104;
                                    *(uint32_u *)v104 = v99;
                                    *(uint32_u *)v98 = v105;
                                    v16 = v104;
                                }
                            }
                            if ((uint64_t)v98 <= (uint64_t)a1) goto L_b91;
                            v91 = v98;
                        }
                    }
                    v98 = v91;
                L_b91:
                    if (v84 == a2 && v98 == a1) break;
                    if (v98 == a1) {
                        v106 = *(uint32_u *)v16;
                        if (v90 == v84) {
                            v107 = v106;
                        } else {
                            *(uint32_u *)v16 = *(uint32_u *)v90;
                            *(uint32_u *)v90 = v106;
                            v107 = *(uint32_u *)v16;
                        }
                        *(uint32_u *)v16 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = v107;
                        v84 = v84 + 4;
                        v16 = v16 + 4;
                        v90 = v90 + 4;
                        v91 = a1;
                    } else {
                        v91 = v98 - 4;
                        if (v84 == a2) {
                            v108 = v16 - 4;
                            v109 = *(uint32_u *)v108;
                            if (v98 == v16) {
                                v110 = v109;
                            } else {
                                v111 = *(uint32_u *)v91;
                                *(uint32_u *)v91 = v109;
                                *(uint32_u *)v108 = v111;
                                v110 = v111;
                            }
                            v90 = v90 - 4;
                            *(uint32_u *)v108 = *(uint32_u *)v90;
                            *(uint32_u *)v90 = v110;
                            v16 = v108;
                        } else {
                            v112 = *(uint32_u *)v84;
                            *(uint32_u *)v84 = *(uint32_u *)v91;
                            *(uint32_u *)v91 = v112;
                            v84 = v84 + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v16 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v90)) {
                    sub_1423d9510(v90, a2, a3);
                    v2 = v16;
                    a2 = v16;
                } else {
                    sub_1423d9510(a1, v16, a3);
                    v2 = a2;
                    a1 = v90;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v113 = (v1 >> 2) - 1;
        v114 = v113 >> 1;
        v115 = v1 >> 3;
        for (;;) {
            v116 = v115 - 1;
            v117 = *(uint32_u *)(a1 + (v115 << 2) - 4);
            if (v115 > v114) {
                v118 = v116;
            } else {
                v119 = v116;
                do {
                    v120 = v119 << 1;
                    v121 = v120 + 2;
                    v122 = a1 + (v119 << 3);
                    v123 = *(uint32_u *)(v122 + 8) & 0x3fffff;
                    v124 = *(uint32_u *)(v122 + 4) & 0x3fffff;
                    if (((v123 < v124) | (v123 == 0x3fffff)) != 0) {
                        v125 = v120 + 1;
                    } else {
                        v125 = v121;
                    }
                    v118 = v124 != 0x3fffff ? v125 : v121;
                    *(uint32_u *)(a1 + (v119 << 2)) = *(uint32_u *)(a1 + (v118 << 2));
                    v119 = v118;
                } while (v119 < v114);
            }
            if (((uint8_t)v1 & 4) == 0 && v118 == v114) {
                *(uint32_u *)(a1 + (v114 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v118 = v113;
            }
            if (v118 >= v115) {
                v126 = v117 & 0x3fffff;
                if (v126 != 0x3fffff) {
                    for (;;) {
                        v127 = (v118 - 1) >> 1;
                        v128 = *(uint32_u *)(a1 + (v127 << 2));
                        v129 = v128 & 0x3fffff;
                        if (v129 != 0x3fffff && v129 >= v126) break;
                        *(uint32_u *)(a1 + (v118 << 2)) = v128;
                        if (v127 < v115) {
                            v118 = v127;
                            goto continue_b120;
                        }
                        v118 = v127;
                    }
                }
            }
        continue_b120:
            *(uint32_u *)(a1 + (v118 << 2)) = v117;
            if (v115 > 1) {
                v115 = v116;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            a2 = a2 - 4;
            v130 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v131 = (uint64_t)a2 - (uint64_t)a1;
            v132 = v131 >> 2;
            v133 = v132 - 1;
            v134 = v133 >> 1;
            if (v134 < 1) {
                v135 = 0;
            } else {
                v136 = 0;
                do {
                    v137 = v136 << 1;
                    v138 = v137 + 2;
                    v139 = a1 + (v136 << 3);
                    v140 = *(uint32_u *)(v139 + 8) & 0x3fffff;
                    v141 = *(uint32_u *)(v139 + 4) & 0x3fffff;
                    if (((v140 < v141) | (v140 == 0x3fffff)) != 0) {
                        v142 = v137 + 1;
                    } else {
                        v142 = v138;
                    }
                    v135 = v141 != 0x3fffff ? v142 : v138;
                    *(uint32_u *)(a1 + (v136 << 2)) = *(uint32_u *)(a1 + (v135 << 2));
                    v136 = v135;
                } while (v136 < v134);
            }
            if (((uint8_t)v131 & 4) == 0 && v135 == v134) {
                *(uint32_u *)(a1 + (v134 << 2)) = *(uint32_u *)(a1 + (v132 << 2) - 4);
                v135 = v133;
            }
            if (v135 >= 1) {
                v143 = v130 & 0x3fffff;
                if (v143 != 0x3fffff) {
                    for (;;) {
                        v144 = v135 - 1;
                        v145 = v144 >> 1;
                        v146 = *(uint32_u *)(a1 + (v145 << 2));
                        v147 = v146 & 0x3fffff;
                        if (v147 != 0x3fffff && v147 >= v143) break;
                        *(uint32_u *)(a1 + (v135 << 2)) = v146;
                        if (v144 <= 1) {
                            v135 = v145;
                            goto continue_b141;
                        }
                        v135 = v145;
                    }
                }
            }
        continue_b141:
            *(uint32_u *)(a1 + (v135 << 2)) = v130;
        } while (v131 > 4);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v148 = a1 + 4;
    if (v148 == a2) {
        return;
    }
    v149 = a1;
    do {
        v150 = *(uint32_u *)(v149 + 4);
        v151 = v150 & 0x3fffff;
        v152 = v151 == 0x3fffff;
        v153 = *(uint32_u *)a1 & 0x3fffff;
        if (v153 == 0x3fffff || (v152 | (v151 < v153)) == 0) {
            v154 = *(uint32_u *)(v148 - 4);
            v155 = v154 & 0x3fffff;
            if (v155 == 0x3fffff) {
                v156 = v148;
                goto continue_b7;
            }
            if ((v152 | (v151 < v155)) == 0) {
                v156 = v148;
                goto continue_b7;
            }
            v157 = v154;
            v156 = v148;
            for (;;) {
                *(uint32_u *)v156 = v157;
                v158 = *(uint32_u *)(v156 - 8);
                v159 = v158 & 0x3fffff;
                v156 = v156 - 4;
                if (v159 == 0x3fffff) break;
                if ((v152 | (v151 < v159)) == 0) break;
                v157 = v158;
            }
        } else {
            sub_140301860(a1, v148, v149 + 8);
            v156 = a1;
        }
    continue_b7:
        v160 = v148 + 4;
        *(uint32_u *)v156 = v150;
        v149 = v148;
        v148 = v160;
    } while (v148 != a2);
    return;
}
