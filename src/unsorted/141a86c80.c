#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a86c80.h"
#include "unsorted/140001000.h"
#include "unsorted/140299fc0.h"
#include "unsorted/14191d850.h"

void sub_141a86c80(struct s_141a86c80_0 *a1, int32_t a2, struct s_141a86c80_2 *a3, struct s_141a86e50_1 *a4)
{
    uint64_t v1, v20;
    int32_t v2, v12;
    int64_t v3, v5;
    struct s_141a86c80_32 *v4;
    void *v6, *v8, *v13, *v18, *v19, *v21;
    uint32_t v7, v9, v10, v11, v14, v15, v16, v17;

    v1 = (uint64_t)a1 + ((int64_t)a2 << 2) + 328;
    *(float_u *)v1 = *(float_u *)v1 + a3->f0x4_f32;
    if ((uint8_t)sub_141a86e50((uint32_t)a2, a4) != 0) {
        a1->f0x154_f32 = a1->f0x154_f32 + a3->f0x4_f32;
    }
    v2 = a1->f0x140_32;
    if (v2 < 1) {
        v3 = (uint32_t)v2;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = 0;
        v3 = (uint32_t)v2;
        do {
            v6 = (void *)a1 + v5 * 40;
            for (;;) {
                v7 = *(uint32_u *)v6;
                if (v7 != 0x1ffff) {
                    v8 = (void *)v4->f0x28_64;
                    v9 = v4->f0x30_32;
                    v10 = v7 & 0x1ffff;
                    v11 = *(uint32_u *)(v8 + ((uint64_t)v10 << 2));
                    if ((~v11 & v9) == 0) {
                        if ((v11 & 0x7fe0000) == (v7 & 0xfffe0000) && v4->f0x0_64 != 0) break;
                    }
                }
                v12 = (uint32_t)v3 - 1;
                a1->f0x140_32 = v12;
                v13 = (void *)a1 + (int64_t)v12 * 40;
                *(uint64_u *)(v6 + 32) = *(uint64_u *)(v13 + 32);
                *(v256_u *)v6 = *(v256_u *)v13;
                v3 = (int32_t)a1->f0x140_32;
                if (v5 >= v3) goto break_b18;
            }
            v14 = a3->f0x0_32;
            if (v14 == 0x1ffff) goto continue_141a86e05;
            v15 = v14 & 0x1ffff;
            v16 = *(uint32_u *)(v8 + ((uint64_t)v15 << 2));
            if ((~v16 & v9) != 0 || (v16 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_141a86e05;
            v17 = v4->f0x8_32;
            if (v10 * v17 == v15 * v17) {
                v18 = (void *)a1 + (uint64_t)(uint32_t)v5 * 40;
                v19 = v18 + 4;
                *(float_u *)v19 = *(float_u *)v19 + a3->f0x4_f32;
                *(uint128_u *)(v18 + 8) = *(uint128_u *)((void *)a3 + 8);
                *(uint64_u *)(v18 + 24) = a3->f0x18_64;
                *(uint64_u *)(v18 + 32) = a3->f0x20_64;
                v20 = (int32_t)v3;
                sub_141a86e70(a1, (void *)a1 + v20 * 40, v20); return;
            }
        continue_141a86e05:
            v5 = v5 + 1;
        } while (v5 < (int32_t)v3);
    break_b18:
        if ((uint32_t)v3 == 8) {
            v3 = 8;
            v20 = (int32_t)v3;
            sub_141a86e70(a1, (void *)a1 + v20 * 40, v20); return;
        }
    }
    a1->f0x140_32 = v3 + 1;
    v21 = (void *)a1 + (int64_t)(int32_t)v3 * 40;
    *(uint64_u *)(v21 + 32) = a3->f0x20_64;
    *(v256_u *)v21 = *(v256_u *)a3;
    v3 = a1->f0x140_32;
    v20 = (int32_t)v3;
    sub_141a86e70(a1, (void *)a1 + v20 * 40, v20); return;
}

int8_t sub_141a86e50(uint32_t a1, struct s_141a86e50_1 *a2)
{
    if (((a2 == NULL) | (a1 != 0)) == 0) {
        return (a2->f0x64_8 & 0x40) >> 6;
    }
    return 0;
}

void sub_141a86e70(struct s_141a86e70_0 *a1, struct s_141a86e70_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v8, v15, v27, v32, v37, v44, v58, v59, v66, v77, v91, v155;
    struct s_141a86e70_1 *v2, *v23, *v43, *v51, *v122, *v128, *v132, *v142;
    int64_t v3, v5, v13, v14, v18, v26, v28, v29, v30, v31, v38;
    void *v6, *v7, *v9, *v16, *v17, *v19, *v20, *v21, *v33, *v34, *v35, *v36, *v39, *v40, *v41, *v42,
        *v50, *v60, *v61, *v67, *v71, *v72, *v78, *v79, *v83, *v84, *v92, *v93, *v95, *v96, *v100, *v104,
        *v105, *v130;
    float v10, v25, v45, v46, v62, v76, v94, v109, v110, v123, v124, v129, v131, v158;
    v256_t v11, v22, v49, v54, v57, v65, v70, v75, v82, v87, v90, v99, v103, v108, v113, v116, v119, v127,
        v135, v138, v141, v145, v148, v152, v156;
    uint32_t v12, v24, v47, v48, v52, v53, v55, v56, v63, v64, v68, v69, v73, v74, v80, v81, v85, v86,
        v88, v89, v97, v98, v101, v102, v106, v107, v111, v112, v114, v115, v117, v118, v125, v126, v133,
        v134, v136, v137, v139, v140, v143, v144, v146, v147, v150, v151, v157;
    struct s_141a86e70_0 *v120, *v121, *v149, *v153, *v154, *v159, *v160;
    uint8_t local_88[32];
    uint32_t local_68;
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1320) {
        v2 = a2;
        do {
            v3 = v1 / 80;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 40 - 1;
                v5 = v4 >> 1;
                v6 = (void *)a1 + v4 * 40;
                v7 = (void *)a1 + v5 * 40;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + v8 * 40;
                    v10 = *(float_u *)(v9 + 4);
                    v11 = *(v256_u *)(v9 + 8);
                    v12 = *(uint32_u *)v9;
                    if (v3 > v5) {
                        v13 = v8;
                    } else {
                        v14 = v8;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (!(*(float_u *)((void *)a1 + v14 * 80 + 84) > *(float_u *)((void *)a1 + v13 * 40 + 4))) {
                                v13 = v15 + 2;
                            }
                            v16 = (void *)a1 + v13 * 40;
                            v17 = (void *)a1 + v14 * 40;
                            *(uint64_u *)(v17 + 32) = *(uint64_u *)(v16 + 32);
                            *(v256_u *)v17 = *(v256_u *)v16;
                            v14 = v13;
                        } while (v14 < v5);
                    }
                    if (((uint8_t)(mulhi_u64(v1, 0xcccccccccccccccd) >> 5) & 1) == 0 && v13 == v5) {
                        *(uint64_u *)(v7 + 32) = *(uint64_u *)(v6 + 32);
                        *(v256_u *)v7 = *(v256_u *)v6;
                        v13 = v4;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = (void *)a1 + v18 * 40;
                            if (!(*(float_u *)(v19 + 4) > v10)) break;
                            v20 = (void *)a1 + v13 * 40;
                            *(uint64_u *)(v20 + 32) = *(uint64_u *)(v19 + 32);
                            *(v256_u *)v20 = *(v256_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                break;
                            }
                            v13 = v18;
                        }
                    }
                    v21 = (void *)a1 + v13 * 40;
                    *(uint32_u *)v21 = v12;
                    *(float_u *)(v21 + 4) = v10;
                    *(v256_u *)(v21 + 8) = v11;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 41) {
                    return;
                }
                for (;;) {
                    v22 = *(v256_u *)((void *)a2 - 32);
                    v23 = (void *)a2 - 40;
                    v24 = v23->f0x0_32;
                    v25 = *(float_u *)((void *)a2 - 36);
                    *(uint64_u *)((void *)a2 - 8) = a1->f0x20_64;
                    *(v256_u *)v23 = *(v256_u *)a1;
                    v26 = (uint64_t)v23 - (uint64_t)a1;
                    v27 = (v26 >> 3) * -3689348814741910323;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v30 = v32 + 1;
                            if (!(*(float_u *)((void *)a1 + v31 * 80 + 84) > *(float_u *)((void *)a1 + v30 * 40 + 4))) {
                                v30 = v32 + 2;
                            }
                            v33 = (void *)a1 + v30 * 40;
                            v34 = (void *)a1 + v31 * 40;
                            *(uint64_u *)(v34 + 32) = *(uint64_u *)(v33 + 32);
                            *(v256_u *)v34 = *(v256_u *)v33;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                        v35 = (void *)a1 + v28 * 40;
                        v36 = (void *)a1 + v29 * 40;
                        *(uint64_u *)(v36 + 32) = *(uint64_u *)(v35 + 32);
                        *(v256_u *)v36 = *(v256_u *)v35;
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b107;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = (void *)a1 + v38 * 40;
                        if (!(*(float_u *)(v39 + 4) > v25)) break;
                        v40 = (void *)a1 + v30 * 40;
                        *(uint64_u *)(v40 + 32) = *(uint64_u *)(v39 + 32);
                        *(v256_u *)v40 = *(v256_u *)v39;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b107:
                    v41 = (void *)a1 + v30 * 40;
                    *(uint32_u *)v41 = v24;
                    *(float_u *)(v41 + 4) = v25;
                    *(v256_u *)(v41 + 8) = v22;
                    if (v26 <= 40) {
                        return;
                    }
                    a2 = v23;
                }
            }
            v42 = (void *)a2 - 40;
            v43 = (void *)a1 + v3 * 40;
            v44 = (uint64_t)v42 - (uint64_t)a1;
            if ((int64_t)v44 < 1601) {
                v45 = v43->f0x4_f32;
                if (!(v45 > a1->f0x4_f32)) {
                    v46 = v45;
                } else {
                    v47 = v43->f0x24_32;
                    v48 = v43->f0x0_32;
                    local_68 = v47;
                    v49 = *(v256_u *)&v43->f0x4_32;
                    *(v256_u *)local_88 = v49;
                    v43->f0x20_64 = a1->f0x20_64;
                    *(v256_u *)v43 = *(v256_u *)a1;
                    a1->f0x0_32 = v48;
                    a1->f0x24_32 = v47;
                    *(v256_u *)&a1->f0x4_32 = v49;
                    v46 = v43->f0x4_f32;
                }
                v50 = (void *)a2 - 36;
                if (!(*(float_u *)v50 > v46)) {
                    v51 = v43;
                } else {
                    v52 = *(uint32_u *)v42;
                    v53 = *(uint32_u *)((void *)a2 - 4);
                    local_68 = v53;
                    v54 = *(v256_u *)v50;
                    *(v256_u *)local_88 = v54;
                    *(uint64_u *)((void *)a2 - 8) = v43->f0x20_64;
                    *(v256_u *)v42 = *(v256_u *)v43;
                    v43->f0x0_32 = v52;
                    v43->f0x24_32 = v53;
                    *(v256_u *)&v43->f0x4_32 = v54;
                    if (!(v43->f0x4_f32 > a1->f0x4_f32)) {
                        v51 = v43;
                    } else {
                        v55 = v43->f0x24_32;
                        v56 = v43->f0x0_32;
                        local_68 = v55;
                        v57 = *(v256_u *)&v43->f0x4_32;
                        *(v256_u *)local_88 = v57;
                        v43->f0x20_64 = a1->f0x20_64;
                        *(v256_u *)v43 = *(v256_u *)a1;
                        a1->f0x0_32 = v56;
                        a1->f0x24_32 = v55;
                        *(v256_u *)&a1->f0x4_32 = v57;
                        v51 = v43;
                    }
                }
            } else {
                local_60 = (uint64_t)v2;
                v58 = ((v44 >> 3) * 0xcccccccccccccccd + 1) >> 3;
                v59 = v58 * 40;
                v60 = (void *)a1 + v59;
                v61 = v60 + 4;
                v62 = *(float_u *)v61;
                if (v62 > a1->f0x4_f32) {
                    v63 = *(uint32_u *)(v60 + 36);
                    v64 = *(uint32_u *)v60;
                    local_68 = v63;
                    v65 = *(v256_u *)v61;
                    *(v256_u *)local_88 = v65;
                    *(uint64_u *)(v60 + 32) = a1->f0x20_64;
                    *(v256_u *)v60 = *(v256_u *)a1;
                    a1->f0x0_32 = v64;
                    a1->f0x24_32 = v63;
                    *(v256_u *)&a1->f0x4_32 = v65;
                    v62 = *(float_u *)v61;
                }
                v66 = v58 * 80 + (uint64_t)a1;
                v67 = (void *)(v66 + 4);
                if (*(float_u *)v67 > v62) {
                    v68 = *(uint32_u *)v66;
                    v69 = *(uint32_u *)(v66 + 36);
                    local_68 = v69;
                    v70 = *(v256_u *)v67;
                    *(v256_u *)local_88 = v70;
                    v71 = v60 + 32;
                    *(uint64_u *)(v66 + 32) = *(uint64_u *)v71;
                    *(v256_u *)v66 = *(v256_u *)v60;
                    *(uint32_u *)v60 = v68;
                    v72 = v60 + 36;
                    *(uint32_u *)v72 = v69;
                    *(v256_u *)v61 = v70;
                    if (*(float_u *)v61 > a1->f0x4_f32) {
                        v73 = *(uint32_u *)v72;
                        v74 = *(uint32_u *)v60;
                        local_68 = v73;
                        v75 = *(v256_u *)v61;
                        *(v256_u *)local_88 = v75;
                        *(uint64_u *)v71 = a1->f0x20_64;
                        *(v256_u *)v60 = *(v256_u *)a1;
                        a1->f0x0_32 = v74;
                        a1->f0x24_32 = v73;
                        *(v256_u *)&a1->f0x4_32 = v75;
                    }
                }
                v76 = v43->f0x4_f32;
                v77 = ((-v58 << 2) - v58) << 3;
                v78 = (void *)v43 + v77;
                v79 = v78 + 4;
                if (v76 > *(float_u *)v79) {
                    v80 = v43->f0x24_32;
                    v81 = v43->f0x0_32;
                    local_68 = v80;
                    v82 = *(v256_u *)&v43->f0x4_32;
                    *(v256_u *)local_88 = v82;
                    v43->f0x20_64 = *(uint64_u *)(v78 + 32);
                    *(v256_u *)v43 = *(v256_u *)v78;
                    *(uint32_u *)v78 = v81;
                    *(uint32_u *)(v78 + 36) = v80;
                    *(v256_u *)v79 = v82;
                    v76 = v43->f0x4_f32;
                }
                v83 = (void *)v43 + v59;
                v84 = v83 + 4;
                if (*(float_u *)v84 > v76) {
                    v85 = *(uint32_u *)v83;
                    v86 = *(uint32_u *)(v83 + 36);
                    local_68 = v86;
                    v87 = *(v256_u *)v84;
                    *(v256_u *)local_88 = v87;
                    *(uint64_u *)(v83 + 32) = v43->f0x20_64;
                    *(v256_u *)v83 = *(v256_u *)v43;
                    v43->f0x0_32 = v85;
                    v43->f0x24_32 = v86;
                    *(v256_u *)&v43->f0x4_32 = v87;
                    if (v43->f0x4_f32 > *(float_u *)v79) {
                        v88 = v43->f0x24_32;
                        v89 = v43->f0x0_32;
                        local_68 = v88;
                        v90 = *(v256_u *)&v43->f0x4_32;
                        *(v256_u *)local_88 = v90;
                        v43->f0x20_64 = *(uint64_u *)(v78 + 32);
                        *(v256_u *)v43 = *(v256_u *)v78;
                        *(uint32_u *)v78 = v89;
                        *(uint32_u *)(v78 + 36) = v88;
                        *(v256_u *)v79 = v90;
                    }
                }
                v91 = v58 << 1;
                v92 = v42 + v77;
                v93 = v92 + 4;
                v94 = *(float_u *)v93;
                v95 = v42 + (((-v91 << 2) - v91) << 3);
                v96 = v95 + 4;
                if (v94 > *(float_u *)v96) {
                    v97 = *(uint32_u *)(v92 + 36);
                    v98 = *(uint32_u *)v92;
                    local_68 = v97;
                    v99 = *(v256_u *)v93;
                    *(v256_u *)local_88 = v99;
                    *(uint64_u *)(v92 + 32) = *(uint64_u *)(v95 + 32);
                    *(v256_u *)v92 = *(v256_u *)v95;
                    *(uint32_u *)v95 = v98;
                    *(uint32_u *)(v95 + 36) = v97;
                    *(v256_u *)v96 = v99;
                    v94 = *(float_u *)v93;
                }
                v100 = (void *)a2 - 36;
                if (*(float_u *)v100 > v94) {
                    v101 = *(uint32_u *)v42;
                    v102 = *(uint32_u *)((void *)a2 - 4);
                    local_68 = v102;
                    v103 = *(v256_u *)v100;
                    *(v256_u *)local_88 = v103;
                    v104 = v92 + 32;
                    *(uint64_u *)((void *)a2 - 8) = *(uint64_u *)v104;
                    *(v256_u *)v42 = *(v256_u *)v92;
                    *(uint32_u *)v92 = v101;
                    v105 = v92 + 36;
                    *(uint32_u *)v105 = v102;
                    *(v256_u *)v93 = v103;
                    if (*(float_u *)v93 > *(float_u *)v96) {
                        v106 = *(uint32_u *)v105;
                        v107 = *(uint32_u *)v92;
                        local_68 = v106;
                        v108 = *(v256_u *)v93;
                        *(v256_u *)local_88 = v108;
                        *(uint64_u *)v104 = *(uint64_u *)(v95 + 32);
                        *(v256_u *)v92 = *(v256_u *)v95;
                        *(uint32_u *)v95 = v107;
                        *(uint32_u *)(v95 + 36) = v106;
                        *(v256_u *)v96 = v108;
                    }
                }
                v109 = v43->f0x4_f32;
                if (!(v109 > *(float_u *)v61)) {
                    v110 = v109;
                } else {
                    v111 = v43->f0x24_32;
                    v112 = v43->f0x0_32;
                    local_68 = v111;
                    v113 = *(v256_u *)&v43->f0x4_32;
                    *(v256_u *)local_88 = v113;
                    v43->f0x20_64 = *(uint64_u *)(v60 + 32);
                    *(v256_u *)v43 = *(v256_u *)v60;
                    *(uint32_u *)v60 = v112;
                    *(uint32_u *)(v60 + 36) = v111;
                    *(v256_u *)v61 = v113;
                    v110 = v43->f0x4_f32;
                }
                if (!(*(float_u *)v93 > v110)) {
                    v51 = v43;
                } else {
                    v114 = *(uint32_u *)(v92 + 36);
                    v115 = *(uint32_u *)v92;
                    local_68 = v114;
                    v116 = *(v256_u *)v93;
                    *(v256_u *)local_88 = v116;
                    *(uint64_u *)(v92 + 32) = v43->f0x20_64;
                    *(v256_u *)v92 = *(v256_u *)v43;
                    v43->f0x0_32 = v115;
                    v43->f0x24_32 = v114;
                    *(v256_u *)&v43->f0x4_32 = v116;
                    if (!(v43->f0x4_f32 > *(float_u *)v61)) {
                        v51 = v43;
                    } else {
                        v117 = v43->f0x24_32;
                        v118 = v43->f0x0_32;
                        local_68 = v117;
                        v119 = *(v256_u *)&v43->f0x4_32;
                        *(v256_u *)local_88 = v119;
                        v43->f0x20_64 = *(uint64_u *)(v60 + 32);
                        *(v256_u *)v43 = *(v256_u *)v60;
                        *(uint32_u *)v60 = v118;
                        *(uint32_u *)(v60 + 36) = v117;
                        *(v256_u *)v61 = v119;
                        v51 = v43;
                    }
                }
            }
            while ((uint64_t)v51 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v51 - 36), v51->f0x4_f32)) break;
                v51 = (void *)v51 - 40;
            }
            v120 = (void *)v43 + 40;
            while ((uint64_t)v120 < (uint64_t)a2) {
                if (f32_lessgreater(v120->f0x4_f32, v51->f0x4_f32)) break;
                v120 = (void *)v120 + 40;
            }
            v121 = v120;
            v122 = v51;
            for (;;) {
                if ((uint64_t)v120 < (uint64_t)a2) {
                    v123 = v51->f0x4_f32;
                    v124 = v120->f0x4_f32;
                    if (!(v123 > v124)) {
                        if (v124 > v123) goto L_b42;
                        if (v120 != v121) {
                            v125 = v121->f0x24_32;
                            v126 = v121->f0x0_32;
                            local_68 = v125;
                            v127 = *(v256_u *)&v121->f0x4_32;
                            *(v256_u *)local_88 = v127;
                            v121->f0x20_64 = v120->f0x20_64;
                            *(v256_u *)v121 = *(v256_u *)v120;
                            v120->f0x0_32 = v126;
                            v120->f0x24_32 = v125;
                            *(v256_u *)&v120->f0x4_32 = v127;
                        }
                        v121 = (void *)v121 + 40;
                    }
                    v120 = (void *)v120 + 40;
                    continue;
                }
            L_b42:
                if ((uint64_t)v122 <= (uint64_t)a1) {
                    v128 = v122;
                } else {
                    do {
                        v129 = v51->f0x4_f32;
                        v128 = (void *)v122 - 40;
                        v130 = (void *)v122 - 36;
                        v131 = *(float_u *)v130;
                        if (!(v131 > v129)) {
                            if (v129 > v131) {
                                v128 = v122;
                                goto L_b52;
                            }
                            v132 = (void *)v51 - 40;
                            if (v122 == v51) {
                                v51 = v132;
                            } else {
                                v133 = *(uint32_u *)((void *)v51 - 4);
                                v134 = v132->f0x0_32;
                                local_68 = v133;
                                v135 = *(v256_u *)((void *)v51 - 36);
                                *(v256_u *)local_88 = v135;
                                *(uint64_u *)((void *)v51 - 8) = *(uint64_u *)((void *)v122 - 8);
                                *(v256_u *)v132 = *(v256_u *)v128;
                                v128->f0x0_32 = v134;
                                *(uint32_u *)((void *)v122 - 4) = v133;
                                *(v256_u *)v130 = v135;
                                v51 = v132;
                            }
                        }
                        v122 = v128;
                    } while ((uint64_t)v122 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v120 == a2 && (void *)v128 == a1) break;
                if ((void *)v128 == a1) {
                    if (v121 != v120) {
                        v136 = v51->f0x24_32;
                        v137 = v51->f0x0_32;
                        v138 = *(v256_u *)&v51->f0x4_32;
                        v51->f0x20_64 = v121->f0x20_64;
                        *(v256_u *)v51 = *(v256_u *)v121;
                        v121->f0x0_32 = v137;
                        *(v256_u *)&v121->f0x4_32 = v138;
                        v121->f0x24_32 = v136;
                    }
                    v139 = v51->f0x24_32;
                    v140 = v51->f0x0_32;
                    local_68 = v139;
                    v141 = *(v256_u *)&v51->f0x4_32;
                    *(v256_u *)local_88 = v141;
                    v51->f0x20_64 = v120->f0x20_64;
                    *(v256_u *)v51 = *(v256_u *)v120;
                    v120->f0x0_32 = v140;
                    *(v256_u *)&v120->f0x4_32 = v141;
                    v120->f0x24_32 = v139;
                    v120 = (void *)v120 + 40;
                    v51 = (void *)v51 + 40;
                    v121 = (void *)v121 + 40;
                    v122 = v128;
                } else {
                    v122 = (void *)v128 - 40;
                    if ((void *)v120 == a2) {
                        v142 = (void *)v51 - 40;
                        if (v128 != v51) {
                            v143 = *(uint32_u *)((void *)v128 - 4);
                            v144 = v122->f0x0_32;
                            v145 = *(v256_u *)((void *)v128 - 36);
                            *(uint64_u *)((void *)v128 - 8) = *(uint64_u *)((void *)v51 - 8);
                            *(v256_u *)v122 = *(v256_u *)v142;
                            v142->f0x0_32 = v144;
                            *(v256_u *)((void *)v51 - 36) = v145;
                            *(uint32_u *)((void *)v51 - 4) = v143;
                        }
                        v146 = *(uint32_u *)((void *)v51 - 4);
                        v147 = v142->f0x0_32;
                        local_68 = v146;
                        v148 = *(v256_u *)((void *)v51 - 36);
                        *(v256_u *)local_88 = v148;
                        *(uint64_u *)((void *)v51 - 8) = *(uint64_u *)((void *)v121 - 8);
                        v149 = (void *)v121 - 40;
                        *(v256_u *)v142 = *(v256_u *)v149;
                        v149->f0x0_32 = v147;
                        *(v256_u *)((void *)v121 - 36) = v148;
                        *(uint32_u *)((void *)v121 - 4) = v146;
                        v51 = v142;
                        v121 = v149;
                    } else {
                        v150 = v120->f0x24_32;
                        v151 = v120->f0x0_32;
                        local_68 = v150;
                        v152 = *(v256_u *)&v120->f0x4_32;
                        *(v256_u *)local_88 = v152;
                        v120->f0x20_64 = *(uint64_u *)((void *)v128 - 8);
                        *(v256_u *)v120 = *(v256_u *)v122;
                        v122->f0x0_32 = v151;
                        *(v256_u *)((void *)v128 - 36) = v152;
                        *(uint32_u *)((void *)v128 - 4) = v150;
                        v120 = (void *)v120 + 40;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v51 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v121)) {
                sub_141a86e70(v121, a2, a3);
                v2 = v51;
                a2 = v51;
                v121 = a1;
            } else {
                sub_141a86e70(a1, v51, a3);
                v2 = a2;
                a1 = v121;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1319);
        a1 = v121;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x28_32 == a2) {
        return;
    }
    v153 = a1;
    v154 = (void *)a1 + 40;
    v155 = 0;
    for (;;) {
        v156 = *(v256_u *)((void *)v153 + 48);
        v157 = v153->f0x28_32;
        v158 = v153->f0x2c_f32;
        if (!(v158 > a1->f0x4_f32)) {
            if (!(v158 > *(float_u *)((void *)v154 - 36))) {
                v159 = v154;
            } else {
                v160 = v154;
                for (;;) {
                    v160->f0x20_64 = *(uint64_u *)((void *)v160 - 8);
                    v159 = (void *)v160 - 40;
                    *(v256_u *)v160 = *(v256_u *)v159;
                    if (v158 > *(float_u *)((void *)v160 - 76)) {
                        v160 = v159;
                    } else {
                        break;
                    }
                }
            }
            v159->f0x0_32 = v157;
        } else {
            memmove((void *)a1 + 40, a1, v155 * 40 + 40);
            a1->f0x0_32 = v157;
            v159 = a1;
        }
        v159->f0x4_f32 = v158;
        *(v256_u *)((void *)v159 + 8) = v156;
        if ((void *)&v154->f0x28_32 != a2) {
            v153 = v154;
            v154 = (void *)v154 + 40;
            v155 = v155 + 1;
        } else {
            break;
        }
    }
    return;
}
