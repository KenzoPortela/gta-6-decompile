#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451092e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401da390.h"
#include "unsorted/1401da3f0.h"
#include "unsorted/140253860.h"
#include "unsorted/1403099a0.h"
#include "unsorted/140323580.h"
#include "unsorted/140989c90.h"
#include "unsorted/140b1e4c0.h"
#include "unsorted/140bda5b0.h"
#include "unsorted/1421f8400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144fd0820.h"
#include "unsorted/144fd0870.h"
#include "unsorted/144ff6880.h"
#include "unsorted/1450a1260.h"
#include "unsorted/14523b630.h"
#include "unsorted/145559d90.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1451092e0(struct s_1451092e0_0 *a1, struct s_1451092e0_1 *a2, struct s_1451092e0_2 *a3, uint32_t a4)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v17, v24, v26, v73, v75, v77, v78;
    uint64_t v2, v4, v16, v18, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v41, v81, v85, v88, v91,
        v93, v94, v97, v100, v105, v110, v112, v114;
    void *v3, *v9, *v19, *v27, *v39, *v40, *v79, *v80, *v82, *v83, *v84, *v86, *v87, *v89, *v90, *v92,
        *v95, *v96, *v98, *v99, *v101, *v102, *v103, *v108, *v111;
    uint128_t v6, v10, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    struct s_1451092e0_33 *v15;
    struct s_1451092e0_35 *v20, *v22;
    uint8_t v21, v23;
    struct s_1451092e0_37 *v25;
    struct s_1451092e0_39 *v30;
    float v71, v107;
    uint16_t v72, v74, v76, v106;
    struct s_1451092e0_41 *v104;
    struct s_140254250_0 *v109;
    struct s_1451092e0_42 *v113;
    uint64_t local_110;
    uint16_t local_102;
    uint64_t local_100;
    uint8_t local_f8[80];
    uint8_t local_a8[40];
    uint64_t local_80;

    a3->f0x7c_8 = 1;
    local_110 = (uint64_t)a3;
    v1 = *(uint32_u *)&g_1471291e8;
    if (v1 != 0) {
        v2 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_1471291f0;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 1168;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 72) != (uint64_t)a1) goto continue_14510960d;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_b18;
                    v15 = (struct s_1451092e0_33 *)((v14 != -1 ? (uint64_t)v3 + (uint64_t)(v14 >> 4) * 1168 + (uint64_t)(v13 & 0xf) * 72 + 16 : 0) + 8);
                    v16 = 0;
                    goto L_b7;
                continue_14510960d:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b18:
    if (a2->f0x46_8 != 1) {
        v18 = 0;
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = (void *)*(uint64_t __seg_gs *)0x58;
        v20 = *(ptr_u *)v19;
        v21 = *(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v20->f0x190_16 = 0;
        v20->f0x1a0_16 = 0;
        v20->f0x1b8_64 = 0;
        v20->f0x1b0_16 = 0;
        if (v21 == 0) {
            sub_1455db994();
        }
    } else {
        v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v22->f0x190_16 = 0;
        v22->f0x1a0_16 = 0;
        v22->f0x1b8_64 = 0;
        v22->f0x1b0_16 = 0;
    }
    if ((uint8_t)sub_1421fbdf0(a1) == 0) {
        if (!((a4 >> 8) & 1)) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
        v23 = a1->f0x30_8;
        if (v23 == 4) {
            v24 = a1->f0x9c_32;
            if ((uint8_t)sub_144ff6880(v24) == 0) {
                v18 = 0;
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
            }
            v25 = (struct s_1451092e0_37 *)(sub_14523b630(v24) + 48);
        } else {
            if (v23 != 3) {
                v18 = 0;
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
            }
            v25 = (struct s_1451092e0_37 *)(sub_1450a16e0(a1->f0x9c_32) + 200);
        }
        *(uint8_t *)(local_110 + 122) = ((*(uint8_t *)&g_147129154 ^ 1) << 1) + 1;
        v26 = v25->f0x244_32;
        if (v26 == 0) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
        v27 = (void *)v25->f0x248_64;
        v18 = 0;
        v28 = (uint64_t)v26 << 2;
        do {
            v29 = sub_144fd0820(*(uint32_u *)v27);
            v30 = (struct s_1451092e0_39 *)local_110;
            v31 = (uint32_t)v29;
            v32 = v30->f0x68_64;
            v33 = (a2->f0xc18_64 ^ v32) * 0x9ddfea08eb382d69;
            v34 = ((v33 >> 47) ^ (v32 ^ v33)) * 0x9ddfea08eb382d69;
            v35 = ((((v34 >> 47) ^ v34) * 0x9ddfea08eb382d69) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
            v36 = ((v35 >> 47) ^ ((uint64_t)a1 ^ v35)) * 0x9ddfea08eb382d69;
            v37 = ((((v36 >> 47) ^ v36) * 0x9ddfea08eb382d69) ^ v31) * 0x9ddfea08eb382d69;
            v38 = ((v37 >> 47) ^ (v31 ^ v37)) * 0x9ddfea08eb382d69;
            v18 = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 | (uint8_t)sub_144fd0870(v27, v30, ((v38 >> 47) ^ v38) * 0x9ddfea08eb382d69));
            v27 = v27 + 4;
            v28 = v28 - 4;
        } while (v28 != 0);
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
    }
    v39 = (void *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = (void *)*(uint64_t __seg_gs *)0x58;
    }
    v15 = (struct s_1451092e0_33 *)(*(uint64_u *)v39 + 392);
    v16 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    a3 = (struct s_1451092e0_2 *)local_110;
L_b7:
    if (v15->f0x8_16 == 0 && v15->f0x28_16 == 0) {
        v18 = 0;
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
    }
    v40 = (void *)a1->f0x0_64;
    *(uint64_u *)&local_f8[64] = v16;
    v41 = *(uint64_u *)(v40 + 560);
    if (v41 != (uint64_t)class_1462e6510__vf70) {
        ((fn_t)v41)(a1, local_a8, v16);
    } else {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_a8);
    }
    v42 = *(uint128_t *)((void *)a1 + 112);
    v43 = *(uint128_t *)((void *)a1 + 80);
    v44 = *(uint128_t *)((void *)a1 + 64);
    v45 = *(uint128_t *)((void *)a1 + 96);
    *(ptr_u *)&local_f8[16] = v15;
    *(ptr_u *)&local_f8[48] = a1;
    v46 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v47 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
    v49 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v42);
    v52 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v53 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v54 = v_fmuladd32x4(v_fneg32x4(v47), v53, v_fmul32x4(v46, v52));
    v55 = v_fmuladd32x4(v_fneg32x4(v52), v49, v_fmul32x4(v48, v53));
    v56 = v_fmuladd32x4(v_fneg32x4(v48), v46, v_fmul32x4(v49, v47));
    v57 = v_shuffle32x4(v_fmul32x4(v54, v45), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rcpps(v59);
    v61 = v_shuffle32x4(v56, v54, 0, 4, 1, 5);
    v62 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60);
    v63 = v_shuffle32x4(v55, 0, 0, 4, 1, 5);
    v64 = (uint32_t)v51;
    v65 = v_fmul32x4(v62, v_shuffle32x4(v61, v63, 0, 4, 1, 5));
    v66 = v_fmul32x4(v62, v_shuffle32x4(v61, v63, 2, 6, 3, 7));
    v67 = v_fmul32x4(v62, v_shuffle32x4(v_shuffle32x4(v56, v54, 2, 6, 3, 7), v_shuffle32x4(v55, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    *(uint128_t *)local_f8 = *(uint128_t *)((void *)a2 + 3040);
    v68 = *(uint32_u *)local_f8;
    v69 = *(uint32_u *)&local_f8[4];
    v70 = *(uint32_u *)&local_f8[8];
    v71 = *(float_u *)&g_147129140;
    *(uint128_t *)local_f8 = v_fmuladd32x4(v67, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v67, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v65)))))));
    v72 = v15->f0x28_16;
    v73 = a3->f0x1c_32;
    v74 = v15->f0x8_16;
    local_102 = v72;
    v75 = v73 + 1 - (v72 == 0) + v74;
    if (a3->f0x18_32 >= v75) {
        v76 = v74;
    } else {
        *(ptr_u *)&local_f8[56] = a2;
        if (v75 < 2) {
            local_100 = (uint64_t)a3 + 40;
            v77 = v73;
        } else {
            local_100 = sub_1401da3f0((uint64_t)v75 << 6);
            v77 = a3->f0x1c_32;
        }
        if (v77 == 0) {
            v78 = v75;
        } else {
            v79 = (void *)a3->f0x20_64;
            v80 = (void *)local_100;
            *(uint32_u *)&local_f8[44] = v75;
            v81 = (uint64_t)v77 << 6;
            v82 = v80 + 16;
            v83 = v79 + 16;
            *(ptr_u *)&local_f8[72] = v79 + 8;
            *(ptr_u *)&local_f8[24] = v82;
            v84 = v80;
            v85 = 0;
            v86 = v79;
            do {
                if ((uint64_t)v84 + v85 == 0) goto continue_b43;
                v87 = v82 + v85;
                v88 = (uint64_t)v80 + 48 + v85;
                v89 = (void *)(v88 - 40);
                *(ptr_u *)v89 = v87;
                v90 = (void *)(v88 - 48);
                *(uint64_u *)v90 = 4;
                v91 = (uint64_t)v79 + 48 + v85;
                v92 = (void *)(v91 - 48);
                v93 = *(uint64_u *)v92;
                v94 = (uint32_t)(v93 >> 32);
                if ((((uint32_t)v93 > 4) | ((uint32_t)(v93 >> 32) == 0)) != 1) {
                    *(ptr_u *)&local_f8[32] = v87;
                    if ((uint32_t)(v93 >> 32) >= 5) {
                        v87 = (void *)sub_144d9c140(8, v94 << 3);
                        if (v87 == NULL) {
                            v87 = *(ptr_u *)&local_f8[32];
                        }
                        *(ptr_u *)v89 = v87;
                        *(uint32_u *)v90 = (uint32_t)(v93 >> 32);
                        v94 = *(uint32_u *)(v91 - 44);
                    }
                    memcpy(v87, *(uint64_u *)(v91 - 40), (uint64_t)(uint32_t)v94 << 3);
                    v95 = *(ptr_u *)v89;
                    v87 = *(ptr_u *)&local_f8[32];
                    *(uint64_u *)v90 = *(uint64_u *)v92;
                    *(uint64_u *)v92 = 0;
                    if (v87 != v95 && v95 != NULL) {
                        sub_144d9c130(v95);
                        v87 = *(ptr_u *)&local_f8[32];
                    }
                    v96 = v86 + 8;
                    v84 = (void *)local_100;
                    v82 = *(ptr_u *)&local_f8[24];
                } else {
                    v97 = *(uint64_u *)&local_f8[72];
                    *(uint64_u *)v90 = v93;
                    *(uint32_u *)(v91 - 44) = 0;
                    v96 = (void *)(v97 + v85);
                }
                *(ptr_u *)v89 = v87;
                v98 = v83 + v85;
                v99 = *(ptr_u *)v96;
                if (v98 != v99) {
                    *(ptr_u *)v89 = v99;
                    *(ptr_u *)v96 = v98;
                }
                *(uint32_u *)v92 = 4;
                a3 = (struct s_1451092e0_2 *)local_110;
                v100 = *(uint64_u *)v91;
                *(uint64_u *)(v88 + 6) = *(uint64_u *)(v91 + 6);
                *(uint64_u *)v88 = v100;
            continue_b43:
                v85 = v85 + 64;
                v86 = v86 + 64;
            } while (v81 != v85);
            v78 = *(uint32_u *)&local_f8[44];
            do {
                *(uint32_u *)(v83 - 12) = 0;
                v101 = v83 - 8;
                v102 = *(ptr_u *)v101;
                if (((v102 == NULL) | (v83 == v102)) == 0) {
                    sub_144d9c130(v102);
                }
                *(uint32_u *)(v83 - 16) = 4;
                *(uint64_u *)v101 = 0;
                v83 = v83 + 64;
                v81 = v81 - 64;
            } while (v81 != 0);
        }
        v103 = (void *)a3->f0x20_64;
        if ((uint64_t)a3 + 40 != (uint64_t)v103) {
            sub_1401da390(v103);
        }
        v15 = *(ptr_u *)&local_f8[16];
        a2 = *(ptr_u *)&local_f8[56];
        a3->f0x20_64 = local_100;
        a3->f0x18_32 = v78;
        v76 = v15->f0x8_16;
    }
    if (v76 == 0) {
        v18 = 0;
    } else {
        v104 = (struct s_1451092e0_41 *)v15->f0x0_64;
        v18 = 0;
        v105 = (uint64_t)v76 * 616;
        do {
            v18 = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 | ((uint16_t)sub_140254250(a3, a2, v104->f0x250_64, v104, v104->f0x258_32, local_a8, v104->f0x260_32, v104->f0x25c_32, local_f8, v71) > 255));
            v104 = (void *)v104 + 616;
            v105 = v105 - 616;
        } while (v105 != 0);
    }
    v106 = v15->f0x18_16;
    if (v106 != 0) {
        v107 = v71 * *(float_u *)&g_147129148;
        v108 = (void *)v15->f0x10_64;
        v109 = (struct s_140254250_0 *)local_110;
        v110 = 0;
        do {
            v111 = v108 + v110;
            v112 = sub_140254250(v109, a2, *(uint64_u *)(v111 + 16), *(uint64_u *)v111, *(uint16_u *)(v111 + 8), local_a8, *(uint32_u *)(v111 + 28), *(uint32_u *)(v111 + 24), local_f8, v107);
            v110 = v110 + 32;
            v18 = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 | ((uint16_t)v112 > 255));
        } while ((uint32_t)v106 << 5 != v110);
    }
    if (local_102 == 0) {
        v113 = *(ptr_u *)&local_f8[16];
    } else {
        v113 = *(ptr_u *)&local_f8[16];
        v114 = sub_140254250(local_110, a2, v113->f0x30_64, v113->f0x20_64, v113->f0x28_16, local_a8, v113->f0x3c_32, v113->f0x38_32, local_f8, v71 * *(float_u *)&g_147129144);
        v18 = (uint32_t)((v114 & 0xffffffffffffff00) | (((uint16_t)v114 > 255) | (uint8_t)v18));
    }
    if (*(uint8_t *)&local_f8[64] != 0) {
        sub_1421fd610(&local_80, &g_1471291d0);
        sub_145559d90(*(uint64_u *)&local_f8[48], v113);
        sub_140323580(local_80);
    }
    return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
}
