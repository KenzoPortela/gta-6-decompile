#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452fce90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140040870.h"
#include "unsorted/140088c70.h"
#include "unsorted/14008e720.h"
#include "unsorted/14008e810.h"
#include "unsorted/14019a000.h"
#include "unsorted/14023cb90.h"
#include "unsorted/140283c10.h"
#include "unsorted/1404386e0.h"
#include "unsorted/14054c640.h"
#include "unsorted/14054e3b0.h"
#include "unsorted/140a6e770.h"
#include "unsorted/141147e20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1451b7e20.h"
#include "unsorted/1452fdb00.h"

void sub_1452fce90(struct s_1452fce90_0 *a1, struct s_1452fce90_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v17, v24, v25, v31, v35, v42, v45, v46, v47,
        v48, v55, v58, v59, v63, v64, v70, v75, v76, v77, v82, v90, v91, v92, v94, v97, v100, v101, v102,
        v103, v104, v108, v116, v120, v126, v129, v132, v133, v134, v135, v136, v140, v148, v152, v158,
        v159;
    void *v10, *v14, *v16, *v22, *v23, *v36, *v37, *v40, *v41, *v51, *v60, *v65, *v66, *v71, *v73, *v74,
        *v79, *v81, *v87, *v88, *v89, *v95, *v109, *v110, *v113, *v114, *v117, *v123, *v127, *v141, *v142,
        *v145, *v146, *v149, *v155, *v160, *v161, *v162, *v163;
    uint64_t v13, v15, v18, v19, v20, v21, v26, v28, v29, v32, v33, v34, v43, v49, v52, v53, v54, v56,
        v67, v68, v69, v78, v80, v83, v84, v85, v86, v98, v105, v106, v107, v118, v119, v122, v124, v125,
        v130, v137, v138, v139, v150, v151, v154, v156, v157;
    struct s_1452fce90_32 *v27;
    struct s_1452fce90_33 *v30, *v72;
    uint8_t v38, v39, v62, v112, v144;
    struct s_1452fce90_34 *v44;
    struct s_1452fce90_35 *v50;
    struct s_1452fce90_38 *v57;
    struct s_1452fce90_39 *v61;
    struct s_1452fce90_36 *v93;
    struct s_1452fce90_42 *v96;
    struct s_1452fce90_43 *v99;
    bool v111, v115, v143, v147;
    struct s_1452fce90_45 *v121;
    struct s_1452fce90_40 *v128;
    struct s_1452fce90_41 *v131;
    struct s_1452fce90_47 *v153;
    uint8_t local_a8[40];
    uint64_t local_80;
    uint8_t local_78[56];

    *(uint64_u *)&local_a8[32] = a3;
    sub_140438820(local_a8);
    sub_144fd9dd0(local_78, sub_14023cb90());
    v1 = a2->f0x4_32 * 100;
    v2 = *(uint32_u *)&local_a8[8];
    *(ptr_u *)&local_a8[24] = a2;
    v3 = v1 / 75 - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = v8 + 1;
    if (v2 < v9) {
        v10 = *(ptr_u *)local_a8;
        v11 = *(uint32_u *)&local_a8[12];
        v12 = v8 < 31 ? 32 : v9;
        v13 = (uint64_t)v12 << 3;
        v14 = (void *)sub_144d9c140(8, v13);
        *(ptr_u *)local_a8 = v14;
        v15 = v13;
        do {
            if (v14 != NULL) {
                *(uint64_u *)v14 = 0;
            }
            v14 = v14 + 8;
            v15 = v15 - 8;
        } while (v15 != 0);
        *(uint32_u *)&local_a8[12] = 0;
        *(uint32_u *)&local_a8[8] = v12;
        if (v11 != 0 && v2 != 0) {
            v16 = v10;
            v17 = 0;
            do {
                v18 = *(uint64_u *)v16;
                if (v18 == 0) goto continue_b158;
                v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
                v20 = *(uint64_u *)local_a8;
                v21 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                v22 = (void *)(v20 + ((uint64_t)(((uint32_t)(v21 >> 33) ^ (uint32_t)v21) & (v12 - 1)) << 3));
                while (*(uint64_u *)v22 != 0) {
                    v23 = v22 + 8;
                    v22 = (void *)((uint64_t)v23 == v20 + v13 ? v20 : (uint64_t)v23);
                }
                v24 = v17 + 1;
                *(uint64_u *)v22 = v18;
                *(uint32_u *)&local_a8[12] = v24;
                v17 = v24;
            continue_b158:
                v16 = v16 + 8;
            } while ((uint64_t)v16 != (uint64_t)v10 + ((uint64_t)v2 << 3));
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    }
    sub_144fd9d80(*(uint64_u *)local_78);
    v25 = a1->f0x280c_32;
    if (v25 != 0) {
        v26 = 0;
        do {
            *(uint64_u *)((void *)a1 + v26 + 0x2810) = 32;
            v26 = v26 + 40;
        } while (((uint64_t)v25 << 3) + ((uint64_t)v25 << 5) != v26);
    }
    v27 = *(ptr_u *)&local_a8[24];
    a1->f0x280c_32 = 0;
    if (v27->f0x4_8 == 0) {
        sub_14019a120(local_a8);
        return;
    }
    v28 = *(uint64_u *)&local_a8[24];
    *(ptr_u *)&local_78[40] = (void *)a1 + 0x2810;
    *(ptr_u *)&local_78[8] = (void *)a1 + 0x5140;
    *(uint64_u *)&local_a8[16] = v28 + 8;
    v29 = 0;
    do {
        v30 = *(ptr_u *)(*(uint64_u *)&local_a8[16] + (v29 << 3));
        if (v30 == NULL) goto continue_b47;
        v31 = *(uint32_u *)&local_a8[8];
        if (v31 != 0) {
            v32 = (((uint64_t)v30 >> 33) ^ (uint64_t)v30) * 0xff51afd7ed558ccd;
            v33 = *(uint64_u *)local_a8;
            v34 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53;
            v35 = (uint32_t)(v34 >> 33) ^ (uint32_t)v34;
            v36 = (void *)(v33 + ((uint64_t)((v31 - 1) & v35) << 3));
            v37 = *(ptr_u *)v36;
            v38 = v37 == NULL;
            v39 = v38;
            if (((v37 == v30) | v38) == 0) {
                do {
                    v40 = v36 + 8;
                    v36 = (void *)((uint64_t)v40 == v33 + ((uint64_t)v31 << 3) ? v33 : (uint64_t)v40);
                    v41 = *(ptr_u *)v36;
                    v39 = v41 == NULL;
                } while (((v41 != NULL) & (v41 != v30)) != 0);
            }
            if (v39 == 0) goto continue_b47;
        }
        v42 = v30->f0x18_32;
        v43 = (uint64_t)v42 & 0x1ffff;
        if (v43 == 0x1ffff) goto continue_b47;
        v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
        if (v44 == NULL) goto continue_b47;
        v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
        v46 = (v45 >> 17) & 0x3ff;
        if (v46 != v42 >> 22) goto continue_b47;
        v47 = v44->f0x30_32;
        v48 = v45 & v47;
        if (v48 != v47 || v44->f0x0_64 == 0) goto continue_b47;
        v49 = *(uint64_u *)(v30->f0x0_64 + 24);
        if (v49 != (uint64_t)class_1463cbb20__vf3) {
            if (v49 != (uint64_t)sub_141148520) {
                if ((uint8_t)((fn_t)v49)(v30, v48, v46)   == 0) goto continue_b47;
            } else if (v30->f0x138_8 != 1) goto continue_b47;
        } else if ((v30->f0x7fc_8 & 1) == 0) goto continue_b47;
        if (v30->f0x137_8 != 1) goto continue_b47;
        v50 = *(ptr_u *)&local_a8[32];
        a1->f0x5114_32 = 1;
        a1->f0x5118_8 = v29;
        a1->f0x513c_32 = 0;
        v51 = (void *)v50->f0x0_64;
        v52 = v50->f0x8_64;
        if (v51 == NULL) {
            ((fn_t)v52)((void *)a1 + 0x5138, (uint32_t)v29, v30);
        } else if (v52 != (uint64_t)sub_14054e290) {
            ((fn_t)v52)(v51, (void *)a1 + 0x5138, (uint32_t)v29, v30);
        } else {
            if (*(uint32_u *)*(uint64_u *)v51 == 3) {
                v53 = *(uint64_u *)(v30->f0x0_64 + 80);
                if (v53 != (uint64_t)class_1463cbb20__vf10) {
                    if (v53 != (uint64_t)class_14670fb80__vf10) {
                        v54 = ((fn_t)v53)(v30);
                    } else {
                        v54 = class_14670fb80__vf10((struct class_14670fb80 *)v30);
                    }
                } else {
                    v54 = class_1463cbb20__vf10((struct class_1463cbb20 *)v30);
                }
                if ((uint8_t)v54 == 0) goto L_b32;
            }
            v55 = v30->f0x18_32;
            v56 = (uint64_t)v55 & 0x1ffff;
            if (v56 != 0x1ffff) {
                v57 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3));
                if (v57 != NULL) {
                    v58 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                    if (((v58 >> 17) & 0x3ff) == v55 >> 22) {
                        v59 = v57->f0x30_32;
                        if ((v58 & v59) == v59) {
                            v60 = (void *)v57->f0x0_64;
                            if (v60 != NULL) {
                                v61 = (struct s_1452fce90_39 *)sub_1451b7e20(*(uint32_u *)(v60 + (uint32_t)v56 * v57->f0x8_32 + 156));
                                if (v61 != NULL) {
                                    v62 = v61->f0x89_8;
                                    if ((v62 & 4) == 0) {
                                        v61->f0x89_8 = ((*(uint32_u *)*(uint64_u *)v51 - 3 < 2) << 2) | v62;
                                        v63 = a1->f0x513c_32;
                                        a1->f0x513c_32 = v63 + 1;
                                        *(uint8_t *)((void *)a1 + v63 + 0x5140) = v29;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b32:
        *(uint64_u *)&local_78[48] = v29;
        v64 = *(uint32_u *)&local_a8[8];
        v65 = *(ptr_u *)local_a8;
        if (v64 == 0) {
            v66 = (void *)sub_144d9c140(8, 256);
            *(ptr_u *)local_a8 = v66;
            if (v66 != NULL) {
                *(v256_u *)(v66 + 224) = v256(0, 0, 0, 0);
                *(v256_u *)(v66 + 192) = v256(0, 0, 0, 0);
                *(v256_u *)(v66 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v66 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(v66 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v66 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v66 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v66 = v256(0, 0, 0, 0);
            }
            *(uint64_u *)&local_a8[8] = 32;
            if (v65 == NULL) {
                v67 = 32;
                v65 = v66;
            } else {
                sub_144d9c130(v65);
                v67 = *(uint32_u *)&local_a8[8];
                v65 = *(ptr_u *)local_a8;
            }
        } else {
            v67 = v64;
        }
        v68 = (((uint64_t)v30 >> 33) ^ (uint64_t)v30) * 0xff51afd7ed558ccd;
        v69 = ((v68 >> 33) ^ v68) * 0xc4ceb9fe1a85ec53;
        v70 = (v69 >> 33) ^ v69;
        v71 = v65 + ((uint64_t)((uint32_t)(v67 - 1) & v70) << 3);
        v72 = *(ptr_u *)v71;
        while (v72 != v30) {
            v73 = v65 + ((uint64_t)(uint32_t)v67 << 3);
            while (v72 != NULL) {
                v74 = v71 + 8;
                v71 = v74 == v73 ? v65 : v74;
                v72 = *(ptr_u *)v71;
                if (v72 == v30) goto L_b42;
            }
            v75 = *(uint32_u *)&local_a8[12];
            v76 = v75 + 1;
            if (v76 * 100 <= (uint32_t)v67 * 75) {
                *(uint32_u *)&local_a8[12] = v76;
                *(ptr_u *)v71 = v30;
                goto L_b42;
            }
            *(ptr_u *)&local_78[24] = v73;
            if ((uint32_t)v67 == 0) {
                v67 = 0;
            } else {
                v77 = (uint32_t)((v67 << 1) - 1) > 30 ? (uint32_t)v67 << 1 : 32;
                if (v77 == 0) {
                    *(uint128_t *)local_a8 = 0;
                } else {
                    v78 = (uint64_t)v77 << 3;
                    *(uint64_u *)&local_78[16] = v77;
                    *(uint64_u *)&local_78[32] = v78;
                    v79 = (void *)sub_144d9c140(8, v78);
                    *(ptr_u *)local_a8 = v79;
                    do {
                        if (v79 != NULL) {
                            *(uint64_u *)v79 = 0;
                        }
                        v80 = *(uint64_u *)&local_78[32];
                        *(uint64_u *)&local_78[32] = v80 - 8;
                        v79 = v79 + 8;
                    } while (v80 != 8);
                    *(uint32_u *)&local_a8[12] = 0;
                    *(uint32_u *)&local_a8[8] = v77;
                    if (v75 != 0) {
                        v81 = v65;
                        v82 = 0;
                        do {
                            v83 = *(uint64_u *)v81;
                            if (v83 == 0) goto continue_b139;
                            v84 = ((v83 >> 33) ^ v83) * 0xff51afd7ed558ccd;
                            v85 = *(uint64_u *)local_a8;
                            v86 = ((v84 >> 33) ^ v84) * 0xc4ceb9fe1a85ec53;
                            v87 = (void *)(v85 + ((uint64_t)(((uint32_t)(v86 >> 33) ^ (uint32_t)v86) & (v77 - 1)) << 3));
                            v88 = (void *)(v85 + (*(uint64_u *)&local_78[16] << 3));
                            while (*(uint64_u *)v87 != 0) {
                                v89 = v87 + 8;
                                v87 = (void *)(v89 == v88 ? v85 : (uint64_t)v89);
                            }
                            v90 = v82 + 1;
                            *(uint64_u *)v87 = v83;
                            *(uint32_u *)&local_a8[12] = v90;
                            v82 = v90;
                        continue_b139:
                            v81 = v81 + 8;
                        } while ((uint64_t)v81 != *(uint64_u *)&local_78[24]);
                    }
                }
                if (v65 == NULL) {
                    v67 = v77;
                } else {
                    sub_144d9c130(v65);
                    v67 = *(uint32_u *)&local_a8[8];
                }
            }
            v65 = *(ptr_u *)local_a8;
            v71 = v65 + ((uint64_t)((uint32_t)(v67 - 1) & v70) << 3);
            v72 = *(ptr_u *)v71;
        }
        for (;;) {
        L_b42:
            v91 = a1->f0x5114_32;
            if (v91 == 0) break;
            v92 = v91 - 1;
            v93 = *(ptr_u *)(*(uint64_u *)&local_a8[16] + ((uint64_t)*(uint8_t *)((void *)a1 + v92 + 0x5118) << 3));
            a1->f0x5114_32 = v92;
            v94 = v93->f0x24_32;
            if (v94 != 0) {
                v95 = (void *)v93 + 40;
                for (;;) {
                    v96 = *(ptr_u *)v95;
                    local_80 = (uint64_t)v96;
                    if (v96 != NULL) {
                        v97 = v96->f0x18_32;
                        v98 = (uint64_t)v97 & 0x1ffff;
                        if (v98 != 0x1ffff) {
                            v99 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v97 >> 17) & 0x1f) << 3));
                            if (v99 != NULL) {
                                v100 = *(uint32_u *)(v99->f0x28_64 + (v98 << 2));
                                v101 = (v100 >> 17) & 0x3ff;
                                if (v101 == v97 >> 22) {
                                    v102 = v99->f0x30_32;
                                    v103 = v100 & v102;
                                    if (v103 == v102 && v99->f0x0_64 != 0) {
                                        if ((uint8_t)VCALL(v96, 3)(v96, v103, v101)   != 0 && v96->f0x137_8 == 1) {
                                            v104 = *(uint32_u *)&local_a8[8];
                                            if (v104 != 0) {
                                                v105 = *(uint64_u *)local_a8;
                                                v106 = (((uint64_t)v96 >> 33) ^ (uint64_t)v96) * 0xff51afd7ed558ccd;
                                                v107 = ((v106 >> 33) ^ v106) * 0xc4ceb9fe1a85ec53;
                                                v108 = (uint32_t)(v107 >> 33) ^ (uint32_t)v107;
                                                v109 = (void *)(v105 + ((uint64_t)((v104 - 1) & v108) << 3));
                                                v110 = *(ptr_u *)v109;
                                                v111 = v110 == NULL;
                                                v112 = v111;
                                                if (!v111 && v110 != v96) {
                                                    for (;;) {
                                                        v113 = v109 + 8;
                                                        v109 = (void *)((uint64_t)v113 == v105 + ((uint64_t)v104 << 3) ? v105 : (uint64_t)v113);
                                                        v114 = *(ptr_u *)v109;
                                                        v115 = v114 == NULL;
                                                        v112 = v115;
                                                        if (v115 || v114 == v96) break;
                                                    }
                                                }
                                                if (v112 == 0) goto L_b103;
                                            }
                                            sub_14054e3b0(local_a8, &local_80, local_78);
                                            v116 = *(uint32_u *)(*(uint64_u *)&local_a8[24] + 4);
                                            if (v116 != 0) {
                                                v117 = *(ptr_u *)&local_a8[16];
                                                v118 = (uint64_t)v116 << 3;
                                                while (*(uint64_u *)v117 != (uint64_t)v96) {
                                                    if (v118 == 8) goto L_b103;
                                                    v117 = v117 + 8;
                                                    v118 = v118 - 8;
                                                }
                                                v119 = (uint64_t)v117 - *(uint64_u *)&local_a8[16];
                                                if (!((v119 >> 34) & 1)) {
                                                    v120 = a1->f0x5114_32;
                                                    v121 = *(ptr_u *)&local_a8[32];
                                                    v122 = (uint32_t)v119 >> 3;
                                                    v123 = (void *)a1 + 0x5138;
                                                    a1->f0x5114_32 = v120 + 1;
                                                    *(uint8_t *)((void *)a1 + v120 + 0x5118) = (uint8_t)(v119 >> 3);
                                                    v124 = v121->f0x0_64;
                                                    v125 = v121->f0x8_64;
                                                    if (v124 == 0) {
                                                        ((fn_t)v125)(v123, v122, v96);
                                                    } else {
                                                        ((fn_t)v125)(v124, v123, v122, v96);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b103:
                    v95 = v95 + 8;
                    if ((uint64_t)v95 == (uint64_t)v93 + ((uint64_t)v94 << 3) + 40) break;
                }
            }
            v126 = v93->f0xac_32;
            if (v126 == 0) continue;
            v127 = (void *)v93 + 176;
            for (;;) {
                v128 = *(ptr_u *)v127;
                local_80 = (uint64_t)v128;
                if (v128 != NULL) {
                    v129 = v128->f0x18_32;
                    v130 = (uint64_t)v129 & 0x1ffff;
                    if (v130 != 0x1ffff) {
                        v131 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v129 >> 17) & 0x1f) << 3));
                        if (v131 != NULL) {
                            v132 = *(uint32_u *)(v131->f0x28_64 + (v130 << 2));
                            v133 = (v132 >> 17) & 0x3ff;
                            if (v133 == v129 >> 22) {
                                v134 = v131->f0x30_32;
                                v135 = v132 & v134;
                                if (v135 == v134 && v131->f0x0_64 != 0) {
                                    if ((uint8_t)VCALL(v128, 3)(v128, v135, v133)   != 0 && v128->f0x137_8 == 1) {
                                        v136 = *(uint32_u *)&local_a8[8];
                                        if (v136 != 0) {
                                            v137 = *(uint64_u *)local_a8;
                                            v138 = (((uint64_t)v128 >> 33) ^ (uint64_t)v128) * 0xff51afd7ed558ccd;
                                            v139 = ((v138 >> 33) ^ v138) * 0xc4ceb9fe1a85ec53;
                                            v140 = (uint32_t)(v139 >> 33) ^ (uint32_t)v139;
                                            v141 = (void *)(v137 + ((uint64_t)((v136 - 1) & v140) << 3));
                                            v142 = *(ptr_u *)v141;
                                            v143 = v142 == NULL;
                                            v144 = v143;
                                            if (!v143 && v142 != v128) {
                                                for (;;) {
                                                    v145 = v141 + 8;
                                                    v141 = (void *)((uint64_t)v145 == v137 + ((uint64_t)v136 << 3) ? v137 : (uint64_t)v145);
                                                    v146 = *(ptr_u *)v141;
                                                    v147 = v146 == NULL;
                                                    v144 = v147;
                                                    if (v147 || v146 == v128) break;
                                                }
                                            }
                                            if (v144 == 0) goto L_b81;
                                        }
                                        sub_14054e3b0(local_a8, &local_80, local_78);
                                        v148 = *(uint32_u *)(*(uint64_u *)&local_a8[24] + 4);
                                        if (v148 != 0) {
                                            v149 = *(ptr_u *)&local_a8[16];
                                            v150 = (uint64_t)v148 << 3;
                                            while (*(uint64_u *)v149 != (uint64_t)v128) {
                                                if (v150 == 8) goto L_b81;
                                                v149 = v149 + 8;
                                                v150 = v150 - 8;
                                            }
                                            v151 = (uint64_t)v149 - *(uint64_u *)&local_a8[16];
                                            if (!((v151 >> 34) & 1)) {
                                                v152 = a1->f0x5114_32;
                                                v153 = *(ptr_u *)&local_a8[32];
                                                v154 = (uint32_t)v151 >> 3;
                                                v155 = (void *)a1 + 0x5138;
                                                a1->f0x5114_32 = v152 + 1;
                                                *(uint8_t *)((void *)a1 + v152 + 0x5118) = (uint8_t)(v151 >> 3);
                                                v156 = v153->f0x0_64;
                                                v157 = v153->f0x8_64;
                                                if (v156 == 0) {
                                                    ((fn_t)v157)(v155, v154, v128);
                                                } else {
                                                    ((fn_t)v157)(v156, v155, v154, v128);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b81:
                v127 = v127 + 8;
                if ((uint64_t)v127 == (uint64_t)v93 + ((uint64_t)v126 << 3) + 176) break;
            }
        }
        v158 = a1->f0x513c_32;
        v29 = *(uint64_u *)&local_78[48];
        if (v158 == 0) goto continue_b47;
        v159 = a1->f0x280c_32;
        v160 = *(ptr_u *)&local_78[40];
        a1->f0x280c_32 = v159 + 1;
        v161 = v160 + (uint64_t)v159 * 40;
        v162 = v161 + 8;
        v163 = v161 + 4;
        *(uint32_u *)v163 = 0;
        if (v158 > 32) {
            *(uint32_u *)v161 = v158;
            memcpy(v162, *(uint64_u *)&local_78[8], v158);
        } else {
            *(uint32_u *)v161 = 32;
            if (v158 == 1) {
                *(uint8_t *)v162 = *(uint8_t *)*(uint64_u *)&local_78[8];
                *(uint32_u *)v163 = v158;
                goto continue_b47;
            }
            memcpy(v162, *(uint64_u *)&local_78[8], v158);
        }
        *(uint32_u *)v163 = v158;
    continue_b47:
        v29 = v29 + 1;
    } while (*(uint8_t *)(*(uint64_u *)&local_a8[24] + 4) > (uint32_t)v29);
    sub_14019a120(local_a8);
    return;
}
