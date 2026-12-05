#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e33090.h"
#include "unsorted/140004c80.h"
#include "unsorted/140014c20.h"
#include "unsorted/140b4c230.h"
#include "unsorted/141c9f780.h"
#include "unsorted/144f86e10.h"

void sub_141e33090(struct s_144f86e10_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v8, v10, v11, v12, v15, v17, v18, v22, v24, v25, v26, v29, v31, v33, v37, v39,
        v40, v41, v44, v46, v47, v51, v53, v55, v59, v61, v62, v63, v66, v68, v69, v73, v75, v77, v81,
        v83, v84, v85, v88, v90, v91, v95, v97, v99, v103, v105, v106, v107, v110, v112, v113, v117, v118,
        v121, v125, v127, v128, v129, v132, v134, v135, v138, v139;
    struct s_141e33090_32 *v3;
    uint64_t v5, v6, v7, v13, v14, v19, v20, v21, v27, v28, v34, v35, v36, v42, v43, v48, v49, v50, v56,
        v57, v58, v64, v65, v70, v71, v72, v78, v79, v80, v86, v87, v92, v93, v94, v100, v101, v102, v108,
        v109, v115, v116, v119, v120, v122, v123, v124, v130, v131, v136, v137;
    void *v9, *v16, *v23, *v30, *v38, *v45, *v52, *v60, *v67, *v74, *v82, *v89, *v96, *v104, *v111, *v126,
        *v133;
    struct s_141e33090_33 *v32;
    struct s_141e33090_34 *v54;
    struct s_141e33090_35 *v76;
    struct s_141e33090_36 *v98;
    struct s_144f86e10_0 *v114;
    uint8_t local_b8[20];
    uint8_t local_a0[20];
    uint8_t local_88[20];
    uint8_t local_70[20];
    uint8_t local_58[20];

    v1 = a6;
    v2 = a5;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    sub_140b4ce50(local_58, a3 | 0xffffffff00000000);
    v3 = *(ptr_u *)local_58;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        if (v4 == 0) {
            v5 = 0xffffffff;
        } else if ((int32_t)v4 < 1) {
            v5 = 0xffffffff;
        } else {
            v6 = 0;
            v7 = v4 - 1;
            do {
                v8 = (uint32_t)(v6 + v7) >> 1;
                if (v4 > v8) {
                    v9 = (void *)v3 + ((uint64_t)v8 << 3);
                    v10 = *(uint32_u *)(v9 + 12);
                    if (v10 >= 0x5959cb07) {
                        if (v10 == 0x5959cb07) {
                            v5 = *(uint32_u *)(v9 + 16);
                            goto L_b12;
                        }
                        v7 = v8 - 1;
                        continue;
                    }
                }
                v6 = v8 + 1;
            } while ((int32_t)v6 <= (int32_t)v7);
            v5 = 0xffffffff;
        }
    L_b12:
        sub_144f86e10((void *)a1 + 336, v5);
        v11 = v3->f0x8_32;
        if (v11 == 0) {
            v12 = 0xffffffff;
        } else if ((int32_t)v11 < 1) {
            v12 = 0xffffffff;
        } else {
            v13 = 0;
            v14 = v11 - 1;
            do {
                v15 = (uint32_t)(v13 + v14) >> 1;
                if (v11 > v15) {
                    v16 = (void *)v3 + ((uint64_t)v15 << 3);
                    v17 = *(uint32_u *)(v16 + 12);
                    if (v17 >= 0x9fe418ab) {
                        if (v17 == 0x9fe418ab) {
                            v12 = *(uint32_u *)(v16 + 16);
                            goto L_b23;
                        }
                        v14 = v15 - 1;
                        continue;
                    }
                }
                v13 = v15 + 1;
            } while ((int32_t)v13 <= (int32_t)v14);
            v12 = 0xffffffff;
        }
    L_b23:
        sub_144f86e10((void *)a1 + 392, v12);
        v18 = v3->f0x8_32;
        if (v18 == 0) {
            v19 = 0xffffffff;
        } else if ((int32_t)v18 < 1) {
            v19 = 0xffffffff;
        } else {
            v20 = 0;
            v21 = v18 - 1;
            do {
                v22 = (uint32_t)(v20 + v21) >> 1;
                if (v18 > v22) {
                    v23 = (void *)v3 + ((uint64_t)v22 << 3);
                    v24 = *(uint32_u *)(v23 + 12);
                    if (v24 >= 0xccb72942) {
                        if (v24 == 0xccb72942) {
                            v19 = *(uint32_u *)(v23 + 16);
                            goto L_b34;
                        }
                        v21 = v22 - 1;
                        continue;
                    }
                }
                v20 = v22 + 1;
            } while ((int32_t)v20 <= (int32_t)v21);
            v19 = 0xffffffff;
        }
    L_b34:
        sub_144f86e10((void *)a1 + 448, v19);
        v25 = v3->f0x8_32;
        if (v25 == 0) {
            v26 = 0xffffffff;
        } else if ((int32_t)v25 < 1) {
            v26 = 0xffffffff;
        } else {
            v27 = 0;
            v28 = v25 - 1;
            do {
                v29 = (uint32_t)(v27 + v28) >> 1;
                if (v25 > v29) {
                    v30 = (void *)v3 + ((uint64_t)v29 << 3);
                    v31 = *(uint32_u *)(v30 + 12);
                    if (v31 >= 0x12fd6f01) {
                        if (v31 == 0x12fd6f01) {
                            v26 = *(uint32_u *)(v30 + 16);
                            goto L_b45;
                        }
                        v28 = v29 - 1;
                        continue;
                    }
                }
                v27 = v29 + 1;
            } while ((int32_t)v27 <= (int32_t)v28);
            v26 = 0xffffffff;
        }
    L_b45:
        sub_144f86e10((void *)a1 + 504, v26);
    }
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0xffffffff00000000;
    *(uint32_u *)&local_70[16] = 0;
    sub_140b4ce50(local_70, (uint64_t)a2 | 0xffffffff00000000);
    v32 = *(ptr_u *)local_70;
    if (v32 != NULL) {
        v33 = v32->f0x8_32;
        if (v33 == 0) {
            v34 = 0xffffffff;
        } else if ((int32_t)v33 < 1) {
            v34 = 0xffffffff;
        } else {
            v35 = 0;
            v36 = v33 - 1;
            do {
                v37 = (uint32_t)(v35 + v36) >> 1;
                if (v33 > v37) {
                    v38 = (void *)v32 + ((uint64_t)v37 << 3);
                    v39 = *(uint32_u *)(v38 + 12);
                    if (v39 >= 0x5959cb07) {
                        if (v39 == 0x5959cb07) {
                            v34 = *(uint32_u *)(v38 + 16);
                            goto L_b58;
                        }
                        v36 = v37 - 1;
                        continue;
                    }
                }
                v35 = v37 + 1;
            } while ((int32_t)v35 <= (int32_t)v36);
            v34 = 0xffffffff;
        }
    L_b58:
        sub_144f86e10((void *)a1 + 168, v34);
        v40 = v32->f0x8_32;
        if (v40 == 0) {
            v41 = 0xffffffff;
        } else if ((int32_t)v40 < 1) {
            v41 = 0xffffffff;
        } else {
            v42 = 0;
            v43 = v40 - 1;
            do {
                v44 = (uint32_t)(v42 + v43) >> 1;
                if (v40 > v44) {
                    v45 = (void *)v32 + ((uint64_t)v44 << 3);
                    v46 = *(uint32_u *)(v45 + 12);
                    if (v46 >= 0x9fe418ab) {
                        if (v46 == 0x9fe418ab) {
                            v41 = *(uint32_u *)(v45 + 16);
                            goto L_b69;
                        }
                        v43 = v44 - 1;
                        continue;
                    }
                }
                v42 = v44 + 1;
            } while ((int32_t)v42 <= (int32_t)v43);
            v41 = 0xffffffff;
        }
    L_b69:
        sub_144f86e10((void *)a1 + 224, v41);
        v47 = v32->f0x8_32;
        if (v47 == 0) {
            v48 = 0xffffffff;
        } else if ((int32_t)v47 < 1) {
            v48 = 0xffffffff;
        } else {
            v49 = 0;
            v50 = v47 - 1;
            do {
                v51 = (uint32_t)(v49 + v50) >> 1;
                if (v47 > v51) {
                    v52 = (void *)v32 + ((uint64_t)v51 << 3);
                    v53 = *(uint32_u *)(v52 + 12);
                    if (v53 >= 0xccb72942) {
                        if (v53 == 0xccb72942) {
                            v48 = *(uint32_u *)(v52 + 16);
                            goto L_b80;
                        }
                        v50 = v51 - 1;
                        continue;
                    }
                }
                v49 = v51 + 1;
            } while ((int32_t)v49 <= (int32_t)v50);
            v48 = 0xffffffff;
        }
    L_b80:
        sub_144f86e10((void *)a1 + 280, v48);
    }
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0xffffffff00000000;
    *(uint32_u *)&local_88[16] = 0;
    sub_140b4ce50(local_88, (uint64_t)a4 | 0xffffffff00000000);
    v54 = *(ptr_u *)local_88;
    if (v54 != NULL) {
        v55 = v54->f0x8_32;
        if (v55 == 0) {
            v56 = 0xffffffff;
        } else if ((int32_t)v55 < 1) {
            v56 = 0xffffffff;
        } else {
            v57 = 0;
            v58 = v55 - 1;
            do {
                v59 = (uint32_t)(v57 + v58) >> 1;
                if (v55 > v59) {
                    v60 = (void *)v54 + ((uint64_t)v59 << 3);
                    v61 = *(uint32_u *)(v60 + 12);
                    if (v61 >= 0x5959cb07) {
                        if (v61 == 0x5959cb07) {
                            v56 = *(uint32_u *)(v60 + 16);
                            goto L_b93;
                        }
                        v58 = v59 - 1;
                        continue;
                    }
                }
                v57 = v59 + 1;
            } while ((int32_t)v57 <= (int32_t)v58);
            v56 = 0xffffffff;
        }
    L_b93:
        sub_144f86e10(a1, v56);
        v62 = v54->f0x8_32;
        if (v62 == 0) {
            v63 = 0xffffffff;
        } else if ((int32_t)v62 < 1) {
            v63 = 0xffffffff;
        } else {
            v64 = 0;
            v65 = v62 - 1;
            do {
                v66 = (uint32_t)(v64 + v65) >> 1;
                if (v62 > v66) {
                    v67 = (void *)v54 + ((uint64_t)v66 << 3);
                    v68 = *(uint32_u *)(v67 + 12);
                    if (v68 >= 0x9fe418ab) {
                        if (v68 == 0x9fe418ab) {
                            v63 = *(uint32_u *)(v67 + 16);
                            goto L_b104;
                        }
                        v65 = v66 - 1;
                        continue;
                    }
                }
                v64 = v66 + 1;
            } while ((int32_t)v64 <= (int32_t)v65);
            v63 = 0xffffffff;
        }
    L_b104:
        sub_144f86e10((void *)a1 + 56, v63);
        v69 = v54->f0x8_32;
        if (v69 == 0) {
            v70 = 0xffffffff;
        } else if ((int32_t)v69 < 1) {
            v70 = 0xffffffff;
        } else {
            v71 = 0;
            v72 = v69 - 1;
            do {
                v73 = (uint32_t)(v71 + v72) >> 1;
                if (v69 > v73) {
                    v74 = (void *)v54 + ((uint64_t)v73 << 3);
                    v75 = *(uint32_u *)(v74 + 12);
                    if (v75 >= 0xccb72942) {
                        if (v75 == 0xccb72942) {
                            v70 = *(uint32_u *)(v74 + 16);
                            goto L_b115;
                        }
                        v72 = v73 - 1;
                        continue;
                    }
                }
                v71 = v73 + 1;
            } while ((int32_t)v71 <= (int32_t)v72);
            v70 = 0xffffffff;
        }
    L_b115:
        sub_144f86e10((void *)a1 + 112, v70);
    }
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_a0[16] = 0;
    sub_140b4ce50(local_a0, (uint64_t)v2 | 0xffffffff00000000);
    v76 = *(ptr_u *)local_a0;
    if (v76 != NULL) {
        v77 = v76->f0x8_32;
        if (v77 == 0) {
            v78 = 0xffffffff;
        } else if ((int32_t)v77 < 1) {
            v78 = 0xffffffff;
        } else {
            v79 = 0;
            v80 = v77 - 1;
            do {
                v81 = (uint32_t)(v79 + v80) >> 1;
                if (v77 > v81) {
                    v82 = (void *)v76 + ((uint64_t)v81 << 3);
                    v83 = *(uint32_u *)(v82 + 12);
                    if (v83 >= 0x5959cb07) {
                        if (v83 == 0x5959cb07) {
                            v78 = *(uint32_u *)(v82 + 16);
                            goto L_b128;
                        }
                        v80 = v81 - 1;
                        continue;
                    }
                }
                v79 = v81 + 1;
            } while ((int32_t)v79 <= (int32_t)v80);
            v78 = 0xffffffff;
        }
    L_b128:
        sub_144f86e10((void *)a1 + 560, v78);
        v84 = v76->f0x8_32;
        if (v84 == 0) {
            v85 = 0xffffffff;
        } else if ((int32_t)v84 < 1) {
            v85 = 0xffffffff;
        } else {
            v86 = 0;
            v87 = v84 - 1;
            do {
                v88 = (uint32_t)(v86 + v87) >> 1;
                if (v84 > v88) {
                    v89 = (void *)v76 + ((uint64_t)v88 << 3);
                    v90 = *(uint32_u *)(v89 + 12);
                    if (v90 >= 0x9fe418ab) {
                        if (v90 == 0x9fe418ab) {
                            v85 = *(uint32_u *)(v89 + 16);
                            goto L_b139;
                        }
                        v87 = v88 - 1;
                        continue;
                    }
                }
                v86 = v88 + 1;
            } while ((int32_t)v86 <= (int32_t)v87);
            v85 = 0xffffffff;
        }
    L_b139:
        sub_144f86e10((void *)a1 + 616, v85);
        v91 = v76->f0x8_32;
        if (v91 == 0) {
            v92 = 0xffffffff;
        } else if ((int32_t)v91 < 1) {
            v92 = 0xffffffff;
        } else {
            v93 = 0;
            v94 = v91 - 1;
            do {
                v95 = (uint32_t)(v93 + v94) >> 1;
                if (v91 > v95) {
                    v96 = (void *)v76 + ((uint64_t)v95 << 3);
                    v97 = *(uint32_u *)(v96 + 12);
                    if (v97 >= 0xccb72942) {
                        if (v97 == 0xccb72942) {
                            v92 = *(uint32_u *)(v96 + 16);
                            goto L_b150;
                        }
                        v94 = v95 - 1;
                        continue;
                    }
                }
                v93 = v95 + 1;
            } while ((int32_t)v93 <= (int32_t)v94);
            v92 = 0xffffffff;
        }
    L_b150:
        sub_144f86e10((void *)a1 + 672, v92);
    }
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0xffffffff00000000;
    *(uint32_u *)&local_b8[16] = 0;
    sub_140b4ce50(local_b8, (uint64_t)v1 | 0xffffffff00000000);
    v98 = *(ptr_u *)local_b8;
    if (v98 == NULL) {
        sub_141c9f780(local_b8, 0x99f691a1);
        v98 = *(ptr_u *)local_b8;
        if (v98 == NULL) {
            return;
        }
        v99 = v98->f0x8_32;
        if (v99 == 0) {
            v100 = 0xffffffff;
        } else if ((int32_t)v99 < 1) {
            v100 = 0xffffffff;
        } else {
            v101 = 0;
            v102 = v99 - 1;
            do {
                v103 = (uint32_t)(v101 + v102) >> 1;
                if (v99 > v103) {
                    v104 = (void *)v98 + ((uint64_t)v103 << 3);
                    v105 = *(uint32_u *)(v104 + 12);
                    if (v105 >= 0x5959cb07) {
                        if (v105 == 0x5959cb07) {
                            v100 = *(uint32_u *)(v104 + 16);
                            goto L_b196;
                        }
                        v102 = v103 - 1;
                        continue;
                    }
                }
                v101 = v103 + 1;
            } while ((int32_t)v101 <= (int32_t)v102);
            v100 = 0xffffffff;
        }
    L_b196:
        sub_144f86e10((void *)a1 + 728, v100);
        v106 = v98->f0x8_32;
        if (v106 == 0) {
            v107 = 0xffffffff;
        } else if ((int32_t)v106 < 1) {
            v107 = 0xffffffff;
        } else {
            v108 = 0;
            v109 = v106 - 1;
            do {
                v110 = (uint32_t)(v108 + v109) >> 1;
                if (v106 > v110) {
                    v111 = (void *)v98 + ((uint64_t)v110 << 3);
                    v112 = *(uint32_u *)(v111 + 12);
                    if (v112 >= 0x9fe418ab) {
                        if (v112 == 0x9fe418ab) {
                            v107 = *(uint32_u *)(v111 + 16);
                            goto L_b207;
                        }
                        v109 = v110 - 1;
                        continue;
                    }
                }
                v108 = v110 + 1;
            } while ((int32_t)v108 <= (int32_t)v109);
            v107 = 0xffffffff;
        }
    L_b207:
        sub_144f86e10((void *)a1 + 784, v107);
        v113 = v98->f0x8_32;
        v114 = (void *)a1 + 840;
        if (v113 == 0) {
            sub_144f86e10(v114, 0xffffffff); return;
        }
        if ((int32_t)v113 < 1) {
            sub_144f86e10(v114, 0xffffffff); return;
        }
        v115 = 0;
        v116 = v113 - 1;
        do {
            v117 = (uint32_t)(v115 + v116) >> 1;
            if (v113 > v117) {
                v118 = *(uint32_u *)((void *)v98 + ((uint64_t)v117 << 3) + 12);
                if (v118 >= 0xccb72942) {
                    if (v118 == 0xccb72942) {
                        v119 = v117;
                        v120 = *(uint32_u *)((void *)v98 + (v119 << 3) + 16);
                        sub_144f86e10(v114, v120); return;
                    }
                    v116 = v117 - 1;
                    continue;
                }
            }
            v115 = v117 + 1;
        } while ((int32_t)v115 <= (int32_t)v116);
        v120 = 0xffffffff;
    } else {
        v121 = v98->f0x8_32;
        if (v121 == 0) {
            v122 = 0xffffffff;
        } else if ((int32_t)v121 < 1) {
            v122 = 0xffffffff;
        } else {
            v123 = 0;
            v124 = v121 - 1;
            do {
                v125 = (uint32_t)(v123 + v124) >> 1;
                if (v121 > v125) {
                    v126 = (void *)v98 + ((uint64_t)v125 << 3);
                    v127 = *(uint32_u *)(v126 + 12);
                    if (v127 >= 0x5959cb07) {
                        if (v127 == 0x5959cb07) {
                            v122 = *(uint32_u *)(v126 + 16);
                            goto L_b163;
                        }
                        v124 = v125 - 1;
                        continue;
                    }
                }
                v123 = v125 + 1;
            } while ((int32_t)v123 <= (int32_t)v124);
            v122 = 0xffffffff;
        }
    L_b163:
        sub_144f86e10((void *)a1 + 728, v122);
        v128 = v98->f0x8_32;
        if (v128 == 0) {
            v129 = 0xffffffff;
        } else if ((int32_t)v128 < 1) {
            v129 = 0xffffffff;
        } else {
            v130 = 0;
            v131 = v128 - 1;
            do {
                v132 = (uint32_t)(v130 + v131) >> 1;
                if (v128 > v132) {
                    v133 = (void *)v98 + ((uint64_t)v132 << 3);
                    v134 = *(uint32_u *)(v133 + 12);
                    if (v134 >= 0x9fe418ab) {
                        if (v134 == 0x9fe418ab) {
                            v129 = *(uint32_u *)(v133 + 16);
                            goto L_b174;
                        }
                        v131 = v132 - 1;
                        continue;
                    }
                }
                v130 = v132 + 1;
            } while ((int32_t)v130 <= (int32_t)v131);
            v129 = 0xffffffff;
        }
    L_b174:
        sub_144f86e10((void *)a1 + 784, v129);
        v135 = v98->f0x8_32;
        v114 = (void *)a1 + 840;
        if (v135 == 0) {
            sub_144f86e10(v114, 0xffffffff); return;
        }
        if ((int32_t)v135 < 1) {
            sub_144f86e10(v114, 0xffffffff); return;
        }
        v136 = 0;
        v137 = v135 - 1;
        do {
            v138 = (uint32_t)(v136 + v137) >> 1;
            if (v135 > v138) {
                v139 = *(uint32_u *)((void *)v98 + ((uint64_t)v138 << 3) + 12);
                if (v139 >= 0xccb72942) {
                    if (v139 == 0xccb72942) {
                        v119 = v138;
                        v120 = *(uint32_u *)((void *)v98 + (v119 << 3) + 16);
                        sub_144f86e10(v114, v120); return;
                    }
                    v137 = v138 - 1;
                    continue;
                }
            }
            v136 = v138 + 1;
        } while ((int32_t)v136 <= (int32_t)v137);
        v120 = 0xffffffff;
    }
    sub_144f86e10(v114, v120); return;
}
