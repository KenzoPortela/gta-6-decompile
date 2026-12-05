#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a7b70.h"
#include "unsorted/140007210.h"
#include "unsorted/140007d30.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400c41f0.h"
#include "unsorted/140238170.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140c7c1c0.h"
#include "unsorted/140c7c260.h"
#include "unsorted/140c7caa0.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/141a22df0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"

void sub_1454a7b70(struct s_1454a7b70_0 *a1)
{
    uint64_t v1, v4, v13, v14, v15, v16, v36, v37, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59,
        v65, v66, v69, v80, v81, v85, v86, v88, v89, v93, v95, v96, v100, v101, v103, v104, v106, v107,
        v108, v118, v133, v139;
    void *v2, *v21, *v26, *v58, *v60, *v61, *v70, *v71, *v72, *v74, *v76, *v77, *v82, *v83, *v84, *v87,
        *v90, *v97, *v98, *v99, *v102, *v109, *v110, *v114, *v134;
    struct s_1454a7b70_32 *v3;
    struct s_1454a7b70_33 *v5;
    struct s_1454a7b70_34 *v6;
    struct s_1454a7b70_37 *v7;
    uint32_t v8, v9, v10, v11, v12, v17, v19, v20, v22, v23, v24, v25, v28, v29, v30, v31, v32, v33, v34,
        v35, v38, v39, v41, v42, v43, v44, v45, v46, v48, v62, v63, v64, v68, v73, v75, v78, v79, v92,
        v94, v111, v112, v135, v136, v137;
    uint8_t v18;
    uint128_t v27, v67, v116, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131;
    struct s_1454a7b70_38 *v40;
    uint16_t v91, v105;
    int32_t v113, v115;
    struct s_1454a7b70_39 *v117;
    struct s_140c7c1d0_0 *v132;
    struct s_1454a7b70_35 *v138;
    uint64_t local_150;
    uint32_t local_144;
    uint64_t local_140;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_12c[68];
    uint8_t local_e8[48];
    uint8_t local_b8[64];

    v1 = a1->f0x8_64;
    local_150 = (uint64_t)a1;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v2 + 48) != 2) {
        return;
    }
    v3 = (struct s_1454a7b70_32 *)VCALL(v2, 21)(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint64_u *)(v2 + 32);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1454a7b70_33 *)sub_144e258f0(v2);
    if (v5 != NULL) {
        v6 = (struct s_1454a7b70_34 *)sub_144e98ae0(v5->f0x170_64);
        if (v6 != NULL && v6->f0x98_16 != 0xffff) {
            if (*(uint8_t *)(local_150 + 472) != 0) {
                return;
            }
            v7 = (struct s_1454a7b70_37 *)local_150;
            *(ptr_u *)&local_12c[44] = v6;
            v8 = v7->f0x18_32;
            local_140 = v7->f0x20_64;
            v9 = v8 << 4;
            local_134 = v9;
            if (v9 == 0) {
                local_144 = 0;
            } else {
                v10 = 0;
                for (;;) {
                    local_144 = v10;
                    if (!sub_overflow_s8(0, *(uint8_t *)((v10 & 0xf) + ((uint64_t)(v10 >> 4) * 1808 + local_140)))) break;
                    v11 = local_144 + 1;
                    if (local_134 == v11) {
                        local_144 = local_134;
                        break;
                    }
                    v10 = v11;
                }
            }
            v12 = local_144;
            v13 = (uint64_t)(v8 & 0xfffffff) * 1808;
            *(uint64_u *)&local_12c[36] = v13;
            v14 = (uint64_t)(v12 >> 4) * 1808 + (v12 & 0xf) * 112;
            if (v14 == v13) {
                v7->f0x1d8_8 = 1;
                return;
            }
            *(uint64_u *)&local_12c[36] = *(uint64_u *)&local_12c[36] + 16;
            *(ptr_u *)&local_12c[4] = v3;
            *(uint64_u *)&local_e8[24] = v4;
            v15 = v14 + 16;
            do {
                v16 = local_140;
                *(uint64_u *)&local_12c[12] = v15;
                v17 = *(uint32_u *)(v16 + v15);
                local_130 = v17;
                v18 = (uint8_t)v17 & 0x7f;
                *(uint32_u *)&local_12c[28] = v17 >> 7;
                *(uint32_u *)&local_12c[24] = ((uint64_t)v17 & 0xffffffffffffff00) | v18;
                v19 = v17;
                for (;;) {
                    v20 = v7->f0x1c8_32;
                    v21 = (void *)v7->f0x1d0_64;
                    if (v20 == 0) {
                        v22 = 0;
                        v23 = 0;
                    } else {
                        v24 = *(uint32_u *)&local_12c[28];
                        for (;;) {
                            v25 = v24 & (v20 - 1);
                            v26 = v21 + (uint64_t)v25 * 400;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v27));
                            if (v28 != 0) {
                                v29 = (uint16_t)v28;
                                do {
                                    v30 = ctz32(v29);
                                    if (*(uint32_u *)(v26 + 16 + (uint64_t)v30 * 24) != v19) goto continue_1454a7db0;
                                    v31 = v20 << 4;
                                    v32 = v30 | (v25 << 4);
                                    if (v32 != v31) {
                                        v33 = v32;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf)))) {
                                                v34 = v33;
                                                goto L_b54;
                                            }
                                            v35 = v33 + 1;
                                            v33 = v35;
                                        } while (v31 != v33);
                                        v34 = v31;
                                    } else {
                                        v34 = v31;
                                    }
                                L_b54:
                                    v36 = v34 >> 4;
                                    v37 = v34 & 0xf;
                                    goto break_b55;
                                continue_1454a7db0:
                                    v38 = (v29 - 1) & v29;
                                    v29 = v38;
                                } while (v29 != 0);
                            }
                            v39 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                            if (v39 != 0) break;
                            v24 = v25 + 1;
                        }
                        v40 = (struct s_1454a7b70_38 *)local_150;
                        v41 = v40->f0x1cc_32;
                        if (v41 != v20 * 1392 / 100) {
                            v42 = ctz32(v39);
                            *(uint8_t *)(v26 + v42) = *(uint32_u *)&local_12c[24];
                            v40->f0x1cc_32 = v40->f0x1cc_32 + 1;
                            v21 = (void *)v40->f0x1d0_64;
                            v43 = (v25 << 4) | v42;
                            v44 = v40->f0x1c8_32 << 4;
                            if (v43 != v44) {
                                v45 = v43;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v45 >> 4) * 400 + (v45 & 0xf)))) break;
                                    v46 = v45 + 1;
                                    if (v44 == v46) {
                                        v45 = v44;
                                        break;
                                    }
                                    v45 = v46;
                                }
                            } else {
                                v45 = v43;
                            }
                            v3 = *(ptr_u *)&local_12c[4];
                            v37 = v45 & 0xf;
                            v36 = v45 >> 4;
                            v47 = v36 * 400 + (uint64_t)v21 + v37 * 24;
                            *(uint32_u *)(v47 + 16) = local_130;
                            *(uint128_u *)(v47 + 24) = 0;
                            break;
                        }
                        v22 = v41;
                        v23 = v20;
                    }
                    v48 = v22 << 1;
                    *(ptr_u *)&local_12c[52] = v21;
                    v49 = mulhi_u64((uint64_t)(v48 < 17 ? 16 : v48) * 100 + 86, 0x2f149902f149903) - 1;
                    v50 = (v49 >> 1) | v49;
                    v51 = (v50 >> 2) | v50;
                    v52 = (v51 >> 4) | v51;
                    v53 = (v52 >> 8) | v52;
                    v54 = ((v53 >> 16) | v53) + 1;
                    v55 = (v54 >> 4) * 400;
                    v56 = sub_144d9c140(16, v55);
                    v7 = (struct s_1454a7b70_37 *)local_150;
                    v7->f0x1d0_64 = v56;
                    v7->f0x1c8_32 = (uint32_t)(v54 >> 4);
                    v57 = 0;
                    do {
                        *(uint64_u *)(v56 + v57) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
                        v57 = v57 + 400;
                    } while (v55 != v57);
                    if (v23 != 0) {
                        v58 = *(ptr_u *)&local_12c[52];
                        *(ptr_u *)&local_e8[32] = v58 + (uint64_t)v23 * 400;
                        do {
                            *(ptr_u *)&local_e8[40] = v58 + 16;
                            v59 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v58 + v59))) goto continue_b30;
                                v60 = *(ptr_u *)&local_e8[40];
                                *(uint64_u *)&local_12c[60] = v59;
                                v61 = v60 + v59 * 24;
                                v62 = v7->f0x1c8_32;
                                v63 = *(uint32_u *)v61;
                                *(uint32_u *)&local_12c[32] = ((uint64_t)v63 & 0xffffffffffffff00) | ((uint8_t)v63 & 0x7f);
                                v64 = (v62 - 1) & (v63 >> 7);
                                v65 = v62;
                                do {
                                    v66 = v7->f0x1d0_64 + (uint64_t)v64 * 400;
                                    v67 = *(uint128_t *)v66;
                                    v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                    if (v68 == 0) goto continue_b35;
                                    v69 = ctz32(v68);
                                    v70 = (void *)(v66 + v69 * 24);
                                    *(uint8_t *)(v66 + v69) = *(uint32_u *)&local_12c[32];
                                    *(uint32_u *)(v70 + 16) = *(uint32_u *)v61;
                                    v71 = v70 + 24;
                                    *(uint128_u *)v71 = 0;
                                    v72 = v61 + 12;
                                    v73 = *(uint32_u *)v72;
                                    v74 = v61 + 8;
                                    v75 = *(uint32_u *)v74;
                                    if (((v75 != 0) | (v73 == 0)) == 1) {
                                        *(uint32_u *)v71 = v75;
                                        *(uint32_u *)(v70 + 28) = v73;
                                        *(uint32_u *)v72 = 0;
                                    } else {
                                        v76 = (void *)sub_144d9c140(16, (uint64_t)v73 << 6);
                                        v77 = v70 + 32;
                                        *(ptr_u *)v77 = v76;
                                        if (v76 == NULL) {
                                            __trap("bp");
                                        }
                                        v7 = (struct s_1454a7b70_37 *)local_150;
                                        *(uint32_u *)v71 = v73;
                                        v78 = *(uint32_u *)v72;
                                        if (v78 == 0) {
                                            v79 = 0;
                                        } else {
                                            v80 = *(uint64_u *)(v61 + 16) + 48;
                                            v81 = 0;
                                            do {
                                                v82 = v76 + v81;
                                                if (v82 != NULL) {
                                                    v83 = (void *)(v80 + v81);
                                                    *(uint128_t *)v82 = *(uint128_t *)(v83 - 48);
                                                    *(uint128_t *)(v82 + 16) = *(uint128_t *)(v83 - 32);
                                                    *(uint128_t *)(v82 + 32) = *(uint128_t *)(v83 - 16);
                                                    *(uint128_t *)(v82 + 48) = *(uint128_t *)v83;
                                                }
                                                v81 = v81 + 64;
                                            } while ((uint64_t)v78 << 6 != v81);
                                            v79 = *(uint32_u *)v72;
                                            v76 = *(ptr_u *)v77;
                                        }
                                        v59 = *(uint64_u *)&local_12c[60];
                                        *(uint32_u *)v71 = *(uint32_u *)v74;
                                        *(uint32_u *)v74 = 0;
                                        *(uint32_u *)(v70 + 28) = v79;
                                        *(uint32_u *)v72 = 0;
                                        if (v76 != NULL) {
                                            sub_144d9c130(v76);
                                            v59 = *(uint64_u *)&local_12c[60];
                                            v7 = (struct s_1454a7b70_37 *)local_150;
                                        }
                                    }
                                    v84 = v70 + 32;
                                    *(uint64_u *)v84 = 0;
                                    *(uint64_u *)v84 = *(uint64_u *)(v61 + 16);
                                    *(uint8_t *)(v58 + v59) = 128;
                                    *(uint128_u *)v74 = 0;
                                    v65 = v7->f0x1c8_32;
                                continue_b35:
                                    v64 = (v64 + 1) & (uint32_t)(v65 - 1);
                                } while ((uint16_t)v68 == 0);
                            continue_b30:
                                v59 = v59 + 1;
                            } while (v59 != 16);
                            v58 = v58 + 400;
                        } while ((uint64_t)v58 != *(uint64_u *)&local_e8[32]);
                    }
                    v85 = *(uint64_u *)&local_12c[52];
                    v3 = *(ptr_u *)&local_12c[4];
                    v19 = local_130;
                    if (v85 != 0) {
                        sub_144d9c130(v85);
                        v7 = (struct s_1454a7b70_37 *)local_150;
                    }
                }
            break_b55:
                v86 = v36 * 400 + (uint64_t)v21 + v37 * 24;
                v87 = (void *)(v86 + 24);
                v88 = local_140;
                v89 = *(uint64_u *)&local_12c[12];
                v90 = (void *)(v86 + 28);
                *(uint32_u *)v90 = 0;
                v91 = *(uint16_u *)(v88 + v89 + 32);
                if (v91 == 0) {
                    v7 = (struct s_1454a7b70_37 *)local_150;
                    *(uint32_u *)v90 = v91;
                } else {
                    if (*(uint32_u *)v87 >= v91) {
                        v92 = 0;
                        v93 = *(uint64_u *)(v86 + 32);
                        v7 = (struct s_1454a7b70_37 *)local_150;
                    } else {
                        v93 = sub_144d9c140(16, (uint32_t)v91 << 6);
                        v94 = *(uint32_u *)v90;
                        if (v94 != 0) {
                            v95 = *(uint64_u *)(v86 + 32) + 48;
                            v96 = 0;
                            do {
                                v97 = (void *)(v93 + v96);
                                if (v97 != NULL) {
                                    v98 = (void *)(v95 + v96);
                                    *(uint128_t *)v97 = *(uint128_t *)(v98 - 48);
                                    *(uint128_t *)(v97 + 16) = *(uint128_t *)(v98 - 32);
                                    *(uint128_t *)(v97 + 32) = *(uint128_t *)(v98 - 16);
                                    *(uint128_t *)(v97 + 48) = *(uint128_t *)v98;
                                }
                                v3 = *(ptr_u *)&local_12c[4];
                                v96 = v96 + 64;
                            } while ((uint64_t)v94 << 6 != v96);
                        }
                        v99 = (void *)(v86 + 32);
                        v100 = *(uint64_u *)v99;
                        if (v100 != 0) {
                            sub_144d9c130(v100);
                            v7 = (struct s_1454a7b70_37 *)local_150;
                        } else {
                            v7 = (struct s_1454a7b70_37 *)local_150;
                        }
                        *(uint64_u *)v99 = v93;
                        *(uint32_u *)v87 = v91;
                        v92 = *(uint32_u *)v90;
                    }
                    if (v92 != v91) {
                        v101 = (uint64_t)v92 << 6;
                        v102 = (void *)(v93 + v101);
                        v103 = ((uint32_t)v91 << 6) - v101;
                        do {
                            if (v102 != NULL) {
                                *(uint32_u *)(v102 + 60) = 0xffffffff;
                            }
                            v102 = v102 + 64;
                            v103 = v103 - 64;
                        } while (v103 != 0);
                    }
                    v104 = *(uint64_u *)&local_12c[12];
                    v105 = *(uint16_u *)(local_140 + v104 + 32);
                    *(uint32_u *)v90 = v91;
                    if (v105 != 0) {
                        v106 = 0;
                        v107 = 0;
                        v108 = 0;
                        for (;;) {
                            v109 = *(ptr_u *)(v86 + 32);
                            v110 = *(ptr_u *)(local_140 + v104 + 24);
                            *(uint32_u *)local_12c = 0;
                            v111 = *(uint32_u *)(v110 + v106);
                            if (v111 != 0) {
                                sub_1400746e0(v3, v111, local_12c);
                                v7 = (struct s_1454a7b70_37 *)local_150;
                                v112 = *(uint32_u *)local_12c;
                            } else {
                                v112 = 0;
                            }
                            sub_140c7caa0(v7->f0x18_32, v7->f0x20_64, *(uint64_u *)&local_e8[24], local_e8, local_130, (uint32_t)v107);
                            v113 = v3->f0x1d0_32;
                            if ((int32_t)v112 >= v113) {
                                v114 = (void *)v3 + 416;
                                v115 = v112 - v113;
                            } else {
                                v114 = (void *)(v3->f0x18_64 + 48);
                                v115 = v112;
                            }
                            v116 = *(uint32_u *)&local_e8[8];
                            v117 = *(ptr_u *)&local_12c[44];
                            v118 = *(uint64_u *)v114 + ((int64_t)v115 << 6);
                            v119 = *(uint128_t *)(v118 + 16);
                            v120 = *(uint128_t *)v118;
                            v121 = *(uint128_t *)(v118 + 32);
                            v122 = *(uint32_u *)(v118 + 56);
                            v123 = v_shuffle32x4(v120, v121, 0, 4, 1, 5);
                            v124 = v_shuffle32x4(v119, 0, 0, 4, 1, 5);
                            v125 = v_shuffle32x4(v_shuffle32x4(v120, v121, 2, 6, 3, 7), v_shuffle32x4(v119, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v126 = v_shuffle32x4(v123, v124, 0, 4, 1, 5);
                            v127 = v_shuffle32x4(v123, v124, 2, 6, 3, 7);
                            v128 = *(uint32_u *)(v118 + 48);
                            v129 = *(uint32_u *)(v118 + 52);
                            *(uint128_t *)local_b8 = v126;
                            *(uint128_t *)&local_b8[16] = v127;
                            *(uint128_t *)&local_b8[32] = v125;
                            v130 = *(uint32_u *)local_e8;
                            v131 = *(uint32_u *)&local_e8[4];
                            *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v125, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmuladd32x4(v127, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmuladd32x4(v126, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v125), v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v127, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmul32x4(v126, v_shuffle32x4(v128, v128, 0, 0, 0, 0))))))));
                            v132 = (struct s_140c7c1d0_0 *)v117->f0x78_64;
                            v133 = sub_140c7c260(v132, v3, v112);
                            if ((uint32_t)v133 == 0xffff) {
                                *(uint32_u *)(v109 + v108 + 60) = 0xffffffff;
                            } else {
                                v134 = v109 + v108;
                                sub_140c7c1c0(v132, (uint32_t)v133, local_b8, v134);
                            }
                            v104 = *(uint64_u *)&local_12c[12];
                            v7 = (struct s_1454a7b70_37 *)local_150;
                            v107 = v107 + 1;
                            if (v107 >= *(uint16_u *)(local_140 + v104 + 32)) break;
                            v106 = v106 + 80;
                            v108 = v108 + 64;
                        }
                    }
                }
                v135 = local_134;
                v136 = local_144;
                if (v136 == v135) {
                    v137 = v135;
                    goto continue_b85;
                }
                v137 = v136 + 1;
                for (;;) {
                    if (v137 >= v135) {
                        if (v137 == v135) {
                            v137 = v135;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v137 & 0xf) + ((uint64_t)(v137 >> 4) * 1808 + local_140)))) break;
                    v137 = v137 + 1;
                }
            continue_b85:
                local_144 = v137;
                v15 = (uint64_t)(v137 >> 4) * 1808 + (v137 & 0xf) * 112 + 16;
            } while (v15 != *(uint64_u *)&local_12c[36]);
            v7->f0x1d8_8 = 1;
            return;
        }
    }
    v138 = (struct s_1454a7b70_35 *)local_150;
    v138->f0x1d8_8 = 0;
    sub_140c7bd70((void *)v138 + 456);
    v139 = v138->f0x1d0_64;
    if (v139 != 0) {
        sub_144d9c130(v139);
        v138 = (struct s_1454a7b70_35 *)local_150;
    }
    v138->f0x1d0_64 = 0;
    v138->f0x1c8_32 = 0;
    return;
}
