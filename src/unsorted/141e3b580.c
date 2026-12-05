#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3b580.h"
#include "unsorted/140054850.h"
#include "unsorted/140148d10.h"
#include "unsorted/140301860.h"
#include "unsorted/144d9a260.h"

void sub_141e3b580(struct s_141e3b580_0 *a1, struct s_141e3b580_1 *a2)
{
    uint16_t v1;
    bool v2;
    struct s_141e3b650_0 *v3;
    void *v4, *v9, *v10;
    uint64_t v5, v6, v11;
    struct s_141e3b580_32 *v7;
    uint8_t v8;

    v1 = a1->f0x1ab8_16;
    v2 = v1 == 0;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = (struct s_141e3b650_0 *)sub_144d9c140(4, (uint64_t)v1 << 3);
        v4 = (void *)a1->f0x1ab0_64;
        v5 = 0;
        do {
            v6 = v5 << 3;
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 == NULL) {
                v8 = 3;
            } else {
                v8 = v7->f0xf4_8;
            }
            v9 = (void *)v3 + v6;
            *(uint8_t *)v9 = v8;
            *(uint32_u *)(v9 + 4) = v5;
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    sub_141e3b650(v3, (void *)v3 + ((uint64_t)v1 << 3), v1);
    if (a2->f0x4_32 < v1 && a2->f0x0_32 < v1) {
        sub_140054850(a2, v1);
    }
    a2->f0x4_32 = v1;
    if (!v2) {
        v10 = (void *)a2->f0x8_64;
        v11 = 0;
        for (;;) {
            *(uint32_u *)(v10 + (v11 << 2)) = *(uint32_u *)((void *)v3 + (v11 << 3) + 4);
            v11 = v11 + 1;
            if (v1 == v11) {
                sub_144d9c130(v3); return;
            }
        }
    }
    if (v3 == NULL) {
        return;
    }
    sub_144d9c130(v3); return;
}

void sub_141e3b650(struct s_141e3b650_0 *a1, struct s_141e3b650_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v16, v18, v26, v37, v43, v44, v52, v53, v57, v62, v65, v70, v73,
        v79, v82, v86, v93, v96, v125, v126, v127, v129, v130, v131, v134;
    struct s_141e3b650_1 *v2, *v31, *v40, *v41, *v47, *v100, *v111, *v117, *v118, *v124, *v128;
    int64_t v3, v13, v17, v19, v20, v21, v22, v27, v32;
    void *v10, *v14, *v23, *v28, *v30, *v45, *v48, *v54, *v61, *v66, *v67, *v71, *v74, *v75, *v78, *v83,
        *v87;
    uint8_t v11, v12, v15, v24, v25, v29, v34, v35, v38, v39, v42, v46, v50, v55, v56, v58, v60, v63,
        v68, v69, v72, v77, v80, v84, v85, v88, v90, v91, v94, v95, v97, v101, v102, v107, v108, v114,
        v115, v120, v122, v135, v136, v139;
    int32_t v33, v36, v49, v51, v59, v64, v76, v81, v89, v92, v98, v99, v105, v106, v112, v113, v119,
        v121;
    bool v103, v109, v116, v123;
    struct s_141e3b650_0 *v104, *v110, *v132, *v133, *v137, *v138;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)((void *)a1 + (v3 << 3) - 8);
                    if (v3 > (int64_t)v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = (void *)a1 + (v9 << 4);
                            v11 = *(uint8_t *)(v10 + 16);
                            v12 = *(uint8_t *)(v10 + 8);
                            if ((uint8_t)(v11 == v12 ? (uint32_t)(*(int32_u *)(v10 + 20) < *(int32_u *)(v10 + 12)) : (uint32_t)(v11 < v12)) != 0) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v9 << 3)) = *(uint64_u *)((void *)a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)((void *)a1 + (v5 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if ((int64_t)v8 >= v3) {
                        for (;;) {
                            v13 = (int64_t)(v8 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 3);
                            v15 = *(uint8_t *)v14;
                            if ((uint8_t)(v15 == (uint8_t)v7 ? (uint32_t)(*(int32_u *)(v14 + 4) < (int32_t)(uint32_t)(v7 >> 32)) : (uint32_t)(v15 < (uint8_t)v7)) != 1) break;
                            *(uint64_u *)((void *)a1 + (v8 << 3)) = *(uint64_u *)v14;
                            if (v13 < v3) {
                                v8 = v13;
                                break;
                            }
                            v8 = v13;
                        }
                    }
                    *(uint64_u *)((void *)a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = (void *)a2 - 8;
                    v16 = a2->f0x0_64;
                    a2->f0x0_64 = a1->f0x0_64;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = (void *)a1 + (v22 << 4);
                            v24 = *(uint8_t *)(v23 + 16);
                            v25 = *(uint8_t *)(v23 + 8);
                            if ((uint8_t)(v24 == v25 ? (uint32_t)(*(int32_u *)(v23 + 20) < *(int32_u *)(v23 + 12)) : (uint32_t)(v24 < v25)) != 0) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v22 << 3)) = *(uint64_u *)((void *)a1 + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)((void *)a1 + (v20 << 3)) = *(uint64_u *)((void *)a1 + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b111;
                    for (;;) {
                        v26 = v21 - 1;
                        v27 = v26 >> 1;
                        v28 = (void *)a1 + (v27 << 3);
                        v29 = *(uint8_t *)v28;
                        if ((uint8_t)(v29 == (uint8_t)v16 ? (uint32_t)(*(int32_u *)(v28 + 4) < (int32_t)(uint32_t)(v16 >> 32)) : (uint32_t)(v29 < (uint8_t)v16)) != 1) break;
                        *(uint64_u *)((void *)a1 + (v21 << 3)) = *(uint64_u *)v28;
                        if (v26 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v27;
                    }
                continue_b111:
                    *(uint64_u *)((void *)a1 + (v21 << 3)) = v16;
                    if (v17 <= 8) {
                        return;
                    }
                }
            }
            v30 = (void *)a2 - 8;
            v31 = (void *)a1 + (v3 << 3);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 3;
            if (v32 < 41) {
                v33 = v31->f0x4_32;
                v34 = v31->f0x0_8;
                v35 = a1->f0x0_8;
                if ((uint8_t)(v34 == v35 ? (uint32_t)(v33 < (int32_t)a1->f0x4_32) : (uint32_t)(v34 < v35)) != 1) {
                    v36 = v33;
                } else {
                    v37 = v31->f0x0_64;
                    v31->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_64 = v37;
                    v36 = v31->f0x4_32;
                }
                v38 = *(uint8_t *)v30;
                v39 = v31->f0x0_8;
                if ((uint8_t)(v38 == v39 ? (uint32_t)(*(int32_u *)((void *)a2 - 4) < v36) : (uint32_t)(v38 < v39)) != 1) {
                    v40 = v31;
                } else {
                    v41 = *(ptr_u *)v30;
                    *(uint64_u *)v30 = v31->f0x0_64;
                    v31->f0x0_64 = (uint64_t)v41;
                    v42 = a1->f0x0_8;
                    if ((uint8_t)(v42 == (uint8_t)(uint64_t)v41 ? (uint32_t)((int32_t)a1->f0x4_32 > (int32_t)(uint32_t)((uint64_t)v41 >> 32)) : (uint32_t)(v42 > (uint8_t)(uint64_t)v41)) != 1) {
                        v40 = v31;
                    } else {
                        v31->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = (uint64_t)v41;
                        v40 = v31;
                    }
                }
            } else {
                v43 = v32 + 1;
                v44 = v43 & 0xfffffffffffffff8;
                v45 = (void *)a1 + v44;
                v46 = *(uint8_t *)v45;
                v47 = (struct s_141e3b650_1 *)(v43 >> 3);
                v48 = v45 + 4;
                v49 = *(uint32_u *)v48;
                v50 = a1->f0x0_8;
                if ((uint8_t)(v46 == v50 ? (uint32_t)(v49 < (int32_t)a1->f0x4_32) : (uint32_t)(v46 < v50)) != 1) {
                    v51 = v49;
                } else {
                    v52 = *(uint64_u *)v45;
                    *(uint64_u *)v45 = a1->f0x0_64;
                    a1->f0x0_64 = v52;
                    v51 = *(uint32_u *)v48;
                }
                v53 = (uint64_t)v47 << 4;
                v54 = (void *)a1 + v53;
                v55 = *(uint8_t *)v54;
                v56 = *(uint8_t *)v45;
                if ((uint8_t)(v55 == v56 ? (uint32_t)(*(int32_u *)(v54 + 4) < v51) : (uint32_t)(v55 < v56)) == 1) {
                    v57 = *(uint64_u *)v54;
                    *(uint64_u *)v54 = *(uint64_u *)v45;
                    *(uint64_u *)v45 = v57;
                    v58 = a1->f0x0_8;
                    if ((uint8_t)(v58 == (uint8_t)v57 ? (uint32_t)((int32_t)a1->f0x4_32 > (int32_t)(uint32_t)(v57 >> 32)) : (uint32_t)(v58 > (uint8_t)v57)) == 1) {
                        *(uint64_u *)v45 = a1->f0x0_64;
                        a1->f0x0_64 = v57;
                    }
                }
                v59 = v31->f0x4_32;
                v60 = v31->f0x0_8;
                v61 = (void *)v31 - v44;
                v62 = -(uint64_t)v47;
                v63 = *(uint8_t *)v61;
                if ((uint8_t)(v60 == v63 ? (uint32_t)(v59 < *(int32_u *)(v61 + 4)) : (uint32_t)(v60 < v63)) != 1) {
                    v64 = v59;
                } else {
                    v65 = v31->f0x0_64;
                    v66 = (void *)v31 + (v62 << 3);
                    v31->f0x0_64 = *(uint64_u *)v66;
                    *(uint64_u *)v66 = v65;
                    v64 = v31->f0x4_32;
                }
                v67 = (void *)v31 + v44;
                v68 = *(uint8_t *)v67;
                v69 = v31->f0x0_8;
                if ((uint8_t)(v68 == v69 ? (uint32_t)(*(int32_u *)(v67 + 4) < v64) : (uint32_t)(v68 < v69)) == 1) {
                    v70 = *(uint64_u *)v67;
                    *(uint64_u *)v67 = v31->f0x0_64;
                    v31->f0x0_64 = v70;
                    v71 = (void *)v31 + (v62 << 3);
                    v72 = *(uint8_t *)v71;
                    if ((uint8_t)(v72 == (uint8_t)v70 ? (uint32_t)(*(int32_u *)(v71 + 4) > (int32_t)(uint32_t)(v70 >> 32)) : (uint32_t)(v72 > (uint8_t)v70)) == 1) {
                        v31->f0x0_64 = *(uint64_u *)v71;
                        *(uint64_u *)v71 = v70;
                    }
                }
                v73 = v62 << 3;
                v74 = v30 + v73;
                v75 = v74 + 4;
                v76 = *(uint32_u *)v75;
                v77 = *(uint8_t *)v74;
                v78 = v30 - v53;
                v79 = -((uint64_t)v47 << 1);
                v80 = *(uint8_t *)v78;
                if ((uint8_t)(v77 != v80 ? (uint32_t)(v77 < v80) : (uint32_t)(v76 < *(int32_u *)(v78 + 4))) != 1) {
                    v81 = v76;
                } else {
                    v82 = *(uint64_u *)v74;
                    v83 = v30 + (v79 << 3);
                    *(uint64_u *)v74 = *(uint64_u *)v83;
                    *(uint64_u *)v83 = v82;
                    v81 = *(uint32_u *)v75;
                }
                v84 = *(uint8_t *)v30;
                v85 = *(uint8_t *)((void *)a2 + v73 - 8);
                if ((uint8_t)(v84 != v85 ? (uint32_t)(v84 < v85) : (uint32_t)(*(int32_u *)((void *)a2 - 4) < v81)) == 1) {
                    v86 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = *(uint64_u *)v74;
                    *(uint64_u *)v74 = v86;
                    v87 = v30 + (v79 << 3);
                    v88 = *(uint8_t *)v87;
                    if ((uint8_t)(v88 == (uint8_t)v86 ? (uint32_t)(*(int32_u *)(v87 + 4) > (int32_t)(uint32_t)(v86 >> 32)) : (uint32_t)(v88 > (uint8_t)v86)) == 1) {
                        *(uint64_u *)v74 = *(uint64_u *)v87;
                        *(uint64_u *)v87 = v86;
                    }
                }
                v89 = v31->f0x4_32;
                v90 = v31->f0x0_8;
                v91 = *(uint8_t *)v45;
                if ((uint8_t)(v90 == v91 ? (uint32_t)(v89 < *(int32_u *)v48) : (uint32_t)(v90 < v91)) != 1) {
                    v92 = v89;
                } else {
                    v93 = v31->f0x0_64;
                    v31->f0x0_64 = *(uint64_u *)v45;
                    *(uint64_u *)v45 = v93;
                    v92 = v31->f0x4_32;
                }
                v94 = *(uint8_t *)v74;
                v95 = v31->f0x0_8;
                if ((uint8_t)(v94 == v95 ? (uint32_t)(*(int32_u *)v75 < v92) : (uint32_t)(v94 < v95)) != 1) {
                    v40 = v31;
                } else {
                    v96 = *(uint64_u *)v74;
                    *(uint64_u *)v74 = v31->f0x0_64;
                    v31->f0x0_64 = v96;
                    v97 = *(uint8_t *)v45;
                    if ((uint8_t)(v97 == (uint8_t)v96 ? (uint32_t)(*(int32_u *)v48 > (int32_t)(uint32_t)(v96 >> 32)) : (uint32_t)(v97 > (uint8_t)v96)) != 1) {
                        v40 = v31;
                    } else {
                        v31->f0x0_64 = *(uint64_u *)v45;
                        *(uint64_u *)v45 = v96;
                        v40 = v31;
                    }
                }
            }
            while ((uint64_t)v40 > (uint64_t)a1) {
                v98 = *(uint32_u *)((void *)v40 - 4);
                v99 = v40->f0x4_32;
                v100 = (void *)v40 - 8;
                v101 = v100->f0x0_8;
                v102 = v40->f0x0_8;
                v103 = v101 == v102;
                if ((uint8_t)(v103 ? (uint32_t)(v98 < v99) : (uint32_t)(v101 < v102)) != 0 || (uint8_t)(v103 ? (uint32_t)(v99 < v98) : (uint32_t)(v102 < v101)) == 1) break;
                v40 = v100;
            }
            v104 = (void *)v31 + 8;
            while ((uint64_t)v104 < (uint64_t)a2) {
                v105 = v104->f0x4_32;
                v106 = v40->f0x4_32;
                v107 = v104->f0x0_8;
                v108 = v40->f0x0_8;
                v109 = v107 == v108;
                if ((uint8_t)(v109 ? (uint32_t)(v105 < v106) : (uint32_t)(v107 < v108)) != 0) break;
                if ((uint8_t)(v109 ? (uint32_t)(v106 < v105) : (uint32_t)(v108 < v107)) == 1) break;
                v104 = (void *)v104 + 8;
            }
            v110 = v104;
            v111 = v40;
            for (;;) {
                if ((uint64_t)v104 < (uint64_t)a2) {
                    v112 = v40->f0x4_32;
                    v113 = v104->f0x4_32;
                    v114 = v40->f0x0_8;
                    v115 = v104->f0x0_8;
                    v116 = v114 == v115;
                    if ((uint8_t)(v116 ? (uint32_t)(v112 < v113) : (uint32_t)(v114 < v115)) == 0) {
                        if ((uint8_t)(v116 ? (uint32_t)(v113 < v112) : (uint32_t)(v115 < v114)) != 0) goto L_b44;
                        if (v104 != v110) {
                            v117 = (struct s_141e3b650_1 *)v110->f0x0_64;
                            v110->f0x0_64 = v104->f0x0_64;
                            v104->f0x0_64 = (uint64_t)v117;
                        }
                        v110 = (void *)v110 + 8;
                    }
                    v104 = (void *)v104 + 8;
                    continue;
                }
            L_b44:
                if ((uint64_t)v111 <= (uint64_t)a1) {
                    v118 = v111;
                } else {
                    do {
                        v119 = v40->f0x4_32;
                        v120 = v40->f0x0_8;
                        v118 = (void *)v111 - 8;
                        v121 = *(uint32_u *)((void *)v111 - 4);
                        v122 = v118->f0x0_8;
                        v123 = v122 == v120;
                        if ((uint8_t)(v123 ? (uint32_t)(v121 < v119) : (uint32_t)(v122 < v120)) == 0) {
                            if ((uint8_t)(v123 ? (uint32_t)(v119 < v121) : (uint32_t)(v120 < v122)) != 0) {
                                v118 = v111;
                                goto L_b54;
                            }
                            v124 = (void *)v40 - 8;
                            if (v111 == v40) {
                                v40 = v124;
                            } else {
                                v125 = v124->f0x0_64;
                                v124->f0x0_64 = v118->f0x0_64;
                                v118->f0x0_64 = v125;
                                v40 = v124;
                            }
                        }
                        v111 = v118;
                    } while ((uint64_t)v111 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v104 == a2 && (void *)v118 == a1) break;
                if ((void *)v118 == a1) {
                    if (v110 != v104) {
                        v126 = v40->f0x0_64;
                        v40->f0x0_64 = v110->f0x0_64;
                        v110->f0x0_64 = v126;
                    }
                    v127 = v40->f0x0_64;
                    v40->f0x0_64 = v104->f0x0_64;
                    v104->f0x0_64 = v127;
                    v104 = (void *)v104 + 8;
                    v40 = (void *)v40 + 8;
                    v110 = (void *)v110 + 8;
                    v111 = v118;
                } else {
                    v111 = (void *)v118 - 8;
                    if ((void *)v104 == a2) {
                        v128 = (void *)v40 - 8;
                        v129 = v128->f0x0_64;
                        if (v118 != v40) {
                            v130 = v111->f0x0_64;
                            v111->f0x0_64 = v129;
                            v128->f0x0_64 = v130;
                            v129 = v130;
                        }
                        v110 = (void *)v110 - 8;
                        v128->f0x0_64 = v110->f0x0_64;
                        v110->f0x0_64 = v129;
                        v40 = v128;
                    } else {
                        v131 = v104->f0x0_64;
                        v104->f0x0_64 = v111->f0x0_64;
                        v111->f0x0_64 = v131;
                        v104 = (void *)v104 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v40 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v110)) {
                sub_141e3b650(v110, a2, a3);
                v2 = v40;
                a2 = v40;
                v110 = a1;
            } else {
                sub_141e3b650(a1, v40, a3);
                v2 = a2;
                a1 = v110;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v110;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v132 = a1;
    v133 = (void *)a1 + 8;
    for (;;) {
        v134 = v132->f0x8_64;
        v135 = a1->f0x0_8;
        if ((uint8_t)(v135 != (uint8_t)v134 ? (uint32_t)(v135 > (uint8_t)v134) : (uint32_t)((int32_t)a1->f0x4_32 > (int32_t)(uint32_t)(v134 >> 32))) == 0) {
            v136 = *(uint8_t *)((void *)v133 - 8);
            if ((uint8_t)(v136 == (uint8_t)v134 ? (uint32_t)(*(int32_u *)((void *)v133 - 4) > (int32_t)(uint32_t)(v134 >> 32)) : (uint32_t)(v136 > (uint8_t)v134)) != 1) {
                v137 = v133;
            } else {
                v138 = v133;
                for (;;) {
                    v137 = (void *)v138 - 8;
                    v138->f0x0_64 = v137->f0x0_64;
                    v139 = *(uint8_t *)((void *)v138 - 16);
                    if ((uint8_t)(v139 == (uint8_t)v134 ? (uint32_t)(*(int32_u *)((void *)v138 - 12) > (int32_t)(uint32_t)(v134 >> 32)) : (uint32_t)(v139 > (uint8_t)v134)) != 0) {
                        v138 = v137;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v133, (void *)v132 + 16);
            v137 = a1;
        }
        v137->f0x0_64 = v134;
        if ((void *)&v133->f0x8_64 != a2) {
            v132 = v133;
            v133 = (void *)v133 + 8;
        } else {
            break;
        }
    }
    return;
}
