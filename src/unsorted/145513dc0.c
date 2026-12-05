#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145513dc0.h"
#include "unsorted/140301860.h"
#include "unsorted/140995080.h"
#include "unsorted/143a219d0.h"

void sub_145513dc0(struct s_145513dc0_0 *a1, struct s_145513dc0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v9, v12, v14, v16, v18, v20, v25, v31, v33, v38, v41, v43, v48, v51, v56, v57,
        v58, v59, v61, v63, v65, v66, v67, v69, v70, v72, v73, v75, v77, v78, v80, v83, v84, v85, v87,
        v88, v90, v91, v95, v97, v99, v100, v101, v105, v106, v108, v110, v113, v115, v118, v119, v120,
        v123, v124, v125, v128, v130, v132, v133, v134, v137, v140, v142, v143, v146, v147, v150, v153,
        v154, v159, v162, v164, v168, v172, v175, v180, v181, v184, v188;
    struct s_145513dc0_1 *v2, *v28, *v55, *v138, *v139, *v145, *v152, *v157, *v166;
    int64_t v4, v6, v13, v15, v23, v32, v34, v35, v36, v37, v39, v49;
    void *v7, *v8, *v10, *v17, *v19, *v21, *v22, *v24, *v26, *v27, *v30, *v40, *v42, *v44, *v45, *v46,
        *v47, *v50, *v52, *v53, *v54, *v62, *v71, *v74, *v79, *v82, *v89, *v93, *v94, *v96, *v103, *v104,
        *v107, *v109, *v112, *v114, *v117, *v122, *v127, *v129, *v136, *v158, *v161, *v167, *v170, *v171,
        *v174, *v177;
    uint128_t v11, v29, v60, v64, v68, v76, v81, v86, v92, v98, v102, v111, v116, v121, v126, v131, v135,
        v151, v160, v163, v165, v169, v173, v176;
    struct s_145513dc0_0 *v141, *v144, *v178, *v179, *v186, *v187;
    uint32_t v148, v149, v155, v156, v182, v183, v185;
    uint128_t local_68;
    uint64_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        do {
            v3 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
            v4 = v3 >> 1;
            if ((int64_t)a3 < 1) {
                v5 = v3 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 24;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v4 - 1;
                    v10 = (void *)a1 + v9 * 24;
                    v11 = *(uint128_u *)v10;
                    v12 = *(uint64_u *)(v10 + 16);
                    if (v4 <= v6) {
                        v13 = v9;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 1;
                            v16 = v14 + 2;
                            v17 = (void *)a1 + v15 * 24;
                            v18 = *(uint64_u *)v17;
                            v19 = (void *)a1 + v16 * 24;
                            v20 = *(uint64_u *)v19;
                            if (v20 >= v18) {
                                if (v20 != v18) {
                                    v15 = v16;
                                    goto continue_b90;
                                }
                                if (((*(uint32_u *)(v19 + 16) >> 21) & 3) <= ((*(uint32_u *)(v17 + 16) >> 21) & 3)) {
                                    v15 = v16;
                                    goto continue_b90;
                                }
                            }
                        continue_b90:
                            v21 = (void *)a1 + v15 * 24;
                            v22 = (void *)a1 + v13 * 24;
                            *(uint64_u *)(v22 + 16) = *(uint64_u *)(v21 + 16);
                            *(uint128_u *)v22 = *(uint128_u *)v21;
                            v13 = v15;
                        } while (v13 < v6);
                    } else {
                        v15 = v9;
                    }
                    if (((uint8_t)v3 & 1) == 0 && v15 == v6) {
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v15 = v5;
                    }
                    if (v15 >= v4) {
                        do {
                            v23 = (v15 - 1) >> 1;
                            v24 = (void *)a1 + v23 * 24;
                            v25 = *(uint64_u *)v24;
                            if (v25 < (uint64_t)v11) goto continue_14551435b;
                            if (v25 != (uint64_t)v11) goto continue_b85;
                            if (((*(uint32_u *)(v24 + 16) >> 21) & 3) > (((uint32_t)v12 >> 21) & 3)) goto continue_14551435b;
                            goto continue_b85;
                        continue_14551435b:
                            v26 = (void *)a1 + v15 * 24;
                            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v24 + 16);
                            *(uint128_u *)v26 = *(uint128_u *)v24;
                            v15 = v23;
                        } while (v15 >= v4);
                        v15 = v23;
                    }
                continue_b85:
                    v27 = (void *)a1 + v15 * 24;
                    *(uint128_u *)v27 = v11;
                    *(uint64_u *)(v27 + 16) = v12;
                    if (v4 > 1) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                do {
                    v28 = (void *)a2 - 24;
                    v29 = *(uint128_u *)v28;
                    v30 = (void *)a2 - 8;
                    v31 = *(uint64_u *)v30;
                    *(uint128_u *)v28 = *(uint128_u *)a1;
                    *(uint64_u *)v30 = a1->f0x10_64;
                    v32 = (uint64_t)v28 - (uint64_t)a1;
                    v33 = (v32 >> 3) * -6148914691236517205;
                    v34 = v33 - 1;
                    v35 = v34 >> 1;
                    if (v35 < 1) {
                        v36 = 0;
                    } else {
                        v37 = 0;
                        do {
                            v38 = v37 << 1;
                            v36 = v38 + 1;
                            v39 = v38 + 2;
                            v40 = (void *)a1 + v36 * 24;
                            v41 = *(uint64_u *)v40;
                            v42 = (void *)a1 + v39 * 24;
                            v43 = *(uint64_u *)v42;
                            if (v43 >= v41) {
                                if (v43 != v41) {
                                    v36 = v39;
                                    goto continue_b114;
                                }
                                if (((*(uint32_u *)(v42 + 16) >> 21) & 3) <= ((*(uint32_u *)(v40 + 16) >> 21) & 3)) {
                                    v36 = v39;
                                    goto continue_b114;
                                }
                            }
                        continue_b114:
                            v44 = (void *)a1 + v36 * 24;
                            v45 = (void *)a1 + v37 * 24;
                            *(uint64_u *)(v45 + 16) = *(uint64_u *)(v44 + 16);
                            *(uint128_u *)v45 = *(uint128_u *)v44;
                            v37 = v36;
                        } while (v37 < v35);
                    }
                    if (((uint8_t)v33 & 1) == 0 && v36 == v35) {
                        v46 = (void *)a1 + v34 * 24;
                        v47 = (void *)a1 + v35 * 24;
                        *(uint64_u *)(v47 + 16) = *(uint64_u *)(v46 + 16);
                        *(uint128_u *)v47 = *(uint128_u *)v46;
                        v36 = v34;
                    }
                    if (v36 < 1) goto continue_b131;
                    for (;;) {
                        v48 = v36 - 1;
                        v49 = v48 >> 1;
                        v50 = (void *)a1 + ((v49 + (v48 & 0xfffffffffffffffe)) << 3);
                        v51 = *(uint64_u *)v50;
                        if (v51 < (uint64_t)v29) goto continue_14551451a;
                        if (v51 != (uint64_t)v29) break;
                        if (((*(uint32_u *)(v50 + 16) >> 21) & 3) <= (((uint32_t)v31 >> 21) & 3)) break;
                    continue_14551451a:
                        v52 = (void *)a1 + v36 * 24;
                        *(uint64_u *)(v52 + 16) = *(uint64_u *)(v50 + 16);
                        *(uint128_u *)v52 = *(uint128_u *)v50;
                        if (v48 <= 1) {
                            v36 = 0;
                            break;
                        }
                        v36 = v49;
                    }
                continue_b131:
                    v53 = (void *)a1 + v36 * 24;
                    *(uint128_u *)v53 = v29;
                    *(uint64_u *)(v53 + 16) = v31;
                    a2 = v28;
                } while (v32 > 24);
                return;
            }
            v54 = (void *)a2 - 24;
            v55 = (void *)a1 + ((v4 + (v3 & 0xfffffffffffffffe)) << 3);
            v56 = (uint64_t)v54 - (uint64_t)a1;
            if ((int64_t)v56 < 961) {
                v57 = v55->f0x0_64;
                v58 = a1->f0x0_64;
                if (v57 < v58 || (v57 == v58 && ((v55->f0x10_32 >> 21) & 3) > ((a1->f0x10_32 >> 21) & 3))) {
                    v59 = v55->f0x10_64;
                    local_58 = v59;
                    v60 = *(uint128_u *)v55;
                    local_68 = v60;
                    v55->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v55 = *(uint128_u *)a1;
                    a1->f0x10_64 = v59;
                    *(uint128_u *)a1 = v60;
                    v57 = v55->f0x0_64;
                }
                v61 = *(uint64_u *)v54;
                if (v61 < v57 || (v61 == v57 && ((*(uint32_u *)((void *)a2 - 8) >> 21) & 3) > ((v55->f0x10_32 >> 21) & 3))) {
                    v62 = (void *)a2 - 8;
                    v63 = *(uint64_u *)v62;
                    local_58 = v63;
                    v64 = *(uint128_u *)v54;
                    local_68 = v64;
                    *(uint64_u *)v62 = v55->f0x10_64;
                    *(uint128_u *)v54 = *(uint128_u *)v55;
                    v55->f0x10_64 = v63;
                    *(uint128_u *)v55 = v64;
                    v65 = a1->f0x0_64;
                    v66 = v55->f0x0_64;
                    if (v66 < v65 || (v66 == v65 && ((v55->f0x10_32 >> 21) & 3) > ((a1->f0x10_32 >> 21) & 3))) {
                        v67 = v55->f0x10_64;
                        local_58 = v67;
                        v68 = *(uint128_u *)v55;
                        local_68 = v68;
                        v55->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v55 = *(uint128_u *)a1;
                        a1->f0x10_64 = v67;
                        *(uint128_u *)a1 = v68;
                    }
                }
            } else {
                v69 = ((v56 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v70 = v69 * 24;
                v71 = (void *)a1 + v70;
                v72 = *(uint64_u *)v71;
                v73 = a1->f0x0_64;
                if (v72 < v73 || (v72 == v73 && ((*(uint32_u *)(v71 + 16) >> 21) & 3) > ((a1->f0x10_32 >> 21) & 3))) {
                    v74 = v71 + 16;
                    v75 = *(uint64_u *)v74;
                    local_58 = v75;
                    v76 = *(uint128_u *)v71;
                    local_68 = v76;
                    *(uint64_u *)v74 = a1->f0x10_64;
                    *(uint128_u *)v71 = *(uint128_u *)a1;
                    a1->f0x10_64 = v75;
                    *(uint128_u *)a1 = v76;
                    v72 = *(uint64_u *)v71;
                }
                v77 = v69 * 48 + (uint64_t)a1;
                v78 = *(uint64_u *)v77;
                if (v78 < v72 || (v78 == v72 && ((*(uint32_u *)(v77 + 16) >> 21) & 3) > ((*(uint32_u *)(v71 + 16) >> 21) & 3))) {
                    v79 = (void *)(v77 + 16);
                    v80 = *(uint64_u *)v79;
                    local_58 = v80;
                    v81 = *(uint128_u *)v77;
                    local_68 = v81;
                    v82 = v71 + 16;
                    *(uint64_u *)v79 = *(uint64_u *)v82;
                    *(uint128_u *)v77 = *(uint128_u *)v71;
                    *(uint64_u *)v82 = v80;
                    *(uint128_u *)v71 = v81;
                    v83 = a1->f0x0_64;
                    v84 = *(uint64_u *)v71;
                    if (v84 < v83 || (v84 == v83 && ((*(uint32_u *)v82 >> 21) & 3) > ((a1->f0x10_32 >> 21) & 3))) {
                        v85 = *(uint64_u *)v82;
                        local_58 = v85;
                        v86 = *(uint128_u *)v71;
                        local_68 = v86;
                        *(uint64_u *)v82 = a1->f0x10_64;
                        *(uint128_u *)v71 = *(uint128_u *)a1;
                        a1->f0x10_64 = v85;
                        *(uint128_u *)a1 = v86;
                    }
                }
                v87 = v55->f0x0_64;
                v88 = ((-v69 << 1) - v69) << 3;
                v89 = (void *)v55 + v88;
                v90 = *(uint64_u *)v89;
                if (v87 < v90 || (v87 == v90 && ((v55->f0x10_32 >> 21) & 3) > ((*(uint32_u *)(v89 + 16) >> 21) & 3))) {
                    v91 = v55->f0x10_64;
                    local_58 = v91;
                    v92 = *(uint128_u *)v55;
                    local_68 = v92;
                    v93 = v89 + 16;
                    v55->f0x10_64 = *(uint64_u *)v93;
                    *(uint128_u *)v55 = *(uint128_u *)v89;
                    *(uint64_u *)v93 = v91;
                    *(uint128_u *)v89 = v92;
                    v87 = v55->f0x0_64;
                }
                v94 = (void *)v55 + v70;
                v95 = *(uint64_u *)v94;
                if (v95 < v87 || (v95 == v87 && ((*(uint32_u *)(v94 + 16) >> 21) & 3) > ((v55->f0x10_32 >> 21) & 3))) {
                    v96 = v94 + 16;
                    v97 = *(uint64_u *)v96;
                    local_58 = v97;
                    v98 = *(uint128_u *)v94;
                    local_68 = v98;
                    *(uint64_u *)v96 = v55->f0x10_64;
                    *(uint128_u *)v94 = *(uint128_u *)v55;
                    v55->f0x10_64 = v97;
                    *(uint128_u *)v55 = v98;
                    v99 = *(uint64_u *)v89;
                    v100 = v55->f0x0_64;
                    if (v100 < v99 || (v100 == v99 && ((v55->f0x10_32 >> 21) & 3) > ((*(uint32_u *)(v89 + 16) >> 21) & 3))) {
                        v101 = v55->f0x10_64;
                        local_58 = v101;
                        v102 = *(uint128_u *)v55;
                        local_68 = v102;
                        v103 = v89 + 16;
                        v55->f0x10_64 = *(uint64_u *)v103;
                        *(uint128_u *)v55 = *(uint128_u *)v89;
                        *(uint64_u *)v103 = v101;
                        *(uint128_u *)v89 = v102;
                    }
                }
                v104 = v54 + v88;
                v105 = v69 << 1;
                v106 = *(uint64_u *)v104;
                v107 = v54 + (((-v105 << 1) - v105) << 3);
                v108 = *(uint64_u *)v107;
                if (v106 < v108 || (v106 == v108 && ((*(uint32_u *)(v104 + 16) >> 21) & 3) > ((*(uint32_u *)(v107 + 16) >> 21) & 3))) {
                    v109 = v104 + 16;
                    v110 = *(uint64_u *)v109;
                    local_58 = v110;
                    v111 = *(uint128_u *)v104;
                    local_68 = v111;
                    v112 = v107 + 16;
                    *(uint64_u *)v109 = *(uint64_u *)v112;
                    *(uint128_u *)v104 = *(uint128_u *)v107;
                    *(uint64_u *)v112 = v110;
                    *(uint128_u *)v107 = v111;
                    v106 = *(uint64_u *)v104;
                }
                v113 = *(uint64_u *)v54;
                if (v113 < v106 || (v113 == v106 && ((*(uint32_u *)((void *)a2 - 8) >> 21) & 3) > ((*(uint32_u *)(v104 + 16) >> 21) & 3))) {
                    v114 = (void *)a2 - 8;
                    v115 = *(uint64_u *)v114;
                    local_58 = v115;
                    v116 = *(uint128_u *)v54;
                    local_68 = v116;
                    v117 = v104 + 16;
                    *(uint64_u *)v114 = *(uint64_u *)v117;
                    *(uint128_u *)v54 = *(uint128_u *)v104;
                    *(uint64_u *)v117 = v115;
                    *(uint128_u *)v104 = v116;
                    v118 = *(uint64_u *)v107;
                    v119 = *(uint64_u *)v104;
                    if (v119 < v118 || (v119 == v118 && ((*(uint32_u *)v117 >> 21) & 3) > ((*(uint32_u *)(v107 + 16) >> 21) & 3))) {
                        v120 = *(uint64_u *)v117;
                        local_58 = v120;
                        v121 = *(uint128_u *)v104;
                        local_68 = v121;
                        v122 = v107 + 16;
                        *(uint64_u *)v117 = *(uint64_u *)v122;
                        *(uint128_u *)v104 = *(uint128_u *)v107;
                        *(uint64_u *)v122 = v120;
                        *(uint128_u *)v107 = v121;
                    }
                }
                v123 = v55->f0x0_64;
                v124 = *(uint64_u *)v71;
                if (v123 < v124 || (v123 == v124 && ((v55->f0x10_32 >> 21) & 3) > ((*(uint32_u *)(v71 + 16) >> 21) & 3))) {
                    v125 = v55->f0x10_64;
                    local_58 = v125;
                    v126 = *(uint128_u *)v55;
                    local_68 = v126;
                    v127 = v71 + 16;
                    v55->f0x10_64 = *(uint64_u *)v127;
                    *(uint128_u *)v55 = *(uint128_u *)v71;
                    *(uint64_u *)v127 = v125;
                    *(uint128_u *)v71 = v126;
                    v123 = v55->f0x0_64;
                }
                v128 = *(uint64_u *)v104;
                if (v128 < v123 || (v128 == v123 && ((*(uint32_u *)(v104 + 16) >> 21) & 3) > ((v55->f0x10_32 >> 21) & 3))) {
                    v129 = v104 + 16;
                    v130 = *(uint64_u *)v129;
                    local_58 = v130;
                    v131 = *(uint128_u *)v104;
                    local_68 = v131;
                    *(uint64_u *)v129 = v55->f0x10_64;
                    *(uint128_u *)v104 = *(uint128_u *)v55;
                    v55->f0x10_64 = v130;
                    *(uint128_u *)v55 = v131;
                    v132 = *(uint64_u *)v71;
                    v133 = v55->f0x0_64;
                    if (v133 >= v132) {
                        if (v133 != v132) goto L_b25;
                        if (((v55->f0x10_32 >> 21) & 3) <= ((*(uint32_u *)(v71 + 16) >> 21) & 3)) goto L_b25;
                    }
                    v134 = v55->f0x10_64;
                    local_58 = v134;
                    v135 = *(uint128_u *)v55;
                    local_68 = v135;
                    v136 = v71 + 16;
                    v55->f0x10_64 = *(uint64_u *)v136;
                    *(uint128_u *)v55 = *(uint128_u *)v71;
                    *(uint64_u *)v136 = v134;
                    *(uint128_u *)v71 = v135;
                }
            }
        L_b25:
            v137 = v55->f0x0_64;
            v138 = v55;
            for (;;) {
                v139 = (void *)v138 - 24;
                v140 = v139->f0x0_64;
                if (v140 != v137 || ((v138->f0x10_32 ^ *(uint32_u *)((void *)v138 - 8)) & 0x600000) != 0) break;
                if ((uint64_t)v139 <= (uint64_t)a1) {
                    v138 = v139;
                    break;
                }
                v137 = v140;
                v138 = v139;
            }
            v141 = (void *)v55 + 24;
            if ((uint64_t)v141 < (uint64_t)a2) {
                v142 = v138->f0x0_64;
                for (;;) {
                    v143 = v141->f0x0_64;
                    if (v143 < v142) break;
                    if (v143 == v142) {
                        if (((v138->f0x10_32 ^ v141->f0x10_32) & 0x600000) != 0) break;
                    } else if (v143 > v142) break;
                    if ((uint64_t)&v141->f0x18_64 >= (uint64_t)a2) {
                        v141 = (void *)v141 + 24;
                        break;
                    }
                    v141 = (void *)v141 + 24;
                }
            }
            v144 = v141;
            v145 = v138;
            for (;;) {
                if ((uint64_t)v141 < (uint64_t)a2) {
                    v146 = v138->f0x0_64;
                    v147 = v141->f0x0_64;
                    if (v146 < v147) {
                        v141 = (void *)v141 + 24;
                        continue;
                    }
                    if (v146 != v147) {
                        if (v146 > v147) goto L_145513f7d;
                    } else {
                        v148 = (v138->f0x10_32 >> 21) & 3;
                        v149 = (v141->f0x10_32 >> 21) & 3;
                        if (v148 > v149) {
                            v141 = (void *)v141 + 24;
                            continue;
                        }
                        if (v148 < v149) goto L_145513f7d;
                    }
                    if (v141 == v144) {
                        v144 = (void *)v144 + 24;
                    } else {
                        v150 = v144->f0x10_64;
                        local_58 = v150;
                        v151 = *(uint128_u *)v144;
                        local_68 = v151;
                        v144->f0x10_64 = v141->f0x10_64;
                        *(uint128_u *)v144 = *(uint128_u *)v141;
                        v141->f0x10_64 = v150;
                        *(uint128_u *)v141 = v151;
                        v144 = (void *)v144 + 24;
                    }
                    v141 = (void *)v141 + 24;
                    continue;
                }
            L_145513f7d:
                if ((uint64_t)v145 <= (uint64_t)a1) {
                    v152 = v145;
                } else {
                    do {
                        v153 = v138->f0x0_64;
                        v152 = (void *)v145 - 24;
                        v154 = v152->f0x0_64;
                        if (v154 >= v153) {
                            if (v154 != v153) {
                                if (v154 > v153) {
                                    v152 = v145;
                                    break;
                                }
                            } else {
                                v155 = (*(uint32_u *)((void *)v145 - 8) >> 21) & 3;
                                v156 = (v138->f0x10_32 >> 21) & 3;
                                if (v155 > v156) goto continue_b40;
                                if (v155 < v156) {
                                    v152 = v145;
                                    break;
                                }
                            }
                            v157 = (void *)v138 - 24;
                            if (v145 == v138) {
                                v138 = v157;
                            } else {
                                v158 = (void *)v138 - 8;
                                v159 = *(uint64_u *)v158;
                                local_58 = v159;
                                v160 = *(uint128_u *)v157;
                                local_68 = v160;
                                v161 = (void *)v145 - 8;
                                *(uint64_u *)v158 = *(uint64_u *)v161;
                                *(uint128_u *)v157 = *(uint128_u *)v152;
                                *(uint64_u *)v161 = v159;
                                *(uint128_u *)v152 = v160;
                                v138 = v157;
                            }
                        }
                    continue_b40:
                        v145 = v152;
                    } while ((uint64_t)v145 > (uint64_t)a1);
                }
                if ((void *)v141 == a2 && (void *)v152 == a1) break;
                if ((void *)v152 == a1) {
                    if (v144 != v141) {
                        v162 = v138->f0x10_64;
                        v163 = *(uint128_u *)v138;
                        v138->f0x10_64 = v144->f0x10_64;
                        *(uint128_u *)v138 = *(uint128_u *)v144;
                        v144->f0x10_64 = v162;
                        *(uint128_u *)v144 = v163;
                    }
                    v164 = v138->f0x10_64;
                    local_58 = v164;
                    v165 = *(uint128_u *)v138;
                    local_68 = v165;
                    v138->f0x10_64 = v141->f0x10_64;
                    *(uint128_u *)v138 = *(uint128_u *)v141;
                    v141->f0x10_64 = v164;
                    *(uint128_u *)v141 = v165;
                    v141 = (void *)v141 + 24;
                    v138 = (void *)v138 + 24;
                    v144 = (void *)v144 + 24;
                    v145 = v152;
                } else {
                    v145 = (void *)v152 - 24;
                    if ((void *)v141 == a2) {
                        v166 = (void *)v138 - 24;
                        if (v152 != v138) {
                            v167 = (void *)v152 - 8;
                            v168 = *(uint64_u *)v167;
                            v169 = *(uint128_u *)v145;
                            v170 = (void *)v138 - 8;
                            *(uint64_u *)v167 = *(uint64_u *)v170;
                            *(uint128_u *)v145 = *(uint128_u *)v166;
                            *(uint64_u *)v170 = v168;
                            *(uint128_u *)v166 = v169;
                        }
                        v171 = (void *)v138 - 8;
                        v172 = *(uint64_u *)v171;
                        local_58 = v172;
                        v173 = *(uint128_u *)v166;
                        local_68 = v173;
                        v174 = (void *)v144 - 8;
                        *(uint64_u *)v171 = *(uint64_u *)v174;
                        v144 = (void *)v144 - 24;
                        *(uint128_u *)v166 = *(uint128_u *)v144;
                        *(uint64_u *)v174 = v172;
                        *(uint128_u *)v144 = v173;
                        v138 = v166;
                    } else {
                        v175 = v141->f0x10_64;
                        local_58 = v175;
                        v176 = *(uint128_u *)v141;
                        local_68 = v176;
                        v177 = (void *)v152 - 8;
                        v141->f0x10_64 = *(uint64_u *)v177;
                        *(uint128_u *)v141 = *(uint128_u *)v145;
                        *(uint64_u *)v177 = v175;
                        *(uint128_u *)v145 = v176;
                        v141 = (void *)v141 + 24;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v138 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v144)) {
                sub_145513dc0(a1, v138, a3);
                v2 = a2;
                a1 = v144;
            } else {
                sub_145513dc0(v144, a2, a3);
                v2 = v138;
                a2 = v138;
                v144 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v144;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v178 = a1;
    v179 = (void *)a1 + 24;
    for (;;) {
        v180 = v178->f0x18_64;
        v181 = v178->f0x20_64;
        v182 = v178->f0x28_32;
        v183 = v178->f0x2c_32;
        v184 = a1->f0x0_64;
        if (v180 >= v184) {
            v185 = (v182 >> 21) & 3;
            if (v180 != v184 || v185 <= ((a1->f0x10_32 >> 21) & 3)) {
                v186 = v179;
                for (;;) {
                    v187 = (void *)v186 - 24;
                    v188 = v187->f0x0_64;
                    if (v180 >= v188 && (v180 != v188 || v185 <= ((*(uint32_u *)((void *)v186 - 8) >> 21) & 3))) break;
                    v186->f0x10_64 = *(uint64_u *)((void *)v186 - 8);
                    *(uint128_u *)v186 = *(uint128_u *)v187;
                    v186 = v187;
                }
                v186->f0x0_64 = v180;
                goto continue_b54;
            }
        }
        sub_140301860(a1, v179, (void *)v178 + 48);
        a1->f0x0_64 = v180;
        v186 = a1;
    continue_b54:
        v186->f0x8_64 = v181;
        v186->f0x10_32 = v182;
        v186->f0x14_32 = v183;
        if ((void *)&v179->f0x18_64 == a2) {
            return;
        }
        v178 = v179;
        v179 = (void *)v179 + 24;
    }
}
