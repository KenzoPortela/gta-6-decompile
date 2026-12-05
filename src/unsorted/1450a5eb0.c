#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450a5eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140032520.h"
#include "unsorted/14005a470.h"
#include "unsorted/140188430.h"
#include "unsorted/144da9930.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/144e34010.h"

void sub_1450a5eb0(struct s_1450a5eb0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v6, v14, v17, v18, v20, v21, v22, v23, v24, v25, v28, v30, v32, v33, v34, v35,
        v36, v39, v40, v42, v43, v46, v47, v48, v49, v51, v52, v53, v54, v56, v59, v60, v61, v62, v63,
        v64, v66, v67, v68, v70, v71, v74, v76, v77, v80, v81, v82, v83, v84, v85, v86, v88, v89, v91,
        v95, v97, v99, v101, v104, v105, v106, v107, v108, v109, v111, v112, v113, v115, v117;
    uint64_t v2, v5, v7, v13, v19, v26, v73, v92, v128, v135;
    struct s_1450a5eb0_32 *v8;
    struct s_1450a5eb0_33 *v9;
    uint16_t v10, v11, v15, v16, v50, v55, v58, v75, v79, v96, v100, v103, v121;
    struct s_1450a5eb0_34 *v12;
    struct s_1450a5eb0_35 *v27;
    uint8_t v29, v31, v37, v41, v119, v120, v125, v127, v134;
    bool v38, v69, v72, v90, v98, v114, v122, v126, v131;
    struct s_1450a5eb0_49 *v44;
    struct s_1450a5eb0_48 *v45;
    struct s_1450a5eb0_50 *v57;
    struct s_1450a5eb0_51 *v65;
    struct s_1450a5eb0_47 *v78;
    struct s_1450a5eb0_38 *v87;
    void *v93, *v123, *v124;
    struct s_1450a5eb0_39 *v94;
    struct s_1450a5eb0_36 *v102;
    struct s_1450a5eb0_37 *v110;
    struct s_1450a5eb0_44 *v116, *v132, *v138;
    struct s_1450a5eb0_45 *v118, *v139;
    struct s_1450a5eb0_40 *v129;
    struct s_1450a5eb0_42 *v130;
    struct s_1450a5eb0_46 *v133;
    struct s_1450a5eb0_43 *v136;
    struct s_144da9c70_2 *v137;
    uint8_t local_100[12];
    uint8_t local_f2[20];
    uint8_t local_dc[54];
    uint8_t local_a6[30];
    uint8_t local_88[6];
    uint8_t local_80[6];
    uint8_t local_78[40];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = a1->f0x1268c_32;
    v2 = a4;
    v3 = a3;
    if (a2 == 0) {
        v4 = 0;
        v5 = v1;
    } else {
        v6 = a2;
        if (v1 == 0) {
            v5 = v1;
        } else {
            *(uint32_u *)&local_dc[40] = a4;
            *(uint64_u *)&local_a6[14] = v1;
            v7 = 0;
            v5 = v1;
            for (;;) {
                if ((v6 >> ((uint32_t)v7 & 0x1f)) & 1) {
                    v8 = *(ptr_u *)((void *)a1 + (v7 << 3) + 0x12640);
                    if (v8 == NULL) {
                        v6 = ~((uint32_t)1 << ((uint8_t)v7 & 0x1f)) & v6;
                    } else {
                        v9 = (struct s_1450a5eb0_33 *)v8->f0x8_64;
                        *(uint16_u *)&local_f2[18] = v8->f0x1c_16;
                        *(uint32_u *)&local_f2[14] = v8->f0x18_32;
                        if (v9 != NULL) {
                            v10 = v9->f0x12_16;
                            if ((uint16_t)(v10 - 1) < *(uint16_u *)&g_14a943ab8) {
                                a1->f0x121a4_8 = 1;
                                v11 = *(uint16_u *)&local_f2[18];
                                *(uint32_u *)local_78 = *(uint32_u *)&local_f2[14];
                                *(uint16_u *)&local_78[4] = v11;
                                if (a1->f0x1220c_8 == 1) {
                                    v12 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v10 << 3) - 8);
                                    v13 = a1->f0x12190_32;
                                    v14 = a1->f0x12194_32;
                                    v15 = v12->f0x80_16;
                                    if (v15 != 1) {
                                        *(uint64_u *)&local_78[16] = v13;
                                        *(uint32_u *)&local_100[8] = v14;
                                        sub_144dbe210(local_78, local_a6, v9);
                                        v16 = *(uint16_u *)&local_a6[2];
                                        if (v16 < 32) {
                                            v5 = *(uint64_u *)&local_a6[14];
                                            goto L_b13;
                                        }
                                        *(uint32_u *)&local_dc[28] = v6;
                                        v17 = *(uint16_u *)local_a6;
                                        v18 = *(uint16_u *)&local_a6[4];
                                        v19 = v15 * *(uint32_u *)&local_78[16];
                                        *(uint32_u *)&local_dc[16] = v16;
                                        *(ptr_u *)&local_78[8] = v12;
                                        *(ptr_u *)&local_78[32] = (void *)v12 + 132;
                                        v20 = (uint32_t)v16 & 0xf;
                                        *(uint32_u *)&local_f2[10] = v17;
                                        v21 = v17 & 0xf;
                                        *(uint32_u *)&local_dc[24] = v18;
                                        v22 = v18 >> 12;
                                        v23 = v20 + v21;
                                        v24 = v17 >> 5;
                                        *(uint32_u *)&local_dc[20] = v24;
                                        *(uint32_u *)&local_dc[36] = v23;
                                        v25 = v22 - v20;
                                        *(uint32_u *)&local_dc[32] = ((uint32_t)v16 >> 5) + v24;
                                        v26 = v22 * v24 + v21;
                                        v27 = (void *)v12 + (v19 << 3) + 132 + (v26 << 3);
                                        *(uint64_u *)&local_78[24] = v26;
                                        v28 = *(uint32_u *)&local_100[8];
                                        *(ptr_u *)&local_a6[6] = v27;
                                        v29 = 0;
                                        v30 = v21;
                                        v31 = 0;
                                        v32 = v23;
                                        v33 = v24;
                                        do {
                                            v34 = v27->f0x4_32;
                                            v35 = v34 == v28 ? 1 : (uint32_t)v29;
                                            v36 = v30 + 1;
                                            v37 = v31 | (v34 != v28);
                                            v38 = v36 == v32;
                                            v39 = v33 + v38;
                                            v40 = *(uint32_u *)&local_dc[32];
                                            v32 = *(uint32_u *)&local_dc[36];
                                            v27 = (void *)v27 + ((uint64_t)(v38 ? v25 : 0) << 3) + 8;
                                            v29 = v35;
                                            v30 = v38 ? v21 : v36;
                                            v31 = v37;
                                            v33 = v39;
                                        } while (v33 != v40);
                                        *(uint32_u *)&local_dc[44] = v25;
                                        *(uint32_u *)&local_dc[8] = v21;
                                        if ((v37 & 1) != 0) {
                                            *(uint32_u *)&local_f2[6] = v3;
                                            v41 = (uint8_t)v35 & 1;
                                            if (v41 != 0) {
                                                v42 = *(uint32_u *)&local_dc[20];
                                                v43 = *(uint32_u *)&local_dc[8];
                                                v44 = *(ptr_u *)&local_a6[6];
                                                v45 = *(ptr_u *)&local_78[8];
                                                v46 = *(uint32_u *)&local_f2[10] & 0x10;
                                                v47 = *(uint32_u *)&local_dc[16] & 0x10;
                                                *(uint32_u *)&local_f2[10] = v42;
                                                *(uint32_u *)&local_dc[12] = v43;
                                                v48 = v47 | 0x21;
                                                *(uint32_u *)&local_a6[26] = v46;
                                                *(uint32_u *)&local_dc[16] = v48;
                                                v49 = v42;
                                                v50 = v48;
                                                v51 = v43;
                                                v52 = v40;
                                                do {
                                                    if (v44->f0x4_32 == *(uint32_u *)&local_100[8]) goto continue_b76;
                                                    v53 = *(uint32_u *)&local_dc[12];
                                                    v54 = *(uint32_u *)&local_f2[10];
                                                    *(ptr_u *)&local_a6[6] = v44;
                                                    *(uint16_u *)local_dc = (v54 << 5) | (v53 & 0xf) | *(uint32_u *)&local_a6[26];
                                                    v55 = *(uint32_u *)&local_dc[24];
                                                    *(uint16_u *)&local_dc[2] = v50;
                                                    *(uint16_u *)&local_dc[4] = v55;
                                                    *(uint16_u *)&local_100[4] = v55;
                                                    *(uint32_u *)local_100 = *(uint32_u *)local_dc;
                                                    sub_144dbd700(a1, 0, v9, local_100, 285);
                                                    v56 = a1->f0x12190_32;
                                                    v57 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v9->f0x12_16 << 3) - 8);
                                                    sub_144dbe170(local_dc, local_f2, v9);
                                                    v58 = *(uint16_u *)&local_f2[2];
                                                    if (v58 >= 32) {
                                                        v59 = *(uint16_u *)local_f2;
                                                        v60 = (uint32_t)v58 & 0xf;
                                                        v61 = (uint32_t)*(uint16_u *)&local_f2[4] >> 12;
                                                        v62 = v59 & 0xf;
                                                        v63 = v59 >> 5;
                                                        v64 = v62;
                                                        v65 = (void *)v57 + ((uint64_t)(v56 * v57->f0x80_16) << 3) + ((uint64_t)(v63 * v61 + v62) << 3) + 132;
                                                        v66 = (uint16_t)(v59 >> 5);
                                                        do {
                                                            v67 = *(uint32_u *)&local_100[8];
                                                            v68 = v64 + 1;
                                                            v65->f0x0_32 = 0x1000001d;
                                                            v69 = v68 == v60 + v62;
                                                            v65->f0x4_32 = v67;
                                                            v70 = v66 + v69;
                                                            v64 = v69 ? v62 : v68;
                                                            v65 = (void *)v65 + ((uint64_t)(v69 ? v61 - v60 : 0) << 3) + 8;
                                                            v66 = v70;
                                                        } while (v66 != ((uint32_t)v58 >> 5) + v63);
                                                    }
                                                    v32 = *(uint32_u *)&local_dc[36];
                                                    v51 = *(uint32_u *)&local_dc[8];
                                                    v44 = *(ptr_u *)&local_a6[6];
                                                    v52 = *(uint32_u *)&local_dc[32];
                                                    v49 = *(uint32_u *)&local_dc[20];
                                                    v50 = *(uint32_u *)&local_dc[16];
                                                    v3 = *(uint32_u *)&local_f2[6];
                                                continue_b76:
                                                    v71 = *(uint32_u *)&local_dc[12] + 1;
                                                    v72 = v71 == v32;
                                                    v73 = v72 ? *(uint32_u *)&local_dc[44] : 0;
                                                    *(uint32_u *)&local_dc[12] = v72 ? v51 : v71;
                                                    v74 = *(uint32_u *)&local_f2[10] + v72;
                                                    *(uint32_u *)&local_f2[10] = v74;
                                                    v44 = (void *)v44 + (v73 << 3) + 8;
                                                } while (v74 != v52);
                                            } else {
                                                v75 = *(uint16_u *)&local_f2[18];
                                                v76 = *(uint32_u *)&local_f2[14];
                                                *(uint32_u *)local_dc = v76;
                                                *(uint32_u *)local_100 = v76;
                                                *(uint16_u *)&local_dc[4] = v75;
                                                *(uint16_u *)&local_100[4] = v75;
                                                sub_144dbd700(a1, 0, v9, local_100, 285);
                                                v77 = a1->f0x12190_32;
                                                v78 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v9->f0x12_16 << 3) - 8);
                                                sub_144dbe170(local_dc, local_f2, v9);
                                                v79 = *(uint16_u *)&local_f2[2];
                                                v80 = *(uint32_u *)&local_100[8];
                                                if (v79 >= 32) {
                                                    v81 = *(uint16_u *)local_f2;
                                                    v82 = (uint32_t)v79 & 0xf;
                                                    v83 = (uint32_t)*(uint16_u *)&local_f2[4] >> 12;
                                                    v84 = v81 & 0xf;
                                                    v85 = v81 >> 5;
                                                    v86 = v84;
                                                    v87 = (void *)v78 + ((uint64_t)(v77 * v78->f0x80_16) << 3) + ((uint64_t)(v85 * v83 + v84) << 3) + 132;
                                                    v88 = (uint16_t)(v81 >> 5);
                                                    do {
                                                        v89 = v86 + 1;
                                                        v87->f0x0_32 = 0x1000001d;
                                                        v87->f0x4_32 = v80;
                                                        v90 = v89 == v82 + v84;
                                                        v91 = v88 + v90;
                                                        v86 = v90 ? v84 : v89;
                                                        v87 = (void *)v87 + ((uint64_t)(v90 ? v83 - v82 : 0) << 3) + 8;
                                                        v88 = v91;
                                                    } while (v88 != ((uint32_t)v79 >> 5) + v85);
                                                }
                                                v45 = *(ptr_u *)&local_78[8];
                                                v51 = *(uint32_u *)&local_dc[8];
                                                v49 = *(uint32_u *)&local_dc[20];
                                                v3 = *(uint32_u *)&local_f2[6];
                                            }
                                            if (v41 == 0) {
                                                v6 = *(uint32_u *)&local_dc[28];
                                                v5 = *(uint64_u *)&local_a6[14];
                                                goto L_b13;
                                            }
                                            v92 = v45->f0x80_16 * *(uint32_u *)&local_78[16];
                                            v93 = *(ptr_u *)&local_78[32];
                                            *(uint32_u *)&local_dc[24] = *(uint32_u *)&local_dc[24] & 0xf000;
                                            v94 = v93 + (v92 << 3) + (*(uint64_u *)&local_78[24] << 3);
                                            v95 = v51;
                                            do {
                                                if (v94->f0x4_32 == *(uint32_u *)&local_100[8]) {
                                                    v96 = *(uint32_u *)&local_dc[24];
                                                    *(uint16_u *)local_100 = (v49 << 5) | (v95 & 0xf);
                                                    *(uint16_u *)&local_100[2] = 33;
                                                    *(uint16_u *)&local_100[4] = v96;
                                                    sub_144dbd6c0(a1, 0, v9, local_100, 285, 0);
                                                    v49 = v49;
                                                }
                                                v97 = v95 + 1;
                                                v6 = *(uint32_u *)&local_dc[28];
                                                v98 = v97 == *(uint32_u *)&local_dc[36];
                                                v99 = v49 + v98;
                                                v94 = (void *)v94 + ((uint64_t)(v98 ? *(uint32_u *)&local_dc[44] : 0) << 3) + 8;
                                                v95 = v98 ? *(uint32_u *)&local_dc[8] : v97;
                                                v49 = v99;
                                            } while (v49 != *(uint32_u *)&local_dc[32]);
                                            v5 = *(uint64_u *)&local_a6[14];
                                            goto L_b13;
                                        }
                                        v6 = *(uint32_u *)&local_dc[28];
                                        if (((uint8_t)v35 & 1) == 0) {
                                            v5 = *(uint64_u *)&local_a6[14];
                                            goto L_b13;
                                        }
                                        v100 = *(uint16_u *)&local_f2[18];
                                        *(uint32_u *)local_100 = *(uint32_u *)&local_f2[14];
                                        *(uint16_u *)&local_100[4] = v100;
                                    } else {
                                        if (*(uint32_u *)((void *)v12 + (v13 << 3) + 136) != v14) {
                                            *(uint32_u *)local_f2 = 0xffffffff;
                                            *(uint32_u *)&local_100[8] = v14;
                                            *(uint32_u *)&local_f2[6] = v3;
                                            *(uint16_u *)&local_f2[4] = 0xffff;
                                            sub_144dbd700(a1, 0, v9, local_f2, 285);
                                            v101 = a1->f0x12190_32;
                                            v102 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v9->f0x12_16 << 3) - 8);
                                            sub_144dbe170(local_f2, local_100, v9);
                                            v103 = *(uint16_u *)&local_100[2];
                                            if (v103 >= 32) {
                                                v104 = *(uint16_u *)local_100;
                                                v105 = (uint32_t)v103 & 0xf;
                                                v106 = (uint32_t)*(uint16_u *)&local_100[4] >> 12;
                                                v107 = v104 & 0xf;
                                                v108 = v104 >> 5;
                                                v109 = v107;
                                                v110 = (void *)v102 + ((uint64_t)(v101 * v102->f0x80_16) << 3) + ((uint64_t)(v108 * v106 + v107) << 3) + 132;
                                                v111 = (uint16_t)(v104 >> 5);
                                                do {
                                                    v112 = *(uint32_u *)&local_100[8];
                                                    v113 = v109 + 1;
                                                    v110->f0x0_32 = 0x1000001d;
                                                    v110->f0x4_32 = v112;
                                                    v114 = v113 == v105 + v107;
                                                    v115 = v111 + v114;
                                                    v109 = v114 ? v107 : v113;
                                                    v110 = (void *)v110 + ((uint64_t)(v114 ? v106 - v105 : 0) << 3) + 8;
                                                    v111 = v115;
                                                } while (v111 != ((uint32_t)v103 >> 5) + v108);
                                            }
                                            v3 = *(uint32_u *)&local_f2[6];
                                            v5 = *(uint64_u *)&local_a6[14];
                                            goto L_b13;
                                        }
                                        *(uint32_u *)local_100 = 0xffffffff;
                                        *(uint16_u *)&local_100[4] = 0xffff;
                                    }
                                    sub_144dbd6c0(a1, 0, v9, local_100, 285, 0);
                                    v5 = *(uint64_u *)&local_a6[14];
                                }
                            L_b13:
                                v2 = *(uint32_u *)&local_dc[40];
                            }
                        }
                    }
                }
                v7 = v7 + 1;
                if (v7 == v5) break;
            }
        }
        v4 = (uint8_t)v5 > 31 ? v6 : v6 & (shl32(1, (uint8_t)v5) - 1);
    }
    if (((uint8_t)v3 | (uint8_t)v2) == 1) {
        v116 = (struct s_1450a5eb0_44 *)a1->f0x12680_64;
        if (v116 == NULL) {
            v3 = 0;
            v117 = 0;
        } else {
            v118 = (struct s_1450a5eb0_45 *)v116->f0x8_64;
            v119 = v118->f0x3f_8;
            v120 = (uint8_t)v2 & ((v119 == 118) | (v119 == 20));
            v117 = (v2 & 0xffffffffffffff00) | v120;
            if ((v120 | (uint8_t)v3) != 1) {
                v3 = 0;
                v117 = 0;
            } else {
                *(uint16_u *)&local_dc[52] = v116->f0x1c_16;
                *(uint32_u *)&local_dc[48] = v116->f0x18_32;
                if ((uint16_t)((uint32_t)v118->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    a1->f0x121a4_8 = 1;
                    v121 = *(uint16_u *)&local_dc[52];
                    *(uint32_u *)local_100 = *(uint32_u *)&local_dc[48];
                    *(uint16_u *)&local_100[4] = v121;
                    sub_144dbce00(a1, 0, v118, local_100, 286);
                }
            }
        }
    } else {
        v3 = 0;
        v117 = 0;
    }
    v122 = v4 != 0;
    if (!v122) {
        if ((uint8_t)v3 == 0 && (uint8_t)v117 == 0) {
            return;
        }
    }
    v123 = (void *)a1->f0x127c8_64;
    v124 = (void *)a1 + 0x12780;
    if (v123 == NULL) {
        sub_140188430(v124);
        v123 = (void *)a1->f0x127c8_64;
    }
    sub_144e34010(v124);
    *(uint32_u *)&local_dc[40] = v117;
    *(uint32_u *)&local_f2[6] = v3;
    v125 = (uint8_t)v3 | (uint8_t)v117;
    v126 = v125 + popcnt32(v4) > 2;
    if (v126) {
        VCALL(v123, 101)(v123, 2, 1);
    }
    v127 = ((uint32_t)v5 != 0) & v122;
    if (v127 == 1) {
        v128 = 0;
        do {
            if ((v4 >> ((uint32_t)v128 & 0x1f)) & 1) {
                v129 = *(ptr_u *)((void *)a1 + (v128 << 3) + 0x12640);
                v130 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)*(uint16_u *)(v129->f0x8_64 + 18) << 3) - 8);
                VCALL(v123, 52)(v123, v129->f0x20_64, (void *)v130 + ((uint32_t)((uint64_t)v130->f0x80_16 * 3) << 5) + 132, 0, 0);
            }
            v128 = v128 + 1;
        } while (v5 != v128);
    }
    v131 = v125 != 0;
    if (v131) {
        v132 = (struct s_1450a5eb0_44 *)a1->f0x12680_64;
        v133 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)*(uint16_u *)(v132->f0x8_64 + 18) << 3) - 8);
        v134 = *(uint8_t *)((void *)v133 + ((uint32_t)((uint64_t)v133->f0x80_16 * 3) << 5) + 136);
        VCALL(v123, 51)(v123, v132->f0x20_64, *(uint8_t *)&local_f2[6] + ((uint64_t)*(uint8_t *)&local_dc[40] << 1), v134, v134, 0, 0);
    }
    if (v126) {
        VCALL(v123, 101)(v123, 2, 0);
    }
    if (v127 != 0) {
        v135 = 0;
        do {
            if ((v4 >> ((uint32_t)v135 & 0x1f)) & 1) {
                v136 = *(ptr_u *)((void *)a1 + (v135 << 3) + 0x12640);
                v137 = (struct s_144da9c70_2 *)v136->f0x8_64;
                *(uint16_u *)&local_88[4] = v136->f0x1c_16;
                *(uint32_u *)local_88 = v136->f0x18_32;
                *(uint32_u *)local_80 = v136->f0x18_32;
                *(uint16_u *)&local_80[4] = v136->f0x1c_16;
                sub_144da9b00(a1->f0x12190_32, a1->f0x12194_32, v137, local_80, 270);
                sub_144dbe2f0(a1, v137, local_88, 270);
            }
            v135 = v135 + 1;
        } while (v5 != v135);
    }
    if (v131) {
        v138 = (struct s_1450a5eb0_44 *)a1->f0x12680_64;
        v139 = (struct s_1450a5eb0_45 *)v138->f0x8_64;
        *(uint16_u *)&local_50[4] = v138->f0x1c_16;
        *(uint32_u *)local_50 = v138->f0x18_32;
        *(uint32_u *)local_48 = v138->f0x18_32;
        *(uint16_u *)&local_48[4] = v138->f0x1c_16;
        sub_144da9b00(a1->f0x12190_32, a1->f0x12194_32, v139, local_48, 271);
        sub_144dbe2f0(a1, v139, local_50, 271);
    }
    return;
}
