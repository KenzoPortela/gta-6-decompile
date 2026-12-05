#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454edd40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140032520.h"
#include "unsorted/140040120.h"
#include "unsorted/140118560.h"
#include "unsorted/140cba630.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/1455db8cc.h"

void sub_1454edd40(void)
{
    uint64_t v1, v2, v3, v5, v93, v98, v113;
    struct s_1454edd40_33 *v4;
    struct s_1454edd40_34 *v6;
    struct s_1454edd40_35 *v7;
    uint16_t v8, v13, v14, v42, v44, v66, v70, v94, v101;
    struct s_1454edd40_37 *v9;
    uint32_t v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v28, v29, v30, v31, v34, v36,
        v37, v39, v40, v43, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v60, v61, v63,
        v64, v65, v67, v69, v71, v73, v74, v75, v76, v77, v78, v80, v81, v83, v84, v86, v87, v88, v89,
        v91, v92, v95, v97, v99, v102, v103, v104, v105, v106, v107, v109, v110, v112;
    struct s_1454edd40_38 *v12;
    struct s_1454edd40_41 *v24;
    uint8_t v25, v27, v32, v35;
    bool v33, v59, v62, v82, v96, v111;
    struct s_1454edd40_46 *v38;
    struct s_1454edd40_47 *v41;
    struct s_1454edd40_48 *v45;
    struct s_1454edd40_49 *v54;
    struct s_1454edd40_42 *v68;
    struct s_1454edd40_43 *v72;
    struct s_1454edd40_44 *v79;
    void *v85;
    struct s_1454edd40_45 *v90;
    struct s_1454edd40_39 *v100;
    struct s_1454edd40_40 *v108;
    uint8_t local_120[6];
    uint8_t local_11a[10];
    uint8_t local_110[12];
    uint8_t local_102[10];
    uint8_t local_f8[112];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    *(uint64_u *)&local_f8[72] = v1;
    v2 = 0;
    do {
        *(uint64_u *)&local_f8[88] = v2;
        v3 = v2 << 4;
        if (*(uint16_u *)(g_14849c0e8 + v3) == 0) goto continue_b35;
        v4 = (void *)g_14849c0e0 + v3;
        *(ptr_u *)&local_f8[56] = v4;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4->f0x0_64 + (v5 << 3));
            if (v6 == NULL) goto continue_b5;
            v7 = (struct s_1454edd40_35 *)v6->f0x8_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = v7->f0x12_16;
            if ((uint16_t)(v8 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b5;
            v9 = *(ptr_u *)v1;
            v9->f0x121a4_8 = 1;
            *(uint32_u *)local_102 = 0xffffffff;
            *(uint16_u *)&local_102[4] = 0xffff;
            if (v9->f0x1220c_8 != 1) goto continue_b5;
            v10 = v9->f0x12190_32;
            v11 = v9->f0x12194_32;
            v12 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v8 << 3) - 8);
            v13 = v12->f0x80_16;
            if (v13 != 1) {
                sub_144dbe210(local_102, local_110, v7);
                v14 = *(uint16_u *)&local_110[2];
                if (v14 >= 32) {
                    v15 = *(uint16_u *)&local_110[4];
                    v16 = *(uint16_u *)local_110;
                    *(uint64_u *)&local_f8[24] = v10;
                    *(ptr_u *)&local_f8[32] = v7;
                    *(uint32_u *)&local_11a[6] = v14;
                    v17 = (uint32_t)v14 & 0xf;
                    *(ptr_u *)&local_f8[96] = (void *)v12 + 132;
                    *(uint32_u *)&local_102[6] = v15;
                    v18 = v16 & 0xf;
                    v19 = v15 >> 12;
                    v20 = v16 >> 5;
                    v21 = v17 + v18;
                    v22 = ((uint32_t)v14 >> 5) + v20;
                    *(uint64_u *)&local_f8[104] = v19;
                    *(uint32_u *)&local_f8[8] = v20;
                    v23 = v19 - v17;
                    v24 = (void *)v12 + ((uint64_t)(v13 * v10) << 3) + 132 + ((uint64_t)(v19 * v20 + v18) << 3);
                    *(ptr_u *)&local_f8[48] = v24;
                    v25 = 0;
                    v26 = v18;
                    v27 = 0;
                    v28 = v20;
                    do {
                        v29 = v24->f0x4_32;
                        v30 = v29 == v11 ? 1 : (uint32_t)v25;
                        v31 = v26 + 1;
                        v32 = v27 | (v29 != v11);
                        v33 = v31 == v21;
                        v34 = v28 + v33;
                        v24 = (void *)v24 + ((uint64_t)(v33 ? v23 : 0) << 3) + 8;
                        v25 = v30;
                        v26 = v33 ? v18 : v31;
                        v27 = v32;
                        v28 = v34;
                    } while (v28 != v22);
                    *(uint32_u *)&local_110[8] = v11;
                    *(uint32_u *)&local_f8[20] = v21;
                    if ((v32 & 1) != 0) {
                        v35 = (uint8_t)v30 & 1;
                        if (v35 != 0) {
                            v36 = *(uint32_u *)local_110;
                            v37 = *(uint32_u *)&local_f8[8];
                            v38 = *(ptr_u *)&local_f8[48];
                            v39 = *(uint32_u *)&local_f8[20];
                            *(uint32_u *)&local_f8[68] = v18;
                            *(uint32_u *)&local_11a[6] = v18;
                            do {
                                if (v38->f0x4_32 == *(uint32_u *)&local_110[8]) goto continue_b42;
                                v40 = *(uint32_u *)&local_11a[6];
                                v41 = *(ptr_u *)&local_f8[32];
                                *(uint32_u *)&local_f8[8] = v37;
                                *(ptr_u *)&local_f8[48] = v38;
                                v42 = *(uint32_u *)&local_102[6];
                                v43 = (v36 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v37 << 5) | (v40 & 0xf)), 0, 16);
                                *(uint32_u *)local_f8 = v43;
                                *(uint32_u *)local_120 = v43;
                                *(uint16_u *)&local_f8[4] = v42;
                                *(uint16_u *)&local_120[4] = v42;
                                sub_144dbd700(v9, 0, v41, local_120, 257);
                                *(uint64_u *)&local_f8[40] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v41->f0x12_16 << 3) - 8);
                                *(uint64_u *)&local_f8[80] = v9->f0x12190_32;
                                sub_144dbe170(local_f8, local_11a, v41);
                                v44 = *(uint16_u *)&local_11a[2];
                                if (v44 >= 32) {
                                    v45 = *(ptr_u *)&local_f8[40];
                                    v46 = *(uint16_u *)local_11a;
                                    v47 = *(uint64_u *)&local_f8[80];
                                    v48 = (uint32_t)v44 & 0xf;
                                    v49 = v45->f0x80_16;
                                    v50 = (uint32_t)*(uint16_u *)&local_11a[4] >> 12;
                                    v51 = v46 & 0xf;
                                    v52 = v46 >> 5;
                                    *(uint32_u *)&local_f8[40] = v48 + v51;
                                    v53 = v51;
                                    v54 = (void *)v45 + ((uint64_t)(v47 * v49) << 3) + ((uint64_t)(v52 * v50 + v51) << 3) + 132;
                                    v55 = (uint16_t)(v46 >> 5);
                                    do {
                                        v56 = *(uint32_u *)&local_110[8];
                                        v57 = v53 + 1;
                                        v58 = *(uint32_u *)&local_f8[40];
                                        v54->f0x0_32 = 0x10000001;
                                        v54->f0x4_32 = v56;
                                        v59 = v57 == v58;
                                        v60 = v55 + v59;
                                        v53 = v59 ? v51 : v57;
                                        v54 = (void *)v54 + ((uint64_t)(v59 ? v50 - v48 : 0) << 3) + 8;
                                        v55 = v60;
                                    } while (v55 != ((uint32_t)v44 >> 5) + v52);
                                }
                                v39 = *(uint32_u *)&local_f8[20];
                                v37 = *(uint32_u *)&local_f8[8];
                                v38 = *(ptr_u *)&local_f8[48];
                            continue_b42:
                                v61 = *(uint32_u *)&local_11a[6] + 1;
                                v62 = v61 == v39;
                                v63 = v37 + v62;
                                *(uint32_u *)&local_11a[6] = v62 ? *(uint32_u *)&local_f8[68] : v61;
                                v38 = (void *)v38 + ((uint64_t)(v62 ? v23 : 0) << 3) + 8;
                                v37 = v63;
                            } while (v37 != v22);
                            v64 = (uint16_t)(v36 >> 16);
                            v65 = *(uint64_u *)&local_f8[24];
                        } else {
                            v66 = *(uint16_u *)&local_102[4];
                            v67 = *(uint32_u *)local_102;
                            v68 = *(ptr_u *)&local_f8[32];
                            *(uint32_u *)local_f8 = v67;
                            *(uint32_u *)local_120 = v67;
                            *(uint16_u *)&local_f8[4] = v66;
                            *(uint16_u *)&local_120[4] = v66;
                            sub_144dbd700(v9, 0, v68, local_120, 257);
                            v69 = v9->f0x12190_32;
                            *(uint64_u *)&local_f8[8] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v68->f0x12_16 << 3) - 8);
                            sub_144dbe170(local_f8, local_11a, v68);
                            v70 = *(uint16_u *)&local_11a[2];
                            v65 = *(uint64_u *)&local_f8[24];
                            v71 = *(uint32_u *)&local_110[8];
                            if (v70 >= 32) {
                                v72 = *(ptr_u *)&local_f8[8];
                                v73 = *(uint16_u *)local_11a;
                                v74 = (uint32_t)v70 & 0xf;
                                v75 = (uint32_t)*(uint16_u *)&local_11a[4] >> 12;
                                v76 = v73 & 0xf;
                                v77 = v73 >> 5;
                                v78 = v76;
                                v79 = (void *)v72 + ((uint64_t)(v69 * v72->f0x80_16) << 3) + ((uint64_t)(v77 * v75 + v76) << 3) + 132;
                                v80 = (uint16_t)(v73 >> 5);
                                do {
                                    v81 = v78 + 1;
                                    v79->f0x0_32 = 0x10000001;
                                    v79->f0x4_32 = v71;
                                    v82 = v81 == v74 + v76;
                                    v83 = v80 + v82;
                                    v78 = v82 ? v76 : v81;
                                    v79 = (void *)v79 + ((uint64_t)(v82 ? v75 - v74 : 0) << 3) + 8;
                                    v80 = v83;
                                } while (v80 != ((uint32_t)v70 >> 5) + v77);
                            }
                            v64 = *(uint32_u *)&local_11a[6];
                        }
                        if (v35 != 0) {
                            if ((uint16_t)v64 >= 32) {
                                v84 = *(uint16_u *)local_110;
                                v85 = *(ptr_u *)&local_f8[96];
                                v86 = *(uint64_u *)&local_f8[104];
                                *(uint32_u *)&local_102[6] = *(uint32_u *)&local_102[6] & 0xf000;
                                v87 = v64 & 0xf;
                                v88 = v84 & 0xf;
                                v89 = v84 >> 5;
                                *(uint32_u *)&local_f8[24] = ((uint32_t)(uint16_t)v64 >> 5) + v89;
                                v90 = v85 + ((uint64_t)(v12->f0x80_16 * v65) << 3) + ((uint64_t)(v88 + v86 * v89) << 3);
                                v91 = v88;
                                v92 = (uint16_t)(v84 >> 5);
                                do {
                                    if (v90->f0x4_32 == *(uint32_u *)&local_110[8]) {
                                        v93 = *(uint64_u *)&local_f8[32];
                                        v94 = *(uint32_u *)&local_102[6];
                                        *(uint16_u *)local_120 = (v92 << 5) | (v91 & 0xf);
                                        *(uint16_u *)&local_120[2] = 33;
                                        *(uint16_u *)&local_120[4] = v94;
                                        sub_144dbd6c0(v9, 0, v93, local_120, 259, 0);
                                    }
                                    v95 = v91 + 1;
                                    v96 = v95 == v87 + v88;
                                    v97 = v92 + v96;
                                    v90 = (void *)v90 + ((uint64_t)(v96 ? v86 - v87 : 0) << 3) + 8;
                                    v91 = v96 ? v88 : v95;
                                    v92 = v97;
                                } while (v92 != *(uint32_u *)&local_f8[24]);
                            }
                        }
                    } else {
                        v98 = *(uint64_u *)&local_f8[32];
                        if (((uint8_t)v30 & 1) != 0) {
                            *(uint16_u *)&local_120[4] = *(uint16_u *)&local_102[4];
                            *(uint32_u *)local_120 = *(uint32_u *)local_102;
                            sub_144dbd6c0(v9, 0, v98, local_120, 259, 0);
                        }
                    }
                }
                v1 = *(uint64_u *)&local_f8[72];
            } else {
                if (*(uint32_u *)((void *)v12 + ((uint64_t)v10 << 3) + 136) != v11) {
                    *(uint32_u *)local_110 = 0xffffffff;
                    *(uint16_u *)&local_110[4] = 0xffff;
                    *(uint16_u *)&local_120[4] = 0xffff;
                    *(uint32_u *)local_120 = 0xffffffff;
                    sub_144dbd700(v9, 0, v7, local_120, 257);
                    v99 = v9->f0x12190_32;
                    v100 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v7->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_110, local_11a, v7);
                    v101 = *(uint16_u *)&local_11a[2];
                    v4 = *(ptr_u *)&local_f8[56];
                    if (v101 >= 32) {
                        v102 = *(uint16_u *)local_11a;
                        v103 = (uint32_t)v101 & 0xf;
                        v104 = (uint32_t)*(uint16_u *)&local_11a[4] >> 12;
                        v105 = v102 & 0xf;
                        v106 = v102 >> 5;
                        v107 = v105;
                        v108 = (void *)v100 + ((uint64_t)(v99 * v100->f0x80_16) << 3) + ((uint64_t)(v106 * v104 + v105) << 3) + 132;
                        v109 = (uint16_t)(v102 >> 5);
                        do {
                            v110 = v107 + 1;
                            v108->f0x0_32 = 0x10000001;
                            v108->f0x4_32 = v11;
                            v111 = v110 == v103 + v105;
                            v112 = v109 + v111;
                            v107 = v111 ? v105 : v110;
                            v108 = (void *)v108 + ((uint64_t)(v111 ? v104 - v103 : 0) << 3) + 8;
                            v109 = v112;
                        } while (v109 != ((uint32_t)v101 >> 5) + v106);
                    }
                    v1 = *(uint64_u *)&local_f8[72];
                    goto continue_b5;
                }
                *(uint32_u *)local_120 = 0xffffffff;
                *(uint16_u *)&local_120[4] = 0xffff;
                sub_144dbd6c0(v9, 0, v7, local_120, 259, 0);
            }
            v4 = *(ptr_u *)&local_f8[56];
        continue_b5:
            v5 = v5 + 1;
        } while (v5 < v4->f0x8_16);
    continue_b35:
        v113 = *(uint64_u *)&local_f8[88];
        v2 = v113 + 1;
    } while (v113 != 11);
    return;
}
