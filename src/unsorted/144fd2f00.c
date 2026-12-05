#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fd2f00.h"
#include "unsorted/140001000.h"
#include "unsorted/14004c170.h"
#include "unsorted/140126950.h"
#include "unsorted/140260530.h"
#include "unsorted/1405e5c30.h"
#include "unsorted/1444cbe70.h"
#include "unsorted/144acf8d0.h"
#include "unsorted/144ad8d90.h"
#include "unsorted/144de5260.h"
#include "unsorted/144fd37b0.h"
#include "unsorted/144fd37c0.h"
#include "unsorted/144fd3880.h"
#include "unsorted/1455db8cc.h"

void sub_144fd2f00(struct s_144fd2f00_0 *a1, void *a2, struct s_144fd2f00_2 *a3, float a4)
{
    struct s_144fd2f00_33 *v1;
    uint32_t v2, v11, v18, v69, v72, v97, v98;
    int32_t v3, v12, v15, v16, v20, v21, v75, v104;
    struct s_144fd2f00_38 *v4, *v5;
    v256_t v6, v7, v8, v83, v84, v87, v88, v93, v94, v95, v100, v101, v102;
    void *v9, *v14, *v22, *v25, *v27, *v29, *v31, *v33, *v35, *v37, *v43, *v44, *v45, *v55, *v67, *v74,
        *v77, *v78, *v80, *v90, *v92;
    uint8_t v10, v19;
    uint64_t v13, v17, v23, v24, v68, v70, v73, v76, v81, v82, v86;
    uint128_t v26, v28, v30, v32, v34, v36, v38, v39, v40, v41, v42, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    struct s_144fd2f00_34 *v66;
    struct s_140126950_0 *v71;
    uint16_t v79, v85, v89, v91, v96, v99;
    struct s_144fd2f00_36 *v103;
    uint32_t local_3c4;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint32_t local_3b0;
    uint32_t local_3ac;
    uint64_t local_3a8;
    uint8_t local_3a0[12];
    uint8_t local_390[56];
    uint8_t local_358[174];
    uint8_t local_2a8[174];
    uint8_t local_1f8[174];
    uint8_t local_148[140];
    uint8_t local_bc[36];

    *(ptr_u *)&local_390[40] = a2;
    sub_144de5390(a1, local_390);
    v1 = (struct s_144fd2f00_33 *)sub_144fd37b0(a1);
    v2 = a1->f0x70_32;
    local_3c0 = (uint64_t)a1;
    if (v2 == 3) {
        v3 = *(uint32_u *)&local_390[8];
        if (v3 == 0) {
            return;
        }
        v4 = *(ptr_u *)local_390;
        local_3c0 = local_3c0 + 912;
        v5 = v4;
        for (;;) {
            v6 = *(v256_u *)v5;
            v7 = *(v256_u *)((void *)v5 + 32);
            v8 = *(v256_u *)((void *)v5 + 64);
            *(v256_u *)&local_1f8[96] = *(v256_u *)((void *)v5 + 96);
            *(v256_u *)&local_1f8[64] = v8;
            *(v256_u *)&local_1f8[32] = v7;
            *(v256_u *)local_1f8 = v6;
            *(uint64_u *)&local_1f8[128] = v5->f0x80_64;
            *(uint16_u *)&local_1f8[136] = v5->f0x88_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = (void *)local_3c0;
            *(uint16_u *)&local_1f8[138] = v5->f0x8a_16;
            *(v256_u *)&local_1f8[140] = *(v256_u *)((void *)v5 + 140);
            *(uint16_u *)&local_1f8[172] = v5->f0xac_16;
            sub_144fd3880(v9, local_1f8);
            v5 = (void *)v5 + 176;
            if ((uint64_t)v5 == (int64_t)v3 * 176 + (uint64_t)v4) break;
        }
    } else {
        v10 = v1->f0x0_64;
        v11 = v1->f0x90_32;
        a3->f0x2800_32 = 0;
        local_3a8 = (uint64_t)v1;
        v12 = *(uint32_u *)&local_390[8];
        if (v12 < 1) {
            return;
        }
        v13 = *(uint64_u *)local_390;
        v14 = (void *)a3 + 0x2810;
        *(ptr_u *)&local_390[32] = a3;
        local_3ac = v12;
        *(ptr_u *)&local_390[16] = (void *)a3 + 0x289a;
        local_3b8 = (uint64_t)v14;
        *(uint64_u *)&local_390[24] = v13;
        *(ptr_u *)&local_390[48] = local_bc;
        v15 = v12;
        v16 = v12;
        v17 = 0;
        v18 = (v10 & 2) == 0 ? 0x7fffffff : v11;
        v19 = 0;
        do {
            local_3b0 = v15;
            *(ptr_u *)local_3a0 = v14;
            v20 = v16 - (uint32_t)v17;
            v21 = v20 < 256 ? v20 : 256;
            v22 = (void *)(v17 * 176 + *(uint64_u *)&local_390[24]);
            *(uint32_u *)&local_3a0[8] = v21;
            memcpy(v14, v22, (int64_t)v21 * 176);
            if ((*(uint8_t *)local_3a8 & 1) != 0) {
                v23 = 0;
                do {
                    v24 = local_3b8 + v23;
                    if ((*(uint8_t *)(v24 + 138) & 0x10) == 0) {
                        v25 = (void *)local_3a8;
                        v26 = *(uint128_t *)v24;
                        v27 = (void *)(v24 + 16);
                        v28 = *(uint128_t *)v27;
                        v29 = v25 + 64;
                        v30 = v_fsub32x4(v26, *(uint128_u *)v29);
                        v31 = v25 + 32;
                        v32 = *(uint128_t *)v31;
                        v33 = v25 + 16;
                        v34 = *(uint128_t *)v33;
                        v35 = v25 + 48;
                        v36 = *(uint128_t *)v35;
                        v37 = v25 + 80;
                        v38 = v_shuffle32x4(v34, v36, 0, 4, 1, 5);
                        v39 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
                        v40 = (uint32_t)v30;
                        v41 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v34, v36, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v38, v39, 2, 6, 3, 7), v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v38, v39, 0, 4, 1, 5))));
                        v42 = (uint32_t)v41;
                        v43 = v25 + 128;
                        v44 = v25 + 96;
                        v45 = v25 + 112;
                        *(uint128_t *)v24 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), *(uint128_u *)v45, v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), *(uint128_u *)v44, v_fmuladd32x4(*(uint128_t *)v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)v43))), v26, 0, 1, 2, 7);
                        v46 = v_fsub32x4(v28, *(uint128_u *)v29);
                        v47 = *(uint128_t *)v31;
                        v48 = *(uint128_t *)v33;
                        v49 = *(uint128_t *)v35;
                        v50 = v_shuffle32x4(v48, v49, 0, 4, 1, 5);
                        v51 = v_shuffle32x4(v47, 0, 0, 4, 1, 5);
                        v52 = (uint32_t)v46;
                        v53 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_shuffle32x4(v47, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v50, v51, 2, 6, 3, 7), v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v50, v51, 0, 4, 1, 5))));
                        v54 = (uint32_t)v53;
                        *(uint128_t *)v27 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), *(uint128_u *)v45, v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), *(uint128_u *)v44, v_fmuladd32x4(*(uint128_t *)v37, v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)v43))), v28, 0, 1, 2, 7);
                        v55 = (void *)(v24 + 32);
                        v56 = *(uint128_t *)v55;
                        v57 = *(uint128_t *)v31;
                        v58 = *(uint128_t *)v33;
                        v59 = *(uint128_t *)v35;
                        v60 = v_fsub32x4(v56, *(uint128_u *)v29);
                        v61 = v_shuffle32x4(v58, v59, 0, 4, 1, 5);
                        v62 = v_shuffle32x4(v57, 0, 0, 4, 1, 5);
                        v63 = (uint32_t)v60;
                        v64 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v58, v59, 2, 6, 3, 7), v_shuffle32x4(v57, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v61, v62, 0, 4, 1, 5))));
                        v65 = (uint32_t)v64;
                        *(uint128_t *)v55 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), *(uint128_u *)v45, v_fmuladd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), *(uint128_u *)v44, v_fmuladd32x4(*(uint128_t *)v37, v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)v43))), v56, 0, 1, 2, 7);
                    }
                    v23 = v23 + 176;
                } while ((uint64_t)((v15 > 255 ? 256 : (int64_t)v15) * 176) != v23);
            }
            v66 = (struct s_144fd2f00_34 *)local_3c0;
            if (v20 >= 1) {
                v67 = *(ptr_u *)&local_390[16];
                v68 = 0;
                do {
                    v69 = *(uint16_u *)v67;
                    if ((v69 & 0x1000) != 0) {
                        *(uint16_u *)v67 = (v69 & 0xffffcbff) | 0x2400;
                    }
                    v70 = v68 + 1;
                    *(uint16_u *)(v67 - 18) = v17 + v68;
                    v67 = v67 + 176;
                    v68 = v70;
                } while ((uint32_t)(v15 < 256 ? v15 : 256) != v68);
            }
            v71 = (struct s_140126950_0 *)v66->f0x90_64;
            if (v71 == NULL) {
                v72 = v21;
                v73 = v21;
                v74 = (void *)local_3b8;
            } else {
                sub_140126950(v71, *(uint64_u *)&local_390[40], v66, *(uint64_u *)&local_390[32], a4, local_3a0, 0, 1);
                v75 = *(uint32_u *)&local_3a0[8];
                v72 = v75;
                v73 = v75;
                v74 = *(ptr_u *)local_3a0;
            }
            local_3c4 = 0x7fffffff;
            if (v18 != 0x7fffffff) {
                if (v72 == 0) goto continue_b23;
                local_3c4 = v18;
                v76 = 0;
                do {
                    v77 = v74 + v76;
                    if (*(uint32_u *)(v77 + 140) == -1) goto continue_144fd3775;
                    v78 = v77 + 138;
                    v79 = *(uint16_u *)v78;
                    if (((uint32_t)v79 & 0x2000) != 0) goto continue_144fd3775;
                    if ((int32_t)local_3c4 <= 0) {
                        *(uint16_u *)v78 = v79 | 0x2000;
                    }
                    local_3c4 = local_3c4 - 1;
                continue_144fd3775:
                    v66 = (struct s_144fd2f00_34 *)local_3c0;
                    v76 = v76 + 176;
                } while (v73 * 176 != v76);
            }
            if (v72 != 0) {
                v80 = (void *)v66 + 912;
                v81 = 0;
                do {
                    v82 = (uint64_t)v74 + 140 + v81;
                    if (*(uint32_u *)v82 == -1) {
                        v83 = *(v256_u *)&g_14a924b20;
                        v84 = *(v256_u *)&g_14a924ae0;
                        v85 = *(uint16_u *)&g_14a924b48;
                        v86 = *(uint64_u *)&g_14a924b40;
                        *(v256_u *)&local_2a8[64] = *(v256_u *)&g_14a924b00;
                        v87 = *(v256_u *)&g_14a924ac0;
                        *(v256_u *)&local_2a8[96] = v83;
                        *(v256_u *)&local_2a8[32] = v84;
                        *(v256_u *)local_2a8 = v87;
                        *(uint64_u *)&local_2a8[128] = v86;
                        *(uint16_u *)&local_2a8[136] = v85;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v88 = *(v256_u *)&g_14a924b4c;
                        v89 = *(uint16_u *)&g_14a924b6c;
                        *(uint16_u *)&local_2a8[138] = *(uint16_u *)&g_14a924b4a;
                        *(uint16_u *)&local_2a8[172] = v89;
                        *(v256_u *)&local_2a8[140] = v88;
                        sub_144fd3880(v80, local_2a8);
                    } else {
                        v90 = (void *)(v82 - 2);
                        v91 = *(uint16_u *)v90;
                        v92 = (void *)(v82 - 140);
                        if (((uint32_t)v91 & 0x2000) != 0) {
                            v93 = *(v256_u *)v92;
                            v94 = *(v256_u *)(v82 - 108);
                            v95 = *(v256_u *)(v82 - 76);
                            *(v256_u *)&local_358[96] = *(v256_u *)(v82 - 44);
                            *(v256_u *)&local_358[64] = v95;
                            *(v256_u *)&local_358[32] = v94;
                            *(v256_u *)local_358 = v93;
                            *(uint64_u *)&local_358[128] = *(uint64_u *)(v82 - 12);
                            *(uint16_u *)&local_358[136] = *(uint16_u *)(v82 - 4);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v96 = *(uint16_u *)v90;
                            } else {
                                v96 = v91;
                            }
                            *(uint16_u *)&local_358[138] = v96;
                            v97 = ((uint32_t)v91 >> 14) & 1;
                            *(v256_u *)&local_358[140] = *(v256_u *)v82;
                            *(uint16_u *)&local_358[172] = *(uint16_u *)(v82 + 32);
                            sub_144fd3880(v80, local_358);
                            v19 = (uint8_t)v97 | v19;
                        } else {
                            if ((v19 & 1) != 0) {
                                v98 = (uint32_t)v91 | 0x4000;
                                *(uint16_u *)v90 = v98;
                                v99 = v98;
                            } else {
                                v99 = v91;
                            }
                            v100 = *(v256_u *)v92;
                            v101 = *(v256_u *)(v82 - 108);
                            v102 = *(v256_u *)(v82 - 76);
                            *(v256_u *)&local_148[96] = *(v256_u *)(v82 - 44);
                            *(v256_u *)&local_148[64] = v102;
                            *(v256_u *)&local_148[32] = v101;
                            *(v256_u *)local_148 = v100;
                            *(uint16_u *)&local_148[136] = *(uint16_u *)(v82 - 4);
                            *(uint64_u *)&local_148[128] = *(uint64_u *)(v82 - 12);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v99 = *(uint16_u *)v90;
                            }
                            *(uint16_u *)&local_148[138] = v99;
                            v103 = *(ptr_u *)&local_390[48];
                            v103->f0x20_16 = *(uint16_u *)(v82 + 32);
                            *(v256_u *)v103 = *(v256_u *)v82;
                            sub_144fd37c0(v80, local_148);
                            v19 = 0;
                        }
                    }
                    v81 = v81 + 176;
                } while (v73 * 176 != v81);
            }
            v18 = local_3c4;
        continue_b23:
            v104 = local_3ac;
            v17 = v17 + 256;
            v15 = local_3b0 - 256;
            v14 = (void *)local_3b8;
            v16 = v104;
        } while (v16 > (int32_t)v17);
    }
    return;
}
