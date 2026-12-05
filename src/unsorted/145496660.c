#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145496660.h"
#include "unsorted/140007d30.h"
#include "unsorted/140019da0.h"
#include "unsorted/140253860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da1090.h"
#include "unsorted/144da5740.h"
#include "unsorted/14503ae80.h"
#include "unsorted/145647140.h"

void sub_145496660(struct s_145496660_0 *a1, uint8_t a2)
{
    int32_t v1;
    uint32_t v2, v3, v4, v7, v8, v9, v11, v15;
    struct s_145496660_32 *v5;
    uint64_t v6, v10, v12, v13, v16;
    struct s_145496820_0 *v14, *v17;
    uint8_t local_1238[44];
    uint32_t local_120c;
    uint8_t local_1200[4560];

    __chkstk();
    v1 = a1->f0x1d4_32;
    if (v1 >= 1) {
        if (a2 == 0) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
            do {
                v5 = (struct s_145496660_32 *)sub_144da1090(a1, v2, &local_120c);
                if (v5->f0x46_16 != 0xffff) goto continue_b3;
                sub_140019da0(v5->f0x2c_32, &local_120c);
                if (local_120c == 0) goto continue_b3;
                v6 = sub_144da5a50(a1, v2);
                if ((uint32_t)v6 != -1) {
                    *(uint32_u *)(local_1238 + ((uint64_t)v3 << 2) + 56) = (uint16_t)v6 + v4;
                    v3 = v3 + 1;
                }
            continue_b3:
                v7 = v2 + 1;
                v2 = v7;
                v4 = v4 + 0x10000;
            } while ((uint32_t)v1 != v2);
        } else {
            v8 = 0;
            v3 = 0;
            v9 = 0;
            do {
                if (*(uint16_u *)(sub_144da1090(a1, v8, &local_120c) + 70) != 0xffff) goto continue_b11;
                v10 = sub_144da5a50(a1, v8);
                if ((uint32_t)v10 != -1) {
                    *(uint32_u *)(local_1238 + ((uint64_t)v3 << 2) + 56) = (uint16_t)v10 + v9;
                    v3 = v3 + 1;
                }
            continue_b11:
                v11 = v8 + 1;
                v8 = v11;
                v9 = v9 + 0x10000;
            } while ((uint32_t)v1 != v8);
        }
        a1->f0x1ac_32 = 0;
        if (a1->f0x1a8_32 < v3) {
            v12 = v3;
            v13 = v12 << 2;
            v14 = (struct s_145496820_0 *)sub_144d9c140(2, v13);
            v15 = a1->f0x1ac_32;
            if (v15 != 0) {
                memcpy(v14, a1->f0x1b0_64, (uint64_t)v15 << 2);
            }
            v16 = a1->f0x1b0_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x1b0_64 = (uint64_t)v14;
            a1->f0x1a8_32 = v3;
        } else {
            if (v3 == 0) {
                v12 = 0;
                v17 = (struct s_145496820_0 *)a1->f0x1b0_64;
                sub_145496820(v17, (void *)v17 + (v12 << 2), v12); return;
            }
            v12 = v3;
            v13 = v12 << 2;
            v14 = (struct s_145496820_0 *)a1->f0x1b0_64;
        }
        memcpy(v14, local_1200, v13);
        a1->f0x1ac_32 = v3;
        v17 = (struct s_145496820_0 *)a1->f0x1b0_64;
        sub_145496820(v17, (void *)v17 + (v12 << 2), v12); return;
    }
    a1->f0x1ac_32 = 0;
    v12 = 0;
    v17 = (struct s_145496820_0 *)a1->f0x1b0_64;
    sub_145496820(v17, (void *)v17 + (v12 << 2), v12); return;
}

void sub_145496820(struct s_145496820_0 *a1, struct s_145496820_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v18, v26, v43, v44, v45, v53, v62, v73, v79;
    struct s_145496820_1 *v2, *v31, *v40, *v100, *v111, *v118, *v124, *v128;
    int64_t v3, v5, v8, v9, v13, v17, v19, v20, v21, v22, v27, v32;
    uint32_t v7, v16, v36, v41, v52, v57, v65, v70, v82, v86, v93, v96, v117, v125, v126, v127, v129,
        v130, v131, v132, v135;
    void *v10, *v14, *v23, *v28, *v30, *v46, *v47, *v54, *v61, *v66, *v67, *v71, *v74, *v75, *v78, *v83,
        *v87;
    int16_t v11, v12, v15, v24, v25, v29, v33, v34, v35, v37, v38, v39, v42, v48, v49, v50, v51, v55,
        v56, v58, v59, v60, v63, v64, v68, v69, v72, v76, v77, v80, v81, v84, v85, v88, v89, v90, v91,
        v92, v94, v95, v97, v98, v99, v101, v102, v105, v106, v107, v108, v112, v113, v114, v115, v119,
        v120, v121, v122, v136, v138, v140;
    bool v103, v109, v116, v123;
    struct s_145496820_0 *v104, *v110, *v133, *v134, *v137, *v139;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)((void *)a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = (void *)a1 + (v9 << 3);
                            v11 = *(uint16_u *)(v10 + 8);
                            v12 = *(uint16_u *)(v10 + 4);
                            if ((uint8_t)(v11 == v12 ? (uint32_t)(*(int16_u *)(v10 + 10) < *(int16_u *)(v10 + 6)) : (uint32_t)(v11 < v12)) != 0) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)((void *)a1 + (v9 << 2)) = *(uint32_u *)((void *)a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)((void *)a1 + (v5 << 2)) = *(uint32_u *)((void *)a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v13 = (v8 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 2);
                            v15 = *(uint16_u *)v14;
                            if ((uint8_t)((uint16_t)v15 == (uint16_t)v7 ? (uint32_t)(*(int16_u *)(v14 + 2) < (int16_t)(uint16_t)(v7 >> 16)) : (uint32_t)(v15 < (int16_t)v7)) != 1) break;
                            *(uint32_u *)((void *)a1 + (v8 << 2)) = *(uint32_u *)v14;
                            if (v13 < v3) {
                                v8 = v13;
                                goto continue_b92;
                            }
                            v8 = v13;
                        }
                    }
                continue_b92:
                    *(uint32_u *)((void *)a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = (void *)a2 - 4;
                    v16 = a2->f0x0_32;
                    a2->f0x0_32 = a1->f0x0_32;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 2;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = (void *)a1 + (v22 << 3);
                            v24 = *(uint16_u *)(v23 + 8);
                            v25 = *(uint16_u *)(v23 + 4);
                            if ((uint8_t)(v24 == v25 ? (uint32_t)(*(int16_u *)(v23 + 10) < *(int16_u *)(v23 + 6)) : (uint32_t)(v24 < v25)) != 0) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint32_u *)((void *)a1 + (v22 << 2)) = *(uint32_u *)((void *)a1 + (v21 << 2));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 4) == 0 && v21 == v20) {
                        *(uint32_u *)((void *)a1 + (v20 << 2)) = *(uint32_u *)((void *)a1 + (v18 << 2) - 4);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b112;
                    for (;;) {
                        v26 = v21 - 1;
                        v27 = v26 >> 1;
                        v28 = (void *)a1 + (v27 << 2);
                        v29 = *(uint16_u *)v28;
                        if ((uint8_t)((uint16_t)v29 == (uint16_t)v16 ? (uint32_t)(*(int16_u *)(v28 + 2) < (int16_t)(uint16_t)(v16 >> 16)) : (uint32_t)(v29 < (int16_t)v16)) != 1) break;
                        *(uint32_u *)((void *)a1 + (v21 << 2)) = *(uint32_u *)v28;
                        if (v26 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v27;
                    }
                continue_b112:
                    *(uint32_u *)((void *)a1 + (v21 << 2)) = v16;
                } while (v17 > 4);
                return;
            }
            v30 = (void *)a2 - 4;
            v31 = (void *)a1 + (v3 << 2);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 2;
            if (v32 < 41) {
                v33 = v31->f0x2_16;
                v34 = v31->f0x0_16;
                v35 = a1->f0x0_16;
                if ((uint8_t)(v34 == v35 ? (uint32_t)(v33 < (int16_t)a1->f0x2_16) : (uint32_t)(v34 < v35)) == 1) {
                    v36 = v31->f0x0_32;
                    v31->f0x0_32 = a1->f0x0_32;
                    a1->f0x0_32 = v36;
                    v37 = v31->f0x2_16;
                } else {
                    v37 = v33;
                }
                v38 = *(uint16_u *)v30;
                v39 = v31->f0x0_16;
                if ((uint8_t)(v38 == v39 ? (uint32_t)(*(int16_u *)((void *)a2 - 2) < v37) : (uint32_t)(v38 < v39)) != 1) {
                    v40 = v31;
                } else {
                    v41 = *(uint32_u *)v30;
                    *(uint32_u *)v30 = v31->f0x0_32;
                    v31->f0x0_32 = v41;
                    v42 = a1->f0x0_16;
                    if ((uint8_t)((uint16_t)v42 == (uint16_t)v41 ? (uint32_t)((int16_t)a1->f0x2_16 > (int16_t)(uint16_t)(v41 >> 16)) : (uint32_t)(v42 > (int16_t)v41)) != 1) {
                        v40 = v31;
                    } else {
                        v31->f0x0_32 = a1->f0x0_32;
                        a1->f0x0_32 = v41;
                        v40 = v31;
                    }
                }
            } else {
                v43 = v32 + 1;
                v44 = v43 >> 3;
                v45 = v44 << 2;
                v46 = (void *)a1 + v45;
                v47 = v46 + 2;
                v48 = *(uint16_u *)v47;
                v49 = *(uint16_u *)v46;
                v50 = a1->f0x0_16;
                if ((uint8_t)(v49 == v50 ? (uint32_t)(v48 < (int16_t)a1->f0x2_16) : (uint32_t)(v49 < v50)) != 1) {
                    v51 = v48;
                } else {
                    v52 = *(uint32_u *)v46;
                    *(uint32_u *)v46 = a1->f0x0_32;
                    a1->f0x0_32 = v52;
                    v51 = *(uint16_u *)v47;
                }
                v53 = v43 & 0xfffffffffffffff8;
                v54 = (void *)a1 + v53;
                v55 = *(uint16_u *)v54;
                v56 = *(uint16_u *)v46;
                if ((uint8_t)(v55 == v56 ? (uint32_t)(*(int16_u *)(v54 + 2) < v51) : (uint32_t)(v55 < v56)) == 1) {
                    v57 = *(uint32_u *)v54;
                    *(uint32_u *)v54 = *(uint32_u *)v46;
                    *(uint32_u *)v46 = v57;
                    v58 = a1->f0x0_16;
                    if ((uint8_t)((uint16_t)v58 == (uint16_t)v57 ? (uint32_t)((int16_t)a1->f0x2_16 > (int16_t)(uint16_t)(v57 >> 16)) : (uint32_t)(v58 > (int16_t)v57)) == 1) {
                        *(uint32_u *)v46 = a1->f0x0_32;
                        a1->f0x0_32 = v57;
                    }
                }
                v59 = v31->f0x2_16;
                v60 = v31->f0x0_16;
                v61 = (void *)v31 - v45;
                v62 = -v44;
                v63 = *(uint16_u *)v61;
                if ((uint8_t)(v60 == v63 ? (uint32_t)(v59 < *(int16_u *)(v61 + 2)) : (uint32_t)(v60 < v63)) != 1) {
                    v64 = v59;
                } else {
                    v65 = v31->f0x0_32;
                    v66 = (void *)v31 + (v62 << 2);
                    v31->f0x0_32 = *(uint32_u *)v66;
                    *(uint32_u *)v66 = v65;
                    v64 = v31->f0x2_16;
                }
                v67 = (void *)v31 + v45;
                v68 = *(uint16_u *)v67;
                v69 = v31->f0x0_16;
                if ((uint8_t)(v68 == v69 ? (uint32_t)(*(int16_u *)(v67 + 2) < v64) : (uint32_t)(v68 < v69)) == 1) {
                    v70 = *(uint32_u *)v67;
                    *(uint32_u *)v67 = v31->f0x0_32;
                    v31->f0x0_32 = v70;
                    v71 = (void *)v31 + (v62 << 2);
                    v72 = *(uint16_u *)v71;
                    if ((uint8_t)((uint16_t)v72 == (uint16_t)v70 ? (uint32_t)(*(int16_u *)(v71 + 2) > (int16_t)(uint16_t)(v70 >> 16)) : (uint32_t)(v72 > (int16_t)v70)) == 1) {
                        v31->f0x0_32 = *(uint32_u *)v71;
                        *(uint32_u *)v71 = v70;
                    }
                }
                v73 = v62 << 2;
                v74 = v30 + v73;
                v75 = v74 + 2;
                v76 = *(uint16_u *)v75;
                v77 = *(uint16_u *)v74;
                v78 = v30 - v53;
                v79 = -(v44 << 1);
                v80 = *(uint16_u *)v78;
                if ((uint8_t)(v77 != v80 ? (uint32_t)(v77 < v80) : (uint32_t)(v76 < *(int16_u *)(v78 + 2))) != 1) {
                    v81 = v76;
                } else {
                    v82 = *(uint32_u *)v74;
                    v83 = v30 + (v79 << 2);
                    *(uint32_u *)v74 = *(uint32_u *)v83;
                    *(uint32_u *)v83 = v82;
                    v81 = *(uint16_u *)v75;
                }
                v84 = *(uint16_u *)v30;
                v85 = *(uint16_u *)((void *)a2 + v73 - 4);
                if ((uint8_t)(v84 != v85 ? (uint32_t)(v84 < v85) : (uint32_t)(*(int16_u *)((void *)a2 - 2) < v81)) == 1) {
                    v86 = *(uint32_u *)v30;
                    *(uint32_u *)v30 = *(uint32_u *)v74;
                    *(uint32_u *)v74 = v86;
                    v87 = v30 + (v79 << 2);
                    v88 = *(uint16_u *)v87;
                    if ((uint8_t)((uint16_t)v88 == (uint16_t)v86 ? (uint32_t)(*(int16_u *)(v87 + 2) > (int16_t)(uint16_t)(v86 >> 16)) : (uint32_t)(v88 > (int16_t)v86)) == 1) {
                        *(uint32_u *)v74 = *(uint32_u *)v87;
                        *(uint32_u *)v87 = v86;
                    }
                }
                v89 = v31->f0x2_16;
                v90 = v31->f0x0_16;
                v91 = *(uint16_u *)v46;
                if ((uint8_t)(v90 == v91 ? (uint32_t)(v89 < *(int16_u *)v47) : (uint32_t)(v90 < v91)) != 1) {
                    v92 = v89;
                } else {
                    v93 = v31->f0x0_32;
                    v31->f0x0_32 = *(uint32_u *)v46;
                    *(uint32_u *)v46 = v93;
                    v92 = v31->f0x2_16;
                }
                v94 = *(uint16_u *)v74;
                v95 = v31->f0x0_16;
                if ((uint8_t)(v94 == v95 ? (uint32_t)(*(int16_u *)v75 < v92) : (uint32_t)(v94 < v95)) != 1) {
                    v40 = v31;
                } else {
                    v96 = *(uint32_u *)v74;
                    *(uint32_u *)v74 = v31->f0x0_32;
                    v31->f0x0_32 = v96;
                    v97 = *(uint16_u *)v46;
                    if ((uint8_t)((uint16_t)v97 == (uint16_t)v96 ? (uint32_t)(*(int16_u *)v47 > (int16_t)(uint16_t)(v96 >> 16)) : (uint32_t)(v97 > (int16_t)v96)) == 1) {
                        v31->f0x0_32 = *(uint32_u *)v46;
                        *(uint32_u *)v46 = v96;
                        v40 = v31;
                    } else {
                        v40 = v31;
                    }
                }
            }
            while ((uint64_t)v40 > (uint64_t)a1) {
                v98 = *(uint16_u *)((void *)v40 - 2);
                v99 = v40->f0x2_16;
                v100 = (void *)v40 - 4;
                v101 = v100->f0x0_16;
                v102 = v40->f0x0_16;
                v103 = v101 == v102;
                if ((uint8_t)(v103 ? (uint32_t)(v98 < v99) : (uint32_t)(v101 < v102)) != 0 || (uint8_t)(v103 ? (uint32_t)(v99 < v98) : (uint32_t)(v102 < v101)) == 1) break;
                v40 = v100;
            }
            v104 = (void *)v31 + 4;
            while ((uint64_t)v104 < (uint64_t)a2) {
                v105 = v104->f0x2_16;
                v106 = v40->f0x2_16;
                v107 = v104->f0x0_16;
                v108 = v40->f0x0_16;
                v109 = v107 == v108;
                if ((uint8_t)(v109 ? (uint32_t)(v105 < v106) : (uint32_t)(v107 < v108)) != 0) break;
                if ((uint8_t)(v109 ? (uint32_t)(v106 < v105) : (uint32_t)(v108 < v107)) == 1) break;
                v104 = (void *)v104 + 4;
            }
            v110 = v104;
            v111 = v40;
            for (;;) {
                if ((uint64_t)v104 < (uint64_t)a2) {
                    v112 = v40->f0x2_16;
                    v113 = v104->f0x2_16;
                    v114 = v40->f0x0_16;
                    v115 = v104->f0x0_16;
                    v116 = v114 == v115;
                    if ((uint8_t)(v116 ? (uint32_t)(v112 < v113) : (uint32_t)(v114 < v115)) == 0) {
                        if ((uint8_t)(v116 ? (uint32_t)(v113 < v112) : (uint32_t)(v115 < v114)) != 0) goto L_b43;
                        if (v104 != v110) {
                            v117 = v110->f0x0_32;
                            v110->f0x0_32 = v104->f0x0_32;
                            v104->f0x0_32 = v117;
                        }
                        v110 = (void *)v110 + 4;
                    }
                    v104 = (void *)v104 + 4;
                    continue;
                }
            L_b43:
                if ((uint64_t)v111 <= (uint64_t)a1) {
                    v118 = v111;
                } else {
                    do {
                        v119 = *(uint16_u *)((void *)v111 - 2);
                        v120 = v40->f0x2_16;
                        v118 = (void *)v111 - 4;
                        v121 = v118->f0x0_16;
                        v122 = v40->f0x0_16;
                        v123 = v121 == v122;
                        if ((uint8_t)(v123 ? (uint32_t)(v119 < v120) : (uint32_t)(v121 < v122)) == 0) {
                            if ((uint8_t)(v123 ? (uint32_t)(v120 < v119) : (uint32_t)(v122 < v121)) != 0) {
                                v118 = v111;
                                goto L_b50;
                            }
                            v124 = (void *)v40 - 4;
                            if (v111 == v40) {
                                v40 = v124;
                            } else {
                                v125 = v124->f0x0_32;
                                v124->f0x0_32 = v118->f0x0_32;
                                v118->f0x0_32 = v125;
                                v40 = v124;
                            }
                        }
                        v111 = v118;
                    } while ((uint64_t)v111 > (uint64_t)a1);
                }
            L_b50:
                if ((void *)v104 == a2 && (void *)v118 == a1) break;
                if ((void *)v118 == a1) {
                    if (v110 != v104) {
                        v126 = v40->f0x0_32;
                        v40->f0x0_32 = v110->f0x0_32;
                        v110->f0x0_32 = v126;
                    }
                    v127 = v40->f0x0_32;
                    v40->f0x0_32 = v104->f0x0_32;
                    v104->f0x0_32 = v127;
                    v104 = (void *)v104 + 4;
                    v40 = (void *)v40 + 4;
                    v110 = (void *)v110 + 4;
                    v111 = v118;
                } else {
                    v111 = (void *)v118 - 4;
                    if ((void *)v104 == a2) {
                        v128 = (void *)v40 - 4;
                        v129 = v128->f0x0_32;
                        if (v118 == v40) {
                            v130 = v129;
                        } else {
                            v131 = v111->f0x0_32;
                            v111->f0x0_32 = v129;
                            v128->f0x0_32 = v131;
                            v130 = v131;
                        }
                        v110 = (void *)v110 - 4;
                        v128->f0x0_32 = v110->f0x0_32;
                        v110->f0x0_32 = v130;
                        v40 = v128;
                    } else {
                        v132 = v104->f0x0_32;
                        v104->f0x0_32 = v111->f0x0_32;
                        v111->f0x0_32 = v132;
                        v104 = (void *)v104 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v40 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v110)) {
                sub_145496820(a1, v40, a3);
                v2 = a2;
                a1 = v110;
            } else {
                sub_145496820(v110, a2, a3);
                v2 = v40;
                a2 = v40;
                v110 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 129) {
                a1 = v110;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x4_32 == a2) {
        return;
    }
    v133 = a1;
    v134 = (void *)a1 + 4;
    for (;;) {
        v135 = v133->f0x4_32;
        v136 = a1->f0x0_16;
        if ((uint8_t)((uint16_t)v136 != (uint16_t)v135 ? (uint32_t)(v136 > (int16_t)v135) : (uint32_t)((int16_t)a1->f0x2_16 > (int16_t)(uint16_t)(v135 >> 16))) != 0) {
            sub_14503ae80(a1, v134, (void *)v133 + 8);
            v137 = a1;
        } else {
            v138 = *(uint16_u *)((void *)v134 - 4);
            if ((uint8_t)((uint16_t)v138 == (uint16_t)v135 ? (uint32_t)(*(int16_u *)((void *)v134 - 2) > (int16_t)(uint16_t)(v135 >> 16)) : (uint32_t)(v138 > (int16_t)v135)) != 1) {
                v137 = v134;
                goto continue_b8;
            }
            v139 = v134;
            for (;;) {
                v137 = (void *)v139 - 4;
                v139->f0x0_32 = v137->f0x0_32;
                v140 = *(uint16_u *)((void *)v139 - 8);
                if ((uint8_t)((uint16_t)v140 == (uint16_t)v135 ? (uint32_t)(*(int16_u *)((void *)v139 - 6) > (int16_t)(uint16_t)(v135 >> 16)) : (uint32_t)(v140 > (int16_t)v135)) != 0) {
                    v139 = v137;
                } else {
                    break;
                }
            }
        }
    continue_b8:
        v137->f0x0_32 = v135;
        if ((void *)&v134->f0x4_32 != a2) {
            v133 = v134;
            v134 = (void *)v134 + 4;
        } else {
            break;
        }
    }
    return;
}
