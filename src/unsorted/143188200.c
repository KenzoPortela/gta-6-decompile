#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143188200.h"
#include "unsorted/140007b80.h"
#include "unsorted/1408658b0.h"

void sub_143188200(struct s_143188200_0 *a1, struct s_143188200_1 *a2)
{
    struct s_143188200_33 *v1, *v54, *v99;
    uint16_t v2, v13, v23, v32, v41, v55, v63, v73, v81, v90, v100, v110, v121;
    void *v3, *v4, *v9, *v14, *v17, *v21, *v29, *v37, *v42, *v46, *v48, *v49, *v56, *v60, *v69, *v74,
        *v78, *v82, *v87, *v91, *v96, *v101, *v106, *v111, *v116, *v127;
    uint64_t v5, v6, v7, v8, v10, v11, v15, v16, v18, v19, v20, v22, v25, v26, v28, v30, v34, v35, v36,
        v38, v39, v43, v44, v45, v47, v53, v57, v58, v59, v61, v65, v66, v68, v70, v71, v75, v76, v77,
        v79, v83, v84, v85, v86, v88, v92, v93, v94, v95, v97, v98, v102, v103, v104, v105, v107, v108,
        v112, v113, v114, v115, v117, v118, v119, v123, v124, v126, v128;
    struct s_143188200_35 *v12, *v80;
    struct s_143188200_43 *v24, *v27;
    struct s_143188200_37 *v31, *v33, *v40, *v89;
    uint8_t v50, v51, v52;
    struct s_143188200_39 *v62, *v72, *v109;
    struct s_143188200_44 *v64, *v67;
    struct s_143188200_41 *v120;
    struct s_143188200_42 *v122, *v125;

    v1 = *(ptr_u *)(a1->f0x28_64 + 24);
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = a2->f0x0_64;
        v6 = v2;
        v7 = (uint64_t)v4;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 4));
            v10 = *(uint64_u *)v9;
            v6 = v10 >= v5 ? v8 : ~v8 + v6;
            v7 = v10 < v5 ? (uint64_t)v9 + 16 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 == (uint64_t)v4 + ((uint32_t)v2 << 4)) {
            v3 = NULL;
        } else if (*(uint64_u *)v7 != v5) {
            v3 = NULL;
        } else {
            v3 = (void *)(v7 + 8);
        }
    }
    v11 = *(uint64_u *)a1->f0x0_64;
    if (v11 == 0) {
        v12 = *(ptr_u *)(a1->f0x8_64 + 24);
        v13 = v12->f0x18_16;
        if (v12->f0x8_8 == 0) {
            if (v13 == 0) goto L_1431885cb;
            v14 = (void *)v12->f0x10_64;
            v15 = a2->f0x0_64;
            v16 = 0;
            while (*(uint64_u *)(v14 + v16) != v15) {
                v16 = v16 + 16;
                if ((uint32_t)v13 << 4 == v16) goto L_1431885cb;
            }
        } else {
            if (v13 == 0) goto L_1431885cb;
            v17 = (void *)v12->f0x10_64;
            v15 = a2->f0x0_64;
            v18 = v13;
            v19 = (uint64_t)v17;
            do {
                v20 = v18 >> 1;
                v21 = (void *)(v19 + (v20 << 4));
                v22 = *(uint64_u *)v21;
                v18 = v22 >= v15 ? v20 : ~v20 + v18;
                v19 = v22 < v15 ? (uint64_t)v21 + 16 : v19;
            } while ((int64_t)v18 > 0);
            if (v19 == (uint64_t)v17 + ((uint32_t)v13 << 4) || *(uint64_u *)v19 != v15) goto L_1431885cb;
        }
        a2->f0x18_64 = v15;
        goto L_143188287;
    L_1431885cb:
        v23 = v12->f0x30_16;
        if (v23 != 0) {
            v24 = (struct s_143188200_43 *)v12->f0x28_64;
            v25 = a2->f0x0_64;
            v26 = v23;
            v27 = v24;
            do {
                v28 = v26 >> 1;
                v29 = (void *)v27 + (v28 << 4);
                v30 = *(uint64_u *)v29;
                v26 = v30 >= v25 ? v28 : ~v28 + v26;
                v27 = (struct s_143188200_43 *)(v30 < v25 ? (uint64_t)v29 + 16 : (uint64_t)v27);
            } while ((int64_t)v26 > 0);
            if ((uint64_t)v27 != (uint64_t)v24 + ((uint32_t)v23 << 4) && v27->f0x0_64 == v25) {
                a2->f0x18_64 = v27->f0x8_64;
                goto L_143188287;
            }
        }
        v31 = *(ptr_u *)(a1->f0x10_64 + 24);
        v32 = v31->f0x30_16;
        if (v32 != 0) {
            v33 = (struct s_143188200_37 *)v31->f0x28_64;
            v34 = a2->f0x0_64;
            v35 = v32;
            v31 = v33;
            do {
                v36 = v35 >> 1;
                v37 = (void *)v31 + (v36 << 4);
                v38 = *(uint64_u *)v37;
                v35 = v38 >= v34 ? v36 : ~v36 + v35;
                v31 = (struct s_143188200_37 *)(v38 < v34 ? (uint64_t)v37 + 16 : (uint64_t)v31);
            } while ((int64_t)v35 > 0);
            if ((uint64_t)v31 != (uint64_t)v33 + ((uint32_t)v32 << 4) && v31->f0x0_64 == v34) {
                v39 = v31->f0x8_64;
                a2->f0x18_64 = v39;
                v40 = *(ptr_u *)(a1->f0x10_64 + 24);
                v41 = v40->f0x18_16;
                if (v41 != 0) {
                    v42 = (void *)v40->f0x10_64;
                    v43 = v41;
                    v44 = (uint64_t)v42;
                    do {
                        v45 = v43 >> 1;
                        v46 = (void *)(v44 + (v45 << 4));
                        v47 = *(uint64_u *)v46;
                        v43 = v47 >= v39 ? v45 : ~v45 + v43;
                        v44 = v47 < v39 ? (uint64_t)v46 + 16 : v44;
                    } while ((int64_t)v43 > 0);
                    if (v44 != (uint64_t)v42 + ((uint32_t)v41 << 4) && *(uint64_u *)v44 == v39) {
                        v48 = (void *)(v44 + 8);
                        v49 = (void *)a1 + 16;
                        goto L_b61;
                    }
                }
                v48 = NULL;
                v50 = 0;
                v51 = 0;
                v52 = 1;
                goto L_b25;
            }
        }
        if (v3 != NULL && a1->f0x20_8 != 0) {
            v53 = *(uint64_u *)v3;
            v50 = 1;
            a2->f0x18_64 = v53;
            v54 = *(ptr_u *)(a1->f0x28_64 + 24);
            v55 = v54->f0x18_16;
            if (v55 == 0) {
                v51 = 0;
                goto L_b17;
            }
            v56 = (void *)v54->f0x10_64;
            v57 = v55;
            v58 = (uint64_t)v56;
            do {
                v59 = v57 >> 1;
                v60 = (void *)(v58 + (v59 << 4));
                v61 = *(uint64_u *)v60;
                v57 = v61 >= v53 ? v59 : ~v59 + v57;
                v58 = v61 < v53 ? (uint64_t)v60 + 16 : v58;
            } while ((int64_t)v57 > 0);
            if (v58 == (uint64_t)v56 + ((uint32_t)v55 << 4)) {
                v51 = 0;
                goto L_b17;
            }
            if (*(uint64_u *)v58 != v53) {
                v51 = 0;
                goto L_b17;
            }
            v49 = (void *)a1 + 40;
            v48 = (void *)(v58 + 8);
            goto L_b61;
        }
        v62 = *(ptr_u *)(a1->f0x18_64 + 24);
        v63 = v62->f0x30_16;
        if (v63 != 0) {
            v64 = (struct s_143188200_44 *)v62->f0x28_64;
            v65 = a2->f0x0_64;
            v66 = v63;
            v67 = v64;
            do {
                v68 = v66 >> 1;
                v69 = (void *)v67 + (v68 << 4);
                v70 = *(uint64_u *)v69;
                v66 = v70 >= v65 ? v68 : ~v68 + v66;
                v67 = (struct s_143188200_44 *)(v70 < v65 ? (uint64_t)v69 + 16 : (uint64_t)v67);
            } while ((int64_t)v66 > 0);
            if ((uint64_t)v67 != (uint64_t)v64 + ((uint32_t)v63 << 4) && v67->f0x0_64 == v65) {
                v71 = v67->f0x8_64;
                a2->f0x18_64 = v71;
                v72 = *(ptr_u *)(a1->f0x18_64 + 24);
                v73 = v72->f0x18_16;
                if (v73 != 0) {
                    v74 = (void *)v72->f0x10_64;
                    v75 = v73;
                    v76 = (uint64_t)v74;
                    do {
                        v77 = v75 >> 1;
                        v78 = (void *)(v76 + (v77 << 4));
                        v79 = *(uint64_u *)v78;
                        v75 = v79 >= v71 ? v77 : ~v77 + v75;
                        v76 = v79 < v71 ? (uint64_t)v78 + 16 : v76;
                    } while ((int64_t)v75 > 0);
                    if (v76 != (uint64_t)v74 + ((uint32_t)v73 << 4) && *(uint64_u *)v76 == v71) {
                        v48 = (void *)(v76 + 8);
                        v49 = (void *)a1 + 24;
                        goto L_b61;
                    }
                }
                v50 = 0;
                v51 = 1;
                goto L_b17;
            }
        }
    } else {
        a2->f0x18_64 = v11;
    }
L_143188287:
    v80 = *(ptr_u *)(a1->f0x8_64 + 24);
    v81 = v80->f0x18_16;
    if (v81 == 0) {
        v50 = 0;
        v51 = 0;
    } else {
        v82 = (void *)v80->f0x10_64;
        v83 = a2->f0x18_64;
        v84 = v81;
        v85 = (uint64_t)v82;
        do {
            v86 = v84 >> 1;
            v87 = (void *)(v85 + (v86 << 4));
            v88 = *(uint64_u *)v87;
            v84 = v88 >= v83 ? v86 : ~v86 + v84;
            v85 = v88 < v83 ? (uint64_t)v87 + 16 : v85;
        } while ((int64_t)v84 > 0);
        if (v85 == (uint64_t)v82 + ((uint32_t)v81 << 4)) {
            v50 = 0;
            v51 = 0;
        } else {
            if (*(uint64_u *)v85 == v83) {
                v48 = (void *)(v85 + 8);
                v49 = (void *)a1 + 8;
                goto L_b61;
            }
            v50 = 0;
            v51 = 0;
        }
    }
L_b17:
    v89 = *(ptr_u *)(a1->f0x10_64 + 24);
    v90 = v89->f0x18_16;
    if (v90 == 0) {
        v48 = NULL;
        v52 = v48 != NULL;
    } else {
        v91 = (void *)v89->f0x10_64;
        v92 = a2->f0x18_64;
        v93 = v90;
        v94 = (uint64_t)v91;
        do {
            v95 = v93 >> 1;
            v96 = (void *)(v94 + (v95 << 4));
            v97 = *(uint64_u *)v96;
            v93 = v97 >= v92 ? v95 : ~v95 + v93;
            v94 = v97 < v92 ? (uint64_t)v96 + 16 : v94;
        } while ((int64_t)v93 > 0);
        v98 = (uint32_t)v90 << 4;
        if (v94 == (uint64_t)v91 + v98) {
            v48 = NULL;
            v52 = v48 != NULL;
        } else if (*(uint64_u *)v94 != v92) {
            v48 = NULL;
            v52 = v48 != NULL;
        } else {
            v48 = (void *)(v94 + 8);
            v52 = v48 != NULL;
        }
    }
L_b25:
    if (a1->f0x20_8 == 1 && v48 == NULL && v50 == 0) {
        v99 = *(ptr_u *)(a1->f0x28_64 + 24);
        v100 = v99->f0x18_16;
        if (v100 == 0) {
            v48 = NULL;
            v50 = v48 != NULL;
        } else {
            v101 = (void *)v99->f0x10_64;
            v102 = a2->f0x18_64;
            v103 = v100;
            v104 = (uint64_t)v101;
            do {
                v105 = v103 >> 1;
                v106 = (void *)(v104 + (v105 << 4));
                v107 = *(uint64_u *)v106;
                v103 = v107 >= v102 ? v105 : ~v105 + v103;
                v104 = v107 < v102 ? (uint64_t)v106 + 16 : v104;
            } while ((int64_t)v103 > 0);
            v108 = (uint32_t)v100 << 4;
            if (v104 == (uint64_t)v101 + v108) {
                v48 = NULL;
            } else if (*(uint64_u *)v104 != v102) {
                v48 = NULL;
            } else {
                v48 = (void *)(v104 + 8);
            }
            v50 = v48 != NULL;
        }
    }
    if (((v48 != NULL) | v51) == 0) {
        v109 = *(ptr_u *)(a1->f0x18_64 + 24);
        v110 = v109->f0x18_16;
        if (v110 == 0) {
            v48 = NULL;
            v51 = v48 != NULL;
        } else {
            v111 = (void *)v109->f0x10_64;
            v112 = a2->f0x18_64;
            v113 = v110;
            v114 = (uint64_t)v111;
            do {
                v115 = v113 >> 1;
                v116 = (void *)(v114 + (v115 << 4));
                v117 = *(uint64_u *)v116;
                v113 = v117 >= v112 ? v115 : ~v115 + v113;
                v114 = v117 < v112 ? (uint64_t)v116 + 16 : v114;
            } while ((int64_t)v113 > 0);
            v118 = (uint32_t)v110 << 4;
            if (v114 == (uint64_t)v111 + v118) {
                v48 = NULL;
            } else if (*(uint64_u *)v114 != v112) {
                v48 = NULL;
            } else {
                v48 = (void *)(v114 + 8);
            }
            v51 = v48 != NULL;
        }
    }
    if (v48 == NULL) {
        v119 = (uint64_t)&g_149aaf100;
        a2->f0x20_64 = v119;
        return;
    }
    if (v52 == 0) {
        if (v50 != 0) {
            v49 = (void *)a1 + 40;
        } else if (v51 == 0) {
            v49 = (void *)a1 + 8;
        } else {
            v49 = (void *)a1 + 24;
        }
    } else {
        v49 = (void *)a1 + 16;
    }
L_b61:
    v120 = *(ptr_u *)(*(uint64_u *)v49 + 16);
    v121 = v120->f0x18_16;
    if (v121 == 0) {
        v119 = (uint64_t)&g_149aaf100;
        a2->f0x20_64 = v119;
        return;
    }
    v122 = (struct s_143188200_42 *)v120->f0x10_64;
    v123 = *(uint64_u *)*(uint64_u *)v48;
    v124 = v121;
    v125 = v122;
    do {
        v126 = v124 >> 1;
        v127 = (void *)v125 + (v126 << 4);
        v128 = *(uint64_u *)v127;
        v124 = v128 >= v123 ? v126 : ~v126 + v124;
        v125 = (struct s_143188200_42 *)(v128 < v123 ? (uint64_t)v127 + 16 : (uint64_t)v125);
    } while ((int64_t)v124 > 0);
    if ((uint64_t)v125 == (uint64_t)v122 + ((uint32_t)v121 << 4) || v125->f0x0_64 != v123) {
        v119 = (uint64_t)&g_149aaf100;
        a2->f0x20_64 = v119;
        return;
    }
    v119 = v125->f0x8_64;
    a2->f0x20_64 = v119;
    return;
}
