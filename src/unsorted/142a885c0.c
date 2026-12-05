#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a885c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140164010.h"
#include "unsorted/1404386e0.h"
#include "unsorted/141bc5a80.h"
#include "unsorted/144d9a260.h"

void sub_142a885c0(struct s_142a885c0_0 *a1, struct s_142a885c0_1 *a2)
{
    uint32_t v1, v7, v13;
    void *v2, *v6, *v12, *v17, *v18, *v19, *v22;
    uint64_t v3, v8, v9, v11, v14, v16, v21;
    uint16_t v4, v20, v26;
    struct s_142a885c0_32 *v5, *v10, *v15, *v27;
    int32_t v23, v25;
    bool v24;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a2->f0x10_16 != 0) {
        v1 = 0;
        do {
            v2 = (void *)a2->f0x8_64;
            v3 = v1;
            v4 = a1->f0x358_16;
            v5 = (struct s_142a885c0_32 *)a1->f0x350_64;
            v6 = v2 + v3 * 24;
            v7 = *(uint32_u *)v6;
            if (a1->f0x348_8 == 0) {
                if (v4 != 0) {
                    v8 = 0;
                    do {
                        if (*(uint32_u *)((void *)v5 + v8) == v7) goto continue_b28;
                        v8 = v8 + 24;
                    } while (((uint64_t)v4 << 3) + ((uint64_t)v4 << 4) != v8);
                }
            } else if (v4 != 0) {
                v9 = v4;
                v10 = v5;
                do {
                    v11 = v9 >> 1;
                    v12 = (void *)v10 + ((v11 + (v9 & 0xfffffffffffffffe)) << 3);
                    v13 = *(uint32_u *)v12;
                    v9 = v13 >= v7 ? v11 : ~v11 + v9;
                    v10 = (struct s_142a885c0_32 *)(v13 < v7 ? (uint64_t)v12 + 24 : (uint64_t)v10);
                } while ((int64_t)v9 > 0);
                if ((uint64_t)v10 != (uint64_t)v5 + (uint64_t)v4 * 24 && v10->f0x0_32 == v7) goto continue_b28;
            }
            a1->f0x348_8 = 0;
            if (v4 != a1->f0x35a_16) {
                v14 = v4;
            } else {
                local_50 = v3 * 3;
                local_48 = (uint64_t)v2;
                local_58 = v4;
                v15 = (struct s_142a885c0_32 *)sub_144d9c140(8, (((uint64_t)v4 << 3) + 128) * 3);
                if (v4 != 0) {
                    v16 = 0;
                    do {
                        v17 = (void *)v15 + v16;
                        if (v17 != NULL) {
                            v18 = (void *)v5 + v16;
                            *(uint64_u *)(v17 + 16) = *(uint64_u *)(v18 + 16);
                            *(uint128_u *)v17 = *(uint128_u *)v18;
                        }
                        v16 = v16 + 24;
                    } while ((uint64_t)v4 * 24 != v16);
                }
                v19 = (void *)v15 + (uint64_t)v4 * 24;
                if (v15 != NULL) {
                    *(uint32_u *)v19 = 0;
                    sub_140438820(v19 + 8);
                }
                *(uint32_u *)(v19 + 24) = 0;
                sub_140438820(v19 + 32);
                *(uint32_u *)(v19 + 48) = 0;
                sub_140438820(v19 + 56);
                *(uint32_u *)(v19 + 72) = 0;
                sub_140438820(v19 + 80);
                *(uint32_u *)(v19 + 96) = 0;
                sub_140438820(v19 + 104);
                *(uint32_u *)(v19 + 120) = 0;
                sub_140438820(v19 + 128);
                *(uint32_u *)(v19 + 144) = 0;
                sub_140438820(v19 + 152);
                *(uint32_u *)(v19 + 168) = 0;
                sub_140438820(v19 + 176);
                *(uint32_u *)(v19 + 192) = 0;
                sub_140438820(v19 + 200);
                *(uint32_u *)(v19 + 216) = 0;
                sub_140438820(v19 + 224);
                *(uint32_u *)(v19 + 240) = 0;
                sub_140438820(v19 + 248);
                *(uint32_u *)(v19 + 264) = 0;
                sub_140438820(v19 + 272);
                *(uint32_u *)(v19 + 288) = 0;
                sub_140438820(v19 + 296);
                *(uint32_u *)(v19 + 312) = 0;
                sub_140438820(v19 + 320);
                *(uint32_u *)(v19 + 336) = 0;
                sub_140438820(v19 + 344);
                *(uint32_u *)(v19 + 360) = 0;
                sub_140438820(v19 + 368);
                v20 = a1->f0x35a_16;
                if (v20 != 0) {
                    v21 = 0;
                    do {
                        sub_140164010(*(uint64_u *)((void *)v5 + v21 + 8));
                        v21 = v21 + 24;
                    } while ((uint64_t)((uint32_t)v20 << 3) * 3 != v21);
                }
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
                a1->f0x35a_16 = v4 + 16;
                a1->f0x350_64 = (uint64_t)v15;
                v14 = a1->f0x358_16;
                v5 = v15;
            }
            a1->f0x358_16 = v14 + 1;
            v22 = (void *)v5 + (uint64_t)(uint16_t)v14 * 24;
            *(uint32_u *)v22 = v7;
            *(uint128_u *)(v22 + 8) = *(uint128_u *)(v6 + 8);
        continue_b28:
            v23 = v1 + 1;
            v24 = v23 >= a2->f0x10_16;
            v25 = v24 ? 0 : v23;
            a2 = v24 ? NULL : a2;
            v1 = v25;
        } while (((a2 != NULL) | (v1 != 0)) != 0);
    }
    if (a1->f0x348_8 == 0) {
        v26 = a1->f0x358_16;
        if (v26 != 0) {
            v27 = (struct s_142a885c0_32 *)a1->f0x350_64;
            sub_142a88920(v27, (void *)v27 + (uint64_t)v26 * 24, v26);
        }
        a1->f0x348_8 = 1;
    }
    return;
}

void sub_142a88920(struct s_142a88920_0 *a1, struct s_142a88920_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v11, v14, v16, v17, v19, v20, v21, v26, v28, v29, v31, v33, v36, v38, v40,
        v41, v44, v46, v50, v52, v53, v55, v57, v63, v65, v68, v70, v73, v75, v79, v81, v84, v86, v87,
        v88, v97, v99, v105, v107, v109, v111, v112, v114, v117, v119, v122, v124, v127, v129, v131, v132,
        v137, v142, v145, v146, v154, v160, v165, v171, v178, v179;
    struct s_142a88920_0 *v2, *v6, *v12, *v91, *v92, *v93, *v94, *v100, *v103, *v115, *v125, *v155, *v176,
        *v177, *v183, *v184;
    void *v3, *v10, *v13, *v15, *v18, *v22, *v25, *v27, *v30, *v32, *v34, *v35, *v37, *v42, *v45, *v47,
        *v48, *v49, *v51, *v54, *v56, *v58, *v59, *v62, *v64, *v66, *v67, *v69, *v71, *v72, *v74, *v76,
        *v80, *v82, *v83, *v85, *v89, *v90, *v98, *v104, *v106, *v108, *v110, *v113, *v116, *v118, *v120,
        *v121, *v123, *v126, *v128, *v130, *v133, *v135, *v138, *v141, *v147, *v148, *v150, *v151, *v152,
        *v153, *v158, *v167, *v168, *v169, *v170, *v173, *v174, *v175, *v182;
    uint32_t v7, v8, v23, v24, v39, v43, v60, v61, v77, v78, v95, v96, v101, v102, v139, v140, v156, v157,
        v180, v181;
    int64_t v134, v136, v143, v144, v149, v159, v161, v162, v163, v164, v166, v172;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                local_60 = (uint64_t)a2;
                v3 = (void *)v2 - 24;
                local_58 = a3;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1;
                v6 = (void *)a1 + v5 * 24;
                if ((int64_t)v4 < 961) {
                    v7 = v6->f0x0_32;
                    if (v7 >= a1->f0x0_32) {
                        v8 = v7;
                    } else {
                        v9 = v6->f0x10_64;
                        v10 = (void *)v6->f0x8_64;
                        v11 = v6->f0x0_64;
                        local_68 = v9;
                        v6->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v6 = *(uint128_u *)a1;
                        a1->f0x0_64 = v11;
                        a1->f0x8_64 = (uint64_t)v10;
                        a1->f0x10_64 = v9;
                        sub_140164010(v10);
                        v8 = v6->f0x0_32;
                    }
                    if (*(uint32_u *)v3 >= v8) {
                        v12 = v6;
                    } else {
                        v13 = (void *)v2 - 8;
                        v14 = *(uint64_u *)v13;
                        v15 = *(ptr_u *)((void *)v2 - 16);
                        v16 = *(uint64_u *)v3;
                        local_68 = v14;
                        *(uint64_u *)v13 = v6->f0x10_64;
                        *(uint128_u *)v3 = *(uint128_u *)v6;
                        v6->f0x0_64 = v16;
                        v6->f0x8_64 = (uint64_t)v15;
                        v6->f0x10_64 = v14;
                        sub_140164010(v15);
                        if (v6->f0x0_32 >= a1->f0x0_32) {
                            v12 = v6;
                        } else {
                            v17 = v6->f0x10_64;
                            v18 = (void *)v6->f0x8_64;
                            v19 = v6->f0x0_64;
                            local_68 = v17;
                            v6->f0x10_64 = a1->f0x10_64;
                            *(uint128_u *)v6 = *(uint128_u *)a1;
                            a1->f0x0_64 = v19;
                            a1->f0x8_64 = (uint64_t)v18;
                            a1->f0x10_64 = v17;
                            sub_140164010(v18);
                            v12 = v6;
                        }
                    }
                } else {
                    v20 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v21 = v20 * 24;
                    v22 = (void *)a1 + v21;
                    v23 = *(uint32_u *)v22;
                    if (v23 >= a1->f0x0_32) {
                        v24 = v23;
                    } else {
                        v25 = v22 + 16;
                        v26 = *(uint64_u *)v25;
                        v27 = *(ptr_u *)(v22 + 8);
                        v28 = *(uint64_u *)v22;
                        local_68 = v26;
                        *(uint64_u *)v25 = a1->f0x10_64;
                        *(uint128_u *)v22 = *(uint128_u *)a1;
                        a1->f0x0_64 = v28;
                        a1->f0x8_64 = (uint64_t)v27;
                        a1->f0x10_64 = v26;
                        sub_140164010(v27);
                        v24 = *(uint32_u *)v22;
                    }
                    local_48 = v5 * 3;
                    v29 = v20 * 48 + (uint64_t)a1;
                    if (*(uint32_u *)v29 < v24) {
                        v30 = (void *)(v29 + 16);
                        v31 = *(uint64_u *)v30;
                        v32 = *(ptr_u *)(v29 + 8);
                        v33 = *(uint64_u *)v29;
                        local_68 = v31;
                        v34 = v22 + 16;
                        *(uint64_u *)v30 = *(uint64_u *)v34;
                        *(uint128_u *)v29 = *(uint128_u *)v22;
                        *(uint64_u *)v22 = v33;
                        v35 = v22 + 8;
                        *(ptr_u *)v35 = v32;
                        *(uint64_u *)v34 = v31;
                        sub_140164010(v32);
                        if (*(uint32_u *)v22 < a1->f0x0_32) {
                            v36 = *(uint64_u *)v34;
                            v37 = *(ptr_u *)v35;
                            v38 = *(uint64_u *)v22;
                            local_68 = v36;
                            *(uint64_u *)v34 = a1->f0x10_64;
                            *(uint128_u *)v22 = *(uint128_u *)a1;
                            a1->f0x0_64 = v38;
                            a1->f0x8_64 = (uint64_t)v37;
                            a1->f0x10_64 = v36;
                            sub_140164010(v37);
                        }
                    }
                    v39 = v6->f0x0_32;
                    v40 = (-v20 << 1) - v20;
                    v41 = v40 << 3;
                    v42 = (void *)v6 + v41;
                    local_50 = v40;
                    if (v39 >= *(uint32_u *)v42) {
                        v43 = v39;
                    } else {
                        v44 = v6->f0x10_64;
                        v45 = (void *)v6->f0x8_64;
                        v46 = v6->f0x0_64;
                        local_68 = v44;
                        v47 = v42 + 16;
                        v6->f0x10_64 = *(uint64_u *)v47;
                        *(uint128_u *)v6 = *(uint128_u *)v42;
                        *(uint64_u *)v42 = v46;
                        *(ptr_u *)(v42 + 8) = v45;
                        *(uint64_u *)v47 = v44;
                        sub_140164010(v45);
                        v43 = v6->f0x0_32;
                    }
                    v48 = (void *)v6 + v21;
                    if (*(uint32_u *)v48 < v43) {
                        v49 = v48 + 16;
                        v50 = *(uint64_u *)v49;
                        v51 = *(ptr_u *)(v48 + 8);
                        v52 = *(uint64_u *)v48;
                        local_68 = v50;
                        *(uint64_u *)v49 = v6->f0x10_64;
                        *(uint128_u *)v48 = *(uint128_u *)v6;
                        v6->f0x0_64 = v52;
                        v6->f0x8_64 = (uint64_t)v51;
                        v6->f0x10_64 = v50;
                        sub_140164010(v51);
                        if (v6->f0x0_32 < *(uint32_u *)v42) {
                            v53 = v6->f0x10_64;
                            v54 = (void *)v6->f0x8_64;
                            v55 = v6->f0x0_64;
                            local_68 = v53;
                            v56 = v42 + 16;
                            v6->f0x10_64 = *(uint64_u *)v56;
                            *(uint128_u *)v6 = *(uint128_u *)v42;
                            *(uint64_u *)v42 = v55;
                            *(ptr_u *)(v42 + 8) = v54;
                            *(uint64_u *)v56 = v53;
                            sub_140164010(v54);
                        }
                    }
                    v57 = v20 << 1;
                    v58 = v3 + v41;
                    v59 = v3 + (((-v57 << 1) - v57) << 3);
                    v60 = *(uint32_u *)v58;
                    if (v60 >= *(uint32_u *)v59) {
                        v61 = v60;
                    } else {
                        v62 = v58 + 16;
                        v63 = *(uint64_u *)v62;
                        v64 = *(ptr_u *)(v58 + 8);
                        v65 = *(uint64_u *)v58;
                        local_68 = v63;
                        v66 = v59 + 16;
                        *(uint64_u *)v62 = *(uint64_u *)v66;
                        *(uint128_u *)v58 = *(uint128_u *)v59;
                        *(uint64_u *)v59 = v65;
                        *(ptr_u *)(v59 + 8) = v64;
                        *(uint64_u *)v66 = v63;
                        sub_140164010(v64);
                        v61 = *(uint32_u *)v58;
                    }
                    if (*(uint32_u *)v3 < v61) {
                        v67 = (void *)v2 - 8;
                        v68 = *(uint64_u *)v67;
                        v69 = *(ptr_u *)((void *)v2 - 16);
                        v70 = *(uint64_u *)v3;
                        local_68 = v68;
                        v71 = v58 + 16;
                        *(uint64_u *)v67 = *(uint64_u *)v71;
                        *(uint128_u *)v3 = *(uint128_u *)v58;
                        *(uint64_u *)v58 = v70;
                        v72 = v58 + 8;
                        *(ptr_u *)v72 = v69;
                        *(uint64_u *)v71 = v68;
                        sub_140164010(v69);
                        if (*(uint32_u *)v58 < *(uint32_u *)v59) {
                            v73 = *(uint64_u *)v71;
                            v74 = *(ptr_u *)v72;
                            v75 = *(uint64_u *)v58;
                            local_68 = v73;
                            v76 = v59 + 16;
                            *(uint64_u *)v71 = *(uint64_u *)v76;
                            *(uint128_u *)v58 = *(uint128_u *)v59;
                            *(uint64_u *)v59 = v75;
                            *(ptr_u *)(v59 + 8) = v74;
                            *(uint64_u *)v76 = v73;
                            sub_140164010(v74);
                        }
                    }
                    v77 = v6->f0x0_32;
                    if (v77 >= *(uint32_u *)v22) {
                        v78 = v77;
                    } else {
                        v79 = v6->f0x10_64;
                        v80 = (void *)v6->f0x8_64;
                        v81 = v6->f0x0_64;
                        local_68 = v79;
                        v82 = v22 + 16;
                        v6->f0x10_64 = *(uint64_u *)v82;
                        *(uint128_u *)v6 = *(uint128_u *)v22;
                        *(uint64_u *)v22 = v81;
                        *(ptr_u *)(v22 + 8) = v80;
                        *(uint64_u *)v82 = v79;
                        sub_140164010(v80);
                        v78 = v6->f0x0_32;
                    }
                    if (*(uint32_u *)v58 >= v78) {
                        v12 = v6;
                    } else {
                        v83 = v58 + 16;
                        v84 = *(uint64_u *)v83;
                        v85 = *(ptr_u *)(v58 + 8);
                        v86 = *(uint64_u *)v58;
                        local_68 = v84;
                        *(uint64_u *)v83 = v6->f0x10_64;
                        *(uint128_u *)v58 = *(uint128_u *)v6;
                        v6->f0x0_64 = v86;
                        v6->f0x8_64 = (uint64_t)v85;
                        v6->f0x10_64 = v84;
                        sub_140164010(v85);
                        if (v6->f0x0_32 >= *(uint32_u *)v22) {
                            v12 = v6;
                        } else {
                            v87 = v6->f0x10_64;
                            v88 = v6->f0x0_64;
                            v89 = (void *)v6->f0x8_64;
                            local_68 = v87;
                            v90 = v22 + 16;
                            v6->f0x10_64 = *(uint64_u *)v90;
                            *(uint128_u *)v6 = *(uint128_u *)v22;
                            *(uint64_u *)v22 = v88;
                            *(ptr_u *)(v22 + 8) = v89;
                            *(uint64_u *)v90 = v87;
                            sub_140164010(v89);
                            v12 = v6;
                        }
                    }
                }
                while ((uint64_t)v12 > (uint64_t)a1) {
                    v91 = (void *)v12 - 24;
                    if (v12->f0x0_32 != v91->f0x0_32) break;
                    v12 = v91;
                }
                v92 = (void *)v6 + 24;
                while ((uint64_t)v92 < (uint64_t)v2) {
                    if (v12->f0x0_32 != v92->f0x0_32) break;
                    v92 = (void *)v92 + 24;
                }
                v93 = v92;
                v94 = v12;
                for (;;) {
                    if ((uint64_t)v92 < (uint64_t)v2) {
                        v95 = v12->f0x0_32;
                        v96 = v92->f0x0_32;
                        if (v95 >= v96) {
                            if (v95 > v96) goto L_142a88ee9;
                            if (v92 != v93) {
                                v97 = v93->f0x10_64;
                                v98 = (void *)v93->f0x8_64;
                                v99 = v93->f0x0_64;
                                local_68 = v97;
                                v93->f0x10_64 = v92->f0x10_64;
                                *(uint128_u *)v93 = *(uint128_u *)v92;
                                v92->f0x0_64 = v99;
                                v92->f0x8_64 = (uint64_t)v98;
                                v92->f0x10_64 = v97;
                                sub_140164010(v98);
                            }
                            v93 = (void *)v93 + 24;
                        }
                        v92 = (void *)v92 + 24;
                        continue;
                    }
                L_142a88ee9:
                    if ((uint64_t)v94 <= (uint64_t)a1) {
                        v100 = v94;
                    } else {
                        do {
                            v101 = v12->f0x0_32;
                            v100 = (void *)v94 - 24;
                            v102 = v100->f0x0_32;
                            if (v102 >= v101) {
                                if (v102 > v101) {
                                    v100 = v94;
                                    goto L_b63;
                                }
                                v103 = (void *)v12 - 24;
                                if (v94 == v12) {
                                    v12 = v103;
                                } else {
                                    v104 = (void *)v12 - 8;
                                    v105 = *(uint64_u *)v104;
                                    v106 = *(ptr_u *)((void *)v12 - 16);
                                    v107 = v103->f0x0_64;
                                    local_68 = v105;
                                    v108 = (void *)v94 - 8;
                                    *(uint64_u *)v104 = *(uint64_u *)v108;
                                    *(uint128_u *)v103 = *(uint128_u *)v100;
                                    v100->f0x0_64 = v107;
                                    *(ptr_u *)((void *)v94 - 16) = v106;
                                    *(uint64_u *)v108 = v105;
                                    sub_140164010(v106);
                                    v12 = v103;
                                }
                            }
                            v94 = v100;
                        } while ((uint64_t)v94 > (uint64_t)a1);
                    }
                L_b63:
                    if (v92 == v2 && v100 == a1) break;
                    if (v100 == a1) {
                        if (v93 != v92) {
                            v109 = v12->f0x10_64;
                            v110 = (void *)v12->f0x8_64;
                            v111 = v12->f0x0_64;
                            local_68 = v109;
                            v12->f0x10_64 = v93->f0x10_64;
                            *(uint128_u *)v12 = *(uint128_u *)v93;
                            v93->f0x0_64 = v111;
                            v93->f0x8_64 = (uint64_t)v110;
                            v93->f0x10_64 = v109;
                            sub_140164010(v110);
                        }
                        v112 = v12->f0x10_64;
                        v113 = (void *)v12->f0x8_64;
                        v114 = v12->f0x0_64;
                        local_68 = v112;
                        v12->f0x10_64 = v92->f0x10_64;
                        *(uint128_u *)v12 = *(uint128_u *)v92;
                        v92->f0x0_64 = v114;
                        v92->f0x8_64 = (uint64_t)v113;
                        v92->f0x10_64 = v112;
                        sub_140164010(v113);
                        v92 = (void *)v92 + 24;
                        v12 = (void *)v12 + 24;
                        v93 = (void *)v93 + 24;
                        v94 = a1;
                    } else {
                        v94 = (void *)v100 - 24;
                        if (v92 == v2) {
                            v115 = (void *)v12 - 24;
                            if (v100 != v12) {
                                v116 = (void *)v100 - 8;
                                v117 = *(uint64_u *)v116;
                                v118 = *(ptr_u *)((void *)v100 - 16);
                                v119 = v94->f0x0_64;
                                local_68 = v117;
                                v120 = (void *)v12 - 8;
                                *(uint64_u *)v116 = *(uint64_u *)v120;
                                *(uint128_u *)v94 = *(uint128_u *)v115;
                                v115->f0x0_64 = v119;
                                *(ptr_u *)((void *)v12 - 16) = v118;
                                *(uint64_u *)v120 = v117;
                                sub_140164010(v118);
                            }
                            v121 = (void *)v12 - 8;
                            v122 = *(uint64_u *)v121;
                            v123 = *(ptr_u *)((void *)v12 - 16);
                            v124 = v115->f0x0_64;
                            v125 = (void *)v93 - 24;
                            local_68 = v122;
                            v126 = (void *)v93 - 8;
                            *(uint64_u *)v121 = *(uint64_u *)v126;
                            *(uint128_u *)v115 = *(uint128_u *)v125;
                            v125->f0x0_64 = v124;
                            *(ptr_u *)((void *)v93 - 16) = v123;
                            *(uint64_u *)v126 = v122;
                            sub_140164010(v123);
                            v12 = v115;
                            v93 = v125;
                        } else {
                            v127 = v92->f0x10_64;
                            v128 = (void *)v92->f0x8_64;
                            v129 = v92->f0x0_64;
                            local_68 = v127;
                            v130 = (void *)v100 - 8;
                            v92->f0x10_64 = *(uint64_u *)v130;
                            *(uint128_u *)v92 = *(uint128_u *)v94;
                            v94->f0x0_64 = v129;
                            *(ptr_u *)((void *)v100 - 16) = v128;
                            *(uint64_u *)v130 = v127;
                            sub_140164010(v128);
                            v92 = (void *)v92 + 24;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v12 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v93)) {
                    sub_142a88920(v93, v2, a3);
                    a2 = v12;
                    v2 = v12;
                } else {
                    sub_142a88920(a1, v12, a3);
                    a2 = v2;
                    a1 = v93;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        v131 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v132 = v131 - 1;
        local_58 = v132;
        v133 = (void *)a1 + v132 * 24;
        v134 = v132 >> 1;
        local_60 = (uint64_t)v133;
        v135 = (void *)a1 + ((v134 + (v132 & 0xfffffffffffffffe)) << 3);
        v136 = v131 >> 1;
        for (;;) {
            v137 = v136 - 1;
            v138 = (void *)a1 + v137 * 24;
            v139 = *(uint32_u *)v138;
            v140 = *(uint32_u *)(v138 + 4);
            v141 = *(ptr_u *)(v138 + 8);
            v142 = *(uint64_u *)(v138 + 16);
            local_68 = v142;
            if (v136 > v134) {
                v143 = v137;
            } else {
                v144 = v137;
                do {
                    v145 = v144 << 1;
                    v146 = v145 + 2;
                    v143 = v145 + 1;
                    if (*(uint32_u *)((void *)a1 + v146 * 24) >= *(uint32_u *)((void *)a1 + v143 * 24)) {
                        v143 = v146;
                    }
                    v147 = (void *)a1 + v143 * 24;
                    v148 = (void *)a1 + v144 * 24;
                    *(uint64_u *)(v148 + 16) = *(uint64_u *)(v147 + 16);
                    *(uint128_u *)v148 = *(uint128_u *)v147;
                    v144 = v143;
                } while (v144 < v134);
            }
            if (((uint8_t)v131 & 1) == 0 && v143 == v134) {
                *(uint64_u *)(v135 + 16) = *(uint64_u *)(v133 + 16);
                *(uint128_u *)v135 = *(uint128_u *)v133;
                v143 = v132;
            }
            if (v143 >= v136) {
                for (;;) {
                    v149 = (v143 - 1) >> 1;
                    v150 = (void *)a1 + v149 * 24;
                    if (*(uint32_u *)v150 >= v139) break;
                    v151 = (void *)a1 + v143 * 24;
                    *(uint64_u *)(v151 + 16) = *(uint64_u *)(v150 + 16);
                    *(uint128_u *)v151 = *(uint128_u *)v150;
                    if (v149 < v136) {
                        v143 = v149;
                        break;
                    }
                    v143 = v149;
                }
            }
            v152 = (void *)a1 + v143 * 24;
            *(uint32_u *)v152 = v139;
            *(uint32_u *)(v152 + 4) = v140;
            *(ptr_u *)(v152 + 8) = v141;
            *(uint64_u *)(v152 + 16) = v142;
            sub_140164010(v141);
            if (v136 > 1) {
                v136 = v137;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
            return;
        }
        for (;;) {
            v153 = (void *)a2 - 8;
            v154 = *(uint64_u *)v153;
            v155 = (void *)a2 - 24;
            v156 = v155->f0x0_32;
            v157 = *(uint32_u *)((void *)a2 - 20);
            v158 = *(ptr_u *)((void *)a2 - 16);
            local_68 = v154;
            *(uint64_u *)v153 = a1->f0x10_64;
            *(uint128_u *)v155 = *(uint128_u *)a1;
            v159 = (uint64_t)v155 - (uint64_t)a1;
            v160 = (v159 >> 3) * -6148914691236517205;
            v161 = v160 - 1;
            v162 = v161 >> 1;
            if (v162 < 1) {
                v163 = 0;
            } else {
                v164 = 0;
                do {
                    v165 = v164 << 1;
                    v166 = v165 + 2;
                    v163 = v165 + 1;
                    if (*(uint32_u *)((void *)a1 + v166 * 24) >= *(uint32_u *)((void *)a1 + v163 * 24)) {
                        v163 = v166;
                    }
                    v167 = (void *)a1 + v163 * 24;
                    v168 = (void *)a1 + v164 * 24;
                    *(uint64_u *)(v168 + 16) = *(uint64_u *)(v167 + 16);
                    *(uint128_u *)v168 = *(uint128_u *)v167;
                    v164 = v163;
                } while (v164 < v162);
            }
            if (((uint8_t)v160 & 1) == 0 && v163 == v162) {
                v169 = (void *)a1 + v161 * 24;
                v170 = (void *)a1 + v162 * 24;
                *(uint64_u *)(v170 + 16) = *(uint64_u *)(v169 + 16);
                *(uint128_u *)v170 = *(uint128_u *)v169;
                v163 = v161;
            }
            if (v163 < 1) goto continue_b108;
            for (;;) {
                v171 = v163 - 1;
                v172 = v171 >> 1;
                v173 = (void *)a1 + ((v172 + (v171 & 0xfffffffffffffffe)) << 3);
                if (*(uint32_u *)v173 >= v156) break;
                v174 = (void *)a1 + v163 * 24;
                *(uint64_u *)(v174 + 16) = *(uint64_u *)(v173 + 16);
                *(uint128_u *)v174 = *(uint128_u *)v173;
                if (v171 <= 1) {
                    v163 = 0;
                    break;
                }
                v163 = v172;
            }
        continue_b108:
            v175 = (void *)a1 + v163 * 24;
            *(uint32_u *)v175 = v156;
            *(uint32_u *)(v175 + 4) = v157;
            *(ptr_u *)(v175 + 8) = v158;
            *(uint64_u *)(v175 + 16) = v154;
            sub_140164010(v158);
            if (v159 <= 24) {
                return;
            }
            a2 = v155;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v176 = (void *)a1 + 24;
    if (v176 == a2) {
        return;
    }
    v177 = v176;
    v178 = 0;
    do {
        v179 = v177->f0x10_64;
        v180 = v177->f0x0_32;
        v181 = v177->f0x4_32;
        v182 = (void *)v177->f0x8_64;
        local_68 = v179;
        if (v180 >= a1->f0x0_32) {
            if (v180 >= *(uint32_u *)((void *)v177 - 24)) {
                v183 = v177;
            } else {
                v184 = v177;
                for (;;) {
                    v183 = (void *)v184 - 24;
                    v184->f0x10_64 = *(uint64_u *)((void *)v184 - 8);
                    *(uint128_u *)v184 = *(uint128_u *)v183;
                    if (v180 < *(uint32_u *)((void *)v184 - 48)) {
                        v184 = v183;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove(v176, a1, v178 * 24 + 24);
            v183 = a1;
        }
        v183->f0x0_32 = v180;
        v183->f0x4_32 = v181;
        v183->f0x8_64 = (uint64_t)v182;
        v183->f0x10_64 = v179;
        sub_140164010(v182);
        v177 = (void *)v177 + 24;
        v178 = v178 + 1;
    } while (v177 != a2);
    return;
}

void sub_142a893f0(struct s_142a893f0_0 *a1, struct s_142a893f0_1 *a2)
{
    uint32_t v1, v2, v12;
    uint16_t v3, v13, v17, v26;
    bool v4, v24;
    struct s_142a893f0_32 *v5, *v6, *v9, *v27;
    uint64_t v7, v8, v10, v18, v19, v21;
    void *v11, *v14, *v15;
    int32_t v16, v20, v22, v23, v25;

    if (a2->f0x10_16 != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)(a2->f0x8_64 + (uint64_t)v1 * 24);
            v3 = a1->f0x358_16;
            v4 = a1->f0x348_8 == 0;
            if (v4) {
                if (v3 == 0) goto continue_b21;
                v5 = (struct s_142a893f0_32 *)a1->f0x350_64;
                v6 = v5;
                v7 = 0;
                while (v6->f0x0_32 != v2) {
                    v7 = v7 + 1;
                    if (v3 == v7) goto continue_b21;
                    v6 = (void *)v6 + 24;
                }
            } else {
                if (v3 == 0) goto continue_b21;
                v5 = (struct s_142a893f0_32 *)a1->f0x350_64;
                v8 = v3;
                v9 = v5;
                do {
                    v10 = v8 >> 1;
                    v11 = (void *)v9 + ((v10 + (v8 & 0xfffffffffffffffe)) << 3);
                    v12 = *(uint32_u *)v11;
                    v8 = v12 >= v2 ? v10 : ~v10 + v8;
                    v9 = (struct s_142a893f0_32 *)(v12 < v2 ? (uint64_t)v11 + 24 : (uint64_t)v9);
                } while ((int64_t)v8 > 0);
                if ((uint64_t)v9 == (uint64_t)v5 + (uint64_t)v3 * 24 || v9->f0x0_32 != v2) goto continue_b21;
                v7 = ((uint64_t)v9 - (uint64_t)v5) / 24;
            }
            if ((int32_t)v7 < 0) goto continue_b21;
            if (v4) {
                v13 = v3 - 1;
                a1->f0x358_16 = v13;
                v14 = (void *)v5 + (uint64_t)v13 * 24;
                v15 = (void *)v5 + (uint64_t)(uint16_t)v7 * 24;
                *(uint64_u *)(v15 + 16) = *(uint64_u *)(v14 + 16);
                *(uint128_u *)v15 = *(uint128_u *)v14;
            } else {
                v16 = (uint32_t)v3 - 1;
                if (v16 <= (uint16_t)v7) {
                    v17 = v16;
                } else {
                    v18 = (uint16_t)v7;
                    v19 = (v18 << 3) + (v18 << 4);
                    do {
                        v20 = (uint32_t)v18 + 1;
                        v21 = a1->f0x350_64 + v19;
                        *(uint64_u *)(v21 + 16) = *(uint64_u *)(v21 + 40);
                        *(uint128_u *)v21 = *(uint128_u *)(v21 + 24);
                        v22 = (uint32_t)a1->f0x358_16 - 1;
                        v18 = (uint32_t)v20;
                        v19 = v19 + 24;
                    } while (v22 > v20);
                    v17 = v22;
                }
                a1->f0x358_16 = v17;
            }
        continue_b21:
            v23 = v1 + 1;
            v24 = v23 >= a2->f0x10_16;
            v25 = v24 ? 0 : v23;
            a2 = v24 ? NULL : a2;
            v1 = v25;
        } while (((a2 != NULL) | (v1 != 0)) != 0);
    }
    if (a1->f0x348_8 == 0) {
        v26 = a1->f0x358_16;
        if (v26 != 0) {
            v27 = (struct s_142a893f0_32 *)a1->f0x350_64;
            sub_142a88920(v27, (void *)v27 + (uint64_t)v26 * 24, v26);
        }
        a1->f0x348_8 = 1;
    }
    return;
}
