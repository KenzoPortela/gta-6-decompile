#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14269e130.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14013f4b0.h"
#include "unsorted/140323580.h"
#include "unsorted/1407e0060.h"
#include "unsorted/140c95450.h"
#include "unsorted/141e396a0.h"
#include "unsorted/141f96920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f4f860.h"

void sub_14269e130(struct s_14269e130_0 *a1, struct s_14269e130_1 *a2, struct s_14269e130_2 *a3, uint64_t a4)
{
    struct s_14269e130_34 *v1;
    uint16_t v2, v21, v39, v40, v132;
    int16_t v3, v5, v35, v75, v116;
    uint32_t v4, v7, v9, v22, v24, v26, v94, v99, v100, v103, v105, v107, v128, v129, v133, v134, v136;
    uint64_t v6, v10, v11, v12, v14, v15, v16, v18, v19, v23, v27, v28, v30, v31, v32, v33, v34, v37,
        v38, v41, v42, v43, v44, v46, v54, v76, v83, v84, v85, v93, v102, v120, v122, v124, v137, v138,
        v139, v141, v142, v144, v145, v160;
    void *v8, *v13, *v20, *v25, *v29, *v45, *v47, *v74, *v77, *v78, *v79, *v80, *v81, *v89, *v90, *v92,
        *v96, *v117, *v118, *v119, *v121, *v135, *v143, *v158;
    int64_t v17, v36, v106, v108, v110, v111, v112;
    uint128_t v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v69, v70, v71, v72, v73, v87, v88, v123, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157;
    struct s_14269e130_35 *v68;
    struct s_14269e130_36 *v82;
    float v86, v126, v127, v130;
    int32_t v91;
    struct s_14269e130_37 *v95;
    struct s_14269e130_40 *v97, *v114;
    struct s_14269e130_39 *v98;
    bool v101, v104, v109, v113;
    uint8_t v115, v125;
    struct s_14269e130_42 *v131;
    struct s_14269e130_43 *v140;
    struct s_14269e130_44 *v159;
    uint64_t local_f0;
    uint8_t local_e8[24];
    uint8_t local_d0[16];

    v1 = *(ptr_u *)(a1->f0x18_64 + 24);
    v2 = v1->f0x6c_16;
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)&local_e8[16] = v2;
    v3 = a1->f0x34_16;
    v4 = a2->f0x4_32;
    *(uint64_u *)&local_e8[8] = a4;
    if (v4 >= (uint32_t)v3) {
        v5 = v3;
    } else {
        v6 = (uint32_t)v3;
        if (a2->f0x0_32 >= (uint32_t)v3) {
            v7 = v4;
            v8 = (void *)a2->f0x8_64;
        } else {
            v8 = (void *)sub_144d9c140(16, (v6 << 4) + (v6 << 6));
            v9 = a2->f0x4_32;
            if (v9 != 0) {
                memcpy(v8, a2->f0x8_64, ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6));
            }
            v10 = a2->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = v3;
            v7 = a2->f0x4_32;
        }
        if (v7 != (uint32_t)v3) {
            v11 = v7;
            v12 = (v11 << 4) + (v11 << 6);
            v13 = v8 + v12;
            v14 = (v6 << 4) + (v6 << 6) - v12;
            do {
                if (v13 != NULL) {
                    *(uint64_u *)v13 = 0xffffffffffff;
                    *(uint64_u *)(v13 + 16) = 0x3f800000;
                    *(uint64_u *)(v13 + 24) = 0;
                    *(uint64_u *)(v13 + 32) = 0x3f80000000000000;
                    *(uint64_u *)(v13 + 40) = 0;
                    *(uint64_u *)(v13 + 48) = 0;
                    *(uint64_u *)(v13 + 56) = 0x3f800000;
                    *(uint128_t *)(v13 + 64) = 0;
                }
                v13 = v13 + 80;
                v14 = v14 - 80;
            } while (v14 != 0);
        }
        v5 = a1->f0x34_16;
    }
    a2->f0x4_32 = v3;
    if (v5 >= 1) {
        v15 = 32;
        v16 = 16;
        v17 = 0;
        do {
            v18 = a1->f0x20_64 + v15;
            v19 = sub_1407e0060(v1, *(uint32_u *)(v18 - 24));
            v20 = (void *)(a2->f0x8_64 + v16);
            *(uint32_u *)(v20 - 16) = v19;
            v21 = *(uint16_u *)(v18 - 6);
            *(uint16_u *)(v20 - 12) = v21;
            *(uint16_u *)(v20 - 10) = *(uint16_u *)v18 - v21;
            sub_144f4f860(v1->f0x28_64, v1->f0x38_64, (uint32_t)v19, v20);
            v17 = v17 + 1;
            v15 = v15 + 112;
            v16 = v16 + 80;
        } while (v17 < (int16_t)a1->f0x34_16);
    }
    v22 = a3->f0x4_32;
    v23 = *(uint64_u *)&local_e8[16];
    if (v22 < (uint32_t)v23) {
        if (a3->f0x0_32 >= (uint32_t)v23) {
            v24 = v22;
            v25 = (void *)a3->f0x8_64;
        } else {
            v25 = (void *)sub_144d9c140(16, (uint32_t)v23 << 5);
            v26 = a3->f0x4_32;
            if (v26 != 0) {
                memcpy(v25, a3->f0x8_64, (uint64_t)v26 << 5);
            }
            v27 = a3->f0x8_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a3->f0x8_64 = (uint64_t)v25;
            a3->f0x0_32 = v23;
            v24 = a3->f0x4_32;
        }
        if (v24 != (uint32_t)v23) {
            v28 = (uint64_t)v24 << 5;
            v29 = v25 + v28;
            v30 = ((uint32_t)v23 << 5) - v28;
            do {
                if (v29 != NULL) {
                    *(uint64_u *)v29 = 0;
                    *(uint128_t *)(v29 + 16) = 0;
                }
                v29 = v29 + 32;
                v30 = v30 - 32;
            } while (v30 != 0);
        }
    }
    v31 = (uint32_t)v23;
    local_f0 = (uint64_t)v1;
    a3->f0x4_32 = v23;
    *(uint64_u *)&local_e8[16] = v23;
    v32 = 16;
    v33 = v31;
    do {
        v34 = a3->f0x8_64 + v32;
        *(uint32_u *)(v34 - 12) = 0;
        *(uint128_t *)v34 = 0;
        v32 = v32 + 32;
        v33 = v33 - 1;
    } while (v33 != 0);
    v35 = a1->f0x34_16 - 1;
    if (v35 >= 0) {
        v36 = (uint16_t)v35;
        for (;;) {
            v37 = a1->f0x20_64 + v36 * 112;
            v38 = sub_1407e0060(local_f0, *(uint32_u *)(v37 + 8));
            v39 = *(uint16_u *)(v37 + 26);
            v40 = *(uint16_u *)(v37 + 32);
            v41 = (uint32_t)v38;
            if (v39 < v40) {
                v42 = (uint64_t)((uint32_t)((uint64_t)v39 * 5) << 4) + 48;
                v43 = v40 - (uint64_t)v39;
                do {
                    v44 = a3->f0x8_64 + (v41 << 5);
                    v45 = (void *)(v44 + 4);
                    v46 = a1->f0x28_64 + v42;
                    v47 = (void *)(v46 - 4);
                    *(float_u *)v45 = *(float_u *)v45 + *(float_u *)v47;
                    v48 = *(uint128_t *)(v46 - 48);
                    v49 = *(uint32_u *)(v46 - 36);
                    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                    v51 = v_fadd32x4(v48, v48);
                    v52 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
                    v53 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
                    v54 = a2->f0x8_64 + v36 * 80;
                    v55 = *(uint128_t *)(v54 + 48);
                    v56 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                    v57 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
                    v58 = *(uint128_t *)(v54 + 16);
                    v59 = v_fmuladd32x4(v_fneg32x4(v50), v57, v_fmul32x4(v52, v51));
                    v60 = v_fmuladd32x4(v53, v51, v_fmul32x4(v56, v50));
                    v61 = *(uint128_t *)(v54 + 32);
                    v62 = v_fmuladd32x4(v_fneg32x4(v57), v53, v_fneg32x4(v_fmuladd32x4(v52, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v63 = (uint32_t)v59;
                    v64 = (uint32_t)v60;
                    v65 = (uint32_t)v62;
                    v66 = *(uint32_u *)(v46 - 32);
                    v67 = *(uint32_u *)(v46 - 24);
                    v68 = *(ptr_u *)v46;
                    v69 = *(uint32_u *)(v46 - 28);
                    v70 = v68->f0x54_32;
                    v71 = v68->f0x50_32;
                    v72 = v68->f0x58_32;
                    v73 = *(uint32_u *)v47;
                    v74 = (void *)(v44 + 16);
                    *(uint128_t *)v74 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v55, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v58))), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v55, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v63, v63, 0, 0, 0, 0)))), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v55, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v58))), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)(v54 + 64))))))), v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)v74);
                    v42 = v42 + 80;
                    v43 = v43 - 1;
                } while (v43 != 0);
            }
            v75 = *(uint16_u *)(v37 + 22);
            if (v75 != -1) {
                v76 = sub_1407e0060(local_f0, *(uint32_u *)(a1->f0x20_64 + (int64_t)v75 * 112 + 8));
                v77 = (void *)a3->f0x8_64;
                v78 = v77 + ((uint64_t)(uint32_t)v76 << 5);
                v79 = v78 + 4;
                v80 = v77 + (v41 << 5);
                *(float_u *)v79 = *(float_u *)v79 + *(float_u *)(v80 + 4);
                v81 = v78 + 16;
                *(uint128_t *)v81 = v_fadd32x4(*(uint128_t *)v81, *(uint128_u *)(v80 + 16));
            }
            if (v36 > 0) {
                v36 = v36 - 1;
            } else {
                break;
            }
        }
    }
    v82 = (struct s_14269e130_36 *)local_f0;
    v83 = *(uint64_u *)&local_e8[16];
    v84 = 16;
    do {
        v85 = a3->f0x8_64 + v84;
        v86 = *(float_u *)(v85 - 12);
        if (v86 > 0.0f) {
            v87 = v_shuffle32x4((uint128_t)as_u32(v86), (uint128_t)as_u32(v86), 0, 0, 0, 0);
            v88 = rcpps(v87);
            *(uint128_t *)v85 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88), *(uint128_u *)v85);
        }
        v84 = v84 + 32;
        v31 = v31 - 1;
    } while (v31 != 0);
    v89 = (void *)a3->f0x8_64;
    v90 = (void *)(v82->f0x28_64 + 28);
    v91 = 0;
    v92 = v89 + 4;
    v93 = 1;
    do {
        v94 = *(uint32_u *)v90;
        if (v94 == 0x70e8de62 || v94 == 0x5a323121) {
            *(uint32_u *)v92 = 0x41f00000;
            v91 = v91 + 1;
        }
        if (v93 >= v83) break;
        v90 = v90 + 80;
        v92 = v92 + 32;
        v93 = v93 + 1;
    } while (v91 < 2);
    v95 = (struct s_14269e130_37 *)a1->f0x10_64;
    if (v95 != NULL) {
        *(uint128_t *)(v89 + 16) = *(uint128_t *)(v95->f0x20_64 + 80);
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) != 1) {
        v96 = (void *)a1->f0x40_64;
        if (v96 == NULL) goto L_b99;
        v97 = *(ptr_u *)v96;
        if (v97 == NULL) goto L_b99;
        if (v97->f0x18_8 != 1) goto L_b99;
    } else {
        sub_140c95450(sub_141e396a0(), local_d0, a1);
        v98 = *(ptr_u *)&local_d0[8];
        v99 = v98->f0x0_32;
        for (;;) {
            if ((v99 & 0x1ff0000) == 0) {
                v100 = v98->f0x0_32;
                v101 = v99 == v100;
                v98->f0x0_32 = v101 ? v99 + 1 : v100;
                if (v99 == v100) break;
                v99 = v101 ? (uint64_t)v99 : (uint64_t)v100;
            } else {
                v102 = v99;
                v103 = v98->f0x0_32;
                v104 = v99 == v103;
                v98->f0x0_32 = v104 ? v99 + 256 : v103;
                if (v99 != v103) {
                    v99 = v104 ? v102 : (uint64_t)v103;
                    continue;
                }
                v105 = ((uint32_t)v98->f0x8_64 >> 7) & 0xffffff;
                v106 = v98->f0x8_64;
                v107 = v105;
                while (v107 != 0) {
                    if (v106 < 4294967296) {
                        pause();
                        v106 = v98->f0x8_64;
                    } else {
                        v108 = v98->f0x8_64;
                        v109 = v106 == v108;
                        v98->f0x8_64 = v109 ? v106 + -4294967296 : v108;
                        v110 = v109 ? v106 : v108;
                        if (v106 == v110) goto L_b64;
                        v106 = v110;
                    }
                    v107 = v107 - 1;
                }
                v111 = v98->f0x8_64;
                do {
                    *(uint64_u *)local_e8 = v111;
                    for (; v111 <= 4294967295; v111 = *(uint64_u *)local_e8) {
                        if ((uint8_t)sub_140006180((void *)v98 + 8, 1, local_e8) != 0) goto L_b64;
                    }
                    v112 = v98->f0x8_64;
                    v113 = v111 == v112;
                    v98->f0x8_64 = v113 ? v111 + -4294967296 : v112;
                    v111 = v113 ? v111 : v112;
                } while (*(uint64_u *)local_e8 != (uint64_t)v111);
            L_b64:
                v99 = v102;
            }
        }
        v114 = *(ptr_u *)a1->f0x40_64;
        if (v114 == NULL) {
            sub_140323580(v98);
            sub_141f96920(sub_141e396a0(), local_d0);
            goto L_b99;
        }
        v115 = v114->f0x18_8;
        sub_140323580(v98);
        sub_141f96920(sub_141e396a0(), local_d0);
        if (v115 == 0) goto L_b99;
        v82 = (struct s_14269e130_36 *)local_f0;
    }
    v116 = a1->f0x34_16;
    if (v116 >= 1) {
        v117 = (void *)a1->f0x40_64;
        if (v117 != NULL) {
            v118 = (void *)a3->f0x8_64;
            v119 = *(ptr_u *)(*(uint64_u *)v117 + 8);
            v120 = 0;
            for (;;) {
                v121 = *(ptr_u *)v119;
                if (v121 != NULL) {
                    v122 = sub_1407e0060(v82, *(uint32_u *)(a1->f0x20_64 + (v120 << 3) + 8));
                    v123 = *(uint128_t *)(v121 + 112);
                    v124 = ((uint64_t)(uint32_t)v122 << 5) + (uint64_t)v118;
                    v125 = *(uint8_t *)(*(uint64_u *)v121 + 140);
                    if (v125 == 0) {
                        if (f32_lessgreater(as_f32((uint32_t)v123), 0.0f) || f32_unordered(as_f32((uint32_t)v123), 0.0f)) {
                            *(uint8_t *)v124 = *(uint8_t *)v124 | 8;
                        }
                        v126 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 3, 3));
                        if (v126 != 0.0f) {
                            *(uint8_t *)v124 = *(uint8_t *)v124 | 0x10;
                        }
                        v127 = as_f32((uint32_t)v_shuffle64x2(v123, v123, 1, 2));
                        v128 = 32;
                    } else {
                        if (v125 == 1) {
                            v129 = 56;
                            goto L_b95;
                        }
                        if (v125 != 2) goto L_b96;
                        if (f32_lessgreater(as_f32((uint32_t)v123), 0.0f) || f32_unordered(as_f32((uint32_t)v123), 0.0f)) {
                            *(uint8_t *)v124 = *(uint8_t *)v124 | 1;
                        }
                        v130 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 3, 3));
                        if (v130 != 0.0f) {
                            *(uint8_t *)v124 = *(uint8_t *)v124 | 2;
                        }
                        v127 = as_f32((uint32_t)v_shuffle64x2(v123, v123, 1, 2));
                        v128 = 4;
                    }
                    if (v127 == 0.0f) goto L_b96;
                    v129 = v128 | *(uint32_u *)v124;
                L_b95:
                    *(uint32_u *)v124 = v129;
                }
            L_b96:
                if (((uint32_t)(uint16_t)v116 << 4) - ((uint64_t)(uint16_t)v116 << 1) - 14 == v120) break;
                v119 = v119 + 8;
                v120 = v120 + 14;
            }
        }
    }
L_b99:
    v131 = *(ptr_u *)&local_e8[8];
    v132 = a1->f0x36_16;
    v133 = v131->f0x4_32;
    if (v133 < v132) {
        if (v131->f0x0_32 >= v132) {
            v134 = v133;
            v135 = (void *)v131->f0x8_64;
        } else {
            v135 = (void *)sub_144d9c140(16, (uint64_t)((uint32_t)v132 << 5) * 3);
            v136 = v131->f0x4_32;
            if (v136 != 0) {
                memcpy(v135, v131->f0x8_64, ((uint64_t)v136 << 5) + ((uint64_t)v136 << 6));
                v131 = *(ptr_u *)&local_e8[8];
            }
            v137 = v131->f0x8_64;
            if (v137 != 0) {
                sub_144d9c130(v137);
                v131 = *(ptr_u *)&local_e8[8];
            }
            v131->f0x8_64 = (uint64_t)v135;
            v131->f0x0_32 = v132;
            v134 = v131->f0x4_32;
        }
        if (v134 != v132) {
            v138 = v134;
            v139 = (v138 << 5) + (v138 << 6);
            v140 = v135 + v139;
            v141 = (uint64_t)((uint32_t)v132 << 5) * 3 - v139;
            do {
                if (v140 != NULL) {
                    *(uint64_u *)v140 = 0x3f800000;
                    *(uint64_u *)((void *)v140 + 8) = 0;
                    *(uint64_u *)((void *)v140 + 16) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v140 + 24) = 0;
                    *(uint64_u *)((void *)v140 + 32) = 0;
                    *(uint64_u *)((void *)v140 + 40) = 0x3f800000;
                    v140->f0x56_8 = 0;
                    *(v256_u *)((void *)v140 + 48) = v256(0, 0, 0, 0);
                    v140->f0x50_32 = 0;
                }
                v140 = (void *)v140 + 96;
                v141 = v141 - 96;
            } while (v141 != 0);
        }
    }
    v131->f0x4_32 = v132;
    if (v132 != 0) {
        v142 = 72;
        v143 = (void *)v131->f0x8_64;
        v144 = 0;
        do {
            v145 = a1->f0x28_64 + v142;
            v146 = *(uint128_t *)(v145 - 72);
            v147 = *(uint32_u *)(v145 - 60);
            v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
            v149 = *(uint128_t *)(v145 - 56);
            v150 = v_fadd32x4(v146, v146);
            v151 = v_shuffle32x4(v146, v146, 1, 2, 4, 7);
            v152 = v_shuffle32x4(v146, v146, 2, 0, 5, 7);
            v153 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
            v154 = v_shuffle32x4(v150, v150, 2, 0, 5, 7);
            v155 = v_fmuladd32x4(v152, v150, v_fmul32x4(v153, v148));
            v156 = v_fmuladd32x4(v_fneg32x4(v148), v154, v_fmul32x4(v151, v150));
            v157 = v_fmuladd32x4(v_fneg32x4(v154), v152, v_fneg32x4(v_fmuladd32x4(v151, v153, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v158 = v143 + v144;
            *(uint128_t *)v158 = v_shuffle32x4(v156, v_shuffle32x4(v157, v155, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(v158 + 16) = v_shuffle32x4(v155, v_shuffle32x4(v156, v157, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(v158 + 32) = v_shuffle32x4(v157, v_shuffle32x4(v155, v156, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(v158 + 48) = v149;
            v159 = *(ptr_u *)(v145 - 24);
            v160 = v131->f0x8_64 + v144;
            *(ptr_u *)(v160 + 64) = v159;
            *(uint64_u *)(v160 + 72) = *(uint64_u *)(v145 - 8);
            *(uint32_u *)(v160 + 80) = v159->f0x18_32;
            v143 = (void *)v131->f0x8_64;
            *(uint16_u *)(v143 + v144 + 84) = *(uint16_u *)v145;
            v144 = v144 + 96;
            v142 = v142 + 80;
        } while ((uint64_t)((uint32_t)v132 << 5) * 3 != v144);
    }
    return;
}
