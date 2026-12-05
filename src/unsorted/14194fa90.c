#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194fa90.h"
#include "unsorted/140301860.h"
#include "unsorted/1457e1fc0.h"

void sub_14194fa90(struct s_14194fa90_0 *a1, struct s_14194fa90_0 *a2, uint64_t a3)
{
    uint64_t v1, v28, v29, v39, v40, v57, v160, v163, v171, v172, v173, v194, v196;
    struct s_14194fa90_0 *v2, *v5, *v27, *v103, *v116, *v129, *v130, *v143, *v144, *v158, *v185, *v207,
        *v208, *v217, *v218, *v223;
    void *v3, *v30, *v49, *v65, *v67, *v106, *v148, *v164, *v174, *v182, *v198, *v206;
    int64_t v4, v161, v162, v169, v170, v188, v189, v191, v192, v193, v195, v197, v205;
    uint32_t v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v25, v26, v31,
        v32, v33, v34, v36, v37, v38, v41, v42, v43, v45, v46, v48, v50, v51, v52, v54, v55, v56, v58,
        v59, v60, v62, v63, v66, v68, v69, v70, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83,
        v84, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v100, v101, v102, v104, v105,
        v107, v109, v110, v111, v112, v114, v115, v117, v118, v119, v120, v122, v123, v124, v125, v127,
        v128, v131, v132, v133, v134, v136, v137, v138, v139, v141, v142, v145, v146, v147, v149, v151,
        v152, v153, v154, v156, v157, v166, v167, v168, v175, v176, v177, v179, v180, v181, v184, v186,
        v187, v190, v199, v200, v202, v203, v204, v209, v210, v211, v212, v213, v214, v216, v219, v220,
        v222, v224, v225, v226;
    bool v10, v17, v24, v35, v44, v53, v61, v71, v78, v85, v92, v99, v108, v113, v121, v126, v135, v140,
        v150, v155, v159, v178, v201, v215, v221;
    v256_t v47, v64;
    uint128_t v165, v183;
    uint8_t local_a8[32];
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 32;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 5;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6 << 5);
                if (v4 < 41) {
                    v6 = v5->f0x0_32;
                    v7 = a1->f0x0_32;
                    if (v6 == v7) {
                        v8 = a1->f0x4_32;
                        v9 = v5->f0x4_32;
                        if (v9 != v8) {
                            v10 = v9 < v8;
                        } else {
                            v11 = a1->f0x8_32;
                            v12 = v5->f0x8_32;
                            if (v12 != v11) {
                                v10 = v12 < v11;
                            } else {
                                v10 = v5->f0xc_32 < a1->f0xc_32;
                            }
                        }
                    } else {
                        v10 = v6 < v7;
                    }
                    if (v10) {
                        *(v256_u *)local_a8 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_a8;
                        v13 = v5->f0x0_32;
                    } else {
                        v13 = v6;
                    }
                    v14 = *(uint32_u *)v3;
                    if (v14 == v13) {
                        v15 = v5->f0x4_32;
                        v16 = *(uint32_u *)((void *)a2 - 28);
                        if (v16 != v15) {
                            v17 = v16 < v15;
                        } else {
                            v18 = v5->f0x8_32;
                            v19 = *(uint32_u *)((void *)a2 - 24);
                            if (v19 != v18) {
                                v17 = v19 < v18;
                            } else {
                                v17 = *(uint32_u *)((void *)a2 - 20) < v5->f0xc_32;
                            }
                        }
                    } else {
                        v17 = v14 < v13;
                    }
                    if (v17) {
                        *(v256_u *)local_a8 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_a8;
                        v20 = a1->f0x0_32;
                        v21 = v5->f0x0_32;
                        if (v21 == v20) {
                            v22 = a1->f0x4_32;
                            v23 = v5->f0x4_32;
                            if (v23 != v22) {
                                v24 = v23 < v22;
                            } else {
                                v25 = a1->f0x8_32;
                                v26 = v5->f0x8_32;
                                if (v26 != v25) {
                                    v24 = v26 < v25;
                                } else {
                                    v24 = v5->f0xc_32 < a1->f0xc_32;
                                }
                            }
                        } else {
                            v24 = v21 < v20;
                        }
                        if (v24) {
                            *(v256_u *)local_a8 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_a8;
                            v27 = v5;
                        } else {
                            v27 = v5;
                        }
                    } else {
                        v27 = v5;
                    }
                } else {
                    v28 = (uint64_t)(v4 + 1) >> 3;
                    v29 = v28 << 5;
                    v30 = (void *)a1 + v29;
                    v31 = *(uint32_u *)v30;
                    v32 = a1->f0x0_32;
                    if (v31 == v32) {
                        v33 = a1->f0x4_32;
                        v34 = *(uint32_u *)(v30 + 4);
                        if (v34 != v33) {
                            v35 = v34 < v33;
                        } else {
                            v36 = a1->f0x8_32;
                            v37 = *(uint32_u *)(v30 + 8);
                            if (v37 != v36) {
                                v35 = v37 < v36;
                            } else {
                                v35 = *(uint32_u *)(v30 + 12) < a1->f0xc_32;
                            }
                        }
                    } else {
                        v35 = v31 < v32;
                    }
                    if (v35) {
                        *(v256_u *)local_a8 = *(v256_u *)v30;
                        *(v256_u *)v30 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_a8;
                        v38 = *(uint32_u *)v30;
                    } else {
                        v38 = v31;
                    }
                    *(ptr_u *)local_78 = v2;
                    v39 = v28 << 6;
                    v40 = v39 + (uint64_t)a1;
                    v41 = *(uint32_u *)v40;
                    if (v41 == v38) {
                        v42 = *(uint32_u *)(v30 + 4);
                        v43 = *(uint32_u *)(v40 + 4);
                        if (v43 != v42) {
                            v44 = v43 < v42;
                        } else {
                            v45 = *(uint32_u *)(v30 + 8);
                            v46 = *(uint32_u *)(v40 + 8);
                            if (v46 != v45) {
                                v44 = v46 < v45;
                            } else {
                                v44 = *(uint32_u *)(v40 + 12) < *(uint32_u *)(v30 + 12);
                            }
                        }
                    } else {
                        v44 = v41 < v38;
                    }
                    if (v44) {
                        v47 = *(v256_u *)v40;
                        local_70 = (uint64_t)a2;
                        *(v256_u *)local_a8 = v47;
                        *(v256_u *)v40 = *(v256_u *)v30;
                        *(v256_u *)v30 = *(v256_u *)local_a8;
                        if ((uint8_t)sub_1457e1fc0(v30, a1) != 0) {
                            *(v256_u *)local_a8 = *(v256_u *)v30;
                            *(v256_u *)v30 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_a8;
                        }
                    }
                    v48 = v5->f0x0_32;
                    v49 = (void *)v5 - v29;
                    v50 = *(uint32_u *)v49;
                    if (v48 == v50) {
                        v51 = *(uint32_u *)(v49 + 4);
                        v52 = v5->f0x4_32;
                        if (v52 != v51) {
                            v53 = v52 < v51;
                        } else {
                            v54 = *(uint32_u *)(v49 + 8);
                            v55 = v5->f0x8_32;
                            if (v55 != v54) {
                                v53 = v55 < v54;
                            } else {
                                v53 = v5->f0xc_32 < *(uint32_u *)(v49 + 12);
                            }
                        }
                    } else {
                        v53 = v48 < v50;
                    }
                    if (v53) {
                        *(v256_u *)local_a8 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v49;
                        *(v256_u *)v49 = *(v256_u *)local_a8;
                        v56 = v5->f0x0_32;
                    } else {
                        v56 = v48;
                    }
                    v57 = v29 + (uint64_t)v5;
                    v58 = *(uint32_u *)v57;
                    if (v58 == v56) {
                        v59 = v5->f0x4_32;
                        v60 = *(uint32_u *)(v57 + 4);
                        if (v60 != v59) {
                            v61 = v60 < v59;
                        } else {
                            v62 = v5->f0x8_32;
                            v63 = *(uint32_u *)(v57 + 8);
                            if (v63 != v62) {
                                v61 = v63 < v62;
                            } else {
                                v61 = *(uint32_u *)(v57 + 12) < v5->f0xc_32;
                            }
                        }
                    } else {
                        v61 = v58 < v56;
                    }
                    if (v61) {
                        v64 = *(v256_u *)v57;
                        local_70 = (uint64_t)a2;
                        *(v256_u *)local_a8 = v64;
                        *(v256_u *)v57 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_a8;
                        if ((uint8_t)sub_1457e1fc0(v5, v49) != 0) {
                            *(v256_u *)local_a8 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)v49;
                            *(v256_u *)v49 = *(v256_u *)local_a8;
                        }
                    }
                    v65 = v3 + (-v28 << 5);
                    v66 = *(uint32_u *)v65;
                    v67 = v3 - v39;
                    v68 = *(uint32_u *)v67;
                    if (v66 == v68) {
                        v69 = *(uint32_u *)(v67 + 4);
                        v2 = *(ptr_u *)local_78;
                        v70 = *(uint32_u *)(v65 + 4);
                        if (v70 != v69) {
                            v71 = v70 < v69;
                        } else {
                            v72 = *(uint32_u *)(v67 + 8);
                            v73 = *(uint32_u *)(v65 + 8);
                            if (v73 != v72) {
                                v71 = v73 < v72;
                            } else {
                                v71 = *(uint32_u *)(v65 + 12) < *(uint32_u *)(v67 + 12);
                            }
                        }
                    } else {
                        v71 = v66 < v68;
                        v2 = *(ptr_u *)local_78;
                    }
                    if (v71) {
                        *(v256_u *)local_a8 = *(v256_u *)v65;
                        *(v256_u *)v65 = *(v256_u *)v67;
                        *(v256_u *)v67 = *(v256_u *)local_a8;
                        v74 = *(uint32_u *)v65;
                    } else {
                        v74 = v66;
                    }
                    v75 = *(uint32_u *)v3;
                    if (v75 == v74) {
                        v76 = *(uint32_u *)(v65 + 4);
                        v77 = *(uint32_u *)((void *)a2 - 28);
                        if (v77 != v76) {
                            v78 = v77 < v76;
                        } else {
                            v79 = *(uint32_u *)(v65 + 8);
                            v80 = *(uint32_u *)((void *)a2 - 24);
                            if (v80 != v79) {
                                v78 = v80 < v79;
                            } else {
                                v78 = *(uint32_u *)((void *)a2 - 20) < *(uint32_u *)(v65 + 12);
                            }
                        }
                    } else {
                        v78 = v75 < v74;
                    }
                    if (v78) {
                        *(v256_u *)local_a8 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v65;
                        *(v256_u *)v65 = *(v256_u *)local_a8;
                        v81 = *(uint32_u *)v67;
                        v82 = *(uint32_u *)v65;
                        if (v82 == v81) {
                            v83 = *(uint32_u *)(v67 + 4);
                            v84 = *(uint32_u *)(v65 + 4);
                            if (v84 != v83) {
                                v85 = v84 < v83;
                            } else {
                                v86 = *(uint32_u *)(v67 + 8);
                                v87 = *(uint32_u *)(v65 + 8);
                                if (v87 != v86) {
                                    v85 = v87 < v86;
                                } else {
                                    v85 = *(uint32_u *)(v65 + 12) < *(uint32_u *)(v67 + 12);
                                }
                            }
                        } else {
                            v85 = v82 < v81;
                        }
                        if (v85) {
                            *(v256_u *)local_a8 = *(v256_u *)v65;
                            *(v256_u *)v65 = *(v256_u *)v67;
                            *(v256_u *)v67 = *(v256_u *)local_a8;
                        }
                    }
                    v88 = v5->f0x0_32;
                    v89 = *(uint32_u *)v30;
                    if (v88 == v89) {
                        v90 = *(uint32_u *)(v30 + 4);
                        v91 = v5->f0x4_32;
                        if (v91 != v90) {
                            v92 = v91 < v90;
                        } else {
                            v93 = *(uint32_u *)(v30 + 8);
                            v94 = v5->f0x8_32;
                            if (v94 != v93) {
                                v92 = v94 < v93;
                            } else {
                                v92 = v5->f0xc_32 < *(uint32_u *)(v30 + 12);
                            }
                        }
                    } else {
                        v92 = v88 < v89;
                    }
                    if (v92) {
                        *(v256_u *)local_a8 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v30;
                        *(v256_u *)v30 = *(v256_u *)local_a8;
                        v95 = v5->f0x0_32;
                    } else {
                        v95 = v88;
                    }
                    v96 = *(uint32_u *)v65;
                    if (v96 == v95) {
                        v97 = v5->f0x4_32;
                        v98 = *(uint32_u *)(v65 + 4);
                        if (v98 != v97) {
                            v99 = v98 < v97;
                        } else {
                            v100 = v5->f0x8_32;
                            v101 = *(uint32_u *)(v65 + 8);
                            if (v101 != v100) {
                                v99 = v101 < v100;
                            } else {
                                v99 = *(uint32_u *)(v65 + 12) < v5->f0xc_32;
                            }
                        }
                    } else {
                        v99 = v96 < v95;
                    }
                    if (v99) {
                        *(v256_u *)local_a8 = *(v256_u *)v65;
                        *(v256_u *)v65 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)local_a8;
                        if ((uint8_t)sub_1457e1fc0(v5, v30) == 0) {
                            v27 = v5;
                        } else {
                            *(v256_u *)local_a8 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)v30;
                            *(v256_u *)v30 = *(v256_u *)local_a8;
                            v27 = v5;
                        }
                    } else {
                        v27 = v5;
                    }
                }
                while ((uint64_t)v27 > (uint64_t)a1) {
                    v102 = v27->f0x0_32;
                    v103 = (void *)v27 - 32;
                    v104 = v103->f0x0_32;
                    if (v104 == v102) {
                        v105 = v27->f0x4_32;
                        v106 = (void *)v27 - 28;
                        v107 = *(uint32_u *)v106;
                        if (v107 != v105) {
                            v108 = v107 < v105;
                        } else {
                            v109 = v27->f0x8_32;
                            v110 = *(uint32_u *)((void *)v27 - 24);
                            if (v110 != v109) {
                                v108 = v110 < v109;
                            } else {
                                v108 = *(uint32_u *)((void *)v27 - 20) < v27->f0xc_32;
                            }
                        }
                        if (v108) break;
                        v111 = *(uint32_u *)v106;
                        v112 = v27->f0x4_32;
                        if (v112 != v111) {
                            v113 = v112 < v111;
                        } else {
                            v114 = *(uint32_u *)((void *)v27 - 24);
                            v115 = v27->f0x8_32;
                            if (v115 != v114) {
                                v113 = v115 < v114;
                            } else {
                                v113 = v27->f0xc_32 < *(uint32_u *)((void *)v27 - 20);
                            }
                        }
                        if (v113) break;
                        v27 = v103;
                    } else {
                        if (v104 != v102) break;
                        v27 = v103;
                    }
                }
                v116 = (void *)v5 + 32;
                for (; (uint64_t)v116 < (uint64_t)a2; v116 = (uint64_t)&v116->f0x20_32) {
                    v117 = v27->f0x0_32;
                    v118 = v116->f0x0_32;
                    if (v118 == v117) {
                        v119 = v27->f0x4_32;
                        v120 = v116->f0x4_32;
                        if (v120 != v119) {
                            v121 = v120 < v119;
                        } else {
                            v122 = v27->f0x8_32;
                            v123 = v116->f0x8_32;
                            if (v123 != v122) {
                                v121 = v123 < v122;
                            } else {
                                v121 = v116->f0xc_32 < v27->f0xc_32;
                            }
                        }
                        if (v121) break;
                        v124 = v116->f0x4_32;
                        v125 = v27->f0x4_32;
                        if (v125 != v124) {
                            v126 = v125 < v124;
                        } else {
                            v127 = v116->f0x8_32;
                            v128 = v27->f0x8_32;
                            if (v128 != v127) {
                                v126 = v128 < v127;
                            } else {
                                v126 = v27->f0xc_32 < v116->f0xc_32;
                            }
                        }
                        if (v126) break;
                    } else if (v118 != v117) break;
                }
                v129 = v116;
                v130 = v27;
                for (;;) {
                    if ((uint64_t)v116 < (uint64_t)a2) {
                        v131 = v27->f0x0_32;
                        v132 = v116->f0x0_32;
                        if (v131 == v132) {
                            v133 = v116->f0x4_32;
                            v134 = v27->f0x4_32;
                            if (v134 != v133) {
                                v135 = v134 < v133;
                            } else {
                                v136 = v116->f0x8_32;
                                v137 = v27->f0x8_32;
                                if (v137 != v136) {
                                    v135 = v137 < v136;
                                } else {
                                    v135 = v27->f0xc_32 < v116->f0xc_32;
                                }
                            }
                            if (v135) {
                                v116 = (void *)v116 + 32;
                                continue;
                            }
                            v138 = v27->f0x4_32;
                            v139 = v116->f0x4_32;
                            if (v139 != v138) {
                                v140 = v139 < v138;
                            } else {
                                v141 = v27->f0x8_32;
                                v142 = v116->f0x8_32;
                                if (v142 == v141) {
                                    v140 = v116->f0xc_32 < v27->f0xc_32;
                                } else {
                                    v140 = v142 < v141;
                                }
                            }
                            if (v140) goto L_14194fcd2;
                        } else {
                            if (v131 < v132) {
                                v116 = (void *)v116 + 32;
                                continue;
                            }
                            if (v131 > v132) goto L_14194fcd2;
                        }
                        if (v116 == v129) {
                            v129 = (void *)v129 + 32;
                        } else {
                            *(v256_u *)local_a8 = *(v256_u *)v129;
                            *(v256_u *)v129 = *(v256_u *)v116;
                            *(v256_u *)v116 = *(v256_u *)local_a8;
                            v129 = (void *)v129 + 32;
                        }
                        v116 = (void *)v116 + 32;
                        continue;
                    }
                L_14194fcd2:
                    if ((uint64_t)v130 <= (uint64_t)a1) {
                        v143 = v130;
                        v144 = v27;
                    } else {
                        for (;;) {
                            v145 = v27->f0x0_32;
                            v143 = (void *)v130 - 32;
                            v146 = v143->f0x0_32;
                            if (v146 == v145) {
                                v147 = v27->f0x4_32;
                                v148 = (void *)v130 - 28;
                                v149 = *(uint32_u *)v148;
                                if (v149 != v147) {
                                    v150 = v149 < v147;
                                } else {
                                    v151 = v27->f0x8_32;
                                    v152 = *(uint32_u *)((void *)v130 - 24);
                                    if (v152 != v151) {
                                        v150 = v152 < v151;
                                    } else {
                                        v150 = *(uint32_u *)((void *)v130 - 20) < v27->f0xc_32;
                                    }
                                }
                                if (v150) goto continue_b69;
                                v153 = *(uint32_u *)v148;
                                v154 = v27->f0x4_32;
                                if (v154 != v153) {
                                    v155 = v154 < v153;
                                } else {
                                    v156 = *(uint32_u *)((void *)v130 - 24);
                                    v157 = v27->f0x8_32;
                                    if (v157 == v156) {
                                        v155 = v27->f0xc_32 < *(uint32_u *)((void *)v130 - 20);
                                    } else {
                                        v155 = v157 < v156;
                                    }
                                }
                                if (v155) {
                                    v143 = v130;
                                    v144 = v27;
                                    break;
                                }
                            } else {
                                if (v146 < v145) goto continue_b69;
                                if (v146 > v145) {
                                    v143 = v130;
                                    v144 = v27;
                                    break;
                                }
                            }
                            v158 = (void *)v27 - 32;
                            if (v130 == v27) {
                                v27 = v158;
                            } else {
                                *(v256_u *)local_a8 = *(v256_u *)v158;
                                *(v256_u *)v158 = *(v256_u *)v143;
                                *(v256_u *)v143 = *(v256_u *)local_a8;
                                v27 = v158;
                            }
                        continue_b69:
                            if ((uint64_t)v143 <= (uint64_t)a1) {
                                v144 = v27;
                                break;
                            }
                            v130 = v143;
                        }
                    }
                    v159 = v116 != a2;
                    if (!v159 && v143 == a1) break;
                    if (v143 == a1) {
                        if (v129 != v116) {
                            *(v256_u *)local_a8 = *(v256_u *)v144;
                            *(v256_u *)v144 = *(v256_u *)v129;
                            *(v256_u *)v129 = *(v256_u *)local_a8;
                        }
                        *(v256_u *)local_a8 = *(v256_u *)v144;
                        *(v256_u *)v144 = *(v256_u *)v116;
                        *(v256_u *)v116 = *(v256_u *)local_a8;
                        v116 = (void *)v116 + 32;
                        v27 = (void *)v144 + 32;
                        v129 = (void *)v129 + 32;
                        v130 = a1;
                    } else {
                        v130 = (void *)v143 - 32;
                        if (v159) {
                            *(v256_u *)local_a8 = *(v256_u *)v116;
                            *(v256_u *)v116 = *(v256_u *)v130;
                            *(v256_u *)v130 = *(v256_u *)local_a8;
                            v116 = (void *)v116 + 32;
                            v27 = v144;
                        } else {
                            v27 = (void *)v144 - 32;
                            if (v143 != v144) {
                                *(v256_u *)local_a8 = *(v256_u *)v130;
                                *(v256_u *)v130 = *(v256_u *)v27;
                                *(v256_u *)v27 = *(v256_u *)local_a8;
                            }
                            *(v256_u *)local_a8 = *(v256_u *)v27;
                            v129 = (void *)v129 - 32;
                            *(v256_u *)v27 = *(v256_u *)v129;
                            *(v256_u *)v129 = *(v256_u *)local_a8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v144 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v129)) {
                    sub_14194fa90(a1, v144, a3);
                    v2 = a2;
                    a1 = v129;
                } else {
                    sub_14194fa90(v129, a2, a3);
                    v2 = v144;
                    a2 = v144;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b117;
            } while (a3 != 0);
        }
        v160 = (v1 >> 5) - 1;
        v161 = v160 >> 1;
        v162 = v1 >> 6;
        for (;;) {
            v163 = v162 - 1;
            v164 = (void *)a1 + (v163 << 5);
            v165 = *(uint128_u *)(v164 + 16);
            v166 = *(uint32_u *)(v164 + 8);
            v167 = *(uint32_u *)(v164 + 12);
            v168 = *(uint32_u *)v164;
            *(uint32_u *)local_78 = *(uint32_u *)(v164 + 4);
            *(uint32_u *)local_68 = v167;
            *(uint128_t *)local_a8 = v165;
            if (v162 > v161) {
                v169 = v163;
            } else {
                v170 = v163;
                do {
                    v171 = v170 << 1;
                    v172 = v171 + 2;
                    v169 = v171 + 1;
                    if ((uint8_t)sub_1457e1fc0((void *)a1 + (v172 << 5), (void *)a1 + (v169 << 5)) == 0) {
                        v169 = v172;
                    }
                    *(v256_u *)((void *)a1 + (v170 << 5)) = *(v256_u *)((void *)a1 + (v169 << 5));
                    v170 = v169;
                } while (v170 < v161);
            }
            if (((uint8_t)v1 & 0x20) == 0 && v169 == v161) {
                *(v256_u *)((void *)a1 + (v161 << 5)) = *(v256_u *)((void *)a1 + (v160 << 5));
                v169 = v160;
            }
            while (v169 >= v162) {
                v173 = (v169 - 1) >> 1;
                v174 = (void *)a1 + (v173 << 5);
                v175 = *(uint32_u *)v174;
                if (v175 == v168) {
                    v176 = *(uint32_u *)local_78;
                    v177 = *(uint32_u *)(v174 + 4);
                    if (v177 != v176) {
                        v178 = v177 < v176;
                    } else {
                        v179 = *(uint32_u *)(v174 + 8);
                        if (v179 != v166) {
                            v178 = v179 < v166;
                        } else {
                            v178 = *(uint32_u *)(v174 + 12) < *(uint32_u *)local_68;
                        }
                    }
                } else {
                    v178 = v175 < v168;
                }
                if (!v178) break;
                *(v256_u *)((void *)a1 + (v169 << 5)) = *(v256_u *)v174;
                v169 = v173;
            }
            v180 = *(uint32_u *)local_78;
            v181 = *(uint32_u *)local_68;
            v182 = (void *)a1 + (v169 << 5);
            *(uint32_u *)v182 = v168;
            *(uint32_u *)(v182 + 4) = v180;
            *(uint32_u *)(v182 + 8) = v166;
            *(uint32_u *)(v182 + 12) = v181;
            *(uint128_u *)(v182 + 16) = *(uint128_t *)local_a8;
            if (v162 > 1) {
                v162 = v163;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
            return;
        }
        for (;;) {
            v183 = *(uint128_u *)((void *)a2 - 16);
            v184 = *(uint32_u *)((void *)a2 - 24);
            v185 = (void *)a2 - 32;
            v186 = v185->f0x0_32;
            v187 = *(uint32_u *)((void *)a2 - 28);
            v188 = (uint64_t)v185 - (uint64_t)a1;
            *(uint64_u *)local_68 = v188;
            v189 = (v188 >> 5) - 1;
            *(uint32_u *)local_78 = v184;
            v190 = *(uint32_u *)((void *)a2 - 20);
            v191 = v189 >> 1;
            *(uint128_t *)local_a8 = v183;
            *(v256_u *)v185 = *(v256_u *)a1;
            if (v191 < 1) {
                v192 = 0;
            } else {
                v193 = 0;
                do {
                    v194 = v193 << 1;
                    v195 = v194 + 2;
                    v192 = v194 + 1;
                    if ((uint8_t)sub_1457e1fc0((void *)a1 + (v195 << 5), (void *)a1 + (v192 << 5)) == 0) {
                        v192 = v195;
                    }
                    *(v256_u *)((void *)a1 + (v193 << 5)) = *(v256_u *)((void *)a1 + (v192 << 5));
                    v193 = v192;
                } while (v193 < v191);
            }
            if ((*(uint8_t *)local_68 & 0x20) == 0 && v192 == v191) {
                *(v256_u *)((void *)a1 + (v191 << 5)) = *(v256_u *)((void *)a1 + (v189 << 5));
                v192 = v189;
            }
            if (v192 < 1) goto continue_b206;
            do {
                v196 = v192 - 1;
                v197 = v196 >> 1;
                v198 = (void *)a1 + (v197 << 5);
                v199 = *(uint32_u *)v198;
                if (v199 == v186) {
                    v200 = *(uint32_u *)(v198 + 4);
                    if (v200 != v187) {
                        v201 = v200 < v187;
                    } else {
                        v202 = *(uint32_u *)local_78;
                        v203 = *(uint32_u *)(v198 + 8);
                        if (v203 != v202) {
                            v201 = v203 < v202;
                        } else {
                            v201 = *(uint32_u *)(v198 + 12) < v190;
                        }
                    }
                } else {
                    v201 = v199 < v186;
                }
                if (!v201) goto continue_b206;
                *(v256_u *)((void *)a1 + (v192 << 5)) = *(v256_u *)v198;
                v192 = v197;
            } while (v196 > 1);
            v192 = 0;
        continue_b206:
            v204 = *(uint32_u *)local_78;
            v205 = *(uint64_u *)local_68;
            v206 = (void *)a1 + (v192 << 5);
            *(uint32_u *)v206 = v186;
            *(uint32_u *)(v206 + 4) = v187;
            *(uint32_u *)(v206 + 8) = v204;
            *(uint32_u *)(v206 + 12) = v190;
            *(uint128_u *)(v206 + 16) = *(uint128_t *)local_a8;
            if (v205 <= 32) {
                return;
            }
            a2 = v185;
        }
    }
L_b117:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x20_32 == a2) {
        return;
    }
    v207 = (void *)a1 + 32;
    v208 = a1;
    for (;;) {
        v209 = v207->f0x4_32;
        v210 = v207->f0x8_32;
        v211 = v207->f0xc_32;
        v212 = v208->f0x20_32;
        *(uint128_t *)local_a8 = *(uint128_u *)((void *)v207 + 16);
        v213 = a1->f0x0_32;
        if (v212 == v213) {
            v214 = a1->f0x4_32;
            if (v209 != v214) {
                v215 = v209 < v214;
            } else {
                v216 = a1->f0x8_32;
                if (v210 != v216) {
                    v215 = v210 < v216;
                } else {
                    v215 = v211 < a1->f0xc_32;
                }
            }
        } else {
            v215 = v212 < v213;
        }
        if (v215) {
            sub_140301860(a1, v207, (void *)v208 + 64);
            v217 = a1;
        } else {
            v218 = (void *)v207 - 32;
            v219 = v218->f0x0_32;
            if (v212 == v219) {
                v220 = *(uint32_u *)((void *)v207 - 28);
                if (v209 != v220) {
                    v221 = v209 < v220;
                    v217 = v207;
                } else {
                    v222 = *(uint32_u *)((void *)v207 - 24);
                    if (v210 != v222) {
                        v221 = v210 < v222;
                        v217 = v207;
                    } else {
                        v221 = v211 < *(uint32_u *)((void *)v207 - 20);
                        v217 = v207;
                    }
                }
            } else {
                v221 = v212 < v219;
                v217 = v207;
            }
            while (v221) {
                *(v256_u *)&v218->f0x20_32 = *(v256_u *)v218;
                v223 = (void *)v218 - 32;
                v224 = v223->f0x0_32;
                if (v212 != v224) {
                    v221 = v212 < v224;
                    v217 = v218;
                    v218 = v223;
                    continue;
                }
                v225 = *(uint32_u *)((void *)v218 - 28);
                if (v209 != v225) {
                    v221 = v209 < v225;
                    v217 = v218;
                    v218 = v223;
                    continue;
                }
                v226 = *(uint32_u *)((void *)v218 - 24);
                if (v210 != v226) {
                    v221 = v210 < v226;
                    v217 = v218;
                    v218 = v223;
                } else {
                    v221 = v211 < *(uint32_u *)((void *)v218 - 20);
                    v217 = v218;
                    v218 = v223;
                }
            }
        }
        v217->f0x0_32 = v212;
        v217->f0x4_32 = v209;
        v217->f0x8_32 = v210;
        v217->f0xc_32 = v211;
        *(uint128_u *)((void *)v217 + 16) = *(uint128_t *)local_a8;
        if ((void *)&v207->f0x20_32 != a2) {
            v208 = v207;
            v207 = (void *)v207 + 32;
        } else {
            break;
        }
    }
    return;
}
