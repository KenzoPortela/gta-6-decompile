#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145531900.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140253860.h"
#include "unsorted/140323580.h"
#include "unsorted/1403aa170.h"
#include "unsorted/14062b9e0.h"
#include "unsorted/140bda5b0.h"
#include "unsorted/1412db6a0.h"
#include "unsorted/14183fae0.h"
#include "unsorted/141de0d80.h"
#include "unsorted/141f653e0.h"
#include "unsorted/141f66660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8620.h"
#include "unsorted/1455db8cc.h"

int32_t sub_145531900(struct s_145531900_0 *a1, struct s_14183fe10_1 *a2, void *a3, struct s_145531900_3 *a4)
{
    uint64_t v1, v2, v5, v6, v23, v59, v61, v67, v69, v70, v82, v86, v87, v94, v95, v96, v99, v101, v105;
    uint32_t v3, v7, v9, v10, v13, v14, v15, v16, v18, v63, v64, v65, v68, v71, v74, v75, v78, v79, v80,
        v81, v85, v92, v100, v104, v106, v108, v110;
    void *v4, *v11, *v19, *v25, *v56, *v60, *v72, *v76, *v88, *v93, *v102, *v103;
    uint128_t v8, v12, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v73, v77;
    struct s_145531900_33 *v17;
    struct s_145531900_36 *v20, *v22;
    uint8_t v21;
    struct s_145531900_37 *v24;
    uint16_t v55, v83;
    struct s_140254250_1 *v57;
    struct s_140254250_0 *v58;
    struct s_145531900_34 *v62;
    bool v66, v107, v112, v116;
    struct s_145531900_38 *v84, *v91;
    struct s_145531900_39 *v89, *v90, *v97;
    struct s_145531900_40 *v98;
    int64_t v109, v111, v113, v114, v115;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[48];
    uint8_t local_2a8[32];
    uint64_t local_288;

    v1 = a1->f0x28_64;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)&local_2d8[24] = v1;
    a4->f0x7c_8 = 1;
    v3 = *(uint32_u *)&g_147129198;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1471291a0;
        v5 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v3 - 1);
            v11 = v4 + (uint64_t)v10 * 8848;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 552) != v1) goto continue_145531c65;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_b16;
                    local_2e8 = 0;
                    v17 = (struct s_145531900_33 *)((v16 != -1 ? (uint64_t)(v15 & 0xf) * 552 + ((uint64_t)v4 + (uint64_t)(v16 >> 4) * 8848) + 16 : 0) + 8);
                    goto L_b8;
                continue_145531c65:
                    v18 = (v14 - 1) & v14;
                    v14 = v18;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b16:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = (void *)*(uint64_t __seg_gs *)0x58;
        v20 = *(ptr_u *)v19;
        v21 = *(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v20->f0x3e0_64 = 0;
        v20->f0x3e8_32 = 0;
        v20->f0x400_16 = 0;
        if (v21 == 0) {
            sub_1455db994();
        }
    } else {
        v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v22->f0x3e0_64 = 0;
        v22->f0x3e8_32 = 0;
        v22->f0x400_16 = 0;
    }
    if ((uint8_t)sub_14183fae0(a1, a2) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v23 = *(uint64_t __seg_gs *)0x58;
    v24 = *(ptr_u *)(v23 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v24->f0x8_8 == 0) {
        local_2e8 = (v23 & 0xffffffffffffff00) | 1;
        sub_1455db994();
        v23 = *(uint64_t __seg_gs *)0x58;
    } else {
        local_2e8 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
    }
    v17 = (struct s_145531900_33 *)(*(uint64_u *)v23 + 488);
L_b8:
    v25 = (void *)a1->f0x0_64;
    *(ptr_u *)&local_2d8[32] = a4;
    VTCALL(v25, 70)(a1, local_2a8);
    v26 = *(uint128_t *)((void *)a1 + 112);
    v27 = *(uint128_t *)((void *)a1 + 80);
    v28 = *(uint128_t *)((void *)a1 + 64);
    v29 = *(uint128_t *)((void *)a1 + 96);
    local_2e0 = (uint64_t)a3;
    *(ptr_u *)&local_2d8[40] = v17;
    v30 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v26);
    v36 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v38 = v_fmuladd32x4(v_fneg32x4(v31), v37, v_fmul32x4(v30, v36));
    v39 = v_fmuladd32x4(v_fneg32x4(v36), v33, v_fmul32x4(v32, v37));
    v40 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fmul32x4(v33, v31));
    v41 = v_shuffle32x4(v_fmul32x4(v38, v29), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rcpps(v43);
    v45 = v_shuffle32x4(v40, v38, 0, 4, 1, 5);
    v46 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44);
    v47 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
    v48 = (uint32_t)v35;
    v49 = v_fmul32x4(v46, v_shuffle32x4(v45, v47, 0, 4, 1, 5));
    v50 = v_fmul32x4(v46, v_shuffle32x4(v45, v47, 2, 6, 3, 7));
    v51 = v_fmul32x4(v46, v_shuffle32x4(v_shuffle32x4(v40, v38, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    *(uint128_t *)local_2d8 = *(uint128_t *)(a3 + 3040);
    v52 = *(uint32_u *)local_2d8;
    v53 = *(uint32_u *)&local_2d8[4];
    v54 = *(uint32_u *)&local_2d8[8];
    *(uint128_t *)local_2d8 = v_fmuladd32x4(v51, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v49)))))));
    v55 = v17->f0x218_16;
    if (v55 == 0) {
        v2 = 0;
    } else {
        v56 = (void *)v17->f0x210_64;
        v57 = (struct s_140254250_1 *)local_2e0;
        v58 = *(ptr_u *)&local_2d8[32];
        v59 = 0;
        v2 = 0;
        do {
            v60 = v56 + v59;
            v61 = sub_140254250(v58, v57, *(uint64_u *)(v60 + 16), *(uint64_u *)(v60 + 8), *(uint32_u *)(v60 + 4), local_2a8, *(uint32_u *)(v60 + 28), *(uint32_u *)(v60 + 24), local_2d8, 0x3f800000);
            v59 = v59 + 32;
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint16_t)v61 > 255));
        } while ((uint32_t)v55 << 5 != v59);
    }
    v62 = *(ptr_u *)&local_2d8[40];
    v63 = v62->f0x200_32;
    if (v63 != 0) {
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint16_t)sub_140254250(*(uint64_u *)&local_2d8[32], local_2e0, v62->f0x1f8_64, v62, v63, local_2a8, v62->f0x204_32, v62->f0x208_32, local_2d8, *(uint32_u *)&g_147129150) > 255));
    }
    if ((uint8_t)local_2e8 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v64 = *(uint32_u *)&g_147129180;
    for (;;) {
        if ((v64 & 0x1ff0000) == 0) {
            v65 = *(uint32_u *)&g_147129180;
            v66 = v64 == v65;
            *(uint32_u *)&g_147129180 = v66 ? v64 + 1 : v65;
            if (v64 != v65) {
                v64 = v66 ? (uint64_t)v64 : (uint64_t)v65;
                continue;
            }
            v67 = sub_144de8620();
            v68 = *(uint32_u *)&g_1471291a8;
            if (v68 == 0) {
                sub_140323580(&g_147129180);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v69 = ((v67 >> 33) ^ v67) * 0xff51afd7ed558ccd;
            v70 = ((v69 >> 33) ^ v69) * 0xc4ceb9fe1a85ec53;
            v71 = (v70 >> 33) ^ v70;
            v72 = *(ptr_u *)&g_1471291b0;
            v73 = (uint8_t)v71 & 0x7f;
            v74 = v71 >> 7;
            for (;;) {
                v75 = v74 & (v68 - 1);
                v76 = v72 + (uint64_t)v75 * 272;
                v77 = *(uint128_t *)v76;
                v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v78 != 0) {
                    v79 = (uint16_t)v78;
                    do {
                        v80 = ctz32(v79);
                        if (*(uint64_u *)(v76 + 16 + (v80 << 4)) != v67) goto continue_1455320da;
                        v81 = (v75 << 4) | v80;
                        if (v81 == -1) {
                            sub_140323580(&g_147129180);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v82 = *(uint64_u *)(v72 + (uint64_t)(v81 >> 4) * 272 + ((v80 & 0xf) << 4) + 24);
                        if (v82 == 0) {
                            sub_140323580(&g_147129180);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        memcpy(&local_288, v62, 528);
                        v83 = v62->f0x218_16;
                        local_2e0 = v82;
                        if (v83 == 0) {
                            v84 = NULL;
                            v85 = 0;
                        } else {
                            v86 = (uint32_t)v83 << 5;
                            v84 = (struct s_145531900_38 *)sub_144d9c140(8, v86);
                            v87 = 0;
                            do {
                                v88 = (void *)v84 + v87;
                                if (v88 != NULL) {
                                    *(v256_u *)v88 = v256(0, 0, 0, 0);
                                }
                                v87 = v87 + 32;
                            } while (v86 != v87);
                            v89 = (struct s_145531900_39 *)v62->f0x210_64;
                            v90 = v89;
                            v91 = v84;
                            do {
                                if ((void *)v90 == v91) goto continue_145531fd1;
                                v91->f0x4_32 = 0;
                                v92 = v90->f0x4_32;
                                if (v92 == 0) goto continue_145531fd1;
                                v93 = (void *)v90->f0x8_64;
                                v94 = (uint64_t)v92 << 3;
                                if (v91->f0x0_32 < v92) {
                                    v95 = v91->f0x8_64;
                                    if (v95 != 0) {
                                        sub_144d9c130(v95);
                                    }
                                    v91->f0x8_64 = 0;
                                    v91->f0x0_32 = 0;
                                    v96 = sub_144d9c140(8, v94);
                                    v91->f0x8_64 = v96;
                                    if (v96 == 0) {
                                        __trap("bp");
                                    }
                                    v91->f0x0_32 = v92;
                                }
                                memcpy(v91->f0x8_64, v93, v94);
                                v91->f0x4_32 = v92;
                            continue_145531fd1:
                                v97 = (void *)v90 + 32;
                                *(uint128_u *)((void *)v91 + 16) = *(uint128_u *)((void *)v90 + 16);
                                v90 = v97;
                                v91 = (void *)v91 + 32;
                            } while ((uint64_t)v90 != v86 + (uint64_t)v89);
                            v85 = v_shuffle16x8((uint128_t)v83, (uint128_t)v83, 0, 0, 0, 0, 0, 0, 0, 0);
                        }
                        v98 = (struct s_145531900_40 *)local_2e0;
                        v99 = *(uint64_u *)&local_2d8[24];
                        v100 = v98->f0x4_32;
                        if (v100 == v98->f0x0_32) {
                            sub_141f66660(v98, (v100 > 1 ? v100 >> 1 : 1) + v100);
                            v101 = v98->f0x4_32;
                        } else {
                            v101 = v100;
                        }
                        v102 = (void *)v98->f0x8_64;
                        v98->f0x4_32 = v101 + 1;
                        if (v102 != NULL) {
                            v103 = v102 + (uint64_t)(uint32_t)v101 * 552;
                            *(uint64_u *)v103 = v99;
                            memcpy(v103 + 8, &local_288, 528);
                            *(ptr_u *)(v103 + 536) = v84;
                            *(uint32_u *)(v103 + 544) = v85;
                            sub_140323580(&g_147129180);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        if ((uint16_t)(v85 >> 16) == 0) {
                            sub_140323580(&g_147129180);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        sub_141f653e0(v84, (uint16_t)(v85 >> 16));
                        sub_140323580(&g_147129180);
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    continue_1455320da:
                        v104 = (v79 - 1) & v79;
                        v79 = v104;
                    } while (v79 != 0);
                }
                if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) break;
                v74 = v75 + 1;
            }
            sub_140323580(&g_147129180);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v105 = v64;
        v106 = *(uint32_u *)&g_147129180;
        v107 = v64 == v106;
        *(uint32_u *)&g_147129180 = v107 ? v64 + 256 : v106;
        if (v64 != v106) {
            v64 = v107 ? v105 : (uint64_t)v106;
            continue;
        }
        v108 = ((uint32_t)*(uint64_u *)&g_147129188 >> 7) & 0xffffff;
        v109 = *(uint64_u *)&g_147129188;
        v110 = v108;
        while (v110 != 0) {
            if (v109 < 4294967296) {
                pause();
                v109 = *(uint64_u *)&g_147129188;
            } else {
                v111 = *(uint64_u *)&g_147129188;
                v112 = v109 == v111;
                *(uint64_u *)&g_147129188 = v112 ? v109 + -4294967296 : v111;
                v113 = v112 ? v109 : v111;
                if (v109 == v113) goto L_b36;
                v109 = v113;
            }
            v110 = v110 - 1;
        }
        v114 = *(uint64_u *)&g_147129188;
        do {
            local_288 = v114;
            for (; v114 <= 4294967295; v114 = local_288) {
                if ((uint8_t)sub_140006180(&g_147129188, 1, &local_288) != 0) goto L_b36;
            }
            v115 = *(uint64_u *)&g_147129188;
            v116 = v114 == v115;
            *(uint64_u *)&g_147129188 = v116 ? v114 + -4294967296 : v115;
            v114 = v116 ? v114 : v115;
        } while (local_288 != (uint64_t)v114);
    L_b36:
        v64 = v105;
    }
}
