#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145425820.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140032520.h"
#include "unsorted/140051e80.h"
#include "unsorted/14011f640.h"
#include "unsorted/144dbd6c0.h"

void sub_145425820(struct s_145425820_0 *a1, struct s_145425820_1 *a2)
{
    struct s_145425820_32 *v1;
    struct s_145425820_33 *v2;
    uint16_t v3, v4, v9, v10, v40, v42, v45, v60, v64, v82, v87, v93;
    uint32_t v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v20, v22, v23, v25, v26, v27, v28, v31, v33,
        v34, v35, v36, v38, v39, v43, v46, v47, v48, v49, v50, v51, v53, v54, v56, v57, v59, v62, v65,
        v66, v67, v68, v69, v70, v72, v73, v75, v76, v79, v80, v83, v86, v88, v91, v94, v95, v96, v97,
        v98, v99, v101, v102, v104;
    struct s_145425820_34 *v8;
    uint64_t v18, v81, v85, v89, v90;
    struct s_145425820_37 *v19;
    uint8_t v21, v24, v29, v32;
    bool v30, v55, v58, v74, v84, v103;
    struct s_145425820_42 *v37;
    struct s_145425820_43 *v41;
    struct s_145425820_44 *v44;
    struct s_145425820_45 *v52;
    struct s_145425820_38 *v61;
    struct s_145425820_39 *v63;
    struct s_145425820_40 *v71;
    void *v77;
    struct s_145425820_41 *v78;
    struct s_145425820_35 *v92;
    struct s_145425820_36 *v100;
    uint16_t local_c8;
    uint8_t local_c0;
    uint8_t local_b0[6];
    uint8_t local_aa[18];
    uint8_t local_98[60];
    uint8_t local_5c[6];
    uint8_t local_56[22];

    v1 = (struct s_145425820_32 *)a1->f0x8_64;
    *(uint16_u *)&local_aa[10] = a2->f0x16_16;
    *(uint32_u *)&local_aa[6] = a2->f0x12_32;
    v2 = (struct s_145425820_33 *)a2->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x12_16;
    if ((uint16_t)(v3 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v1->f0x121a4_8 = 1;
    v4 = *(uint16_u *)&local_aa[10];
    v5 = *(uint32_u *)&local_aa[6];
    *(uint32_u *)local_5c = v5;
    *(uint16_u *)&local_5c[4] = v4;
    if (v1->f0x1220c_8 != 1) {
        return;
    }
    v6 = v1->f0x12190_32;
    v7 = v1->f0x12194_32;
    v8 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3 << 3) - 8);
    v9 = v8->f0x80_16;
    if (v9 != 1) {
        *(ptr_u *)&local_98[40] = v2;
        sub_144dbe210(local_5c, local_56, v2);
        v10 = *(uint16_u *)&local_56[2];
        if (v10 < 32) {
            return;
        }
        v11 = *(uint16_u *)local_56;
        v12 = *(uint16_u *)&local_56[4];
        *(uint32_u *)&local_98[12] = v10;
        *(ptr_u *)&local_56[14] = (void *)v8 + 132;
        v13 = (uint32_t)v10 & 0xf;
        *(uint32_u *)&local_98[24] = v12;
        v14 = v12 >> 12;
        *(uint32_u *)&local_98[8] = v11;
        v15 = v11 & 0xf;
        v16 = v11 >> 5;
        *(uint32_u *)&local_98[28] = v16;
        v17 = v14 - v13;
        v18 = v14 * v16 + v15;
        v19 = (void *)v8 + ((uint64_t)(v9 * v6) << 3) + 132 + (v18 << 3);
        *(uint64_u *)&local_56[6] = v18;
        *(ptr_u *)&local_98[32] = v19;
        v20 = ((uint32_t)v10 >> 5) + v16;
        v21 = 0;
        v22 = v15;
        v23 = v13 + v15;
        v24 = 0;
        v25 = v16;
        for (;;) {
            v26 = v19->f0x4_32;
            v27 = v26 == v7 ? 1 : (uint32_t)v21;
            v28 = v22 + 1;
            v29 = v24 | (v26 != v7);
            v30 = v28 == v23;
            v31 = v25 + v30;
            if (v31 != v20) {
                v19 = (void *)v19 + ((uint64_t)(v30 ? v17 : 0) << 3) + 8;
                v21 = v27;
                v22 = v30 ? v15 : v28;
                v23 = v23;
                v24 = v29;
                v25 = v31;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_98[16] = v20;
        *(uint32_u *)&local_98[20] = v17;
        *(uint32_u *)&local_aa[14] = v15;
        if ((v29 & 1) != 0) {
            v32 = (uint8_t)v27 & 1;
            if (v32 != 0) {
                v33 = *(uint32_u *)&local_aa[14];
                v34 = *(uint32_u *)&local_98[28];
                v35 = *(uint32_u *)&local_98[20];
                v36 = *(uint32_u *)&local_98[16];
                v37 = *(ptr_u *)&local_98[32];
                v38 = (*(uint32_u *)&local_98[12] & 0x10) | 0x21;
                *(uint32_u *)&local_98[52] = *(uint32_u *)&local_98[8] & 0x10;
                *(uint32_u *)&local_98[12] = v38;
                v39 = v33;
                v40 = v38;
                do {
                    if (v37->f0x4_32 == v7) goto continue_b35;
                    v41 = *(ptr_u *)&local_98[40];
                    *(ptr_u *)&local_98[32] = v37;
                    *(uint32_u *)&local_98[56] = v33;
                    *(uint32_u *)&local_98[8] = v34;
                    *(uint16_u *)local_98 = (v34 << 5) | (v33 & 0xf) | *(uint32_u *)&local_98[52];
                    v42 = *(uint32_u *)&local_98[24];
                    *(uint16_u *)&local_98[2] = v40;
                    *(uint16_u *)&local_98[4] = v42;
                    *(uint16_u *)&local_b0[4] = v42;
                    *(uint32_u *)local_b0 = *(uint32_u *)local_98;
                    sub_144dbd700(v1, 1, v41, local_b0, 261);
                    v43 = v1->f0x12190_32;
                    v44 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v41->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_98, local_aa, v41);
                    v45 = *(uint16_u *)&local_aa[2];
                    if (v45 >= 32) {
                        v46 = *(uint16_u *)local_aa;
                        v47 = (uint32_t)v45 & 0xf;
                        v48 = (uint32_t)*(uint16_u *)&local_aa[4] >> 12;
                        v49 = v46 & 0xf;
                        v50 = v46 >> 5;
                        v51 = v49;
                        v52 = (void *)v44 + ((uint64_t)(v43 * v44->f0x80_16) << 3) + ((uint64_t)(v50 * v48 + v49) << 3) + 132;
                        v53 = (uint16_t)(v46 >> 5);
                        do {
                            v54 = v51 + 1;
                            v52->f0x0_32 = 0x10000005;
                            v52->f0x4_32 = v7;
                            v55 = v54 == v47 + v49;
                            v56 = v53 + v55;
                            v51 = v55 ? v49 : v54;
                            v52 = (void *)v52 + ((uint64_t)(v55 ? v48 - v47 : 0) << 3) + 8;
                            v53 = v56;
                        } while (v53 != ((uint32_t)v45 >> 5) + v50);
                    }
                    v33 = *(uint32_u *)&local_98[56];
                    v35 = *(uint32_u *)&local_98[20];
                    v39 = *(uint32_u *)&local_aa[14];
                    v34 = *(uint32_u *)&local_98[8];
                    v37 = *(ptr_u *)&local_98[32];
                    v36 = *(uint32_u *)&local_98[16];
                    v40 = *(uint32_u *)&local_98[12];
                continue_b35:
                    v57 = v33 + 1;
                    v58 = v57 == v23;
                    v59 = v34 + v58;
                    v37 = (void *)v37 + ((uint64_t)(v58 ? v35 : 0) << 3) + 8;
                    v33 = v58 ? v39 : v57;
                    v34 = v59;
                } while (v34 != v36);
            } else {
                v60 = *(uint16_u *)&local_aa[10];
                v61 = *(ptr_u *)&local_98[40];
                v62 = *(uint32_u *)&local_aa[6];
                *(uint32_u *)local_98 = v62;
                *(uint32_u *)local_b0 = v62;
                *(uint16_u *)&local_98[4] = v60;
                *(uint16_u *)&local_b0[4] = v60;
                sub_144dbd700(v1, 1, v61, local_b0, 261);
                v63 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v61->f0x12_16 << 3) - 8);
                *(uint64_u *)&local_98[32] = v1->f0x12190_32;
                sub_144dbe170(local_98, local_aa, v61);
                v64 = *(uint16_u *)&local_aa[2];
                if (v64 >= 32) {
                    v65 = *(uint16_u *)local_aa;
                    v66 = (uint32_t)v64 & 0xf;
                    v67 = (uint32_t)*(uint16_u *)&local_aa[4] >> 12;
                    v68 = v65 & 0xf;
                    v69 = v65 >> 5;
                    v70 = v68;
                    v71 = (void *)v63 + ((uint64_t)((uint32_t)*(uint64_u *)&local_98[32] * v63->f0x80_16) << 3) + ((uint64_t)(v69 * v67 + v68) << 3) + 132;
                    v72 = (uint16_t)(v65 >> 5);
                    do {
                        v73 = v70 + 1;
                        v71->f0x0_32 = 0x10000005;
                        v71->f0x4_32 = v7;
                        v74 = v73 == v66 + v68;
                        v75 = v72 + v74;
                        v70 = v74 ? v68 : v73;
                        v71 = (void *)v71 + ((uint64_t)(v74 ? v67 - v66 : 0) << 3) + 8;
                        v72 = v75;
                    } while (v72 != ((uint32_t)v64 >> 5) + v69);
                }
                v39 = *(uint32_u *)&local_aa[14];
                v36 = *(uint32_u *)&local_98[16];
            }
            if (v32 == 0) {
                return;
            }
            v76 = v8->f0x80_16;
            v77 = *(ptr_u *)&local_56[14];
            *(uint32_u *)&local_98[24] = *(uint32_u *)&local_98[24] & 0xf000;
            v78 = v77 + ((uint64_t)(v76 * v6) << 3) + (*(uint64_u *)&local_56[6] << 3);
            v79 = v39;
            do {
                v80 = *(uint32_u *)&local_98[28];
                if (v78->f0x4_32 == v7) {
                    v81 = *(uint64_u *)&local_98[40];
                    v82 = *(uint32_u *)&local_98[24];
                    *(uint16_u *)local_b0 = (v80 << 5) | (v79 & 0xf);
                    *(uint16_u *)&local_b0[2] = 33;
                    *(uint16_u *)&local_b0[4] = v82;
                    sub_144dbd6c0(v1, 1, v81, local_b0, 261, 0);
                }
                v83 = v79 + 1;
                v84 = v83 == v23;
                v85 = v84 ? *(uint32_u *)&local_98[20] : 0;
                v79 = v84 ? *(uint32_u *)&local_aa[14] : v83;
                v86 = v80 + v84;
                *(uint32_u *)&local_98[28] = v86;
                v78 = (void *)v78 + (v85 << 3) + 8;
            } while (v86 != v36);
            return;
        }
        if (((uint8_t)v27 & 1) == 0) {
            return;
        }
        v87 = *(uint16_u *)&local_aa[10];
        v88 = *(uint32_u *)&local_aa[6];
        v2 = *(ptr_u *)&local_98[40];
        local_c0 = 0;
        local_c8 = 261;
        *(uint32_u *)local_b0 = v88;
        *(uint16_u *)&local_b0[4] = v87;
        v89 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
        v90 = (uint64_t)local_b0;
    } else {
        if (*(uint32_u *)((void *)v8 + ((uint64_t)v6 << 3) + 136) != v7) {
            *(uint32_u *)local_aa = 0xffffffff;
            *(uint16_u *)&local_aa[4] = 0xffff;
            sub_144dbd700(v1, 1, v2, local_aa, 261);
            v91 = v1->f0x12190_32;
            v92 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2->f0x12_16 << 3) - 8);
            sub_144dbe170(local_aa, local_b0, v2);
            v93 = *(uint16_u *)&local_b0[2];
            if (v93 < 32) {
                return;
            }
            v94 = *(uint16_u *)local_b0;
            v95 = (uint32_t)v93 & 0xf;
            v96 = (uint32_t)*(uint16_u *)&local_b0[4] >> 12;
            v97 = v94 & 0xf;
            v98 = v94 >> 5;
            v99 = v97;
            v100 = (void *)v92 + ((uint64_t)(v91 * v92->f0x80_16) << 3) + ((uint64_t)(v98 * v96 + v97) << 3) + 132;
            v101 = (uint16_t)(v94 >> 5);
            for (;;) {
                v102 = v99 + 1;
                v100->f0x0_32 = 0x10000005;
                v100->f0x4_32 = v7;
                v103 = v102 == v95 + v97;
                v104 = v101 + v103;
                if (v104 == ((uint32_t)v93 >> 5) + v98) {
                    return;
                }
                v99 = v103 ? v97 : v102;
                v100 = (void *)v100 + ((uint64_t)(v103 ? v96 - v95 : 0) << 3) + 8;
                v101 = v104;
            }
        }
        local_c0 = 0;
        local_c8 = 261;
        *(uint32_u *)local_b0 = 0xffffffff;
        *(uint16_u *)&local_b0[4] = 0xffff;
        v89 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        v90 = (uint64_t)local_b0;
    }
    sub_144dbd6c0(v1, v89, v2, v90, local_c8, local_c0);
    return;
}
