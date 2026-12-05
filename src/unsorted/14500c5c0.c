#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14500c5c0.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031a00.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c170.h"
#include "unsorted/140052c00.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140118050.h"
#include "unsorted/14014a510.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140264220.h"
#include "unsorted/140395ba0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140673090.h"
#include "unsorted/140a080f0.h"
#include "unsorted/14114a640.h"
#include "unsorted/144ad8d90.h"
#include "unsorted/144de5260.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/1452fb930.h"

uint64_t sub_14500c5c0(struct s_14500c5c0_0 *a1, uint64_t a2, float a3, struct s_14500c5c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14500c5c0_32 *v1;
    void *v2, *v11, *v13, *v35, *v36, *v38, *v56, *v57, *v59, *v79, *v80, *v82, *v106, *v107, *v109, *v122;
    uint8_t v3, v18, v121;
    uint128_t v4, v24, v28, v29, v30, v31, v33, v37, v45, v49, v50, v51, v52, v54, v58, v68, v72, v73,
        v74, v75, v77, v81, v88, v89, v95, v99, v100, v101, v102, v104, v108;
    struct s_14500c5c0_33 *v5;
    uint32_t v6, v9, v17, v32, v39, v40, v53, v60, v61, v76, v83, v84, v91, v92, v103, v111, v112, v118,
        v119;
    struct s_14500c5c0_34 *v7;
    uint64_t v8, v14, v15, v34, v43, v55, v64, v65, v78, v87, v105, v115, v116, v117, v123;
    struct s_14500c5c0_36 *v10;
    v256_t v12, v16;
    struct s_14500c5c0_56 *v19;
    struct s_144e36e50_0 *v20;
    struct s_14500c5c0_35 *v21, *v66, *v93;
    struct s_14500c5c0_38 *v22;
    struct s_14500c5c0_39 *v23;
    struct s_14500c5c0_40 *v25, *v96;
    uint16_t v26, v47, v70, v97;
    struct s_14500c5c0_42 *v27, *v98;
    struct s_14500c5c0_41 *v41;
    struct s_144e4bf10_0 *v42;
    struct s_14500c5c0_43 *v44;
    struct s_14500c5c0_44 *v46;
    struct s_14500c5c0_46 *v48;
    struct s_14500c5c0_45 *v62;
    struct s_144e4bf10_0 *v63;
    struct s_14500c5c0_47 *v67;
    struct s_14500c5c0_48 *v69;
    struct s_14500c5c0_50 *v71;
    struct s_14500c5c0_49 *v85;
    struct s_144e4bf10_0 *v86;
    float v90;
    struct s_14500c5c0_51 *v94;
    struct s_14500c5c0_52 *v110;
    struct s_14500c5c0_53 *v113;
    struct s_144e4bf10_0 *v114;
    struct s_14500c5c0_54 *v120;
    uint8_t local_1e3;
    uint8_t local_1e2;
    uint8_t local_1e1[1];
    uint32_t local_1e0;
    uint8_t local_1dc[20];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    *(uint64_u *)&local_1dc[12] = a2;
    v1 = (struct s_14500c5c0_32 *)a7;
    v2 = (void *)a5;
    v3 = *(uint8_t *)*(uint64_u *)&g_14a943ab0;
    a1->f0x60b8_f32 = a3 + a1->f0x60b8_f32;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint128_t *)(v2 + 240);
    }
    v1->f0x238_64 = v4;
    v1->f0x240_32 = (uint32_t)(v4 >> 64);
    local_1e3 = v3;
    v5 = (struct s_14500c5c0_33 *)a1->f0x90_64;
    v6 = v5->f0x180_64;
    if ((v6 >> 27) & 1) {
        v7 = *(ptr_u *)(v5->f0x188_64 + ((uint64_t)popcnt32(v6 & 0x7ffffff) << 3));
        if (v7 == NULL || v7->f0x1c_32 != 10) {
            v8 = 0;
            v9 = 0;
        } else {
            sub_14014a510(local_128);
            v8 = *(uint128_t *)local_128;
            v9 = *(uint32_u *)&local_128[8];
            v5 = (struct s_14500c5c0_33 *)a1->f0x90_64;
        }
    } else {
        v8 = 0;
        v9 = 0;
    }
    v1->f0x24c_64 = v8;
    v1->f0x254_32 = v9;
    v1->f0x184_32 = v5->f0x410_8;
    v1->f0x224_32 = a1->f0x60b8_32;
    v1->f0x228_f32 = a3;
    v1->f0x248_32 = a4->f0x2a0_32;
    v1->f0x244_32 = a1->f0x10_32;
    v10 = *(ptr_u *)(a1->f0x88_64 + 48);
    local_1e2 = 0;
    v11 = (void *)a4 + 528;
    v12 = *(v256_u *)v11;
    v13 = (void *)a4 + 560;
    *(v256_u *)&local_98[32] = *(v256_u *)v13;
    *(v256_u *)local_98 = v12;
    sub_144e36710(a1, local_d8, local_98);
    sub_14500d3f0(a1, local_118, local_98);
    v14 = sub_14500d140(v10, (void *)a1 + 192, local_d8, (void *)v1 + 16, &local_1e2);
    v15 = sub_14500d140(*(uint64_u *)(a1->f0x88_64 + 56), (void *)a1 + 352, local_118, (void *)v1 + 140, local_1e1);
    v16 = *(v256_u *)v11;
    *(v256_u *)&local_178[32] = *(v256_u *)v13;
    *(v256_u *)local_178 = v16;
    sub_14500d230(local_178, (void *)v1 + 264, (void *)v1 + 280, (void *)v1 + 296);
    v1->f0x0_32 = v14;
    v1->f0x4_32 = v15;
    v1->f0x8_32 = 0;
    v17 = ((a4->f0x3bc_32 << 4) & 0x10) | *(uint8_t *)(*(uint64_u *)(a1->f0x88_64 + 56) + 401);
    v1->f0xc_32 = v17;
    if (v10->f0x18c_32 == 4) {
        v18 = v10->f0x1ab_8;
        v1->f0xc_32 = (uint32_t)(((uint32_t)(v18 != 0) << 1) + ((uint64_t)(v18 == 2) << 2)) | v17;
        v1->f0x1b8_64 = 0;
        v1->f0x1c0_32 = 0;
        v19 = (struct s_14500c5c0_56 *)sub_1452fb930(v10->f0x1a8_8, v10->f0x1b8_64, a4);
        if (v19 != NULL && *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78 + 0x3104) == 1) {
            v1->f0x1bc_32 = v19->f0x40_32;
            v1->f0x1b8_32 = v19->f0x60_32;
            v1->f0x1c0_32 = v19->f0x50_32;
        }
    }
    v1->f0xc_32 = v1->f0xc_32 | ((uint32_t)v10->f0x1a8_8 << 3);
    *(uint128_u *)((void *)v1 + 408) = *(uint128_t *)((void *)a1 + 320);
    *(uint128_u *)((void *)v1 + 424) = *(uint128_t *)((void *)a1 + 336);
    v20 = (struct s_144e36e50_0 *)a1->f0x98_64;
    v21 = (struct s_14500c5c0_35 *)a1->f0x88_64;
    v22 = (struct s_14500c5c0_38 *)sub_144e36e50(v20);
    v23 = (struct s_14500c5c0_39 *)v21->f0x2c8_64;
    v24 = *(uint128_t *)*(uint64_u *)&local_1dc[12];
    v25 = (struct s_14500c5c0_40 *)v23->f0x10_64;
    v26 = v25->f0x10_16;
    if (v26 != 0) {
        v27 = (struct s_14500c5c0_42 *)v25->f0x8_64;
        v28 = *(uint128_t *)((void *)v27 + ((uint64_t)(uint32_t)((uint64_t)v26 + 0xffffffff) << 5) + 16);
        if (v26 != 1) {
            v29 = v27->f0x20_32;
            v30 = *(uint128_t *)&v27->f0x20_32;
            v31 = *(uint128_t *)((void *)v27 + 48);
            if ((v_fcmp_uge32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v32 = *(uint128_t *)v27;
                v33 = v31;
                v31 = *(uint128_t *)((void *)v27 + 16);
            } else {
                v34 = (uint64_t)v26 - 1;
                v35 = (void *)v27 + 80;
                v32 = v30;
                for (;;) {
                    if (v34 == 1) goto L_b9;
                    v36 = v35 - 16;
                    v37 = *(uint32_u *)v36;
                    v30 = *(uint128_t *)v36;
                    v33 = *(uint128_t *)v35;
                    if ((v_fcmp_uge32x4(v24, v_shuffle32x4(v37, v37, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v34 = v34 - 1;
                    v35 = v35 + 32;
                    v32 = v30;
                    v31 = v33;
                }
            }
            v28 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fsub32x4(v24, v_shuffle32x4((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0))), v_fsub32x4(v33, v31), v31);
        }
    } else {
        v38 = (void *)v25->f0x20_64;
        if (v38 == NULL) {
            v28 = 0;
        } else {
            v28 = *(uint128_t *)v38;
        }
    }
L_b9:
    *(ptr_u *)&local_1dc[4] = (void *)a4 + 944;
    if (v22 != NULL) {
        v39 = v22->f0x28_32;
        if (v39 != 0) {
            v40 = v25->f0x28_32;
            v41 = *(ptr_u *)(v22->f0x20_64 + ((uint64_t)(v40 % v39) << 3));
            for (; v41 != NULL; v41 = v41->f0x10_64) {
                if (v40 != v41->f0x0_32) continue;
                v42 = (struct s_144e4bf10_0 *)v41->f0x8_64;
                if (v42 == NULL) break;
                v43 = *(uint64_u *)&local_1dc[4];
                *(uint128_t *)local_178 = v24;
                local_1b8 = v28;
                sub_144e4bf10(v42, &local_1c8, &local_1b8, local_178, v43);
                goto L_14500c968;
            }
        }
    }
    local_1c8 = v28;
L_14500c968:
    local_138 = local_1c8;
    sub_14500d100(&local_138, local_1dc, &local_1e0);
    v1->f0x138_32 = *(uint32_u *)local_1dc;
    v1->f0x13c_32 = local_1e0;
    v44 = (struct s_14500c5c0_43 *)sub_144e36e50(v20);
    v45 = *(uint128_t *)*(uint64_u *)&local_1dc[12];
    v46 = (struct s_14500c5c0_44 *)v23->f0x20_64;
    v47 = v46->f0x10_16;
    if (v47 != 0) {
        v48 = (struct s_14500c5c0_46 *)v46->f0x8_64;
        v49 = *(uint128_t *)((void *)v48 + ((uint64_t)(uint32_t)((uint64_t)v47 + 0xffffffff) << 5) + 16);
        if (v47 != 1) {
            v50 = v48->f0x20_32;
            v51 = *(uint128_t *)&v48->f0x20_32;
            v52 = *(uint128_t *)((void *)v48 + 48);
            if ((v_fcmp_uge32x4(v45, v_shuffle32x4(v50, v50, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v53 = *(uint128_t *)v48;
                v54 = v52;
                v52 = *(uint128_t *)((void *)v48 + 16);
            } else {
                v55 = (uint64_t)v47 - 1;
                v56 = (void *)v48 + 80;
                v53 = v51;
                for (;;) {
                    if (v55 == 1) goto L_b27;
                    v57 = v56 - 16;
                    v58 = *(uint32_u *)v57;
                    v51 = *(uint128_t *)v57;
                    v54 = *(uint128_t *)v56;
                    if ((v_fcmp_uge32x4(v45, v_shuffle32x4(v58, v58, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v55 = v55 - 1;
                    v56 = v56 + 32;
                    v53 = v51;
                    v52 = v54;
                }
            }
            v49 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fsub32x4(v45, v_shuffle32x4((uint128_t)v53, (uint128_t)v53, 0, 0, 0, 0))), v_fsub32x4(v54, v52), v52);
        }
    } else {
        v59 = (void *)v46->f0x20_64;
        if (v59 == NULL) {
            v49 = 0;
        } else {
            v49 = *(uint128_t *)v59;
        }
    }
L_b27:
    if (v44 != NULL) {
        v60 = v44->f0x28_32;
        if (v60 != 0) {
            v61 = v46->f0x28_32;
            v62 = *(ptr_u *)(v44->f0x20_64 + ((uint64_t)(v61 % v60) << 3));
            for (; v62 != NULL; v62 = v62->f0x10_64) {
                if (v61 != v62->f0x0_32) continue;
                v63 = (struct s_144e4bf10_0 *)v62->f0x8_64;
                if (v63 == NULL) break;
                v64 = *(uint64_u *)&local_1dc[4];
                *(uint128_t *)local_178 = v45;
                local_1b8 = v49;
                sub_144e4bf10(v63, local_198, &local_1b8, local_178, v64);
                goto L_14500cad4;
            }
        }
    }
    *(uint128_t *)local_198 = v49;
L_14500cad4:
    v65 = local_1e3;
    local_1c8 = *(uint128_t *)local_198;
    sub_14500d100(&local_1c8, local_1dc, &local_1e0);
    v1->f0x140_32 = *(uint32_u *)local_1dc;
    v1->f0x144_32 = local_1e0;
    sub_14500d270(a4, local_198);
    v1->f0x160_32 = *(uint32_u *)&local_198[8];
    v1->f0x158_64 = *(uint64_u *)local_198;
    v66 = (struct s_14500c5c0_35 *)a1->f0x88_64;
    v67 = (struct s_14500c5c0_47 *)sub_144e36e50(a1->f0x98_64);
    v68 = *(uint128_t *)*(uint64_u *)&local_1dc[12];
    v69 = *(ptr_u *)(v66->f0x2c8_64 + 72);
    v70 = v69->f0x10_16;
    if (v70 != 0) {
        v71 = (struct s_14500c5c0_50 *)v69->f0x8_64;
        v72 = *(uint128_t *)((void *)v71 + ((uint64_t)(uint32_t)((uint64_t)v70 + 0xffffffff) << 5) + 16);
        if (v70 != 1) {
            v73 = v71->f0x20_32;
            v74 = *(uint128_t *)&v71->f0x20_32;
            v75 = *(uint128_t *)((void *)v71 + 48);
            if ((v_fcmp_uge32x4(v68, v_shuffle32x4(v73, v73, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v76 = *(uint128_t *)v71;
                v77 = v75;
                v75 = *(uint128_t *)((void *)v71 + 16);
            } else {
                v78 = (uint64_t)v70 - 1;
                v79 = (void *)v71 + 80;
                v76 = v74;
                for (;;) {
                    if (v78 == 1) goto L_b45;
                    v80 = v79 - 16;
                    v81 = *(uint32_u *)v80;
                    v74 = *(uint128_t *)v80;
                    v77 = *(uint128_t *)v79;
                    if ((v_fcmp_uge32x4(v68, v_shuffle32x4(v81, v81, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v78 = v78 - 1;
                    v79 = v79 + 32;
                    v76 = v74;
                    v75 = v77;
                }
            }
            v72 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fsub32x4(v68, v_shuffle32x4((uint128_t)v76, (uint128_t)v76, 0, 0, 0, 0))), v_fsub32x4(v77, v75), v75);
        }
    } else {
        v82 = (void *)v69->f0x20_64;
        if (v82 == NULL) {
            v72 = 0;
        } else {
            v72 = *(uint128_t *)v82;
        }
    }
L_b45:
    if (v67 != NULL) {
        v83 = v67->f0x28_32;
        if (v83 != 0) {
            v84 = v69->f0x28_32;
            v85 = *(ptr_u *)(v67->f0x20_64 + ((uint64_t)(v84 % v83) << 3));
            for (; v85 != NULL; v85 = v85->f0x10_64) {
                if (v84 != v85->f0x0_32) continue;
                v86 = (struct s_144e4bf10_0 *)v85->f0x8_64;
                if (v86 == NULL) break;
                v87 = *(uint64_u *)&local_1dc[4];
                *(uint128_t *)local_178 = v68;
                local_1b8 = v72;
                sub_144e4bf10(v86, &local_1a8, &local_1b8, local_178, v87);
                goto L_14500cc7f;
            }
        }
    }
    local_1a8 = v72;
L_14500cc7f:
    sub_14500d100(&local_1a8, local_1dc, &local_1e0);
    v1->f0x148_64 = v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)local_1dc, (uint128_t)local_1e0, 0, 4, 2, 3), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v88 = *(uint128_t *)((void *)a1 + 80);
    v89 = *(uint128_t *)((void *)a1 + 560);
    v1->f0x170_32 = (uint32_t)(v89 >> 64);
    v1->f0x168_64 = v89;
    v1->f0x180_32 = (uint32_t)(v88 >> 64);
    v1->f0x178_64 = v88;
    v1->f0x190_64 = v_sitof32x4((uint128_t)*(uint64_u *)(a1->f0x90_64 + 368));
    v90 = *(float_u *)((void *)a1 + (v65 << 2) + 0x60c4);
    v91 = f32_to_i64_trunc(v90);
    v1->f0x22c_32 = v91;
    v92 = a1->f0x60c0_32;
    v1->f0x230_32 = v92;
    v1->f0x234_f32 = v90;
    a1->f0x60c0_32 = v92 + v91;
    v93 = (struct s_14500c5c0_35 *)a1->f0x88_64;
    v94 = (struct s_14500c5c0_51 *)sub_144e36e50(a1->f0x98_64);
    v95 = *(uint128_t *)*(uint64_u *)&local_1dc[12];
    v96 = *(ptr_u *)(v93->f0x2c8_64 + 16);
    v97 = v96->f0x10_16;
    if (v97 != 0) {
        v98 = (struct s_14500c5c0_42 *)v96->f0x8_64;
        v99 = *(uint128_t *)((void *)v98 + ((uint64_t)((uint32_t)v97 - 1) << 5) + 16);
        if (v97 != 1) {
            v100 = v98->f0x20_32;
            v101 = *(uint128_t *)&v98->f0x20_32;
            v102 = *(uint128_t *)((void *)v98 + 48);
            if ((v_fcmp_uge32x4(v95, v_shuffle32x4(v100, v100, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v103 = *(uint128_t *)v98;
                v104 = v102;
                v102 = *(uint128_t *)((void *)v98 + 16);
            } else {
                v105 = (uint64_t)v97 - 1;
                v106 = (void *)v98 + 80;
                v103 = v101;
                for (;;) {
                    if (v105 == 1) goto L_b63;
                    v107 = v106 - 16;
                    v108 = *(uint32_u *)v107;
                    v101 = *(uint128_t *)v107;
                    v104 = *(uint128_t *)v106;
                    if ((v_fcmp_uge32x4(v95, v_shuffle32x4(v108, v108, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v105 = v105 - 1;
                    v106 = v106 + 32;
                    v103 = v101;
                    v102 = v104;
                }
            }
            v99 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fsub32x4(v95, v_shuffle32x4((uint128_t)v103, (uint128_t)v103, 0, 0, 0, 0))), v_fsub32x4(v104, v102), v102);
        }
    } else {
        v109 = (void *)v96->f0x20_64;
        if (v109 == NULL) {
            v99 = 0;
        } else {
            v99 = *(uint128_t *)v109;
        }
    }
L_b63:
    v110 = (struct s_14500c5c0_52 *)a6;
    if (v94 != NULL) {
        v111 = v94->f0x28_32;
        if (v111 != 0) {
            v112 = v96->f0x28_32;
            v113 = *(ptr_u *)(v94->f0x20_64 + ((uint64_t)(v112 % v111) << 3));
            for (; v113 != NULL; v113 = v113->f0x10_64) {
                if (v112 != v113->f0x0_32) continue;
                v114 = (struct s_144e4bf10_0 *)v113->f0x8_64;
                if (v114 == NULL) break;
                v115 = *(uint64_u *)&local_1dc[4];
                *(uint128_t *)local_178 = v95;
                local_1b8 = v99;
                sub_144e4bf10(v114, &local_188, &local_1b8, local_178, v115);
                v116 = local_188;
                goto L_b78;
            }
        }
    }
    local_188 = v99;
    v116 = v99;
L_b78:
    v1->f0x138_64 = v116;
    v1->f0x188_64 = v110->f0x8_64;
    v117 = (uint64_t)a1 + v65 + 0x60d8;
    *(uint8_t *)v117 = 0;
    if (*(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78 + 0x3104) == 1) {
        v118 = *(uint32_u *)((void *)a4 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 784 + 1856);
        *(uint8_t *)v117 = (v118 != 0) & local_1e2;
        v119 = v118 < 16 ? v118 : 16;
    } else {
        v119 = 0;
    }
    v1->f0x220_32 = v119;
    v120 = *(ptr_u *)&g_14a943ab0;
    v121 = v120->f0x1_8;
    if (*(uint8_t *)((void *)a4 + *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) + 1068) == 1) {
        v122 = (void *)a4 + ((uint32_t)v121 << 5);
        v1->f0x164_32 = *(uint32_u *)(v122 + 4160);
        v123 = *(uint64_u *)(v122 + 4152);
        v1->f0x150_64 = v123;
    } else {
        v123 = ((uint64_t)v120 & 0xffffffffffffff00) | v121;
    }
    v1->f0x174_32 = 0;
    return v123;
}

float sub_14500d100(struct s_14500d100_0 *a1, void *a2, void *a3)
{
    float v1, v2;
    uint32_t v3;

    *(uint32_u *)a2 = a1->f0x0_32;
    v1 = a1->f0x4_f32;
    *(float_u *)a3 = v1;
    v2 = *(float_u *)a2;
    if (v2 > v1) {
        *(float_u *)a3 = v2;
        v3 = as_u32(v2);
        v2 = *(float_u *)a2;
    } else {
        v3 = as_u32(v1);
    }
    if (v2 > as_f32(v3)) {
        *(uint32_u *)a2 = v3;
    }
    return as_f32(v3);
}

int32_t sub_14500d140(struct s_14500d140_0 *a1, void *a2, void *a3, struct s_14500d1a0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (v2 != (uint64_t)class_1466d1340__vf7) {
        if (v2 != (uint64_t)class_1466d1380__vf7) {
            ((fn_t)v2)(a1, a2, a3, a4, v1);
        } else {
            class_1466d1380__vf7((struct class_1466d1380 *)(uint64_t)208, a2, a3, a4, v1);
        }
    } else {
        class_1466d1340__vf7((struct class_1466d1340 *)(uint64_t)160, a2, a3, a4, v1);
    }
    return a1->f0x18c_32;
}

int8_t class_1466d1340__vf7(uint64_t a1, void *a2, void *a3, struct s_14500d1a0_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint8_t v5;

    v1 = (void *)a5;
    sub_14500d230(a3, a4, (void *)a4 + 16, (void *)a4 + 32);
    v2 = *(uint128_t *)(a2 + 112);
    v3 = v_fmax_x86_32x4(v2, *(uint128_u *)(a2 + 96));
    v4 = v_fmin_x86_32x4(v2, v3);
    v5 = (uint8_t)((uint32_t)v_fcmp_olt32x4(0, v4) & (uint32_t)v_fcmp_olt32x4(insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v3)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3a83126f)) & 1;
    *(uint8_t *)v1 = v5;
    a4->f0x48_32 = (uint32_t)(v3 >> 64);
    a4->f0x40_64 = v3;
    a4->f0x38_32 = (uint32_t)(v4 >> 64);
    a4->f0x30_64 = v4;
    return v5;
}

uint128_t sub_14500d230(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a1 + 32);
    v3 = *(uint128_t *)(a1 + 16);
    v4 = *(uint128_t *)(a1 + 48);
    v5 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, v4, 2, 6, 3, 7), 0, 4, 1, 5);
    *(uint128_u *)a2 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    *(uint128_u *)a3 = v_shuffle32x4(v5, v6, 2, 6, 3, 7);
    *(uint128_u *)a4 = v7;
    return v7;
}

int8_t sub_14500d270(struct s_14500d270_0 *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v3;

    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 720);
    v1 = ~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((v1 & 7) != 0) {
        v2 = *(uint128_u *)((void *)a1 + 2756);
        v3 = a1->f0xac0_32;
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v3, (uint64_t)v2, 64, 64), v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    }
    return v1;
}

int32_t class_1466d1380__vf7(struct class_1466d1380 *self, void *a2, void *a3, struct s_14500d2d0_3 *a4, uint64_t a5)
{
    v256_t v1;
    uint32_t v2;
    uint8_t local_58[52];

    class_1466d1340__vf7((struct class_1466d1340 *)__noarg, a2, a3, a4, a5);
    *(uint32_u *)&local_58[48] = 0;
    sub_14500d330(a2, local_58);
    v1 = *(v256_u *)local_58;
    *(v256_u *)((void *)a4 + 92) = *(v256_u *)&local_58[16];
    *(v256_u *)((void *)a4 + 76) = v1;
    v2 = *(uint32_u *)&local_58[48];
    a4->f0x3c_32 = v2;
    return v2;
}

int32_t sub_14500d330(void *a1, struct s_14500d330_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6;
    uint64_t v5, v8;
    uint32_t v7;

    a2->f0x30_32 = 0;
    v1 = v_fcmp_olt32x4(*(uint128_t *)(a1 + 112), *(uint128_u *)(a1 + 96)) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v2 = (uint32_t)v1;
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0x3f800000);
    v4 = v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), 0x3f80000000000000);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        v5 = 0;
    } else {
        a2->f0x30_32 = 1;
        *(uint128_t *)a2 = v3;
        v5 = 1;
    }
    v6 = v_fmul32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), u128(0x3f800000, 0x0));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        v7 = v5 + 1;
        a2->f0x30_32 = v7;
        *(uint128_t *)((void *)a2 + ((uint32_t)v5 << 4)) = v4;
        v5 = v7;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        v8 = (uint32_t)v5 << 4;
        a2->f0x30_32 = v5 + 1;
        *(uint128_t *)((void *)a2 + v8) = v6;
        v5 = v8;
    }
    return v5;
}

uint64_t sub_14500d3f0(struct s_14500d3f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17;
    uint64_t v13;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = a1->f0x194_32;
    v2 = a1->f0x198_32;
    v3 = a1->f0x160_32;
    v4 = a1->f0x164_32;
    v5 = a1->f0x168_32;
    v6 = a1->f0x170_32;
    v7 = a1->f0x174_32;
    v8 = a1->f0x178_32;
    v9 = a1->f0x180_32;
    v10 = a1->f0x184_32;
    v11 = a1->f0x188_32;
    v12 = a1->f0x190_32;
    local_118 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_108 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v13 = sub_14500d5a0(a1, local_f8, a3);
    v14 = *(uint128_t *)local_f8;
    v15 = *(uint128_t *)&local_f8[16];
    v16 = *(uint128_t *)&local_f8[32];
    v17 = v_fmuladd32x4(v16, local_108, v_fmuladd32x4(v15, local_118, v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_f8[48])));
    *(uint128_t *)a2 = v_fmuladd32x4(v16, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v14)));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v14)));
    *(uint128_t *)(a2 + 48) = v17;
    return v13;
}

uint64_t sub_14500d5a0(struct s_14500d5a0_0 *a1, struct s_14500d5a0_1 *a2, void *a3)
{
    void *v1, *v5;
    struct s_14500d5a0_32 *v2;
    struct s_14500d5a0_33 *v3;
    v256_t v4;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = (void *)a2 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    v2 = (struct s_14500d5a0_32 *)a1->f0x90_64;
    v3 = (struct s_14500d5a0_33 *)sub_144de57e0(v2->f0x370_64, v2->f0x378_16, 4);
    if ((uint8_t)(uint64_t)v3 != 0) {
        return (uint64_t)v3;
    }
    v4 = *(v256_u *)a3;
    *(v256_u *)v1 = *(v256_u *)(a3 + 32);
    *(v256_u *)a2 = v4;
    v3 = (struct s_14500d5a0_33 *)a1->f0x88_64;
    v5 = (void *)v3->f0x38_64;
    if (*(uint8_t *)(v5 + 402) == 1) {
        v3 = (struct s_14500d5a0_33 *)sub_144e36710(a1, a2, a3);
    }
    if (*(uint8_t *)(v5 + 400) == 1) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)((void *)a2 + 8) = 0;
        *(uint64_u *)((void *)a2 + 16) = 0x3f80000000000000;
        *(uint64_u *)((void *)a2 + 24) = 0;
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0x3f800000;
    }
    return (uint64_t)v3;
}
