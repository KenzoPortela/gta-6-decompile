#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145568dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140032520.h"
#include "unsorted/14011f640.h"
#include "unsorted/144dbd6c0.h"

void sub_145568dc0(struct s_145568dc0_0 *a1, uint64_t a2, struct s_145568dc0_2 *a3)
{
    uint64_t v1, v6, v11, v85, v89, v97, v98, v113, v114, v115;
    struct s_145568dc0_32 *v2, *v96;
    uint16_t v3, v7, v8, v38, v40, v62, v66, v90, v94, v101;
    uint32_t v4, v9, v10, v12, v13, v14, v15, v16, v17, v19, v21, v22, v24, v25, v26, v27, v30, v32, v33,
        v35, v36, v39, v41, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v56, v57, v59, v60,
        v63, v64, v67, v68, v69, v70, v71, v72, v73, v75, v76, v78, v79, v81, v82, v83, v84, v87, v88,
        v91, v93, v95, v99, v102, v103, v104, v105, v106, v107, v109, v110, v112;
    struct s_145568dc0_33 *v5;
    struct s_145568dc0_36 *v18;
    uint8_t v20, v23, v28, v31;
    bool v29, v55, v58, v77, v92, v111;
    struct s_145568dc0_41 *v34;
    struct s_145568dc0_42 *v37;
    struct s_145568dc0_43 *v42;
    struct s_145568dc0_44 *v50;
    struct s_145568dc0_37 *v61;
    struct s_145568dc0_38 *v65;
    struct s_145568dc0_39 *v74;
    void *v80;
    struct s_145568dc0_40 *v86;
    struct s_145568dc0_34 *v100;
    struct s_145568dc0_35 *v108;
    uint16_t local_118;
    uint8_t local_110;
    uint8_t local_104[16];
    uint8_t local_f4[6];
    uint8_t local_ee[14];
    uint8_t local_e0[24];
    uint8_t local_c8[72];
    uint8_t local_7e[6];

    v1 = (uint32_t)a2;
    if (a3 != NULL) {
        v2 = (struct s_145568dc0_32 *)a3->f0x8_64;
        v3 = v2->f0x12_16;
        if ((uint16_t)(v3 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_f4[4] = a3->f0x16_16;
            *(uint32_u *)local_f4 = a3->f0x12_32;
            a1->f0x121a4_8 = 1;
            if (a1->f0x1220c_8 == 1) {
                v4 = a1->f0x12194_32;
                v5 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3 << 3) - 8);
                v6 = a1->f0x12190_32;
                v7 = v5->f0x80_16;
                if (v7 != 1) {
                    *(uint64_u *)&local_c8[8] = v6;
                    *(uint32_u *)&local_104[12] = v4;
                    *(ptr_u *)&local_c8[16] = v2;
                    sub_144dbe210(local_f4, local_e0, v2);
                    v8 = *(uint16_u *)&local_e0[2];
                    if (v8 >= 32) {
                        v9 = *(uint16_u *)&local_e0[4];
                        *(uint64_u *)&local_e0[8] = v1;
                        v10 = *(uint16_u *)local_e0;
                        v11 = v7 * *(uint32_u *)&local_c8[8];
                        *(uint32_u *)&local_104[8] = v8;
                        *(ptr_u *)&local_c8[56] = (void *)v5 + 132;
                        v12 = (uint32_t)v8 & 0xf;
                        *(uint32_u *)&local_ee[10] = v9;
                        v13 = v10 & 0xf;
                        v14 = v9 >> 12;
                        v15 = v10 >> 5;
                        *(uint64_u *)&local_c8[64] = v14;
                        *(uint32_u *)&local_ee[6] = v15;
                        v16 = *(uint32_u *)&local_104[12];
                        v17 = v14 - v12;
                        v18 = (void *)v5 + (v11 << 3) + 132 + ((uint64_t)(v14 * v15 + v13) << 3);
                        *(ptr_u *)&local_c8[32] = v18;
                        v19 = ((uint32_t)v8 >> 5) + v15;
                        v20 = 0;
                        v21 = v13;
                        v22 = v12 + v13;
                        v23 = 0;
                        v24 = v15;
                        for (;;) {
                            v25 = v18->f0x4_32;
                            v26 = v25 == v16 ? 1 : (uint32_t)v20;
                            v27 = v21 + 1;
                            v28 = v23 | (v25 != v16);
                            v29 = v27 == v22;
                            v30 = v24 + v29;
                            if (v30 != v19) {
                                v18 = (void *)v18 + ((uint64_t)(v29 ? v17 : 0) << 3) + 8;
                                v20 = v26;
                                v21 = v29 ? v13 : v27;
                                v22 = v22;
                                v23 = v28;
                                v24 = v30;
                            } else {
                                break;
                            }
                        }
                        *(uint32_u *)&local_e0[20] = v19;
                        if ((v28 & 1) != 0) {
                            v31 = (uint8_t)v26 & 1;
                            if (v31 != 0) {
                                v32 = *(uint32_u *)local_e0;
                                v33 = *(uint32_u *)&local_ee[6];
                                v34 = *(ptr_u *)&local_c8[32];
                                v35 = *(uint32_u *)&local_e0[20];
                                *(uint32_u *)&local_104[8] = v13;
                                do {
                                    if (v34->f0x4_32 == *(uint32_u *)&local_104[12]) goto continue_b39;
                                    v36 = *(uint32_u *)&local_104[8];
                                    v37 = *(ptr_u *)&local_c8[16];
                                    *(ptr_u *)&local_c8[32] = v34;
                                    *(uint32_u *)&local_ee[6] = v33;
                                    v38 = *(uint32_u *)&local_ee[10];
                                    v39 = (v32 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v33 << 5) | (v36 & 0xf)), 0, 16);
                                    *(uint32_u *)local_c8 = v39;
                                    *(uint32_u *)local_104 = v39;
                                    *(uint16_u *)&local_c8[4] = v38;
                                    *(uint16_u *)&local_104[4] = v38;
                                    sub_144dbd700(a1, 1, v37, local_104, 261);
                                    *(uint64_u *)&local_c8[24] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v37->f0x12_16 << 3) - 8);
                                    *(uint64_u *)&local_c8[48] = a1->f0x12190_32;
                                    sub_144dbe170(local_c8, local_ee, v37);
                                    v40 = *(uint16_u *)&local_ee[2];
                                    if (v40 >= 32) {
                                        v41 = *(uint16_u *)local_ee;
                                        v42 = *(ptr_u *)&local_c8[24];
                                        v43 = (uint32_t)v40 & 0xf;
                                        v44 = v42->f0x80_16;
                                        v45 = (uint32_t)*(uint16_u *)&local_ee[4] >> 12;
                                        v46 = v41 & 0xf;
                                        v47 = v41 >> 5;
                                        *(uint32_u *)&local_c8[24] = v43 + v46;
                                        *(uint32_u *)&local_c8[44] = ((uint32_t)v40 >> 5) + v47;
                                        v48 = *(uint32_u *)&local_c8[44];
                                        v49 = v46;
                                        v50 = (void *)v42 + ((uint64_t)((uint32_t)*(uint64_u *)&local_c8[48] * v44) << 3) + ((uint64_t)(v47 * v45 + v46) << 3) + 132;
                                        v51 = (uint16_t)(v41 >> 5);
                                        do {
                                            v52 = *(uint32_u *)&local_104[12];
                                            v53 = v49 + 1;
                                            v54 = *(uint32_u *)&local_c8[24];
                                            v50->f0x0_32 = 0x10000005;
                                            v50->f0x4_32 = v52;
                                            v55 = v53 == v54;
                                            v56 = v51 + v55;
                                            v49 = v55 ? v46 : v53;
                                            v50 = (void *)v50 + ((uint64_t)(v55 ? v45 - v43 : 0) << 3) + 8;
                                            v51 = v56;
                                        } while (v51 != v48);
                                    }
                                    v33 = *(uint32_u *)&local_ee[6];
                                    v34 = *(ptr_u *)&local_c8[32];
                                    v35 = *(uint32_u *)&local_e0[20];
                                continue_b39:
                                    v57 = *(uint32_u *)&local_104[8] + 1;
                                    v58 = v57 == v22;
                                    v59 = v33 + v58;
                                    *(uint32_u *)&local_104[8] = v58 ? v13 : v57;
                                    v34 = (void *)v34 + ((uint64_t)(v58 ? v17 : 0) << 3) + 8;
                                    v33 = v59;
                                } while (v33 != v35);
                                v60 = (uint16_t)(v32 >> 16);
                            } else {
                                v61 = *(ptr_u *)&local_c8[16];
                                v62 = *(uint16_u *)&local_f4[4];
                                v63 = *(uint32_u *)local_f4;
                                *(uint32_u *)local_c8 = v63;
                                *(uint32_u *)local_104 = v63;
                                *(uint16_u *)&local_c8[4] = v62;
                                *(uint16_u *)&local_104[4] = v62;
                                sub_144dbd700(a1, 1, v61, local_104, 261);
                                v64 = a1->f0x12190_32;
                                v65 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v61->f0x12_16 << 3) - 8);
                                sub_144dbe170(local_c8, local_ee, v61);
                                v66 = *(uint16_u *)&local_ee[2];
                                v67 = *(uint32_u *)&local_104[12];
                                if (v66 >= 32) {
                                    v68 = *(uint16_u *)local_ee;
                                    v69 = (uint32_t)v66 & 0xf;
                                    v70 = (uint32_t)*(uint16_u *)&local_ee[4] >> 12;
                                    v71 = v68 & 0xf;
                                    v72 = v68 >> 5;
                                    v73 = v71;
                                    v74 = (void *)v65 + ((uint64_t)(v64 * v65->f0x80_16) << 3) + ((uint64_t)(v72 * v70 + v71) << 3) + 132;
                                    v75 = (uint16_t)(v68 >> 5);
                                    do {
                                        v76 = v73 + 1;
                                        v74->f0x0_32 = 0x10000005;
                                        v74->f0x4_32 = v67;
                                        v77 = v76 == v69 + v71;
                                        v78 = v75 + v77;
                                        v73 = v77 ? v71 : v76;
                                        v74 = (void *)v74 + ((uint64_t)(v77 ? v70 - v69 : 0) << 3) + 8;
                                        v75 = v78;
                                    } while (v75 != ((uint32_t)v66 >> 5) + v72);
                                }
                                v60 = *(uint32_u *)&local_104[8];
                            }
                            v1 = *(uint64_u *)&local_e0[8];
                            if (v31 != 0) {
                                if ((uint16_t)v60 >= 32) {
                                    v79 = *(uint16_u *)local_e0;
                                    v80 = *(ptr_u *)&local_c8[56];
                                    v81 = *(uint64_u *)&local_c8[64];
                                    *(uint32_u *)&local_ee[10] = *(uint32_u *)&local_ee[10] & 0xf000;
                                    v82 = v60 & 0xf;
                                    v83 = v79 & 0xf;
                                    v84 = v79 >> 5;
                                    *(uint32_u *)&local_e0[8] = ((uint32_t)(uint16_t)v60 >> 5) + v84;
                                    v85 = v5->f0x80_16 * *(uint32_u *)&local_c8[8];
                                    *(uint32_u *)&local_c8[8] = v82 + v83;
                                    v86 = v80 + (v85 << 3) + ((uint64_t)(v83 + v81 * v84) << 3);
                                    v87 = v83;
                                    v88 = (uint16_t)(v79 >> 5);
                                    do {
                                        if (v86->f0x4_32 == *(uint32_u *)&local_104[12]) {
                                            v89 = *(uint64_u *)&local_c8[16];
                                            v90 = *(uint32_u *)&local_ee[10];
                                            *(uint16_u *)local_104 = (v88 << 5) | (v87 & 0xf);
                                            *(uint16_u *)&local_104[2] = 33;
                                            *(uint16_u *)&local_104[4] = v90;
                                            sub_144dbd6c0(a1, 1, v89, local_104, 261, 0);
                                        }
                                        v91 = v87 + 1;
                                        v92 = v91 == *(uint32_u *)&local_c8[8];
                                        v93 = v88 + v92;
                                        v86 = (void *)v86 + ((uint64_t)(v92 ? v81 - v82 : 0) << 3) + 8;
                                        v87 = v92 ? v83 : v91;
                                        v88 = v93;
                                    } while (v88 != *(uint32_u *)&local_e0[8]);
                                }
                            }
                        } else {
                            v1 = *(uint64_u *)&local_e0[8];
                            if (((uint8_t)v26 & 1) != 0) {
                                v94 = *(uint16_u *)&local_f4[4];
                                v95 = *(uint32_u *)local_f4;
                                v96 = *(ptr_u *)&local_c8[16];
                                local_110 = 0;
                                local_118 = 261;
                                *(uint32_u *)local_104 = v95;
                                *(uint16_u *)&local_104[4] = v94;
                                v97 = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
                                v98 = (uint64_t)local_104;
                                sub_144dbd6c0(a1, v97, v96, v98, local_118, local_110);
                            }
                        }
                    }
                } else if (*(uint32_u *)((void *)v5 + (v6 << 3) + 136) != v4) {
                    *(uint32_u *)local_7e = 0xffffffff;
                    *(uint16_u *)&local_7e[4] = 0xffff;
                    sub_144dbd700(a1, 1, v2, local_7e, 261);
                    v99 = a1->f0x12190_32;
                    v100 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_7e, local_104, v2);
                    v101 = *(uint16_u *)&local_104[2];
                    if (v101 >= 32) {
                        v102 = *(uint16_u *)local_104;
                        v103 = (uint32_t)v101 & 0xf;
                        v104 = (uint32_t)*(uint16_u *)&local_104[4] >> 12;
                        v105 = v102 & 0xf;
                        v106 = v102 >> 5;
                        v107 = v105;
                        v108 = (void *)v100 + ((uint64_t)(v99 * v100->f0x80_16) << 3) + ((uint64_t)(v106 * v104 + v105) << 3) + 132;
                        v109 = (uint16_t)(v102 >> 5);
                        for (;;) {
                            v110 = v107 + 1;
                            v108->f0x0_32 = 0x10000005;
                            v108->f0x4_32 = v4;
                            v111 = v110 == v103 + v105;
                            v112 = v109 + v111;
                            if (v112 == ((uint32_t)v101 >> 5) + v106) break;
                            v107 = v111 ? v105 : v110;
                            v108 = (void *)v108 + ((uint64_t)(v111 ? v104 - v103 : 0) << 3) + 8;
                            v109 = v112;
                        }
                    }
                } else {
                    local_110 = 0;
                    local_118 = 261;
                    *(uint32_u *)local_104 = 0xffffffff;
                    *(uint16_u *)&local_104[4] = 0xffff;
                    v113 = (a2 & 0xffffffffffffff00) | 1;
                    v114 = (uint64_t)local_104;
                    sub_144dbd6c0(a1, v113, v2, v114, local_118, local_110);
                }
            }
        }
    }
    if ((uint16_t)v1 != 0) {
        v115 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v1 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v115 != (uint64_t)a3) {
            *(ptr_u *)v115 = a3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v1 & 3));
        }
    }
    return;
}
