#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd9410.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1403d6fa0.h"
#include "unsorted/140a03670.h"
#include "unsorted/140bd27e0.h"
#include "unsorted/14114ac30.h"
#include "unsorted/141421c80.h"
#include "unsorted/14172f830.h"
#include "unsorted/144d9a260.h"

int8_t class_146387580::vf4()
{
    uint128_t xmm7;
    struct s_141dd9410_32 *v1, *v49;
    uint32_t v2, v5, v9, v16, v17, v18, v20, v25, v26, v30, v37, v38, v39, v50, v53, v57, v64, v65, v66,
        v67, v70, v74, v81, v82, v83, v84, v87, v91, v98, v99, v100, v101, v104, v108, v115, v116, v117,
        v118, v124, v129, v130, v134, v141, v142, v143, v146;
    struct s_141dd9410_34 *v3, *v10;
    struct s_141dd9410_33 *v4;
    void *v6, *v7, *v12, *v13, *v22, *v27, *v28, *v33, *v34, *v42, *v44, *v48, *v54, *v55, *v60, *v61,
        *v71, *v72, *v77, *v78, *v88, *v89, *v94, *v95, *v105, *v106, *v111, *v112, *v126, *v131, *v132,
        *v137, *v138, *v149, *v150, *v154, *v155, *v159, *v160, *v161, *v162, *v169, *v170, *v174, *v175,
        *v179, *v180, *v181, *v182, *v190;
    uint64_t v8, v14, v15, v23, v29, v35, v36, v41, v56, v62, v63, v73, v79, v80, v90, v96, v97, v107,
        v113, v114, v127, v133, v139, v140, v148, v152, v153, v158, v164, v165, v172, v173, v178, v184,
        v185, v189;
    int32_t v11, v32, v43, v46, v59, v76, v93, v110, v136, v191, v193;
    struct s_141dd9410_47 *v19;
    struct s_141dd9410_46 *v21;
    struct s_141dd9410_48 *v24, *v31;
    uint16_t v40, v47, v144, v194;
    bool v45, v192;
    struct s_141dd9410_42 *v51;
    struct s_141dd9410_35 *v52, *v58;
    struct s_141dd9410_45 *v68;
    struct s_141dd9410_36 *v69, *v75;
    struct s_141dd9410_43 *v85;
    struct s_141dd9410_37 *v86, *v92;
    struct s_141dd9410_44 *v102;
    struct s_141dd9410_38 *v103, *v109, *v120, *v121;
    struct s_141421c80_0 *v119;
    uint128_t v122, v151, v156, v163, v167, v171, v176, v183, v187;
    struct s_141dd9410_39 *v123;
    struct s_141dd9410_40 *v125;
    struct s_141dd9410_41 *v128, *v135;
    struct s_140a03670_0 *v145, *v147, *v195;
    v256_t v157, v166, v168, v177, v186, v188;
    uint64_t local_70;

    v1 = (struct s_141dd9410_32 *)this->f0x10_64;
    v2 = v1->f0x98_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f820));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v5 = v4->f0x14_32;
                if (v5 == 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v6 = (void *)v4->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v6)) + v8);
                    v10 = ((struct s_140049890_34 *)(((char *)(v7)) + v9));
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) break;
                    v8 = v8 + 4;
                    if ((uint64_t)v5 << 2 == v8) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v11 = v4->f0x14_32 - 1;
                if (v11 < 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v12 = (void *)v4->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                    v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
                    v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == v2) break;
                    if (v18 > v2) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (v10 == NULL) {
                v3 = NULL;
            } else {
                v3 = v10->f0x19_8 != 0 ? v10 : NULL;
            }
        }
    }
L_b20:
    this->f0x28_64 = (uint64_t)v3;
    if (v1->f0xb0_16 != 0) {
        v19 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 160));
        v20 = 0;
        v21 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f820));
        for (;;) {
            v22 = (void *)v19->f0x8_64;
            v23 = v20;
            if (v21 == NULL) {
                v24 = NULL;
            } else {
                v25 = *(uint32_u *)(((char *)(v22)) + (v23 << 4) + 8);
                if (v25 == 0) {
                    v24 = NULL;
                } else {
                    if (v21->f0x20_8 != 1 || v21->f0x21_8 == 1) {
                        v26 = v21->f0x14_32;
                        if (v26 == 0) {
                            v24 = NULL;
                            goto L_b179;
                        }
                        v27 = (void *)v21->f0x18_64;
                        v28 = *(ptr_u *)&g_14ab83ec0;
                        v29 = 0;
                        for (;;) {
                            v30 = *(uint32_u *)(((char *)(v27)) + v29);
                            v31 = ((struct s_140049890_34 *)(((char *)(v28)) + v30));
                            if (*(uint32_u *)((v30 != 0 ? (uint64_t)v31 : (uint64_t)v30) + 32) == v25) break;
                            v29 = v29 + 4;
                            if ((uint64_t)v26 << 2 == v29) {
                                v24 = NULL;
                                goto L_b179;
                            }
                        }
                    } else {
                        v32 = v21->f0x14_32 - 1;
                        if (v32 < 0) {
                            v24 = NULL;
                            goto L_b179;
                        }
                        v33 = (void *)v21->f0x18_64;
                        v34 = *(ptr_u *)&g_14ab83ec0;
                        v35 = 0;
                        v36 = (uint32_t)v32;
                        for (;;) {
                            v37 = (uint32_t)(v35 + v36) >> 1;
                            v38 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)v37 << 2));
                            v31 = ((struct s_140049890_34 *)(((char *)(v34)) + v38));
                            v39 = *(uint32_u *)((v38 != 0 ? (uint64_t)v31 : (uint64_t)v38) + 32);
                            if (v39 == v25) break;
                            if (v39 > v25) {
                                v36 = v37 - 1;
                            } else {
                                v35 = v37 + 1;
                            }
                            if ((int32_t)v35 > (int32_t)v36) {
                                v24 = NULL;
                                goto L_b179;
                            }
                        }
                    }
                    if (v31 == NULL) {
                        v24 = NULL;
                    } else {
                        v24 = v31->f0x19_8 == 0 ? NULL : v31;
                    }
                }
            }
        L_b179:
            this->f0x58_8 = 0;
            v40 = this->f0x68_16;
            if (v40 != this->f0x6a_16) {
                v41 = v40;
            } else {
                sub_141dd9fe0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 96)), (uint64_t)v40 + 16, v40);
                v41 = this->f0x68_16;
                v21 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f820));
            }
            v42 = (void *)this->f0x60_64;
            v43 = v20 + 1;
            this->f0x68_16 = v41 + 1;
            v44 = ((char *)(v42)) + ((uint32_t)(uint16_t)v41 << 4);
            *(uint64_u *)v44 = *(uint64_u *)(((char *)(v22)) + (v23 << 4));
            *(ptr_u *)(((char *)(v44)) + 8) = v24;
            v45 = v43 >= v19->f0x10_16;
            v19 = v45 ? NULL : v19;
            v46 = v45 ? 0 : v43;
            if (v46 != 0) {
                v20 = v46;
                continue;
            }
            if (v19 == NULL) break;
            v20 = v46;
        }
    }
    if (this->f0x58_8 == 0) {
        v47 = this->f0x68_16;
        if (v47 != 0) {
            v48 = (void *)this->f0x60_64;
            sub_1403d6fa0(v48, ((char *)(v48)) + ((uint32_t)v47 << 4), v47);
        }
        this->f0x58_8 = 1;
    }
    v49 = (struct s_141dd9410_32 *)this->f0x10_64;
    v50 = v49->f0xb8_32;
    if (v50 != 0) {
        v51 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f820));
        if (v51 == NULL) {
            v52 = NULL;
        } else {
            if (v51->f0x20_8 != 1 || v51->f0x21_8 == 1) {
                v53 = v51->f0x14_32;
                if (v53 == 0) {
                    v52 = NULL;
                    goto L_b24;
                }
                v54 = (void *)v51->f0x18_64;
                v55 = *(ptr_u *)&g_14ab83ec0;
                v56 = 0;
                for (;;) {
                    v57 = *(uint32_u *)(((char *)(v54)) + v56);
                    v58 = ((struct s_140049890_34 *)(((char *)(v55)) + v57));
                    if (*(uint32_u *)((v57 != 0 ? (uint64_t)v58 : (uint64_t)v57) + 32) == v50) break;
                    v56 = v56 + 4;
                    if ((uint64_t)v53 << 2 == v56) {
                        v52 = NULL;
                        goto L_b24;
                    }
                }
            } else {
                v59 = v51->f0x14_32 - 1;
                if (v59 < 0) {
                    v52 = NULL;
                    goto L_b24;
                }
                v60 = (void *)v51->f0x18_64;
                v61 = *(ptr_u *)&g_14ab83ec0;
                v62 = 0;
                v63 = (uint32_t)v59;
                for (;;) {
                    v64 = (uint32_t)(v62 + v63) >> 1;
                    v65 = *(uint32_u *)(((char *)(v60)) + ((uint64_t)v64 << 2));
                    v58 = ((struct s_140049890_34 *)(((char *)(v61)) + v65));
                    v66 = *(uint32_u *)((v65 != 0 ? (uint64_t)v58 : (uint64_t)v65) + 32);
                    if (v66 == v50) break;
                    if (v66 > v50) {
                        v63 = v64 - 1;
                    } else {
                        v62 = v64 + 1;
                    }
                    if ((int32_t)v62 > (int32_t)v63) {
                        v52 = NULL;
                        goto L_b24;
                    }
                }
            }
            if (v58 == NULL) {
                v52 = NULL;
            } else {
                v52 = v58->f0x19_8 != 0 ? v58 : NULL;
            }
        }
    } else {
        v52 = NULL;
    }
L_b24:
    this->f0x30_64 = (uint64_t)v52;
    v67 = v49->f0xbc_32;
    if (v67 != 0) {
        v68 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f820));
        if (v68 == NULL) {
            v69 = NULL;
        } else {
            if (v68->f0x20_8 != 1 || v68->f0x21_8 == 1) {
                v70 = v68->f0x14_32;
                if (v70 == 0) {
                    v69 = NULL;
                    goto L_b26;
                }
                v71 = (void *)v68->f0x18_64;
                v72 = *(ptr_u *)&g_14ab83ec0;
                v73 = 0;
                for (;;) {
                    v74 = *(uint32_u *)(((char *)(v71)) + v73);
                    v75 = ((struct s_140049890_34 *)(((char *)(v72)) + v74));
                    if (*(uint32_u *)((v74 != 0 ? (uint64_t)v75 : (uint64_t)v74) + 32) == v67) break;
                    v73 = v73 + 4;
                    if ((uint64_t)v70 << 2 == v73) {
                        v69 = NULL;
                        goto L_b26;
                    }
                }
            } else {
                v76 = v68->f0x14_32 - 1;
                if (v76 < 0) {
                    v69 = NULL;
                    goto L_b26;
                }
                v77 = (void *)v68->f0x18_64;
                v78 = *(ptr_u *)&g_14ab83ec0;
                v79 = 0;
                v80 = (uint32_t)v76;
                for (;;) {
                    v81 = (uint32_t)(v79 + v80) >> 1;
                    v82 = *(uint32_u *)(((char *)(v77)) + ((uint64_t)v81 << 2));
                    v75 = ((struct s_140049890_34 *)(((char *)(v78)) + v82));
                    v83 = *(uint32_u *)((v82 != 0 ? (uint64_t)v75 : (uint64_t)v82) + 32);
                    if (v83 == v67) break;
                    if (v83 > v67) {
                        v80 = v81 - 1;
                    } else {
                        v79 = v81 + 1;
                    }
                    if ((int32_t)v79 > (int32_t)v80) {
                        v69 = NULL;
                        goto L_b26;
                    }
                }
            }
            if (v75 == NULL) {
                v69 = NULL;
            } else {
                v69 = v75->f0x19_8 != 0 ? v75 : NULL;
            }
        }
    } else {
        v69 = NULL;
    }
L_b26:
    this->f0x38_64 = (uint64_t)v69;
    v84 = v49->f0xc0_32;
    if (v84 != 0) {
        v85 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82040));
        if (v85 == NULL) {
            v86 = NULL;
        } else {
            if (v85->f0x20_8 != 1 || v85->f0x21_8 == 1) {
                v87 = v85->f0x14_32;
                if (v87 == 0) {
                    v86 = NULL;
                    goto L_b28;
                }
                v88 = (void *)v85->f0x18_64;
                v89 = *(ptr_u *)&g_14ab83ec0;
                v90 = 0;
                for (;;) {
                    v91 = *(uint32_u *)(((char *)(v88)) + v90);
                    v92 = ((struct s_140049890_34 *)(((char *)(v89)) + v91));
                    if (*(uint32_u *)((v91 != 0 ? (uint64_t)v92 : (uint64_t)v91) + 32) == v84) break;
                    v90 = v90 + 4;
                    if ((uint64_t)v87 << 2 == v90) {
                        v86 = NULL;
                        goto L_b28;
                    }
                }
            } else {
                v93 = v85->f0x14_32 - 1;
                if (v93 < 0) {
                    v86 = NULL;
                    goto L_b28;
                }
                v94 = (void *)v85->f0x18_64;
                v95 = *(ptr_u *)&g_14ab83ec0;
                v96 = 0;
                v97 = (uint32_t)v93;
                for (;;) {
                    v98 = (uint32_t)(v96 + v97) >> 1;
                    v99 = *(uint32_u *)(((char *)(v94)) + ((uint64_t)v98 << 2));
                    v92 = ((struct s_140049890_34 *)(((char *)(v95)) + v99));
                    v100 = *(uint32_u *)((v99 != 0 ? (uint64_t)v92 : (uint64_t)v99) + 32);
                    if (v100 == v84) break;
                    if (v100 > v84) {
                        v97 = v98 - 1;
                    } else {
                        v96 = v98 + 1;
                    }
                    if ((int32_t)v96 > (int32_t)v97) {
                        v86 = NULL;
                        goto L_b28;
                    }
                }
            }
            if (v92 == NULL) {
                v86 = NULL;
            } else {
                v86 = v92->f0x19_8 != 0 ? v92 : NULL;
            }
        }
    } else {
        v86 = NULL;
    }
L_b28:
    this->f0x40_64 = (uint64_t)v86;
    v101 = v49->f0xc4_32;
    if (v101 != 0) {
        v102 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82048));
        if (v102 == NULL) {
            v103 = NULL;
        } else {
            if (v102->f0x20_8 != 1 || v102->f0x21_8 == 1) {
                v104 = v102->f0x14_32;
                if (v104 == 0) {
                    v103 = NULL;
                    goto L_b30;
                }
                v105 = (void *)v102->f0x18_64;
                v106 = *(ptr_u *)&g_14ab83ec0;
                v107 = 0;
                for (;;) {
                    v108 = *(uint32_u *)(((char *)(v105)) + v107);
                    v109 = ((struct s_140049890_34 *)(((char *)(v106)) + v108));
                    if (*(uint32_u *)((v108 != 0 ? (uint64_t)v109 : (uint64_t)v108) + 32) == v101) break;
                    v107 = v107 + 4;
                    if ((uint64_t)v104 << 2 == v107) {
                        v103 = NULL;
                        goto L_b30;
                    }
                }
            } else {
                v110 = v102->f0x14_32 - 1;
                if (v110 < 0) {
                    v103 = NULL;
                    goto L_b30;
                }
                v111 = (void *)v102->f0x18_64;
                v112 = *(ptr_u *)&g_14ab83ec0;
                v113 = 0;
                v114 = (uint32_t)v110;
                for (;;) {
                    v115 = (uint32_t)(v113 + v114) >> 1;
                    v116 = *(uint32_u *)(((char *)(v111)) + ((uint64_t)v115 << 2));
                    v109 = ((struct s_140049890_34 *)(((char *)(v112)) + v116));
                    v117 = *(uint32_u *)((v116 != 0 ? (uint64_t)v109 : (uint64_t)v116) + 32);
                    if (v117 == v101) break;
                    if (v117 > v101) {
                        v114 = v115 - 1;
                    } else {
                        v113 = v115 + 1;
                    }
                    if ((int32_t)v113 > (int32_t)v114) {
                        v103 = NULL;
                        goto L_b30;
                    }
                }
            }
            if (v109 == NULL) {
                v103 = NULL;
            } else {
                v103 = v109->f0x19_8 != 0 ? v109 : NULL;
            }
        }
    } else {
        v103 = NULL;
    }
L_b30:
    this->f0x48_64 = (uint64_t)v103;
    v118 = v49->f0xc8_32;
    if (v118 != 0) {
        v119 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c820a8));
        if (v119 == NULL) {
            v120 = NULL;
        } else {
            v121 = (struct s_141dd9410_38 *)sub_141421c80(v119, v118);
            if (v121 == NULL) {
                v120 = NULL;
            } else {
                v120 = v121->f0x19_8 != 0 ? v121 : NULL;
            }
        }
    } else {
        v120 = NULL;
    }
    this->f0x50_64 = (uint64_t)v120;
    if (v49->f0xe0_16 != 0) {
        v122 = v_eq32x4(xmm7, xmm7);
        v123 = ((struct s_1400682f0_33 *)(((char *)((void *)v49)) + 208));
        v124 = 0;
        for (;;) {
            v125 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f800));
            v126 = (void *)v123->f0x8_64;
            v127 = v124;
            if (v125 == NULL) {
                v128 = NULL;
            } else {
                v129 = *(uint32_u *)(((char *)(v126)) + (v127 << 3) + 4);
                if (v129 == 0) {
                    v128 = NULL;
                } else {
                    if (v125->f0x20_8 != 1 || v125->f0x21_8 == 1) {
                        v130 = v125->f0x14_32;
                        if (v130 == 0) {
                            v128 = NULL;
                            goto L_b43;
                        }
                        v131 = (void *)v125->f0x18_64;
                        v132 = *(ptr_u *)&g_14ab83ec0;
                        v133 = 0;
                        for (;;) {
                            v134 = *(uint32_u *)(((char *)(v131)) + v133);
                            v135 = ((struct s_140049890_34 *)(((char *)(v132)) + v134));
                            if (*(uint32_u *)((v134 != 0 ? (uint64_t)v135 : (uint64_t)v134) + 32) == v129) break;
                            v133 = v133 + 4;
                            if ((uint64_t)v130 << 2 == v133) {
                                v128 = NULL;
                                goto L_b43;
                            }
                        }
                    } else {
                        v136 = v125->f0x14_32 - 1;
                        if (v136 < 0) {
                            v128 = NULL;
                            goto L_b43;
                        }
                        v137 = (void *)v125->f0x18_64;
                        v138 = *(ptr_u *)&g_14ab83ec0;
                        v139 = 0;
                        v140 = (uint32_t)v136;
                        for (;;) {
                            v141 = (uint32_t)(v139 + v140) >> 1;
                            v142 = *(uint32_u *)(((char *)(v137)) + ((uint64_t)v141 << 2));
                            v135 = ((struct s_140049890_34 *)(((char *)(v138)) + v142));
                            v143 = *(uint32_u *)((v142 != 0 ? (uint64_t)v135 : (uint64_t)v142) + 32);
                            if (v143 == v129) break;
                            if (v143 > v129) {
                                v140 = v141 - 1;
                            } else {
                                v139 = v141 + 1;
                            }
                            if ((int32_t)v139 > (int32_t)v140) {
                                v128 = NULL;
                                goto L_b43;
                            }
                        }
                    }
                    if (v135 == NULL) {
                        v128 = NULL;
                    } else {
                        v128 = v135->f0x19_8 == 0 ? NULL : v135;
                    }
                }
            }
        L_b43:
            this->f0x70_8 = 0;
            v144 = this->f0x80_16;
            v145 = (struct s_140a03670_0 *)this->f0x78_64;
            if (v144 == this->f0x82_16) {
                local_70 = (uint64_t)v126;
                v146 = (uint32_t)v144 + 16;
                v147 = (struct s_140a03670_0 *)sub_144d9c140(8, v146 << 4);
                v148 = (uint32_t)v144 << 4;
                memcpy(v147, v145, v148);
                v149 = ((char *)((void *)v147)) + v148;
                v150 = ((char *)(v149)) + 16;
                v151 = v_shuffle64x2((uint128_t)(uint64_t)v149, (uint128_t)(uint64_t)v150, 0, 2);
                v152 = v_truncsats32to16x4(v_eq64x2(v151, 0));
                v153 = v_truncsats32to16x4((((uint128_t)v152 << 64) | v152) ^ v122);
                if (((uint8_t)v153 & 1) != 0) {
                    *(uint32_u *)v149 = 0;
                }
                v154 = ((char *)(v149)) + 32;
                v155 = ((char *)(v149)) + 48;
                if (((uint8_t)(v153 >> 16) & 1) != 0) {
                    *(uint32_u *)v150 = 0;
                }
                v156 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v154, (uint128_t)(uint64_t)v155, 0, 2), v151), v256(0, 0, 0, 0)));
                v157 = concat256_128(v156, v156);
                v158 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v157, v157, 0, 2, 1, 3), 128) ^ v122);
                if (((uint8_t)v158 & 1) != 0) {
                    *(uint32_u *)v154 = 0;
                }
                if (((uint8_t)(v158 >> 16) & 1) != 0) {
                    *(uint32_u *)v155 = 0;
                }
                v159 = ((char *)(v149)) + 96;
                v160 = ((char *)(v149)) + 112;
                v161 = ((char *)(v149)) + 64;
                v162 = ((char *)(v149)) + 80;
                v163 = v_shuffle64x2((uint128_t)(uint64_t)v161, (uint128_t)(uint64_t)v162, 0, 2);
                v164 = v_truncsats32to16x4(v_eq64x2(v163, 0));
                v165 = v_truncsats32to16x4((((uint128_t)v164 << 64) | v164) ^ v122);
                if (((uint8_t)(v165 >> 32) & 1) != 0) {
                    *(uint32_u *)v161 = 0;
                }
                if (((uint8_t)(v165 >> 48) & 1) != 0) {
                    *(uint32_u *)v162 = 0;
                }
                v166 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v159, (uint128_t)(uint64_t)v160, 0, 2), v163), v256(0, 0, 0, 0));
                v167 = v_truncsats32to16x8(v166);
                v168 = concat256_128(v167, v167);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v168, v168, 0, 2, 1, 3), 128) ^ v122) >> 32) & 1) != 0) {
                    *(uint32_u *)v159 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v166, v166, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v122) >> 48) & 1) != 0) {
                    *(uint32_u *)v160 = 0;
                }
                v169 = ((char *)(v149)) + 128;
                v170 = ((char *)(v149)) + 144;
                v171 = v_shuffle64x2((uint128_t)(uint64_t)v169, (uint128_t)(uint64_t)v170, 0, 2);
                v172 = v_truncsats32to16x4(v_eq64x2(v171, 0));
                v173 = v_truncsats32to16x4((((uint128_t)v172 << 64) | v172) ^ v122);
                if (((uint8_t)v173 & 1) != 0) {
                    *(uint32_u *)v169 = 0;
                }
                v174 = ((char *)(v149)) + 160;
                v175 = ((char *)(v149)) + 176;
                if (((uint8_t)(v173 >> 16) & 1) != 0) {
                    *(uint32_u *)v170 = 0;
                }
                v176 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v174, (uint128_t)(uint64_t)v175, 0, 2), v171), v256(0, 0, 0, 0)));
                v177 = concat256_128(v176, v176);
                v178 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v177, v177, 0, 2, 1, 3), 128) ^ v122);
                if (((uint8_t)v178 & 1) != 0) {
                    *(uint32_u *)v174 = 0;
                }
                if (((uint8_t)(v178 >> 16) & 1) != 0) {
                    *(uint32_u *)v175 = 0;
                }
                v179 = ((char *)(v149)) + 192;
                v180 = ((char *)(v149)) + 224;
                v181 = ((char *)(v149)) + 208;
                v182 = ((char *)(v149)) + 240;
                v183 = v_shuffle64x2((uint128_t)(uint64_t)v179, (uint128_t)(uint64_t)v181, 0, 2);
                v184 = v_truncsats32to16x4(v_eq64x2(v183, 0));
                v185 = v_truncsats32to16x4((((uint128_t)v184 << 64) | v184) ^ v122);
                if (((uint8_t)(v185 >> 32) & 1) != 0) {
                    *(uint32_u *)v179 = 0;
                }
                if (((uint8_t)(v185 >> 48) & 1) != 0) {
                    *(uint32_u *)v181 = 0;
                }
                v186 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v180, (uint128_t)(uint64_t)v182, 0, 2), v183), v256(0, 0, 0, 0));
                v187 = v_truncsats32to16x8(v186);
                v188 = concat256_128(v187, v187);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v188, v188, 0, 2, 1, 3), 128) ^ v122) >> 32) & 1) != 0) {
                    *(uint32_u *)v180 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v186, v186, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v122) >> 48) & 1) != 0) {
                    *(uint32_u *)v182 = 0;
                }
                if (v145 != NULL) {
                    sub_144d9c130(((uint64_t)(v145)));
                }
                this->f0x82_16 = v146;
                this->f0x78_64 = (uint64_t)v147;
                v189 = this->f0x80_16;
                v145 = v147;
            } else {
                v189 = v144;
            }
            this->f0x80_16 = v189 + 1;
            v190 = ((char *)((void *)v145)) + ((uint32_t)(uint16_t)v189 << 4);
            *(uint32_u *)v190 = *(uint32_u *)(((char *)(v126)) + (v127 << 3));
            *(ptr_u *)(((char *)(v190)) + 8) = v128;
            v191 = v124 + 1;
            v192 = v191 >= v123->f0x10_16;
            v123 = v192 ? NULL : v123;
            v193 = v192 ? 0 : v191;
            if (v193 != 0) {
                v124 = v193;
                continue;
            }
            if (v123 == NULL) break;
            v124 = v193;
        }
    }
    if (this->f0x70_8 == 0) {
        v194 = this->f0x80_16;
        if (v194 != 0) {
            v195 = (struct s_140a03670_0 *)this->f0x78_64;
            sub_140a03670(v195, ((struct s_140a03670_0 *)(((char *)((void *)v195)) + ((uint32_t)v194 << 4))), v194);
        }
        this->f0x70_8 = 1;
    }
    return 1;
}

void sub_141dd9fe0(struct s_141dd9fe0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v7, *v9, *v10, *v11;
    uint64_t v2, v4, v6, v8, v13;
    v256_t v5, v12;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a3 << 4;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v2 - v4 - 16;
        v7 = ((char *)(v3)) + v4;
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + 32;
            v10 = ((char *)(v7)) + 48;
            v11 = ((char *)(v7)) + 16;
            v12 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)(uint64_t)v10, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v7, (uint128_t)(uint64_t)v11, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v5, v5));
            if ((trunc8_256(v12) & 1) != 0) {
                *(uint64_u *)v7 = 0;
            }
            v13 = v_truncsats32to16x4(extract128_256(v12, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v12)) >> 32) & 1) != 0) {
                *(uint64_u *)v11 = 0;
            }
            if (((uint8_t)v13 & 1) != 0) {
                *(uint64_u *)v9 = 0;
            }
            if (((uint8_t)(v13 >> 32) & 1) != 0) {
                *(uint64_u *)v10 = 0;
            }
            v8 = v8 + 4;
            v7 = ((char *)(v7)) + 64;
        } while ((((v6 >> 4) + 4) & 0xfffffffffffffffc) != v8);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
