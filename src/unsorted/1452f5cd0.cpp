#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f5cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013e80.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006e940.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1404b6840.h"
#include "unsorted/1404c0030.h"
#include "unsorted/14053f600.h"
#include "unsorted/14053f610.h"
#include "unsorted/14053f620.h"
#include "unsorted/14053f630.h"
#include "unsorted/14053f650.h"
#include "unsorted/14053f670.h"
#include "unsorted/14053f6a0.h"
#include "unsorted/14053f6d0.h"
#include "unsorted/14053f700.h"
#include "unsorted/14053f7f0.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/1406382f0.h"
#include "unsorted/140638300.h"
#include "unsorted/141306b00.h"
#include "unsorted/1421143b0.h"
#include "unsorted/142b7c3a0.h"
#include "unsorted/14329d660.h"
#include "unsorted/144795490.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f7c510.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14502f880.h"
#include "unsorted/145046860.h"
#include "unsorted/145046880.h"
#include "unsorted/1450468d0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1452c83e0.h"
#include "unsorted/1452c84d0.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/1452f6e80.h"
#include "unsorted/145362750.h"
#include "unsorted/1454baea0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t class_146336a50__vf11(uint64_t a1, struct s_1452f5cd0_1 *a2, uint64_t a3)
{
    struct s_1452f5cd0_33 *v1;
    struct s_1452f5cd0_34 *v2, *v106, *v113;
    uint64_t v3, v26, v30, v33, v37, v41, v44, v70, v73, v74, v75, v76, v79, v80, v81, v85, v88, v94,
        v97, v98, v99, v100, v104, v105, v108, v110, v111, v112, v115, v116, v120, v121, v127, v130, v131,
        v133, v134, v136, v137;
    struct s_1452f5cd0_35 *v4;
    struct s_1452f5cd0_36 *v5;
    struct s_1452f5cd0_37 *v6;
    uint32_t v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v22, v23, v29, v34, v35, v38, v69, v71,
        v77, v84, v86, v93, v95, v103, v135, v138;
    void *v12, *v16, *v24, *v31, *v32, *v36, *v117, *v132;
    uint128_t v13, v17, v39, v40, v42, v43, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v78, v82, v89, v90, v91, v122, v123, v124, v125,
        v126, v128, v129;
    uint8_t v25;
    float v27, v48, v68, v83, v92, v107, v109, v114;
    struct s_1452f5cd0_39 *v28;
    struct s_1452f5cd0_42 *v45;
    bool v72, v87, v96;
    int32_t v101, v102;
    struct s_1452f5cd0_43 *v118;
    struct s_1402c5990_1 *v119;
    uint8_t local_2da8[104];
    uint8_t local_2d3c[12];
    uint8_t local_2d30[40];
    uint8_t local_2d08[88];
    uint64_t local_2cb0;
    uint8_t local_2ca8[48];
    uint8_t local_2c78[24];
    uint128_t local_2c58;
    uint128_t local_2c48;
    uint128_t local_2c38;
    uint128_t local_2c28;
    uint8_t local_2c18[32];
    uint8_t local_2bf8[32];
    uint8_t local_2bd8[4800];
    uint8_t local_1918[64];
    uint8_t local_18d8[5553];
    uint8_t local_318[548];

    __chkstk();
    v1 = (struct s_1452f5cd0_33 *)a2->f0x18_64;
    v2 = (struct s_1452f5cd0_34 *)a2->f0x20_64;
    *(uint64_u *)&local_2d08[72] = a3;
    v3 = sub_144e258f0(v1);
    if (v3 == 0) {
        return v3;
    }
    v4 = (struct s_1452f5cd0_35 *)sub_144dd1230(v1->f0x9c_32);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    if ((v4->f0x10_8 & 1) == 0) {
        return (uint64_t)v4;
    }
    *(ptr_u *)&local_2da8[88] = v4;
    ((struct class_146334668 *)((struct class_146334668 *)local_2c18))->ctor();
    ((struct class_146334668 *)(local_2c18))->sub_145046880(((struct s_140252ef0_32 *)(sub_1450468d0(((struct s_1450468d0_0 *)(sub_144f7c720(v2->f0x8_64))), v1))), v3, ((struct s_1450468b0_0 *)(v2)));
    v5 = (struct s_1452f5cd0_36 *)sub_144fe37f0(v1->f0x9c_32);
    *(uint64_u *)&local_2d08[64] = v3;
    if (v5 == NULL) {
        v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
        *(uint64_u *)&local_2d3c[4] = 0;
    } else {
        v7 = v5->f0x30_32;
        v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
        if (v7 == 0) {
            *(uint64_u *)&local_2d3c[4] = 0;
        } else {
            v8 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (void *)v5->f0x38_64;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & (v7 - 1);
                v16 = ((char *)(v12)) + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v8) goto continue_1452f5e70;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) {
                            *(uint64_u *)&local_2d3c[4] = 0;
                            goto L_b14;
                        }
                        v5 = ((struct s_140049ac0_32 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3))));
                        *(ptr_u *)&local_2d3c[4] = v5;
                        goto L_b14;
                    continue_1452f5e70:
                        v22 = (v19 - 1) & v19;
                        v19 = v22;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
            *(uint64_u *)&local_2d3c[4] = 0;
        }
    }
L_b14:
    v23 = v2->f0x14c_32;
    if (v23 == 0) {
        return (uint64_t)v5;
    }
    v24 = (void *)v2->f0x150_64;
    *(ptr_u *)&local_2da8[96] = v2;
    *(ptr_u *)&local_2d08[80] = ((char *)(v24)) + ((uint64_t)v23 << 5);
    do {
        a2->f0x28_64 = (uint64_t)v24;
        v25 = v6->f0x10_8;
        v26 = sub_1452f6c00(a2);
        *(uint64_u *)&local_2bf8[24] = 150;
        if ((uint8_t)v26 == 0 || (v25 & 1) == 0) {
            v27 = 0.0f;
        } else {
            *(uint128_t *)local_2ca8 = 0;
            *(uint32_u *)&local_2ca8[16] = 0;
            *(uint128_u *)&local_2ca8[24] = 0;
            *(uint64_u *)&local_2ca8[40] = 0;
            sub_140178040(((struct s_140178040_0 *)(local_2ca8)), &g_14a020cb0, v1, 0);
            *(ptr_u *)&local_2ca8[40] = v24;
            v28 = ((struct s_14061c510_32 *)(*(ptr_u *)v24));
            v29 = *(uint32_u *)(v28->f0x10_64 + 28);
            *(uint32_u *)&local_2d30[36] = v29;
            if (v29 == 0) {
                v27 = 0.0f;
            } else if ((v28->f0x18_8 & 1) == 0) {
                v27 = 0.0f;
            } else {
                *(ptr_u *)&local_2da8[80] = v28;
                v30 = 0;
                v27 = 0.0f;
                for (;;) {
                    v31 = (void *)sub_1452c83e0(v28, (uint32_t)v30);
                    sub_1452c84d0(*(uint64_u *)&local_2c18[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_2c18[24])), ((struct class_146334660 *)(local_2d30)), v31);
                    v32 = *(ptr_u *)&local_2d30[8];
                    if (v32 == NULL) {
                        v28 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                    } else if (*(uint64_u *)&local_2d30[16] == 0) {
                        v28 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                    } else {
                        v33 = ((uint64_t)(sub_140252dd0(&g_149e48758, ((struct s_140252dd0_1 *)(local_2ca8)))));
                        v34 = *(uint32_u *)v32;
                        v35 = *(uint32_u *)v33;
                        v36 = *(ptr_u *)&local_2d30[8];
                        v37 = ((uint64_t)(sub_140252dd0(&g_149e48760, ((struct s_140252dd0_1 *)(local_2ca8)))));
                        if (*(uint32_u *)v36 == *(uint32_u *)v37) {
                            v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
                            v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                            v28 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                        } else if (v34 == v35) {
                            sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_1918)));
                            v38 = *(uint32_u *)sub_140252dd0(&g_149e48760, ((struct s_140252dd0_1 *)(local_2ca8)));
                            sub_14018fb70(((struct s_14018fb70_0 *)(local_1918)), ((struct class_146334660 *)(local_2c78)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v38);
                            v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
                            if (*(uint64_u *)&local_2c78[8] == 0 || *(uint64_u *)&local_2c78[16] == 0) {
                                sub_145105fd0(((struct class_146334660 *)(local_2c78)), ((struct s_1404184a0_37 *)(local_2d30)));
                            }
                            sub_14053fbe0(((struct s_1404184a0_37 *)(local_2d30)), local_1918);
                            v39 = *(uint128_t *)&local_1918[48];
                            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            sub_1404c0e20(((struct s_14003d350_38 *)(local_1918)));
                            v41 = sub_1404c0ed0(((struct s_1404184a0_37 *)(local_2d30)), ((struct s_14003d350_38 *)(local_1918)));
                            v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                            if ((uint8_t)v41 == 0) {
                                sub_1454baea0(((struct s_1404184a0_37 *)(local_2d30)), local_2d08);
                                v42 = *(uint128_t *)&local_2d08[16];
                                v43 = *(uint128_t *)local_2d08;
                                v44 = (uint64_t)local_2d08;
                            } else {
                                sub_14053f700(((struct s_140071ee0_34 *)(local_1918)), local_2d08);
                                v42 = *(uint128_t *)&local_2d08[16];
                                v43 = *(uint128_t *)local_2d08;
                                v44 = (uint64_t)local_2d08;
                            }
                            v45 = ((struct s_1405a7db0_53 *)(*(ptr_u *)&local_2d3c[4]));
                            if (v45 == NULL) {
                                v46 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
                            } else {
                                v47 = v_fsub32x4(v42, v43);
                                v48 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2)), v45->f0xbc_f32, as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2)));
                                sub_1452f6e80(((struct s_1404184a0_37 *)(local_2d30)), ((struct s_140118050_0 *)(v44)));
                                v49 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                                v50 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                v51 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                                v52 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                                v53 = *(uint32_u *)&local_2d08[4];
                                v54 = *(uint32_u *)&local_2d08[8];
                                v55 = *(uint32_u *)&local_2d08[24];
                                v56 = *(uint32_u *)&local_2d08[40];
                                v57 = *(uint32_u *)&local_2d08[56];
                                v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v59 = *(uint32_u *)local_2d08;
                                v60 = *(uint32_u *)&local_2d08[16];
                                v61 = *(uint32_u *)&local_2d08[20];
                                v62 = *(uint32_u *)&local_2d08[36];
                                v63 = *(uint32_u *)&local_2d08[32];
                                v64 = *(uint32_u *)&local_2d08[52];
                                v65 = *(uint32_u *)&local_2d08[48];
                                v66 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3))));
                                v67 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)v47), as_f32((uint32_t)v43)));
                                v46 = v_fmuladd32x4(v_fmuladd32x4(v49, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v51))), v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v49, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v51))), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v49, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v51))), v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v50)))))));
                            }
                            sub_145362750(((void *)(v44)));
                            local_2c28 = v46;
                            *(uint128_u *)&local_2da8[32] = 0;
                            if ((uint32_t)sub_144f413e0(&local_2c28, local_2d3c, 1, 0, *(uint64_u *)&local_2da8[32], __unset(stack_30), 1, v44, 0) == 0) {
                                v28 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                            } else {
                                v28 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                                v68 = *(float_u *)local_2d3c - as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2));
                                if (v68 > 0.0f) {
                                    v69 = *(uint32_u *)&local_2bf8[24];
                                    v27 = v68 + v27;
                                    v70 = *(uint32_u *)&local_2bf8[28];
                                    for (;;) {
                                        if ((uint32_t)v70 == v69) break;
                                        v71 = *(uint32_u *)&local_2bf8[28];
                                        v72 = (uint32_t)v70 == v71;
                                        *(uint32_u *)&local_2bf8[28] = v72 ? (uint32_t)(v70 + 1) : v71;
                                        v73 = v72 ? v70 : (uint64_t)v71;
                                        if ((uint32_t)v70 == v71) {
                                            v74 = (uint32_t)v73;
                                            v75 = (uint64_t)local_2bd8;
                                            v76 = (uint64_t)local_2c78;
                                            ((struct class_146334660 *)((struct class_146334660 *)((v74 << 5) + v75)))->ctor_3(((struct s_1404184a0_37 *)(v76)));
                                            break;
                                        }
                                        v70 = v73;
                                    }
                                }
                            }
                        } else {
                            v77 = *(uint32_u *)&local_2bf8[28];
                            v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
                            if (v77 != 0) {
                                v78 = *(uint128_u *)&local_2d30[8];
                                v79 = (uint64_t)v77 << 5;
                                v80 = (uint64_t)local_2bd8;
                                v81 = v79;
                                for (;;) {
                                    if (v78 == *(uint128_u *)(v80 + 8)) break;
                                    if (v81 == 32) {
                                        v80 = (uint64_t)local_2da8 + v79 + 464;
                                        break;
                                    }
                                    v80 = v80 + 32;
                                    v81 = v81 - 32;
                                }
                            } else {
                                v80 = (uint64_t)local_2bd8;
                            }
                            if (v80 != ((uint64_t)*(uint32_u *)&local_2bf8[28] << 5) + (uint64_t)local_2bd8) {
                                v28 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                                v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                            } else if (*(uint32_u *)&local_2bf8[28] == *(uint32_u *)&local_2bf8[24]) {
                                v28 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                                v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                            } else if (*(uint8_t *)(*(uint64_u *)&local_2d30[8] + 124) == 1) {
                                sub_142b7c3a0(((struct s_1404184a0_37 *)(local_2d30)), local_1918, local_2d08);
                                v82 = v_fmin_x86_32x4(*(uint128_t *)local_1918, *(uint128_u *)local_2d08);
                                sub_145362750(local_2c78);
                                *(uint128_t *)local_2bf8 = v82;
                                *(uint128_u *)&local_2da8[32] = 0;
                                if ((uint32_t)sub_144f413e0(local_2bf8, local_2d3c, 1, 0, *(uint64_u *)&local_2da8[32], __unset(stack_30), 1, ((uint64_t)(local_2c78)), 0) != 0) {
                                    v83 = *(float_u *)local_2d3c - as_f32((uint32_t)v_shuffle64x2(v82, v82, 1, 2));
                                    if (v83 > 0.0f) {
                                        v84 = *(uint32_u *)&local_2bf8[24];
                                        v27 = v83 + v27;
                                        v85 = *(uint32_u *)&local_2bf8[28];
                                        for (;;) {
                                            if ((uint32_t)v85 == v84) break;
                                            v86 = *(uint32_u *)&local_2bf8[28];
                                            v87 = (uint32_t)v85 == v86;
                                            *(uint32_u *)&local_2bf8[28] = v87 ? (uint32_t)(v85 + 1) : v86;
                                            v88 = v87 ? v85 : (uint64_t)v86;
                                            if ((uint32_t)v85 == v86) {
                                                ((struct class_146334660 *)((struct class_146334660 *)(((uint64_t)(uint32_t)v88 << 5) + (uint64_t)local_2bd8)))->ctor_3(((struct s_1404184a0_37 *)(local_2d30)));
                                                break;
                                            }
                                            v85 = v88;
                                        }
                                    }
                                }
                                v28 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                                v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
                                v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                            } else {
                                sub_14053fbe0(((struct s_1404184a0_37 *)(local_2d30)), local_1918);
                                v89 = *(uint128_t *)&local_1918[48];
                                v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v91 = v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v89);
                                sub_145362750(local_1918);
                                local_2c38 = v91;
                                *(uint128_u *)&local_2da8[32] = 0;
                                if ((uint32_t)sub_144f413e0(&local_2c38, local_2d08, 1, 0, *(uint64_u *)&local_2da8[32], __unset(stack_30), 1, ((uint64_t)(local_1918)), 0) == 0) {
                                    v28 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                                    v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                                } else {
                                    v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                                    v28 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                                    v92 = *(float_u *)local_2d08 - as_f32((uint32_t)v_shuffle64x2(v91, v91, 1, 2));
                                    if (v92 > 0.0f) {
                                        v93 = *(uint32_u *)&local_2bf8[24];
                                        v27 = v92 + v27;
                                        v94 = *(uint32_u *)&local_2bf8[28];
                                        for (;;) {
                                            if ((uint32_t)v94 == v93) break;
                                            v95 = *(uint32_u *)&local_2bf8[28];
                                            v96 = (uint32_t)v94 == v95;
                                            *(uint32_u *)&local_2bf8[28] = v96 ? (uint32_t)(v94 + 1) : v95;
                                            v97 = v96 ? v94 : (uint64_t)v95;
                                            if ((uint32_t)v94 == v95) {
                                                v98 = (uint32_t)v97;
                                                v99 = (uint64_t)local_2bd8;
                                                v100 = (uint64_t)local_2d30;
                                                ((struct class_146334660 *)((struct class_146334660 *)((v98 << 5) + v99)))->ctor_3(((struct s_1404184a0_37 *)(v100)));
                                                break;
                                            }
                                            v94 = v97;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v101 = (uint32_t)v30 + 1;
                    v102 = *(uint32_u *)(v28->f0x10_64 + 28);
                    if (v101 >= v102) {
                        v30 = (uint32_t)v101;
                    } else {
                        v30 = (uint32_t)v101;
                        while ((int32_t)(v30 - 1) > 30 || !((*(uint32_u *)(((char *)((void *)v28)) + ((uint64_t)((uint32_t)v30 >> 5) << 2) + 24) >> ((uint32_t)v30 & 0x1f)) & 1)) {
                            v103 = (uint32_t)v30 + 1;
                            if ((uint32_t)v102 == v103) {
                                v30 = (uint32_t)v102;
                                break;
                            }
                            v30 = v103;
                        }
                    }
                    if ((uint32_t)v30 == *(uint32_u *)&local_2d30[36]) break;
                }
            }
        }
        *(uint32_u *)&local_2ca8[8] = *(uint32_u *)*(uint64_u *)v24 + 0x48e6ecb6;
        if (*(uint32_u *)&local_2bf8[28] != 0) {
            v104 = a2->f0x0_64;
            v105 = a2->f0x28_64;
            v106 = (struct s_1452f5cd0_34 *)a2->f0x20_64;
            v107 = (float)(int64_t)(uint64_t)*(uint32_u *)&local_2bf8[28];
            v108 = a2->f0x8_64;
            *(uint32_u *)&local_1918[16] = 0;
            *(uint128_t *)local_1918 = 0;
            *(uint128_u *)&local_1918[24] = 0;
            *(uint64_u *)&local_1918[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v104, v106, ((void *)(v105)), v108);
            v109 = *(float_u *)sub_144fb42c0(&g_149e48738, ((struct s_140252dd0_1 *)(local_1918)));
            v110 = a2->f0x0_64;
            v111 = a2->f0x8_64;
            v112 = a2->f0x28_64;
            v113 = (struct s_1452f5cd0_34 *)a2->f0x20_64;
            *(uint32_u *)&local_2d08[16] = 0;
            *(uint128_t *)local_2d08 = 0;
            *(uint64_u *)&local_2d08[40] = 0;
            *(uint128_u *)&local_2d08[24] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_2d08)), v110, v113, ((void *)(v112)), v111);
            v114 = v109 + v27 * *(float_u *)sub_144fb42c0(&g_149e48740, ((struct s_140252dd0_1 *)(local_2d08))) / v107;
            v115 = ((uint64_t)(sub_14053f6a0(v2->f0x13c_32, ((struct s_14053f6a0_1 *)(v2->f0x140_64)), *(uint32_u *)&local_2ca8[8])));
            if (v115 != 0) {
                sub_14053f630(((struct s_14053f630_0 *)(v115 + 5632)), v114);
                v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
                if (*(uint32_u *)&local_2bf8[28] != 0) {
                    v116 = (uint64_t)local_2bd8;
                    do {
                        sub_14053f670(((struct s_14053f670_0 *)(v115 + 64)), ((struct s_1404184a0_37 *)(v116)));
                        v116 = v116 + 32;
                    } while (v116 != ((uint64_t)*(uint32_u *)&local_2bf8[28] << 5) + (uint64_t)local_2bd8);
                }
            } else {
                v117 = (void *)*(uint64_t __seg_gs *)0x58;
                v118 = ((struct s_140003fc0_33 *)(*(ptr_u *)v117));
                sub_14053f620(((struct s_1404b6850_0 *)(local_1918)));
                *(uint64_u *)local_318 = 1000;
                *(uint64_u *)&local_318[8] = 123;
                *(uint32_u *)&local_318[508] = 0x1ffff;
                *(uint64_u *)&local_318[512] = 0;
                *(uint64_u *)&local_318[520] = 0x100000000;
                *(uint32_u *)&local_318[528] = 0;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v117)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v119 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_2d08[64]));
                v120 = v118->f0x1448_64;
                if (v120 == 0) {
                    *(uint32_u *)&local_318[532] = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v120 = v118->f0x1448_64;
                }
                if (v120 == 0) {
                    *(uint32_u *)&local_318[536] = 0;
                }
                *(uint8_t *)&local_318[540] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v120 = v118->f0x1448_64;
                }
                if (v120 == 0) {
                    *(uint32_u *)&local_318[544] = 0;
                }
                *(uint8_t *)&local_318[532] = *(uint8_t *)&local_318[532] | 1;
                sub_14053f630(((struct s_14053f630_0 *)(local_318)), v114);
                sub_14053f610(((struct s_14053f610_0 *)(local_318)), 11);
                sub_14053f650(((struct s_14053f610_0 *)(local_318)), ((void *)(*(uint64_u *)v24)));
                v121 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
                local_2c48 = u128(0x3f800000, 0x0);
                v122 = *(uint128_t *)(((char *)((void *)v119)) + 128);
                v123 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v124 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v123, v123, 1, 3), v122);
                v125 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v126 = v_fround_rtz32x4(v_fmul32x4(v124, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v125), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v125, v125)));
                v127 = v_truncsats32to16x4(v_ftosi_rtz32x4(v126));
                v128 = v_shuffle32x4(v_shuffle32x4(v124, v_fmuladd32x4(v_fneg32x4(v126), u128(0x4200000042000000, 0x4200000042000000), v124), 4, 5, 2, 3), ((uint128_t)v127 << 64) | v127, 0, 1, 2, 4);
                v129 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v128, v128, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_2c58 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v129, v129, 1, 3), v128);
                sub_1451986d0(v119, ((struct s_1402c5990_0 *)(&local_2cb0)));
                sub_140541120(((struct s_140150b70_32 *)(local_2d08)), local_2cb0, &local_2c58, &local_2c48, v121);
                sub_14053f7f0(((struct s_1404b6850_0 *)(local_1918)), local_2d08);
                sub_14053f6d0(((struct s_1404b6850_0 *)(local_1918)));
                if (*(uint32_u *)&local_2bf8[28] != 0) {
                    v130 = (uint64_t)local_2bd8;
                    do {
                        sub_14053f670(((struct s_14053f670_0 *)(local_18d8)), ((struct s_1404184a0_37 *)(v130)));
                        v130 = v130 + 32;
                    } while (v130 != ((uint64_t)*(uint32_u *)&local_2bf8[28] << 5) + (uint64_t)local_2bd8);
                }
                v131 = sub_1406382f0(*(uint8_t *)&local_18d8[5552]);
                v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
                if ((uint8_t)v131 != 0) {
                    sub_140638300(((struct s_1404b6850_0 *)(local_1918)));
                }
                v132 = *(ptr_u *)&local_2d08[72];
                *(uint8_t *)&local_18d8[5546] = *(uint8_t *)&local_18d8[5546] | 1;
                *(uint64_u *)&local_18d8[4816] = 0;
                *(uint64_u *)&local_18d8[4824] = 0x3f800000;
                *(uint64_u *)&local_18d8[4832] = 0;
                *(uint64_u *)&local_18d8[4840] = 0xa4360175;
                v133 = *(uint64_u *)v132;
                v134 = *(uint64_u *)(((char *)(v132)) + 8);
                if (v133 == 0) {
                    ((fn_t)v134)(local_1918, local_2ca8);
                } else {
                    ((fn_t)v134)(v133, local_1918, local_2ca8);
                }
                *(uint64_u *)&local_318[8] = 123;
                sub_1404b6840(((struct s_1404b6850_0 *)(local_1918)));
            }
        }
        v135 = *(uint32_u *)&local_2bf8[28];
        if (v135 == 0) goto continue_b20;
        v136 = (uint64_t)local_2bd8;
        v137 = (uint64_t)v135 << 5;
        for (;;) {
            VCALL(v136, 0)(v136, 0);
            if (v137 == 32) break;
            v136 = v136 + 32;
            v137 = v137 - 32;
        }
    continue_b20:
        v138 = *(uint32_u *)&local_2bf8[28];
        *(uint32_u *)&local_2bf8[28] = 0;
        v24 = ((char *)(v24)) + 32;
    } while ((uint64_t)v24 != *(uint64_u *)&local_2d08[80]);
    return v138;
}

int8_t sub_1452f6c00(struct s_1452f6c00_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7, v8, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24;
    struct s_1452f6e20_2 *v4, *v9, *v14, *v18, *v22;
    struct s_1452f6c00_32 *v5;
    uint8_t v10;
    float v25, v26;
    uint8_t local_98[48];
    uint8_t local_68[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x28_64;
    v4 = (struct s_1452f6e20_2 *)a1->f0x20_64;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v1, v4, ((void *)(v3)), v2);
    if (*(uint8_t *)sub_14502f880(&g_149e48750, ((struct s_140252dd0_1 *)(local_98))) != 1) {
        return 0;
    }
    v5 = (struct s_1452f6c00_32 *)sub_145105480(a1);
    v6 = a1->f0x8_64;
    v7 = a1->f0x0_64;
    v8 = a1->f0x28_64;
    v9 = (struct s_1452f6e20_2 *)a1->f0x20_64;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v7, v9, ((void *)(v8)), v6);
    if (*(uint8_t *)sub_14502f880(&g_149e48768, ((struct s_140252dd0_1 *)(local_98))) != 1) {
        v10 = 0;
    } else {
        v11 = a1->f0x0_64;
        v12 = a1->f0x8_64;
        v13 = a1->f0x28_64;
        v14 = (struct s_1452f6e20_2 *)a1->f0x20_64;
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[16] = 0;
        *(uint128_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_68)), v11, v14, ((void *)(v13)), v12);
        v10 = *(uint8_t *)sub_14502f880(&g_149e48770, ((struct s_140252dd0_1 *)(local_68))) ^ 1;
    }
    v15 = a1->f0x0_64;
    v16 = a1->f0x8_64;
    v17 = a1->f0x28_64;
    v18 = (struct s_1452f6e20_2 *)a1->f0x20_64;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v15, v18, ((void *)(v17)), v16);
    if (*(uint8_t *)sub_14502f880(&g_149e48778, ((struct s_140252dd0_1 *)(local_98))) == 1) {
        v19 = a1->f0x0_64;
        v20 = a1->f0x8_64;
        v21 = a1->f0x28_64;
        v22 = (struct s_1452f6e20_2 *)a1->f0x20_64;
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[16] = 0;
        *(uint128_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_68)), v19, v22, ((void *)(v21)), v20);
        v23 = ((uint64_t)(sub_14502f880(&g_149e48780, ((struct s_140252dd0_1 *)(local_68)))));
        v24 = (v23 & 0xffffffffffffff00) | (*(uint8_t *)v23 ^ 1);
    } else {
        v24 = 0;
    }
    if (((v10 | (uint8_t)v24) & 1) == 0) {
        return 1;
    }
    if (v5 == NULL) {
        return 0;
    }
    v25 = v5->f0x10_f32;
    v24 = v5->f0x8_64;
    if (v24 == 0) {
        v24 = *(uint64_u *)(v5->f0x0_64 + 16) + 8;
    }
    v26 = *(float_u *)v24;
    if (v25 != v26) {
        return 0;
    }
    return 1;
}
