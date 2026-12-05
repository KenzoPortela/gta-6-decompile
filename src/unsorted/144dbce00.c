#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dbce00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140032520.h"
#include "unsorted/140037f30.h"
#include "unsorted/141f78090.h"
#include "unsorted/144dbd6c0.h"

void sub_144dbce00(struct s_144dbce00_0 *a1, uint64_t a2, struct s_144dbce00_2 *a3, struct s_144dbe210_0 *a4, uint16_t a5)
{
    uint16_t v1, v5, v6, v29, v32, v38, v41, v46, v71, v96, v105, v110;
    uint32_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v20, v21, v22, v23, v26, v27, v28,
        v33, v34, v36, v39, v40, v43, v48, v49, v50, v51, v52, v56, v57, v58, v59, v61, v62, v64, v65,
        v69, v72, v73, v74, v75, v76, v77, v78, v80, v81, v83, v84, v85, v87, v88, v89, v90, v92, v93,
        v98, v100, v102, v104, v106, v107, v108, v111, v112, v113, v114, v115, v116, v117, v119, v120,
        v121, v122, v123;
    struct s_144dbce00_32 *v4;
    struct s_144dbce00_35 *v16;
    uint8_t v17, v19, v24, v35, v37, v68;
    bool v25, v60, v63, v82, v99;
    struct s_144dbce00_37 *v30;
    struct s_144dbce00_38 *v31;
    struct s_144dbd700_0 *v42;
    struct s_144dbce00_44 *v44;
    struct s_144dbce00_45 *v45;
    struct s_144dbce00_47 *v47;
    struct s_144dbce00_46 *v53;
    uint64_t v54, v94, v95, v97, v103;
    void *v55, *v86;
    struct s_144dbce00_39 *v66;
    struct s_144dbce00_40 *v67;
    struct s_144dbce00_41 *v70;
    struct s_144dbce00_42 *v79;
    struct s_144dbce00_43 *v91;
    struct s_144dbce00_36 *v101;
    struct s_144dbce00_33 *v109;
    struct s_144dbce00_34 *v118;
    uint16_t local_128;
    uint8_t local_120;
    uint8_t local_111;
    uint8_t local_110[6];
    uint8_t local_10a[18];
    uint8_t local_f8[40];
    uint8_t local_ce[26];
    uint8_t local_b4[6];
    uint8_t local_ac[6];
    uint8_t local_a4[6];
    uint8_t local_9c[6];
    uint8_t local_96[30];

    if (a1->f0x1220c_8 != 1) {
        return;
    }
    v1 = a5;
    v2 = a1->f0x12190_32;
    v3 = a1->f0x12194_32;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a3->f0x12_16 << 3) - 8);
    v5 = v4->f0x80_16;
    if (v5 != 1) {
        *(ptr_u *)&local_f8[32] = a1;
        local_111 = a2;
        *(ptr_u *)&local_f8[24] = a3;
        *(ptr_u *)&local_f8[16] = a4;
        sub_144dbe210(a4, local_f8, a3);
        v6 = *(uint16_u *)&local_f8[2];
        if (v6 < 32) {
            return;
        }
        v7 = *(uint16_u *)local_f8;
        v8 = *(uint16_u *)&local_f8[4];
        *(uint32_u *)&local_f8[8] = v6;
        *(ptr_u *)&local_96[14] = (void *)v4 + 132;
        *(uint32_u *)&local_10a[14] = v8;
        v9 = v8 >> 12;
        v10 = v7 & 0xf;
        v11 = (uint32_t)v6 & 0xf;
        v12 = v7 >> 5;
        v13 = v11 + v10;
        *(uint64_u *)&local_96[22] = v9;
        v14 = ((uint32_t)v6 >> 5) + v12;
        *(uint32_u *)&local_10a[10] = v12;
        v15 = v9 - v11;
        v16 = (void *)v4 + ((uint64_t)(v5 * v2) << 3) + 132 + ((uint64_t)(v9 * v12 + v10) << 3);
        *(ptr_u *)&local_ce[6] = v16;
        v17 = 0;
        v18 = v10;
        v19 = 0;
        v20 = v12;
        do {
            v21 = v16->f0x4_32;
            v22 = v21 == v3 ? 1 : (uint32_t)v17;
            v23 = v18 + 1;
            v24 = v19 | (v21 != v3);
            v25 = v23 == v13;
            v26 = v20 + v25;
            v16 = (void *)v16 + ((uint64_t)(v25 ? v15 : 0) << 3) + 8;
            v17 = v22;
            v18 = v25 ? v10 : v23;
            v19 = v24;
            v20 = v26;
        } while (v20 != v14);
        if ((v24 & 1) != 0) {
            v27 = (uint32_t)a5 & 0x3f;
            v28 = v27 - 3;
            if (v28 > 1 && v27 - 12 >= 2) {
                v29 = v27;
                v30 = *(ptr_u *)&local_f8[24];
                v31 = *(ptr_u *)&local_ce[6];
            } else {
                v30 = *(ptr_u *)&local_f8[24];
                v31 = *(ptr_u *)&local_ce[6];
                if ((uint16_t)v28 > 1) {
                    v29 = (uint32_t)((uint16_t)v27 == 12) ^ 9;
                } else {
                    v29 = 1;
                }
            }
            v32 = a5;
            v33 = ((uint32_t)v32 & 0xffffffc0) | v29;
            v34 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v29 << 2));
            if (((uint8_t)v32 & 0x40) != 0) {
                *(uint32_u *)&local_10a[6] = (v32 >> 8) & 1 ? v34 | 0x20000000 : v34;
            } else if (((uint32_t)v32 & 0x100) == 0) {
                *(uint32_u *)&local_10a[6] = (int8_t)a5 > -1 ? v34 : v34 | 0x30000000;
            } else {
                *(uint32_u *)&local_10a[6] = v34 | 0x10000000;
            }
            v35 = (uint8_t)v22 & 1;
            if (v35 != 0) {
                v36 = *(uint32_u *)local_f8;
                v37 = local_111;
                *(uint32_u *)&local_f8[16] = v10;
                *(uint32_u *)&local_ce[14] = v33;
                v38 = v33;
                do {
                    if (v31->f0x4_32 == v3) goto continue_b52;
                    v39 = *(uint32_u *)&local_f8[16];
                    v40 = *(uint32_u *)&local_10a[10];
                    *(ptr_u *)&local_ce[6] = v31;
                    v41 = *(uint32_u *)&local_10a[14];
                    v42 = *(ptr_u *)&local_f8[32];
                    v43 = (v36 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v40 << 5) | (v39 & 0xf)), 0, 16);
                    *(uint32_u *)local_ac = v43;
                    *(uint32_u *)local_110 = v43;
                    *(uint16_u *)&local_ac[4] = v41;
                    *(uint16_u *)&local_110[4] = v41;
                    sub_144dbd700(v42, v37, v30, local_110, v38);
                    v44 = *(ptr_u *)&local_f8[24];
                    v45 = *(ptr_u *)&local_f8[32];
                    *(uint64_u *)&local_f8[8] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v44->f0x12_16 << 3) - 8);
                    *(uint64_u *)&local_96[6] = v45->f0x12190_32;
                    sub_144dbe170(local_ac, local_10a, v44);
                    v46 = *(uint16_u *)&local_10a[2];
                    if (v46 < 32) {
                        v47 = (struct s_144dbce00_47 *)__clobbered_r9;
                    } else {
                        v48 = *(uint16_u *)local_10a;
                        v49 = (uint32_t)v46 & 0xf;
                        v50 = (uint32_t)*(uint16_u *)&local_10a[4] >> 12;
                        v51 = v48 & 0xf;
                        v52 = v48 >> 5;
                        *(uint32_u *)&local_ce[18] = (uint16_t)(v48 >> 5);
                        v53 = *(ptr_u *)&local_f8[8];
                        *(uint32_u *)&local_ce[22] = ((uint32_t)v46 >> 5) + v52;
                        v54 = (uint32_t)*(uint64_u *)&local_96[6] * v53->f0x80_16;
                        v55 = *(ptr_u *)&local_f8[8];
                        *(uint32_u *)&local_f8[8] = v49 + v51;
                        v56 = v51;
                        v47 = v55 + (v54 << 3) + ((uint64_t)(v52 * v50 + v51) << 3) + 132;
                        v57 = *(uint32_u *)&local_ce[18];
                        do {
                            v58 = v56 + 1;
                            v59 = *(uint32_u *)&local_f8[8];
                            v47->f0x0_32 = *(uint32_u *)&local_10a[6];
                            v47->f0x4_32 = v3;
                            v60 = v58 == v59;
                            v61 = v57 + v60;
                            v47 = (void *)v47 + ((uint64_t)(v60 ? v50 - v49 : 0) << 3) + 8;
                            v56 = v60 ? v51 : v58;
                            v57 = v61;
                        } while (v57 != *(uint32_u *)&local_ce[22]);
                    }
                    v31 = *(ptr_u *)&local_ce[6];
                    v37 = local_111;
                    v38 = *(uint32_u *)&local_ce[14];
                    v30 = *(ptr_u *)&local_f8[24];
                continue_b52:
                    v62 = *(uint32_u *)&local_f8[16] + 1;
                    v63 = v62 == v13;
                    *(uint32_u *)&local_f8[16] = v63 ? v10 : v62;
                    v64 = *(uint32_u *)&local_10a[10] + v63;
                    *(uint32_u *)&local_10a[10] = v64;
                    v31 = (void *)v31 + ((uint64_t)(v63 ? v15 : 0) << 3) + 8;
                } while (v64 != v14);
                v65 = (uint16_t)(v36 >> 16);
            } else {
                v66 = *(ptr_u *)&local_f8[16];
                v67 = *(ptr_u *)&local_f8[32];
                v68 = local_111;
                *(uint16_u *)&local_a4[4] = v66->f0x4_16;
                *(uint32_u *)local_a4 = v66->f0x0_32;
                *(uint32_u *)local_110 = v66->f0x0_32;
                *(uint16_u *)&local_110[4] = v66->f0x4_16;
                sub_144dbd700(v67, v68, v30, local_110, (uint16_t)v33);
                v69 = v67->f0x12190_32;
                v70 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v30->f0x12_16 << 3) - 8);
                sub_144dbe170(local_a4, local_10a, v30);
                v71 = *(uint16_u *)&local_10a[2];
                v72 = *(uint32_u *)&local_10a[6];
                if (v71 >= 32) {
                    v73 = *(uint16_u *)local_10a;
                    v74 = (uint32_t)v71 & 0xf;
                    v75 = (uint32_t)*(uint16_u *)&local_10a[4] >> 12;
                    v76 = v73 & 0xf;
                    v77 = v73 >> 5;
                    v78 = v76;
                    v79 = (void *)v70 + ((uint64_t)(v69 * v70->f0x80_16) << 3) + ((uint64_t)(v77 * v75 + v76) << 3) + 132;
                    v80 = (uint16_t)(v73 >> 5);
                    do {
                        v81 = v78 + 1;
                        v79->f0x0_32 = v72;
                        v79->f0x4_32 = v3;
                        v82 = v81 == v74 + v76;
                        v83 = v80 + v82;
                        v78 = v82 ? v76 : v81;
                        v79 = (void *)v79 + ((uint64_t)(v82 ? v75 - v74 : 0) << 3) + 8;
                        v80 = v83;
                    } while (v80 != ((uint32_t)v71 >> 5) + v77);
                }
                v65 = *(uint32_u *)&local_f8[8];
            }
            if (v35 == 0) {
                return;
            }
            if ((uint16_t)v65 < 32) {
                return;
            }
            v84 = v4->f0x80_16;
            v85 = *(uint16_u *)local_f8;
            v86 = *(ptr_u *)&local_96[14];
            v87 = *(uint64_u *)&local_96[22];
            *(uint32_u *)&local_10a[14] = *(uint32_u *)&local_10a[14] & 0xf000;
            v88 = v65 & 0xf;
            v89 = v85 & 0xf;
            v90 = v85 >> 5;
            v91 = v86 + ((uint64_t)(v84 * v2) << 3) + ((uint64_t)(v89 + v87 * v90) << 3);
            v92 = v89;
            v93 = (uint16_t)(v85 >> 5);
            do {
                if (v91->f0x4_32 == v3) {
                    v94 = local_111;
                    v95 = *(uint64_u *)&local_f8[24];
                    v96 = *(uint32_u *)&local_10a[14];
                    *(uint16_u *)local_ce = (v93 << 5) | (v92 & 0xf);
                    *(uint16_u *)&local_ce[2] = 33;
                    v97 = *(uint64_u *)&local_f8[32];
                    *(uint16_u *)&local_ce[4] = v96;
                    sub_144dbd6c0(v97, v94, v95, local_ce, a5, 0);
                }
                v98 = v92 + 1;
                v99 = v98 == v88 + v89;
                v100 = v93 + v99;
                v91 = (void *)v91 + ((uint64_t)(v99 ? v87 - v88 : 0) << 3) + 8;
                v92 = v99 ? v89 : v98;
                v93 = v100;
            } while (v93 != ((uint32_t)(uint16_t)v65 >> 5) + v90);
            return;
        }
        if (((uint8_t)v22 & 1) == 0) {
            return;
        }
        v101 = *(ptr_u *)&local_f8[16];
        a2 = local_111;
        a3 = *(ptr_u *)&local_f8[24];
        *(uint16_u *)&local_b4[4] = v101->f0x4_16;
        v102 = v101->f0x0_32;
        a1 = *(ptr_u *)&local_f8[32];
        local_120 = 0;
        *(uint32_u *)local_b4 = v102;
        local_128 = a5;
        v103 = (uint64_t)local_b4;
    } else {
        if (*(uint32_u *)((void *)v4 + ((uint64_t)v2 << 3) + 136) != v3) {
            v104 = (uint32_t)v1 & 0x3f;
            if ((uint16_t)v104 > 13 || !(((uint32_t)0x3018 >> ((uint32_t)v1 & 0x1f)) & 1)) {
                v105 = v104;
            } else if ((uint16_t)(v104 - 3) < 2) {
                v105 = 1;
            } else {
                v105 = (uint32_t)((uint16_t)v104 == 12) ^ 9;
            }
            v106 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v105 << 2));
            if (((uint8_t)v1 & 0x40) != 0) {
                v107 = ((uint32_t)v1 & 0x100) == 0 ? v106 : v106 | 0x20000000;
            } else if (((uint32_t)v1 & 0x100) == 0) {
                v107 = (int8_t)v1 > -1 ? v106 : v106 | 0x30000000;
            } else {
                v107 = v106 | 0x10000000;
            }
            *(uint32_u *)local_96 = 0xffffffff;
            *(uint16_u *)&local_96[4] = 0xffff;
            sub_144dbd700(a1, (uint8_t)a2, a3, local_96, (uint16_t)(((uint32_t)v1 & 0xffffffc0) | v105));
            v108 = a1->f0x12190_32;
            v109 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a3->f0x12_16 << 3) - 8);
            sub_144dbe170(local_96, local_110, a3);
            v110 = *(uint16_u *)&local_110[2];
            if (v110 < 32) {
                return;
            }
            v111 = *(uint16_u *)local_110;
            v112 = (uint32_t)v110 & 0xf;
            v113 = (uint32_t)*(uint16_u *)&local_110[4] >> 12;
            v114 = v111 & 0xf;
            v115 = v111 >> 5;
            v116 = v112 + v114;
            v117 = v114;
            v118 = (void *)v109 + ((uint64_t)(v108 * v109->f0x80_16) << 3) + ((uint64_t)(v115 * v113 + v114) << 3) + 132;
            v119 = (uint16_t)(v111 >> 5);
            for (;;) {
                v120 = v117 + 1;
                v118->f0x0_32 = v107;
                v118->f0x4_32 = v3;
                if (v120 != v116) {
                    v121 = 0;
                    v122 = v120;
                } else {
                    v121 = v113 - v112;
                    v122 = v114;
                }
                v123 = v119 + (v120 == v116);
                if (v123 == ((uint32_t)v110 >> 5) + v115) {
                    return;
                }
                v117 = v122;
                v118 = (void *)v118 + ((uint64_t)v121 << 3) + 8;
                v119 = v123;
            }
        }
        *(uint32_u *)local_9c = 0xffffffff;
        *(uint16_u *)&local_9c[4] = 0xffff;
        local_128 = v1;
        local_120 = 0;
        v103 = (uint64_t)local_9c;
    }
    sub_144dbd6c0(a1, a2, a3, v103, local_128, local_120);
    return;
}
