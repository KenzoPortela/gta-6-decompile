#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145425f50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140032520.h"
#include "unsorted/140051e80.h"
#include "unsorted/14011f640.h"
#include "unsorted/144dbd6c0.h"

void sub_145425f50(struct s_145425f50_0 *a1, struct s_145425f50_1 *a2, uint32_t a3)
{
    struct s_145425f50_32 *v1;
    uint16_t v2, v5, v11, v12, v39, v51, v55, v56, v59, v74, v78, v97, v102, v107, v112;
    struct s_145425f50_33 *v3;
    uint8_t v4, v24, v26, v32, v44;
    uint32_t v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v27, v28, v29, v30, v31,
        v34, v35, v36, v37, v38, v41, v42, v43, v45, v46, v47, v48, v50, v52, v53, v57, v60, v61, v62,
        v63, v64, v65, v67, v68, v70, v71, v73, v75, v76, v79, v80, v81, v82, v83, v84, v85, v86, v88,
        v89, v91, v95, v98, v101, v103, v106, v108, v109, v110, v113, v114, v115, v116, v117, v118, v120,
        v121, v123;
    struct s_145425f50_34 *v10;
    uint64_t v22, v92, v96, v100, v104, v105;
    struct s_145425f50_37 *v23;
    bool v33, v69, v72, v90, v99, v122;
    struct s_145425f50_38 *v40;
    struct s_145425f50_42 *v49;
    struct s_145425f50_43 *v54;
    struct s_145425f50_44 *v58;
    struct s_145425f50_45 *v66;
    struct s_145425f50_39 *v77;
    struct s_145425f50_40 *v87;
    void *v93;
    struct s_145425f50_41 *v94;
    struct s_145425f50_35 *v111;
    struct s_145425f50_36 *v119;
    uint16_t local_d8;
    uint8_t local_d0;
    uint8_t local_c8[18];
    uint8_t local_b6[38];
    uint8_t local_90[44];
    uint8_t local_64[6];
    uint8_t local_5e[30];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145425f50_32 *)a2->f0x8_64;
    v2 = v1->f0x12_16;
    if ((uint16_t)(v2 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v3 = (struct s_145425f50_33 *)a1->f0x8_64;
    v4 = v3->f0x12295_8;
    *(uint16_u *)&local_c8[16] = a2->f0x16_16;
    *(uint32_u *)&local_c8[12] = a2->f0x12_32;
    v3->f0x121a4_8 = 1;
    v5 = *(uint16_u *)&local_c8[16];
    v6 = *(uint32_u *)&local_c8[12];
    *(uint32_u *)local_64 = v6;
    *(uint16_u *)&local_64[4] = v5;
    if (v3->f0x1220c_8 != 1) {
        return;
    }
    v7 = v3->f0x12190_32;
    v8 = v3->f0x12194_32;
    v9 = (v4 == 0 ? (uint32_t)64 : 256) | a3;
    v10 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2 << 3) - 8);
    v11 = v10->f0x80_16;
    if (v11 != 1) {
        *(uint32_u *)&local_c8[8] = v8;
        *(ptr_u *)&local_90[8] = v1;
        sub_144dbe210(local_64, local_5e, v1);
        v12 = *(uint16_u *)&local_5e[2];
        if (v12 < 32) {
            return;
        }
        v13 = *(uint16_u *)local_5e;
        v14 = *(uint16_u *)&local_5e[4];
        *(uint64_u *)&local_5e[22] = v7;
        v15 = *(uint32_u *)&local_c8[8];
        *(uint32_u *)&local_b6[14] = v12;
        *(ptr_u *)&local_5e[14] = (void *)v10 + 132;
        v16 = (uint32_t)v12 & 0xf;
        *(uint32_u *)&local_b6[22] = v14;
        v17 = v14 >> 12;
        *(uint32_u *)&local_b6[10] = v13;
        v18 = v13 & 0xf;
        v19 = v13 >> 5;
        v20 = v16 + v18;
        *(uint32_u *)&local_b6[26] = v19;
        *(uint32_u *)&local_b6[34] = v20;
        *(uint32_u *)&local_b6[30] = ((uint32_t)v12 >> 5) + v19;
        v21 = v17 - v16;
        v22 = v17 * v19 + v18;
        v23 = (void *)v10 + ((uint64_t)(v11 * v7) << 3) + 132 + (v22 << 3);
        *(uint64_u *)&local_5e[6] = v22;
        *(ptr_u *)&local_90[24] = v23;
        v24 = 0;
        v25 = v18;
        v26 = 0;
        v27 = v20;
        v28 = v19;
        do {
            v29 = v23->f0x4_32;
            v30 = v29 == v15 ? 1 : (uint32_t)v24;
            v31 = v25 + 1;
            v32 = v26 | (v29 != v15);
            v33 = v31 == v27;
            v34 = v28 + v33;
            v35 = *(uint32_u *)&local_b6[30];
            v23 = (void *)v23 + ((uint64_t)(v33 ? v21 : 0) << 3) + 8;
            v24 = v30;
            v25 = v33 ? v18 : v31;
            v26 = v32;
            v27 = *(uint32_u *)&local_b6[34];
            v28 = v34;
        } while (v28 != v35);
        *(uint32_u *)&local_b6[18] = v21;
        *(uint32_u *)&local_b6[6] = v18;
        if ((v32 & 1) != 0) {
            v36 = a3 & 0x3f;
            v37 = v36 - 3;
            if (v37 > 1) {
                v38 = v36 - 12;
                if (v38 >= 2) {
                    v39 = v36;
                    v40 = *(ptr_u *)&local_90[8];
                    goto L_b26;
                }
            }
            v40 = *(ptr_u *)&local_90[8];
            if ((uint16_t)v37 > 1) {
                v39 = (uint32_t)((uint16_t)v36 == 12) ^ 9;
            } else {
                v39 = 1;
            }
        L_b26:
            v41 = (v9 & 0xffffffc0) | v39;
            v42 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v39 << 2));
            if (((uint8_t)v9 & 0x40) != 0) {
                v43 = (v9 >> 8) & 1 ? v42 | 0x20000000 : v42;
            } else if ((v9 >> 8) & 1) {
                v43 = v42 | 0x10000000;
            } else {
                v43 = (int8_t)a3 > -1 ? v42 : v42 | 0x30000000;
            }
            *(uint32_u *)&local_90[20] = v43;
            v44 = (uint8_t)v30 & 1;
            if (v44 != 0) {
                v45 = *(uint32_u *)&local_b6[10];
                v46 = *(uint32_u *)&local_b6[14];
                v47 = *(uint32_u *)&local_b6[6];
                v48 = *(uint32_u *)&local_b6[26];
                v49 = *(ptr_u *)&local_90[24];
                *(uint32_u *)&local_90[36] = v41;
                *(uint32_u *)&local_90[32] = v45 & 0x10;
                v50 = *(uint32_u *)&local_b6[18];
                *(uint32_u *)&local_b6[14] = (v46 & 0x10) | 0x21;
                v51 = v41;
                v52 = v47;
                v53 = v35;
                do {
                    if (v49->f0x4_32 == *(uint32_u *)&local_c8[8]) goto continue_b52;
                    *(uint32_u *)&local_90[40] = v47;
                    v54 = *(ptr_u *)&local_90[8];
                    *(ptr_u *)&local_90[24] = v49;
                    *(uint32_u *)&local_b6[10] = v48;
                    v55 = *(uint32_u *)&local_b6[14];
                    *(uint16_u *)local_90 = (v48 << 5) | (v47 & 0xf) | *(uint32_u *)&local_90[32];
                    v56 = *(uint32_u *)&local_b6[22];
                    *(uint16_u *)&local_90[2] = v55;
                    *(uint16_u *)&local_90[4] = v56;
                    *(uint16_u *)&local_c8[4] = v56;
                    *(uint32_u *)local_c8 = *(uint32_u *)local_90;
                    sub_144dbd700(v3, 1, v54, local_c8, v51);
                    v57 = v3->f0x12190_32;
                    v58 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v54->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_90, local_b6, v54);
                    v59 = *(uint16_u *)&local_b6[2];
                    if (v59 >= 32) {
                        v60 = *(uint16_u *)local_b6;
                        v61 = (uint32_t)v59 & 0xf;
                        v62 = (uint32_t)*(uint16_u *)&local_b6[4] >> 12;
                        v63 = v60 & 0xf;
                        v64 = v60 >> 5;
                        v65 = v63;
                        v66 = (void *)v58 + ((uint64_t)(v57 * v58->f0x80_16) << 3) + ((uint64_t)(v64 * v62 + v63) << 3) + 132;
                        v67 = (uint16_t)(v60 >> 5);
                        do {
                            v68 = v65 + 1;
                            v66->f0x0_32 = *(uint32_u *)&local_90[20];
                            v66->f0x4_32 = *(uint32_u *)&local_c8[8];
                            v69 = v68 == v61 + v63;
                            v70 = v67 + v69;
                            v65 = v69 ? v63 : v68;
                            v66 = (void *)v66 + ((uint64_t)(v69 ? v62 - v61 : 0) << 3) + 8;
                            v67 = v70;
                        } while (v67 != ((uint32_t)v59 >> 5) + v64);
                    }
                    v47 = *(uint32_u *)&local_90[40];
                    v50 = *(uint32_u *)&local_b6[18];
                    v52 = *(uint32_u *)&local_b6[6];
                    v48 = *(uint32_u *)&local_b6[10];
                    v49 = *(ptr_u *)&local_90[24];
                    v53 = *(uint32_u *)&local_b6[30];
                    v51 = *(uint32_u *)&local_90[36];
                continue_b52:
                    v71 = v47 + 1;
                    v72 = v71 == *(uint32_u *)&local_b6[34];
                    v73 = v48 + v72;
                    v49 = (void *)v49 + ((uint64_t)(v72 ? v50 : 0) << 3) + 8;
                    v47 = v72 ? v52 : v71;
                    v48 = v73;
                } while (v48 != v53);
            } else {
                v74 = *(uint16_u *)&local_c8[16];
                v75 = *(uint32_u *)&local_c8[12];
                *(uint32_u *)local_90 = v75;
                *(uint32_u *)local_c8 = v75;
                *(uint16_u *)&local_90[4] = v74;
                *(uint16_u *)&local_c8[4] = v74;
                sub_144dbd700(v3, 1, v40, local_c8, (uint16_t)v41);
                v76 = v3->f0x12190_32;
                v77 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v40->f0x12_16 << 3) - 8);
                sub_144dbe170(local_90, local_b6, v40);
                v78 = *(uint16_u *)&local_b6[2];
                v79 = *(uint32_u *)&local_c8[8];
                v80 = *(uint32_u *)&local_90[20];
                if (v78 >= 32) {
                    v81 = *(uint16_u *)local_b6;
                    v82 = (uint32_t)v78 & 0xf;
                    v83 = (uint32_t)*(uint16_u *)&local_b6[4] >> 12;
                    v84 = v81 & 0xf;
                    v85 = v81 >> 5;
                    v86 = v84;
                    v87 = (void *)v77 + ((uint64_t)(v76 * v77->f0x80_16) << 3) + ((uint64_t)(v85 * v83 + v84) << 3) + 132;
                    v88 = (uint16_t)(v81 >> 5);
                    do {
                        v89 = v86 + 1;
                        v87->f0x0_32 = v80;
                        v87->f0x4_32 = v79;
                        v90 = v89 == v82 + v84;
                        v91 = v88 + v90;
                        v86 = v90 ? v84 : v89;
                        v87 = (void *)v87 + ((uint64_t)(v90 ? v83 - v82 : 0) << 3) + 8;
                        v79 = v79;
                        v88 = v91;
                    } while (v88 != ((uint32_t)v78 >> 5) + v85);
                }
                v52 = *(uint32_u *)&local_b6[6];
            }
            if (v44 == 0) {
                return;
            }
            v92 = v10->f0x80_16 * *(uint32_u *)&local_5e[22];
            v93 = *(ptr_u *)&local_5e[14];
            *(uint32_u *)&local_b6[22] = *(uint32_u *)&local_b6[22] & 0xf000;
            v94 = v93 + (v92 << 3) + (*(uint64_u *)&local_5e[6] << 3);
            do {
                v95 = *(uint32_u *)&local_b6[26];
                if (v94->f0x4_32 == *(uint32_u *)&local_c8[8]) {
                    v96 = *(uint64_u *)&local_90[8];
                    v97 = *(uint32_u *)&local_b6[22];
                    *(uint16_u *)local_c8 = (v95 << 5) | (v52 & 0xf);
                    *(uint16_u *)&local_c8[2] = 33;
                    *(uint16_u *)&local_c8[4] = v97;
                    sub_144dbd6c0(v3, 1, v96, local_c8, (uint16_t)v9, 0);
                }
                v98 = v52 + 1;
                v99 = v98 == *(uint32_u *)&local_b6[34];
                v100 = v99 ? *(uint32_u *)&local_b6[18] : 0;
                v52 = v99 ? *(uint32_u *)&local_b6[6] : v98;
                v101 = v95 + v99;
                *(uint32_u *)&local_b6[26] = v101;
                v94 = (void *)v94 + (v100 << 3) + 8;
            } while (v101 != *(uint32_u *)&local_b6[30]);
            return;
        }
        if (((uint8_t)v30 & 1) == 0) {
            return;
        }
        v102 = *(uint16_u *)&local_c8[16];
        v103 = *(uint32_u *)&local_c8[12];
        v1 = *(ptr_u *)&local_90[8];
        local_d8 = v9;
        local_d0 = 0;
        *(uint32_u *)local_c8 = v103;
        *(uint16_u *)&local_c8[4] = v102;
        v104 = 1;
        v105 = (uint64_t)local_c8;
    } else {
        if (*(uint32_u *)((void *)v10 + ((uint64_t)v7 << 3) + 136) != v8) {
            v106 = a3 & 0x3f;
            if ((uint16_t)v106 > 13 || !(((uint32_t)0x3018 >> (a3 & 0x1f)) & 1)) {
                v107 = v106;
            } else if ((uint16_t)(v106 - 3) < 2) {
                v107 = 1;
            } else {
                v107 = (uint32_t)((uint16_t)v106 == 12) ^ 9;
            }
            v108 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v107 << 2));
            if (((uint8_t)v9 & 0x40) != 0) {
                v109 = (v9 >> 8) & 1 ? v108 | 0x20000000 : v108;
            } else if ((v9 >> 8) & 1) {
                v109 = v108 | 0x10000000;
            } else {
                v109 = (int8_t)a3 > -1 ? v108 : v108 | 0x30000000;
            }
            *(uint32_u *)local_b6 = 0xffffffff;
            *(uint16_u *)&local_b6[4] = 0xffff;
            sub_144dbd700(v3, 1, v1, local_b6, (uint16_t)((v9 & 0xffffffc0) | v107));
            v110 = v3->f0x12190_32;
            v111 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
            sub_144dbe170(local_b6, local_c8, v1);
            v112 = *(uint16_u *)&local_c8[2];
            if (v112 < 32) {
                return;
            }
            v113 = *(uint16_u *)local_c8;
            v114 = (uint32_t)v112 & 0xf;
            v115 = (uint32_t)*(uint16_u *)&local_c8[4] >> 12;
            v116 = v113 & 0xf;
            v117 = v113 >> 5;
            v118 = v116;
            v119 = (void *)v111 + ((uint64_t)(v110 * v111->f0x80_16) << 3) + ((uint64_t)(v117 * v115 + v116) << 3) + 132;
            v120 = (uint16_t)(v113 >> 5);
            for (;;) {
                v121 = v118 + 1;
                v119->f0x0_32 = v109;
                v119->f0x4_32 = v8;
                v122 = v121 == v114 + v116;
                v123 = v120 + v122;
                if (v123 == ((uint32_t)v112 >> 5) + v117) {
                    return;
                }
                v118 = v122 ? v116 : v121;
                v119 = (void *)v119 + ((uint64_t)(v122 ? v115 - v114 : 0) << 3) + 8;
                v120 = v123;
            }
        }
        local_d8 = v9;
        local_d0 = 0;
        *(uint32_u *)local_c8 = 0xffffffff;
        *(uint16_u *)&local_c8[4] = 0xffff;
        v104 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        v105 = (uint64_t)local_c8;
    }
    sub_144dbd6c0(v3, v104, v1, v105, local_d8, local_d0);
    return;
}
