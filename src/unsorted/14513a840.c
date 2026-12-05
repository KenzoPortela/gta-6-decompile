#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14513a840.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140032520.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/14513afb0.h"

void sub_14513a840(struct s_14513a840_0 *a1)
{
    uint16_t v1, v3, v4, v8, v9, v36, v38, v59, v63, v84, v88, v93, v106;
    struct s_14513a840_32 *v2;
    uint32_t v5, v6, v10, v11, v12, v13, v14, v16, v17, v18, v20, v21, v23, v24, v25, v26, v29, v31, v32,
        v34, v35, v37, v39, v40, v41, v42, v43, v47, v49, v50, v51, v53, v54, v57, v58, v60, v61, v64,
        v65, v66, v67, v68, v69, v71, v72, v74, v75, v77, v78, v79, v80, v82, v83, v85, v87, v89, v91,
        v94, v95, v96, v97, v98, v99, v101, v102, v104;
    struct s_14513a840_33 *v7;
    struct s_14513a840_36 *v15;
    uint8_t v19, v22, v27, v30;
    bool v28, v52, v55, v73, v86, v103;
    struct s_14513a840_40 *v33;
    struct s_14513a840_41 *v44;
    uint64_t v45, v56, v90, v105, v107, v108, v109;
    void *v46, *v76;
    struct s_14513a840_42 *v48;
    struct s_14513a840_37 *v62;
    struct s_14513a840_38 *v70;
    struct s_14513a840_39 *v81;
    struct s_14513a840_34 *v92;
    struct s_14513a840_35 *v100;
    uint16_t local_108;
    uint8_t local_100;
    uint8_t local_f4[16];
    uint8_t local_e4[6];
    uint8_t local_de[10];
    uint8_t local_d4[6];
    uint8_t local_cc[76];
    uint8_t local_7e[6];

    v1 = *(uint16_u *)&g_148f05dc0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14513a840_32 *)sub_14513afb0(1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x12_16;
    if ((uint16_t)(v3 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v4 = v1;
    } else {
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_e4 = 0xffffffff;
        *(uint16_u *)&local_e4[4] = 0xffff;
        if (a1->f0x1220c_8 == 1) {
            v5 = a1->f0x12190_32;
            v6 = a1->f0x12194_32;
            v7 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3 << 3) - 8);
            v8 = v7->f0x80_16;
            if (v8 != 1) {
                sub_144dbe210(local_e4, local_cc, v2);
                v9 = *(uint16_u *)&local_cc[2];
                if (v9 >= 32) {
                    v10 = *(uint16_u *)&local_cc[4];
                    v11 = *(uint16_u *)local_cc;
                    *(uint32_u *)&local_f4[8] = v9;
                    *(uint64_u *)&local_cc[52] = v5;
                    *(ptr_u *)&local_cc[60] = (void *)v7 + 132;
                    *(uint32_u *)&local_de[6] = v10;
                    v12 = v11 & 0xf;
                    v13 = v10 >> 12;
                    v14 = v11 >> 5;
                    *(uint64_u *)&local_cc[68] = v13;
                    *(uint32_u *)&local_f4[12] = v14;
                    v15 = (void *)v7 + ((uint64_t)(v8 * v5) << 3) + 132 + ((uint64_t)(v13 * v14 + v12) << 3);
                    v16 = (uint32_t)v9 & 0xf;
                    *(ptr_u *)&local_cc[20] = v15;
                    v17 = v16 + v12;
                    v18 = v13 - v16;
                    v19 = 0;
                    v20 = v12;
                    v21 = ((uint32_t)v9 >> 5) + v14;
                    v22 = 0;
                    v23 = v14;
                    for (;;) {
                        v24 = v15->f0x4_32;
                        v25 = v24 == v6 ? 1 : (uint32_t)v19;
                        v26 = v20 + 1;
                        v27 = v22 | (v24 != v6);
                        v28 = v26 == v17;
                        v29 = v23 + v28;
                        if (v29 != v21) {
                            v15 = (void *)v15 + ((uint64_t)(v28 ? v18 : 0) << 3) + 8;
                            v19 = v25;
                            v20 = v28 ? v12 : v26;
                            v21 = v21;
                            v22 = v27;
                            v23 = v29;
                        } else {
                            break;
                        }
                    }
                    *(uint32_u *)&local_cc[8] = v17;
                    if ((v27 & 1) != 0) {
                        v30 = (uint8_t)v25 & 1;
                        if (v30 != 0) {
                            v31 = *(uint32_u *)local_cc;
                            v32 = *(uint32_u *)&local_f4[12];
                            v33 = *(ptr_u *)&local_cc[20];
                            v34 = *(uint32_u *)&local_cc[8];
                            *(uint32_u *)&local_f4[8] = v12;
                            *(uint32_u *)&local_cc[32] = v18;
                            do {
                                if (v33->f0x4_32 == v6) goto continue_b40;
                                v35 = *(uint32_u *)&local_f4[8];
                                *(uint32_u *)&local_f4[12] = v32;
                                *(ptr_u *)&local_cc[20] = v33;
                                v36 = *(uint32_u *)&local_de[6];
                                v37 = (v31 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v32 << 5) | (v35 & 0xf)), 0, 16);
                                *(uint32_u *)local_d4 = v37;
                                *(uint32_u *)local_f4 = v37;
                                *(uint16_u *)&local_d4[4] = v36;
                                *(uint16_u *)&local_f4[4] = v36;
                                sub_144dbd700(a1, 0, v2, local_f4, 257);
                                *(uint64_u *)&local_cc[12] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2->f0x12_16 << 3) - 8);
                                *(uint64_u *)&local_cc[44] = a1->f0x12190_32;
                                sub_144dbe170(local_d4, local_de, v2);
                                v38 = *(uint16_u *)&local_de[2];
                                if (v38 >= 32) {
                                    v39 = *(uint16_u *)local_de;
                                    v40 = (uint32_t)v38 & 0xf;
                                    v41 = (uint32_t)*(uint16_u *)&local_de[4] >> 12;
                                    v42 = v39 & 0xf;
                                    v43 = v39 >> 5;
                                    *(uint32_u *)&local_cc[36] = (uint16_t)(v39 >> 5);
                                    v44 = *(ptr_u *)&local_cc[12];
                                    *(uint32_u *)&local_cc[40] = ((uint32_t)v38 >> 5) + v43;
                                    v45 = (uint32_t)*(uint64_u *)&local_cc[44] * v44->f0x80_16;
                                    v46 = *(ptr_u *)&local_cc[12];
                                    *(uint32_u *)&local_cc[12] = v40 + v42;
                                    v47 = v42;
                                    v48 = v46 + (v45 << 3) + ((uint64_t)(v43 * v41 + v42) << 3) + 132;
                                    v49 = *(uint32_u *)&local_cc[36];
                                    do {
                                        v50 = v47 + 1;
                                        v51 = *(uint32_u *)&local_cc[12];
                                        v48->f0x0_32 = 0x10000001;
                                        v48->f0x4_32 = v6;
                                        v52 = v50 == v51;
                                        v53 = v49 + v52;
                                        v47 = v52 ? v42 : v50;
                                        v48 = (void *)v48 + ((uint64_t)(v52 ? v41 - v40 : 0) << 3) + 8;
                                        v49 = v53;
                                    } while (v49 != *(uint32_u *)&local_cc[40]);
                                }
                                v34 = *(uint32_u *)&local_cc[8];
                                v32 = *(uint32_u *)&local_f4[12];
                                v33 = *(ptr_u *)&local_cc[20];
                            continue_b40:
                                v54 = *(uint32_u *)&local_f4[8] + 1;
                                v55 = v54 == v34;
                                v56 = v55 ? *(uint32_u *)&local_cc[32] : 0;
                                v57 = v32 + v55;
                                *(uint32_u *)&local_f4[8] = v55 ? v12 : v54;
                                v33 = (void *)v33 + (v56 << 3) + 8;
                                v32 = v57;
                            } while (v32 != v21);
                            v58 = (uint16_t)(v31 >> 16);
                        } else {
                            v59 = *(uint16_u *)&local_e4[4];
                            v60 = *(uint32_u *)local_e4;
                            *(uint32_u *)local_d4 = v60;
                            *(uint32_u *)local_f4 = v60;
                            *(uint16_u *)&local_d4[4] = v59;
                            *(uint16_u *)&local_f4[4] = v59;
                            sub_144dbd700(a1, 0, v2, local_f4, 257);
                            v61 = a1->f0x12190_32;
                            v62 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2->f0x12_16 << 3) - 8);
                            sub_144dbe170(local_d4, local_de, v2);
                            v63 = *(uint16_u *)&local_de[2];
                            if (v63 >= 32) {
                                v64 = *(uint16_u *)local_de;
                                v65 = (uint32_t)v63 & 0xf;
                                v66 = (uint32_t)*(uint16_u *)&local_de[4] >> 12;
                                v67 = v64 & 0xf;
                                v68 = v64 >> 5;
                                v69 = v67;
                                v70 = (void *)v62 + ((uint64_t)(v61 * v62->f0x80_16) << 3) + ((uint64_t)(v68 * v66 + v67) << 3) + 132;
                                v71 = (uint16_t)(v64 >> 5);
                                do {
                                    v72 = v69 + 1;
                                    v70->f0x0_32 = 0x10000001;
                                    v70->f0x4_32 = v6;
                                    v73 = v72 == v65 + v67;
                                    v74 = v71 + v73;
                                    v69 = v73 ? v67 : v72;
                                    v70 = (void *)v70 + ((uint64_t)(v73 ? v66 - v65 : 0) << 3) + 8;
                                    v71 = v74;
                                } while (v71 != ((uint32_t)v63 >> 5) + v68);
                            }
                            v58 = *(uint32_u *)&local_f4[8];
                        }
                        if (v30 != 0) {
                            if ((uint16_t)v58 >= 32) {
                                v75 = *(uint16_u *)local_cc;
                                v76 = *(ptr_u *)&local_cc[60];
                                v77 = *(uint64_u *)&local_cc[68];
                                *(uint32_u *)&local_de[6] = *(uint32_u *)&local_de[6] & 0xf000;
                                v78 = v58 & 0xf;
                                v79 = v75 & 0xf;
                                v80 = v75 >> 5;
                                *(uint32_u *)&local_f4[8] = v78 + v79;
                                *(uint32_u *)&local_f4[12] = ((uint32_t)(uint16_t)v58 >> 5) + v80;
                                v81 = v76 + ((uint64_t)(v7->f0x80_16 * *(uint32_u *)&local_cc[52]) << 3) + ((uint64_t)(v79 + v77 * v80) << 3);
                                v82 = v79;
                                v83 = (uint16_t)(v75 >> 5);
                                do {
                                    if (v81->f0x4_32 == v6) {
                                        v84 = *(uint32_u *)&local_de[6];
                                        *(uint16_u *)local_f4 = (v83 << 5) | (v82 & 0xf);
                                        *(uint16_u *)&local_f4[2] = 33;
                                        *(uint16_u *)&local_f4[4] = v84;
                                        sub_144dbd6c0(a1, 0, v2, local_f4, 257, 0);
                                    }
                                    v85 = v82 + 1;
                                    v86 = v85 == *(uint32_u *)&local_f4[8];
                                    v87 = v83 + v86;
                                    v81 = (void *)v81 + ((uint64_t)(v86 ? v77 - v78 : 0) << 3) + 8;
                                    v82 = v86 ? v79 : v85;
                                    v83 = v87;
                                } while (v83 != *(uint32_u *)&local_f4[12]);
                            }
                        }
                    } else if (((uint8_t)v25 & 1) != 0) {
                        v88 = *(uint16_u *)&local_e4[4];
                        v89 = *(uint32_u *)local_e4;
                        local_100 = 0;
                        local_108 = 257;
                        *(uint32_u *)local_f4 = v89;
                        *(uint16_u *)&local_f4[4] = v88;
                        v90 = (uint64_t)local_f4;
                        sub_144dbd6c0(a1, 0, v2, v90, local_108, local_100);
                    }
                }
            } else if (*(uint32_u *)((void *)v7 + ((uint64_t)v5 << 3) + 136) != v6) {
                *(uint32_u *)local_7e = 0xffffffff;
                *(uint16_u *)&local_7e[4] = 0xffff;
                sub_144dbd700(a1, 0, v2, local_7e, 257);
                v91 = a1->f0x12190_32;
                v92 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2->f0x12_16 << 3) - 8);
                sub_144dbe170(local_7e, local_f4, v2);
                v93 = *(uint16_u *)&local_f4[2];
                if (v93 >= 32) {
                    v94 = *(uint16_u *)local_f4;
                    v95 = (uint32_t)v93 & 0xf;
                    v96 = (uint32_t)*(uint16_u *)&local_f4[4] >> 12;
                    v97 = v94 & 0xf;
                    v98 = v94 >> 5;
                    v99 = v97;
                    v100 = (void *)v92 + ((uint64_t)(v91 * v92->f0x80_16) << 3) + ((uint64_t)(v98 * v96 + v97) << 3) + 132;
                    v101 = (uint16_t)(v94 >> 5);
                    for (;;) {
                        v102 = v99 + 1;
                        v100->f0x0_32 = 0x10000001;
                        v100->f0x4_32 = v6;
                        v103 = v102 == v95 + v97;
                        v104 = v101 + v103;
                        if (v104 == ((uint32_t)v93 >> 5) + v98) break;
                        v99 = v103 ? v97 : v102;
                        v100 = (void *)v100 + ((uint64_t)(v103 ? v96 - v95 : 0) << 3) + 8;
                        v101 = v104;
                    }
                }
            } else {
                *(uint32_u *)local_f4 = 0xffffffff;
                *(uint16_u *)&local_f4[4] = 0xffff;
                local_100 = 0;
                local_108 = 257;
                v105 = (uint64_t)local_f4;
                sub_144dbd6c0(a1, 0, v2, v105, local_108, local_100);
            }
        }
        v106 = *(uint16_u *)&g_148f05dc0;
        if (v106 == 0) {
            return;
        }
        v4 = v106;
    }
    v107 = v2->f0x28_64;
    v108 = (uint32_t)v4 >> 2;
    v109 = (uint64_t)a1 + (v108 << 3) + 64;
    if (*(uint64_u *)v109 != v107) {
        *(uint64_u *)v109 = v107;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
        sub_144d9dcb0(a1, v4, 0);
        *(uint16_u *)((void *)a1 + (v108 << 1) + 0x6200) = 0;
    }
    return;
}
