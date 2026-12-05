#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d8f50.h"
#include "unsorted/140001000.h"
#include "unsorted/140032520.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037f30.h"
#include "unsorted/141f79670.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/14506d4f0.h"
#include "unsorted/145cabf20.h"

void sub_1452d8f50(struct s_1452d8f50_0 *a1, struct s_1452d8f50_1 *a2, struct s_1452d8f50_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v6, v8, v28, v29, v33, v34, v66, v67, v71, v72, v85, v108, v109, v113, v114, v142, v143,
        v147, v148;
    struct s_1452d8f50_32 *v2;
    struct s_1452d8f50_33 *v3;
    uint64_t v4, v9, v39, v40, v43, v44, v78, v80, v90, v118, v120, v152, v154;
    uint16_t v5, v13, v15, v16, v37, v42, v50, v52, v53, v75, v79, v86, v87, v93, v95, v96, v119, v124,
        v127, v129, v130, v153, v158;
    struct s_1452d8f50_34 *v7;
    uint32_t v10, v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v30, v31, v32, v36, v38,
        v41, v45, v47, v48, v49, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65, v68, v69, v70, v74,
        v76, v77, v81, v83, v84, v88, v89, v91, v92, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v107, v110, v111, v112, v116, v117, v121, v123, v125, v126, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v141, v144, v145, v146, v150, v151, v155, v157;
    struct s_1452d8f50_36 *v14;
    struct s_1452d8f50_38 *v26;
    bool v35, v46, v73, v82, v115, v122, v149, v156;
    struct s_1452d8f50_35 *v51;
    struct s_1452d8f50_37 *v63, *v64;
    struct s_1452d8f50_40 *v94;
    struct s_1452d8f50_43 *v106;
    struct s_1452d8f50_39 *v128;
    struct s_1452d8f50_41 *v140;
    uint16_t local_98;
    uint32_t local_88;
    uint8_t local_84[6];
    uint8_t local_7c[6];
    uint8_t local_76[30];
    uint8_t local_54[6];
    uint8_t local_4e[6];
    uint8_t local_48[6];

    v1 = a5;
    *(uint16_u *)&local_48[4] = a3->f0x4_16;
    *(uint32_u *)local_48 = a3->f0x0_32;
    v2 = (struct s_1452d8f50_32 *)a1->f0x0_64;
    v3 = (struct s_1452d8f50_33 *)a1->f0x8_64;
    v4 = *(uint64_u *)(v2->f0x0_64 + 560);
    if (v4 != (uint64_t)sub_145cabf20) {
        ((fn_t)v4)(v2, v3, a2, local_48, (uint16_t)a4, v1);
    } else {
        v5 = a2->f0x12_16;
        if ((uint16_t)(v5 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v6 = v3->f0x49_8;
        v7 = (struct s_1452d8f50_34 *)v2->f0x8_64;
        v8 = v1 & 1;
        if ((uint8_t)((((uint64_t)v3 & 0xffffffffffffff00) | v6) - 4) <= 253) {
            if (v8 != 0) {
                v9 = ((uint64_t)v3 & 0xffffffffffff0000) | 320;
                v10 = (uint32_t)a4 | 0x140;
            } else {
                v9 = ((uint64_t)v3 & 0xffffffffffff0000) | 256;
                v10 = (uint32_t)a4 | 0x100;
            }
            if ((uint16_t)((uint32_t)a4 & 0x3f) == 5) {
                *(uint16_u *)&local_84[4] = a3->f0x4_16;
                *(uint32_u *)local_84 = a3->f0x0_32;
                v7->f0x121a4_8 = 1;
                if (v7->f0x1220c_8 != 1) {
                    return;
                }
                v11 = v7->f0x12190_32;
                v12 = v7->f0x12194_32;
                v13 = (uint16_t)v9 | v10;
                v14 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v5 << 3) - 8);
                v15 = v14->f0x80_16;
                if (v15 != 1) {
                    *(ptr_u *)&local_76[14] = v7;
                    sub_144dbe210(local_84, local_76, a2);
                    v16 = *(uint16_u *)&local_76[2];
                    if (v16 < 32) {
                        return;
                    }
                    v17 = *(uint16_u *)local_76;
                    v18 = *(uint16_u *)&local_76[4];
                    v19 = v17 & 0xf;
                    v20 = (uint32_t)v16 & 0xf;
                    *(uint32_u *)&local_76[6] = v18;
                    v21 = v18 >> 12;
                    v22 = v20 + v19;
                    v23 = v17 >> 5;
                    v24 = ((uint32_t)v16 >> 5) + v23;
                    v25 = v21 - v20;
                    v26 = (void *)v14 + ((uint64_t)(v11 * v15) << 3) + ((uint64_t)(v21 * v23 + v19) << 3) + 132;
                    *(ptr_u *)&local_76[22] = v26;
                    v27 = v19;
                    v28 = 0;
                    v29 = 0;
                    v30 = v23;
                    do {
                        v31 = v26->f0x4_32;
                        v32 = v27 + 1;
                        v33 = v28 | (v31 == v12);
                        v34 = v29 | (v31 != v12);
                        v35 = v32 == v22;
                        v36 = v30 + v35;
                        v26 = (void *)v26 + ((uint64_t)(v35 ? v25 : 0) << 3) + 8;
                        v27 = v35 ? v19 : v32;
                        v28 = v33;
                        v29 = v34;
                        v30 = v36;
                    } while (v30 != v24);
                    v7 = *(ptr_u *)&local_76[14];
                    if ((v34 & 1) == 0) {
                        v37 = *(uint16_u *)&local_84[4];
                        v38 = *(uint32_u *)local_84;
                        local_98 = v13;
                        *(uint32_u *)local_54 = v38;
                        *(uint16_u *)&local_54[4] = v37;
                        v39 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                        v40 = (uint64_t)local_54;
                        sub_14506d4f0(v7, v39, a2, v40, local_98);
                        return;
                    }
                    if ((v33 & 1) == 0) {
                        return;
                    }
                    *(uint32_u *)&local_76[6] = *(uint32_u *)&local_76[6] & 0xf000;
                    local_88 = v19;
                    v41 = v23;
                    do {
                        if (*(uint32_u *)(*(uint64_u *)&local_76[22] + 4) == v12) {
                            v42 = *(uint32_u *)&local_76[6];
                            *(uint16_u *)local_7c = (v41 << 5) | (local_88 & 0xf);
                            v43 = *(uint64_u *)&local_76[14];
                            *(uint16_u *)&local_7c[2] = 33;
                            *(uint16_u *)&local_7c[4] = v42;
                            sub_14506d4f0(v43, 1, a2, local_7c, v13);
                        }
                        v44 = *(uint64_u *)&local_76[22];
                        v45 = local_88 + 1;
                        v46 = v45 == v22;
                        local_88 = v46 ? v19 : v45;
                        v47 = v41 + v46;
                        *(uint64_u *)&local_76[22] = v44 + ((uint64_t)(v46 ? v25 : 0) << 3) + 8;
                        v41 = v47;
                    } while (v41 != v24);
                    return;
                }
                if (*(uint32_u *)((void *)v14 + ((uint64_t)v11 << 3) + 136) != v12) {
                    return;
                }
                local_98 = v13;
                v40 = (uint64_t)local_4e;
                v39 = (v9 & 0xffffffffffffff00) | 1;
            } else {
                *(uint16_u *)&local_84[4] = a3->f0x4_16;
                *(uint32_u *)local_84 = a3->f0x0_32;
                v7->f0x121a4_8 = 1;
                if (v7->f0x1220c_8 != 1) {
                    return;
                }
                v48 = v7->f0x12190_32;
                v49 = v7->f0x12194_32;
                v50 = (uint16_t)v9 | v10;
                v51 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v5 << 3) - 8);
                v52 = v51->f0x80_16;
                if (v52 != 1) {
                    *(ptr_u *)&local_76[14] = v7;
                    *(ptr_u *)&local_76[6] = a2;
                    sub_144dbe210(local_84, local_76, a2);
                    v53 = *(uint16_u *)&local_76[2];
                    if (v53 < 32) {
                        return;
                    }
                    v54 = *(uint16_u *)local_76;
                    v55 = *(uint16_u *)&local_76[4];
                    v56 = v54 & 0xf;
                    v57 = (uint32_t)v53 & 0xf;
                    *(uint32_u *)&local_76[22] = v55;
                    v58 = v55 >> 12;
                    v59 = v57 + v56;
                    v60 = v54 >> 5;
                    v61 = ((uint32_t)v53 >> 5) + v60;
                    v62 = v58 - v57;
                    v63 = (void *)v51 + ((uint64_t)(v48 * v52) << 3) + ((uint64_t)(v58 * v60 + v56) << 3) + 132;
                    v64 = v63;
                    v65 = v56;
                    v66 = 0;
                    v67 = 0;
                    v68 = v60;
                    do {
                        v69 = v64->f0x4_32;
                        v70 = v65 + 1;
                        v71 = v66 | (v69 == v49);
                        v72 = v67 | (v69 != v49);
                        v73 = v70 == v59;
                        v74 = v68 + v73;
                        v64 = (void *)v64 + ((uint64_t)(v73 ? v62 : 0) << 3) + 8;
                        v65 = v73 ? v56 : v70;
                        v66 = v71;
                        v67 = v72;
                        v68 = v74;
                    } while (v68 != v61);
                    v7 = *(ptr_u *)&local_76[14];
                    if ((v72 & 1) == 0) {
                        v75 = *(uint16_u *)&local_84[4];
                        v76 = *(uint32_u *)local_84;
                        local_98 = v50;
                        *(uint32_u *)local_54 = v76;
                        *(uint16_u *)&local_54[4] = v75;
                        v40 = (uint64_t)local_54;
                        v39 = 0;
                        a2 = *(ptr_u *)&local_76[6];
                        sub_14506d4f0(v7, v39, a2, v40, local_98);
                        return;
                    }
                    if ((v71 & 1) == 0) {
                        return;
                    }
                    *(uint32_u *)&local_76[22] = *(uint32_u *)&local_76[22] & 0xf000;
                    local_88 = v56;
                    v77 = v60;
                    do {
                        if (v63->f0x4_32 == v49) {
                            v78 = *(uint64_u *)&local_76[6];
                            v79 = *(uint32_u *)&local_76[22];
                            *(uint16_u *)local_7c = (v77 << 5) | (local_88 & 0xf);
                            v80 = *(uint64_u *)&local_76[14];
                            *(uint16_u *)&local_7c[2] = 33;
                            *(uint16_u *)&local_7c[4] = v79;
                            sub_14506d4f0(v80, 0, v78, local_7c, v50);
                        }
                        v81 = local_88 + 1;
                        v82 = v81 == v59;
                        local_88 = v82 ? v56 : v81;
                        v83 = v77 + v82;
                        v63 = (void *)v63 + ((uint64_t)(v82 ? v62 : 0) << 3) + 8;
                        v77 = v83;
                    } while (v77 != v61);
                    return;
                }
                if (*(uint32_u *)((void *)v51 + ((uint64_t)v48 << 3) + 136) != v49) {
                    return;
                }
                local_98 = v50;
                v40 = (uint64_t)local_4e;
                v39 = 0;
            }
            *(uint32_u *)v40 = 0xffffffff;
            *(uint16_u *)(v40 + 4) = 0xffff;
            sub_14506d4f0(v7, v39, a2, v40, local_98);
            return;
        }
        *(ptr_u *)&local_76[6] = a2;
        v84 = v6 != 2 ? (uint32_t)v8 : (uint32_t)(uint8_t)(v8 + 2);
        v85 = v6 != 3 ? v84 : v84 + 4;
        if ((v85 & 1) != 0) {
            v86 = (uint32_t)a4 & 0x3f;
            v87 = 320;
            v88 = (uint32_t)a4 | 0x140;
        } else {
            v89 = (v85 & 2) == 0 ? ((uint32_t)(v85 < 4) << 7) + 128 : 64;
            v86 = (uint32_t)a4 & 0x3f;
            v87 = v89;
            v88 = v89 | (uint32_t)a4;
        }
        if (v86 == 5) {
            *(uint16_u *)&local_84[4] = a3->f0x4_16;
            *(uint32_u *)local_84 = a3->f0x0_32;
            v7->f0x121a4_8 = 1;
            if (v7->f0x1220c_8 != 1) {
                return;
            }
            v90 = *(uint64_u *)&g_14a943ac0;
            v91 = v7->f0x12190_32;
            v92 = v7->f0x12194_32;
            v93 = v87 | v88;
            v94 = *(ptr_u *)(v90 + ((uint64_t)v5 << 3) - 8);
            v95 = v94->f0x80_16;
            if (v95 != 1) {
                sub_144dbe210(local_84, local_76, *(uint64_u *)&local_76[6]);
                v96 = *(uint16_u *)&local_76[2];
                if (v96 < 32) {
                    return;
                }
                v97 = *(uint16_u *)local_76;
                v98 = *(uint16_u *)&local_76[4];
                v99 = v97 & 0xf;
                v100 = (uint32_t)v96 & 0xf;
                *(uint32_u *)&local_76[22] = v98;
                v101 = v98 >> 12;
                v102 = v100 + v99;
                v103 = v97 >> 5;
                v104 = ((uint32_t)v96 >> 5) + v103;
                v105 = v101 - v100;
                v106 = (void *)v94 + ((uint64_t)(v91 * v95) << 3) + ((uint64_t)(v101 * v103 + v99) << 3) + 132;
                *(ptr_u *)&local_76[14] = v106;
                v107 = v99;
                v108 = 0;
                v109 = 0;
                v110 = v103;
                do {
                    v111 = v106->f0x4_32;
                    v112 = v107 + 1;
                    v113 = v108 | (v111 == v92);
                    v114 = v109 | (v111 != v92);
                    v115 = v112 == v102;
                    v116 = v110 + v115;
                    v106 = (void *)v106 + ((uint64_t)(v115 ? v105 : 0) << 3) + 8;
                    v107 = v115 ? v99 : v112;
                    v108 = v113;
                    v109 = v114;
                    v110 = v116;
                } while (v110 != v104);
                if ((v114 & 1) != 0) {
                    if ((v113 & 1) == 0) {
                        return;
                    }
                    *(uint32_u *)&local_76[22] = *(uint32_u *)&local_76[22] & 0xf000;
                    local_88 = v99;
                    v117 = v103;
                    do {
                        if (*(uint32_u *)(*(uint64_u *)&local_76[14] + 4) == v92) {
                            v118 = *(uint64_u *)&local_76[6];
                            v119 = *(uint32_u *)&local_76[22];
                            *(uint16_u *)local_7c = (v117 << 5) | (local_88 & 0xf);
                            *(uint16_u *)&local_7c[2] = 33;
                            *(uint16_u *)&local_7c[4] = v119;
                            sub_14506d4f0(v7, 1, v118, local_7c, v93);
                        }
                        v120 = *(uint64_u *)&local_76[14];
                        v121 = local_88 + 1;
                        v122 = v121 == v102;
                        local_88 = v122 ? v99 : v121;
                        v123 = v117 + v122;
                        *(uint64_u *)&local_76[14] = v120 + ((uint64_t)(v122 ? v105 : 0) << 3) + 8;
                        v117 = v123;
                    } while (v117 != v104);
                    return;
                }
                v124 = *(uint16_u *)&local_84[4];
                *(uint32_u *)local_54 = *(uint32_u *)local_84;
                *(uint16_u *)&local_54[4] = v124;
                v90 = v116;
                v40 = (uint64_t)local_54;
            } else {
                if (*(uint32_u *)((void *)v94 + ((uint64_t)v91 << 3) + 136) != v92) {
                    return;
                }
                *(uint32_u *)local_4e = 0xffffffff;
                *(uint16_u *)&local_4e[4] = 0xffff;
                v40 = (uint64_t)local_4e;
            }
            local_98 = v93;
            v39 = (v90 & 0xffffffffffffff00) | 1;
            a2 = *(ptr_u *)&local_76[6];
            sub_14506d4f0(v7, v39, a2, v40, local_98);
            return;
        }
        *(uint16_u *)&local_84[4] = a3->f0x4_16;
        *(uint32_u *)local_84 = a3->f0x0_32;
        v7->f0x121a4_8 = 1;
        if (v7->f0x1220c_8 != 1) {
            return;
        }
        v125 = v7->f0x12190_32;
        v126 = v7->f0x12194_32;
        v127 = v87 | v88;
        v128 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v5 << 3) - 8);
        v129 = v128->f0x80_16;
        if (v129 != 1) {
            sub_144dbe210(local_84, local_76, *(uint64_u *)&local_76[6]);
            v130 = *(uint16_u *)&local_76[2];
            if (v130 < 32) {
                return;
            }
            v131 = *(uint16_u *)local_76;
            v132 = *(uint16_u *)&local_76[4];
            v133 = v131 & 0xf;
            v134 = (uint32_t)v130 & 0xf;
            *(uint32_u *)&local_76[22] = v132;
            v135 = v132 >> 12;
            v136 = v134 + v133;
            v137 = v131 >> 5;
            v138 = ((uint32_t)v130 >> 5) + v137;
            v139 = v135 - v134;
            v140 = (void *)v128 + ((uint64_t)(v125 * v129) << 3) + ((uint64_t)(v135 * v137 + v133) << 3) + 132;
            *(ptr_u *)&local_76[14] = v140;
            v141 = v133;
            v142 = 0;
            v143 = 0;
            v144 = v137;
            do {
                v145 = v140->f0x4_32;
                v146 = v141 + 1;
                v147 = v142 | (v145 == v126);
                v148 = v143 | (v145 != v126);
                v149 = v146 == v136;
                v150 = v144 + v149;
                v140 = (void *)v140 + ((uint64_t)(v149 ? v139 : 0) << 3) + 8;
                v141 = v149 ? v133 : v146;
                v142 = v147;
                v143 = v148;
                v144 = v150;
            } while (v144 != v138);
            if ((v148 & 1) != 0) {
                if ((v147 & 1) == 0) {
                    return;
                }
                *(uint32_u *)&local_76[22] = *(uint32_u *)&local_76[22] & 0xf000;
                local_88 = v133;
                v151 = v137;
                do {
                    if (*(uint32_u *)(*(uint64_u *)&local_76[14] + 4) == v126) {
                        v152 = *(uint64_u *)&local_76[6];
                        v153 = *(uint32_u *)&local_76[22];
                        *(uint16_u *)local_7c = (v151 << 5) | (local_88 & 0xf);
                        *(uint16_u *)&local_7c[2] = 33;
                        *(uint16_u *)&local_7c[4] = v153;
                        sub_14506d4f0(v7, 0, v152, local_7c, v127);
                    }
                    v154 = *(uint64_u *)&local_76[14];
                    v155 = local_88 + 1;
                    v156 = v155 == v136;
                    local_88 = v156 ? v133 : v155;
                    v157 = v151 + v156;
                    *(uint64_u *)&local_76[14] = v154 + ((uint64_t)(v156 ? v139 : 0) << 3) + 8;
                    v151 = v157;
                } while (v151 != v138);
                return;
            }
            v158 = *(uint16_u *)&local_84[4];
            *(uint32_u *)local_54 = *(uint32_u *)local_84;
            *(uint16_u *)&local_54[4] = v158;
            v40 = (uint64_t)local_54;
        } else {
            if (*(uint32_u *)((void *)v128 + ((uint64_t)v125 << 3) + 136) != v126) {
                return;
            }
            *(uint32_u *)local_4e = 0xffffffff;
            *(uint16_u *)&local_4e[4] = 0xffff;
            v40 = (uint64_t)local_4e;
        }
        local_98 = v127;
        v39 = 0;
        a2 = *(ptr_u *)&local_76[6];
        sub_14506d4f0(v7, v39, a2, v40, local_98);
    }
    return;
}
