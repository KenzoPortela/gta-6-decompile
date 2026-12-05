#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ea970.h"
#include "unsorted/140001000.h"
#include "unsorted/140004330.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140064010.h"
#include "unsorted/140077680.h"
#include "unsorted/140090e10.h"
#include "unsorted/140188910.h"
#include "unsorted/14018a690.h"
#include "unsorted/14025f410.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14032cef0.h"
#include "unsorted/14032cf30.h"
#include "unsorted/14032ee20.h"
#include "unsorted/14032f3a0.h"
#include "unsorted/1404b0ab0.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/140b402d0.h"
#include "unsorted/140f36b30.h"
#include "unsorted/1415cb220.h"
#include "unsorted/142e15340.h"
#include "unsorted/142e201d0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144da2350.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24610.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451c25c0.h"
#include "unsorted/1456b2c70.h"

__regs_t sub_1451ea970(struct s_1451ea970_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    void *v1, *v5, *v6, *v18, *v19, *v25, *v27, *v82, *v92, *v97, *v100, *v104, *v111;
    uint32_t v2, v9, v11, v13, v16, v17, v21, v23, v29, v30, v31, v40, v46, v54, v60, v76, v79, v83, v84,
        v85, v86, v87, v90, v91, v94, v96, v98, v99, v102, v103, v105, v106, v109, v113, v114, v115, v116,
        v117, v120, v122, v130, v133, v150, v152;
    uint64_t v3, v4, v12, v14, v33, v34, v35, v36, v42, v48, v49, v55, v56, v57, v61, v62, v64, v69, v70,
        v71, v72, v78, v81, v95, v108, v112, v121, v124, v127, v129, v131, v132, v134, v145, v147, v154;
    uint8_t v7, v8, v28, v37, v41, v43, v44, v50, v53, v59, v135, v139, v144, v148, v149, v156;
    int32_t v10, v77, v80, v118, v119, v123;
    struct s_1451ea970_32 *v15;
    struct s_1451ea970_33 *v20;
    struct s_1451ea970_34 *v22;
    int16_t v24;
    bool v26, v68, v107, v153;
    struct s_1451eb9e0_1 *v32;
    float v38, v125, v128, v141;
    uint128_t v39, v65, v88, v89, v93, v101, v136, v137, v138, v140;
    struct s_1451ea970_35 *v45;
    struct s_1451ea970_36 *v47;
    struct s_1451ea970_37 *v51;
    struct s_1451eb780_0 *v52;
    struct s_1451ea970_39 *v58;
    struct s_1451ea970_40 *v63, *v143, *v155;
    struct s_1451ea970_38 *v66, *v67, *v126, *v151;
    struct s_14032f3a0_3 *v73;
    struct s_1451ea970_44 *v74;
    struct s_1451ea970_45 *v75;
    struct s_1451ea970_46 *v110;
    struct s_1451ea970_43 *v142;
    struct s_1451ea970_42 *v146;
    uint8_t local_a88[84];
    uint8_t local_a34[28];
    uint128_t local_a18;
    uint8_t local_a08[32];
    uint8_t local_9e8[2304];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (void *)sub_144da2350((void *)a1 + 3172);
    if ((*(uint8_t *)v1 & 1) == 0) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    if (a1->f0xbe0_16 == 0xffff) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    sub_1451ebcb0(a1);
    sub_14032d300(a1);
    *(uint32_u *)&local_a88[72] = a1->f0xbec_32;
    ((void (*)(FD_ANYARGS))sub_14032cf30)(a1,   &xmm0);
    *(uint32_u *)&local_a88[68] = a1->f0xbec_32;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = __clobbered_rdx;
        do {
            v5 = (void *)a1 + v3;
            *(uint32_u *)(v5 + 64) = 0;
            v6 = v5 + 83;
            v7 = *(uint8_t *)v6;
            v8 = (v7 & 0xcf) | ((uint8_t)(((v4 & 0xffffffffffffff00) | v7) << 1) & 0x20);
            *(uint8_t *)v6 = v8;
            v3 = v3 + 80;
            v4 = (v4 & 0xffffffffffffff00) | v8;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) != v3);
    }
    *(uint64_u *)&local_a08[24] = 48;
    *(ptr_u *)&local_a88[48] = a1;
    v9 = a1->f0xb1c_32;
    v10 = v9 - 1;
    if (v10 < 0) {
        v11 = v9;
    } else {
        *(ptr_u *)&local_a34[4] = (void *)a1 + 8;
        v12 = (uint64_t)(uint32_t)v10 + 712;
        for (;;) {
            v13 = *(uint32_u *)((void *)a1 + (v12 << 2));
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 == 0x1ffff) goto continue_b23;
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
            if (v15 == NULL) goto continue_b23;
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b23;
            v17 = v15->f0x30_32;
            if ((v16 & v17) != v17) goto continue_b23;
            v18 = (void *)v15->f0x0_64;
            if (v18 == NULL) goto continue_b23;
            v19 = v18 + (uint32_t)v14 * v15->f0x8_32;
            v20 = (struct s_1451ea970_33 *)sub_144f4a2a0(*(uint8_t *)(v19 + 48), *(uint32_u *)(v19 + 156));
            if (v20 == NULL) goto continue_b23;
            v21 = a1->f0xbe0_32;
            v22 = (struct s_1451ea970_34 *)sub_144f4a270(v20, v21);
            if (v22 == NULL) goto continue_b23;
            v23 = v20->f0xec_32;
            v24 = v22->f0x42_16;
            v25 = *(ptr_u *)&local_a34[4];
            *(uint64_u *)&local_a34[20] = v12;
            *(uint8_t *)&local_a88[47] = v23 == v21;
            v26 = v20->f0x1bc_32 == v21;
            v27 = v25 + (uint64_t)(uint32_t)v24 * 80;
            v28 = *(uint8_t *)(v27 + 75);
            *(ptr_u *)&local_a88[56] = v27;
            v29 = (uint32_t)sub_1451eb740(a1, *(uint16_u *)(v27 + 68), v28);
            v30 = *(uint32_u *)&local_a08[28];
            v31 = a1->f0xc40_32;
            *(ptr_u *)&local_a34[12] = v19;
            *(uint32_u *)&local_a88[80] = v29;
            *(uint32_u *)&local_a88[76] = v31;
            *(uint32_u *)&local_a08[28] = v30 + 1;
            v32 = *(ptr_u *)&local_a88[56];
            v33 = (uint64_t)local_9e8 + (uint64_t)v30 * 48;
            v34 = v33 + 28;
            *(uint64_u *)v34 = 0;
            v35 = v33 + 36;
            *(uint32_u *)v35 = 0;
            v36 = v33 + 40;
            v37 = *(uint8_t *)v36;
            *(ptr_u *)v33 = v19;
            *(ptr_u *)(v33 + 16) = v20;
            *(ptr_u *)(v33 + 8) = v22;
            v38 = v22->f0xac_f32;
            *(float_u *)(v33 + 24) = v38;
            v39 = sub_1451eb9e0(a1, v32);
            v40 = *(uint32_u *)&local_a88[76];
            *(uint32_u *)v34 = v39;
            if (v40 != 2) {
                v41 = 0;
            } else {
                v42 = sub_1451eb7b0(v22);
                v41 = (uint8_t)v42 << 5;
            }
            v43 = *(uint8_t *)&local_a88[47];
            v44 = v37 & 0x80;
            rbp = (rbp & 0xffffffffffffff00) | v44;
            *(uint8_t *)v36 = ((4.0f > v38) << 4) | (v26 | v43 | (v43 << 6) | ((v29 == 2) << 1) | v44) | 0xc | v41;
            v45 = *(ptr_u *)&local_a34[12];
            ((uint64_t (*)(FD_ANYARGS))sub_1451eb920)(v45, v33 + 32, v35,   &xmm0);
            v46 = *(uint32_u *)&local_a88[80];
            a1 = *(ptr_u *)&local_a88[48];
            v47 = *(ptr_u *)&local_a88[56];
            v12 = *(uint64_u *)&local_a34[20];
            if (v22->f0x8c_32 != v46) {
                v22->f0x8c_32 = v46;
                if (v46 == 1 && (*(uint8_t *)v36 & 1) != 0) {
                    v48 = ((int8_t (*)(FD_ANYARGS))sub_14032ee20)(v33,   &xmm0);
                    v22->f0xca_8 = (v22->f0xca_8 & 0xf7) | ((uint8_t)v48 << 3);
                } else {
                    v22->f0xca_8 = v22->f0xca_8 & 0xf7;
                }
            }
            if (*(uint32_u *)&local_a88[72] != *(uint32_u *)&local_a88[68]) {
                v49 = ((int32_t (*)(FD_ANYARGS))sub_14032f850)(a1, v47,   &xmm0);
                v22->f0xc4_32 = v49;
            }
            v50 = *(uint8_t *)v36;
            if ((v50 & 1) == 0) goto continue_b23;
            v47->f0x38_32 = v47->f0x38_32 + 1;
            if (v45->f0x30_8 != 2) goto continue_b23;
            v51 = (struct s_1451ea970_37 *)sub_144eb3780(v45->f0x9c_32);
            if (v51 == NULL) {
                v52 = NULL;
            } else {
                v53 = v47->f0x4b_8;
                v47->f0x4b_8 = (v53 & 0xef) | (uint8_t)(v51->f0x41_8 != 0 ? 16 : (uint32_t)(v53 & 0x10));
                v52 = (struct s_1451eb780_0 *)sub_144eb37f0((void *)v51 + 64);
            }
            *(uint8_t *)v36 = (v50 & 0xfb) | ((uint8_t)sub_1451eb780(v52) << 2);
        continue_b23:
            if ((int64_t)(v12 - 712) > 0) {
                v12 = v12 - 1;
            } else {
                break;
            }
        }
        v11 = a1->f0xb1c_32;
    }
    if ((v11 | a1->f0xc54_32) == 0) {
        if ((uint8_t)sub_14032cef0(a1) != 0) {
            a1->f0xc50_32 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        a1->f0xc50_32 = *(uint32_u *)&g_14abbef40;
    }
    v54 = *(uint32_u *)&local_a08[28];
    if (v54 == 0) {
        return __regs(  v54,   xmm0);
    }
    v55 = (uint64_t)local_9e8;
    v56 = (uint64_t)local_a88 + (uint64_t)v54 * 48 + 160;
    do {
        v57 = v55 + 40;
        if ((*(uint8_t *)v57 & 1) == 0) goto continue_b53;
        v58 = (struct s_1451ea970_39 *)sub_144fe39f0(*(uint32_u *)(*(uint64_u *)v55 + 156));
        if (v58 == NULL) {
            v59 = 0;
        } else {
            v60 = v58->f0x64_32;
            v59 = (~(uint8_t)v60 << 1) & 2;
        }
        v61 = v55 + 8;
        v62 = *(uint64_u *)v61 + 203;
        *(uint8_t *)v62 = (*(uint8_t *)v62 & 0xfd) | v59;
        v63 = *(ptr_u *)v61;
        if (v63->f0x45_8 == 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v63->f0x8c_32 != 2) goto L_b34;
        }
        v64 = (rbp & 0xffffffffffffff00) | 1;
        if (!(*(float_u *)(v55 + 24) > -2.0f) || (v63->f0xca_8 & 4) != 0) {
            rbp = v64;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | ((v63->f0xcb_8 & 2) >> 1);
        }
    L_b34:
        ((struct s_1451eb820_16 * (*)(FD_ANYARGS))sub_1451eb820)(v63,   &v65);
        v66 = *(ptr_u *)v55;
        v67 = v66->f0x30_8 != 2 ? NULL : v66;
        v68 = v67 == NULL;
        if (v68) {
            v69 = 0;
            v70 = __clobbered_r10;
            v71 = __clobbered_r11;
        } else {
            if (v63->f0xc9_8 == 255) {
                if (sub_144f4a7b0(v63) != 0) {
                    if (sub_1451c25c0(v63) != 0) {
                        if (sub_1456b2c70(a1, v63) != 0) {
                            v72 = sub_1451c25c0(v63);
                            v73 = (struct s_14032f3a0_3 *)sub_144f4a7b0(v63);
                            a1 = *(ptr_u *)&local_a88[48];
                            sub_14032f3a0(v63, v67, a1, v73, v72);
                        }
                    }
                }
            }
            if (v67->f0xfa_8 == 1) {
                v74 = (struct s_1451ea970_44 *)sub_144f855e0(v67->f0x9c_32);
                if (v74 == NULL) {
                    v69 = 0;
                    v70 = __clobbered_r10;
                    v71 = __clobbered_r11;
                } else {
                    if (v74->f0x1e0_8 == 31) {
                        local_a18 = *(uint128_t *)((void *)v67 + 112);
                        sub_144dc3790(&local_a18, local_a08);
                        v75 = (struct s_1451ea970_45 *)sub_140f3a890(local_a08);
                        if (v75 != NULL) {
                            v76 = v75->f0xe28_32;
                            if (v76 == 0) {
                                v77 = 0xffffffff;
                                v78 = 0;
                                v70 = __clobbered_r10;
                                v71 = __clobbered_r11;
                                a1 = *(ptr_u *)&local_a88[48];
                                v69 = (v78 & 0xffffffffffffff00) | (uint8_t)(v77 > 0);
                                goto L_b38;
                            }
                            v79 = v63->f0x60_32;
                            a1 = *(ptr_u *)&local_a88[48];
                            if ((uint16_t)v79 == 0xffff) {
                                v80 = 0xffffffff;
                                v81 = 0;
                                v70 = __clobbered_r10;
                                v71 = __clobbered_r11;
                                v69 = (v81 & 0xffffffffffffff00) | (uint8_t)(v80 > 0);
                                goto L_b38;
                            }
                            v82 = (void *)v75->f0xe30_64;
                            v83 = v76 - 1;
                            v84 = ((v79 >> 16) ^ v79) * 0x85ebca6b;
                            v85 = ((v84 >> 13) ^ v84) * 0xc2b2ae35;
                            v86 = (v85 >> 16) ^ v85;
                            v87 = v86 >> 7;
                            v88 = (uint8_t)v86 & 0x7f;
                            v89 = v_shuffle8x16(v88, v88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v90 = v87;
                            for (;;) {
                                v91 = v90 & v83;
                                v92 = v82 + (uint64_t)v91 * 0xb190;
                                v93 = *(uint128_t *)v92;
                                v94 = movemask8x16(v_eq8x16(v93, v89));
                                if (v94 != 0) {
                                    v71 = (uint64_t)v92 + 16;
                                    v95 = (uint16_t)v94;
                                    for (;;) {
                                        v96 = ctz32((uint32_t)v95);
                                        v97 = (void *)(v71 + (uint64_t)v96 * 2840);
                                        if (*(uint16_u *)v97 != 0xffff && *(uint32_u *)v97 == v79) {
                                            v98 = v91 << 4;
                                            if ((v96 | v98) == -1) {
                                                v70 = v98;
                                                a1 = *(ptr_u *)&local_a88[48];
                                            } else {
                                                a1 = *(ptr_u *)&local_a88[48];
                                                for (;;) {
                                                    v99 = v87 & v83;
                                                    v100 = v82 + (uint64_t)v99 * 0xb190;
                                                    v101 = *(uint128_t *)v100;
                                                    v102 = movemask8x16(v_eq8x16(v101, v89));
                                                    if (v102 != 0) {
                                                        v71 = (uint64_t)v100 + 16;
                                                        v95 = (uint16_t)v102;
                                                        for (;;) {
                                                            v103 = ctz32((uint32_t)v95);
                                                            v104 = (void *)(v71 + (uint64_t)v103 * 2840);
                                                            if (*(uint16_u *)v104 != 0xffff && *(uint32_u *)v104 == v79) {
                                                                v70 = v103 | (v99 << 4);
                                                                goto break_b123;
                                                            }
                                                            v105 = ((uint32_t)v95 - 1) & (uint32_t)v95;
                                                            if (v105 == 0) {
                                                                v95 = v105;
                                                                break;
                                                            }
                                                            v95 = v105;
                                                        }
                                                    }
                                                    v106 = movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0));
                                                    if (v106 != 0) {
                                                        v70 = 0xffffffff;
                                                        v71 = v106;
                                                        break;
                                                    }
                                                    v87 = v99 + 1;
                                                }
                                            break_b123:
                                                v107 = (uint32_t)v70 == -1;
                                                v108 = v107 ? 0 : (v107 ? 0 : (uint64_t)((uint32_t)v70 & 0xf) * 2840 + ((uint64_t)v82 + (uint64_t)((uint32_t)v70 >> 4) * 0xb190) + 16) + 8;
                                                v109 = *(uint32_u *)(v108 + 4);
                                                if (v109 != 0) {
                                                    v110 = *(ptr_u *)&g_14abbe8c8;
                                                    v111 = *(ptr_u *)(v108 + 8);
                                                    v112 = 0;
                                                    do {
                                                        v113 = *(uint32_u *)v111;
                                                        if (v113 == 0x1ffff) {
                                                            v70 = 0;
                                                            v71 = v113;
                                                        } else {
                                                            v114 = v113 & 0x1ffff;
                                                            v115 = *(uint32_u *)(v110->f0x28_64 + ((uint64_t)v114 << 2));
                                                            if ((~v115 & v110->f0x30_32) != 0) {
                                                                v95 = v115;
                                                                v70 = 0;
                                                                v71 = v113;
                                                            } else {
                                                                v116 = v113 & 0xfffe0000;
                                                                v117 = v115 & 0x7fe0000;
                                                                if (v117 != v116) {
                                                                    v70 = 0;
                                                                    v95 = v117;
                                                                    v71 = v116;
                                                                } else {
                                                                    v70 = v114 * v110->f0x8_32 + v110->f0x0_64;
                                                                    v95 = v117;
                                                                    v71 = v116;
                                                                }
                                                            }
                                                        }
                                                        if (v70 != (uint64_t)v67) goto continue_1451eb677;
                                                        v118 = v112;
                                                        v69 = (v95 & 0xffffffffffffff00) | (uint8_t)(v118 > 0);
                                                        goto L_b38;
                                                    continue_1451eb677:
                                                        v112 = v112 + 1;
                                                        v111 = v111 + 44;
                                                    } while (v109 != v112);
                                                }
                                            }
                                            v119 = 0xffffffff;
                                            v69 = (v95 & 0xffffffffffffff00) | (uint8_t)(v119 > 0);
                                            goto L_b38;
                                        }
                                        v120 = ((uint32_t)v95 - 1) & (uint32_t)v95;
                                        if (v120 == 0) {
                                            v121 = v120;
                                            a1 = *(ptr_u *)&local_a88[48];
                                            break;
                                        }
                                        v95 = v120;
                                    }
                                } else {
                                    v121 = v94;
                                }
                                v122 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                if (v122 != 0) {
                                    v123 = 0xffffffff;
                                    v70 = v91;
                                    v71 = v122;
                                    break;
                                }
                                v90 = v91 + 1;
                            }
                            v69 = (v121 & 0xffffffffffffff00) | (uint8_t)(v123 > 0);
                            goto L_b38;
                        }
                    }
                    a1 = *(ptr_u *)&local_a88[48];
                    v69 = 0;
                    v70 = __clobbered_r10;
                    v71 = __clobbered_r11;
                }
            } else {
                v69 = 0;
                v70 = __clobbered_r10;
                v71 = __clobbered_r11;
            }
        }
    L_b38:
        if ((*(uint8_t *)v57 & 0x10) != 0 && v63->f0x88_32 == -1) {
            sub_14032d5e0(v63);
        }
        if (v63->f0xb0_f32 > 1.0f) {
            sub_1451eb720(v63, 0);
        } else {
            v124 = v55 + 24;
            v125 = *(float_u *)v124;
            v126 = *(ptr_u *)v55;
            if ((uint8_t)sub_1451ebbb0(v126->f0x30_8, v126->f0x9c_32, *(uint32_u *)(v55 + 36), v125) != 0) {
                if ((uint8_t)v69 != 0) {
                    v63->f0x94_32 = 0;
                    v127 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
                    sub_1451eb720(v63, v127);
                } else {
                    v128 = 0.8f + v125;
                    if (!(v128 >= 0.0f)) {
                        v129 = 0;
                    } else {
                        v129 = (v69 & 0xffffffffffffff00) | (uint8_t)(v128 >= *(float_u *)(v55 + 32));
                    }
                    v130 = v63->f0x8c_32;
                    if (v130 <= 3) {
                        v131 = *(int32_u *)(g_146758bd8 + ((uint64_t)v130 << 2)) + (uint64_t)g_146758bd8;
                        __indirect_jump(v131,   v131,   v56,   (rbp & 0xffffffffffffff00) | ((uint8_t)rbp ^ 1),   v129,   v55,   v70,   v71,   v67,   a1,   g_146758bd8,   v63);
                    }
                }
            } else {
                v132 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_1451eb720(v63, v132);
            }
            if (!v68) {
                v133 = v67->f0x9c_32;
                v134 = sub_144e24610(v133, 16);
                v135 = v67->f0x30_8;
                if ((uint8_t)sub_144dd12a0(v135, v133, local_a34) == 0) {
                    v136 = 0;
                } else {
                    v136 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v135 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_a34 << 4));
                }
                a1 = *(ptr_u *)&local_a88[48];
                v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                v139 = ((uint8_t)v134 ^ 1) | !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))) > 900.0f);
                rbp = ((uint64_t)(uint32_t)v134 & 0xffffffffffffff00) | v139;
                if (v139 == 0) {
                    sub_1451eb720(v63, 0);
                }
            }
            ((struct s_1451eb820_16 * (*)(FD_ANYARGS))sub_1451eb820)(v63,   &v140);
            v141 = as_f32((uint32_t)v65) - as_f32((uint32_t)v140);
            if (f32_max_x86(as_f32((uint32_t)(insert128(v65, as_u32(v141), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v141) > 1e-6f) {
                v142 = (struct s_1451ea970_43 *)sub_144da0df0(*(uint32_u *)(*(uint64_u *)v55 + 156));
                if (v142 != NULL && (v142->f0x28_8 & 0x10) != 0) {
                    sub_140271460(v142, 0);
                }
            }
            v143 = *(ptr_u *)v61;
            v144 = v143->f0xcb_8;
            if ((v144 & 1) != 0) {
                if ((~*(uint8_t *)v57 & 0x50) != 0) {
                    v143->f0xcb_8 = v144 & 0xfe;
                    v145 = *(uint64_u *)v61 + 203;
                    *(uint8_t *)v145 = *(uint8_t *)v145 & 0xef;
                }
            } else {
                v146 = (struct s_1451ea970_42 *)sub_144f4a770(v143);
                if (v146 == NULL) {
                    v147 = *(uint64_u *)v61 + 203;
                    *(uint8_t *)v147 = (*(uint8_t *)v147 & 0xfe) | ((*(uint8_t *)v57 >> 4) & 1);
                } else if (*(float_u *)(v55 + 32) > f32_fma(v146->f0x88_f32 - v63->f0xb0_f32, v146->f0x8c_f32, 0.8f)) {
                    v148 = *(uint8_t *)v57 & 0x20;
                    *(uint64_u *)&local_a88[56] = v56;
                    if (v148 != 0) {
                        v149 = 0;
                    } else if (a1->f0x754_32 != 0) {
                        v149 = v63->f0x8c_32 == 2;
                    } else {
                        v149 = 0;
                    }
                    v150 = v63->f0x94_32;
                    v151 = *(ptr_u *)v55;
                    v152 = v63->f0x98_32;
                    v153 = v63->f0xc8_8 == 3;
                    if (v151->f0x30_8 != 2) {
                        v154 = 0;
                    } else {
                        v154 = sub_144e24610(v151->f0x9c_32, 44);
                    }
                    v155 = *(ptr_u *)v61;
                    if ((v149 | (v152 != v150)) != 0) {
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                    } else {
                        rbp = (rbp & 0xffffffffffffff00) | ((v153 & (v150 == 3)) | (uint8_t)v154);
                    }
                    a1 = *(ptr_u *)&local_a88[48];
                    v56 = *(uint64_u *)&local_a88[56];
                    v155->f0xcb_8 = (v155->f0xcb_8 & 0xfe) | (uint8_t)rbp;
                }
            }
            if (v63->f0x9c_32 != -1 || !(0.0f > *(float_u *)v124)) goto continue_b53;
            v156 = v63->f0xc8_8;
            if (v156 == 0 || v156 == 3) {
                sub_14032d600(*(uint64_u *)v61);
            }
        }
    continue_b53:
        v55 = v55 + 48;
    } while (v55 != v56);
    ((void (*)(FD_ANYARGS))sub_14032d0e0)(a1, 1,   &xmm0,   &v1);
    return __regs(  (uint64_t)v1,   xmm0);
}

void sub_1451eb720(struct s_1451eb720_0 *a1, uint8_t a2)
{
    if (a1->f0xc8_8 != a2) {
        a1->f0xa8_32 = *(uint32_u *)&g_14abbef44;
        a1->f0xc8_8 = a2;
    }
    return;
}

int32_t sub_1451eb740(struct s_1451eb8a0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_1451eb8a0(a1, a2);
    if ((uint32_t)v1 == 2) {
        if ((a3 & 4) == 0) {
            return v1;
        }
    } else if ((uint32_t)v1 == 0) {
        if ((a3 & 1) == 0) {
            return v1;
        }
    } else if ((uint32_t)v1 != 1 || (a3 & 2) == 0) {
        return v1;
    }
    return 3;
}

int8_t sub_1451eb780(struct s_1451eb780_0 *a1)
{
    struct s_1451eb780_32 *v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1451eb780_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 == NULL) {
            v2 = 1;
        } else {
            v2 = (v1->f0x11_8 & 4) == 0;
        }
    } else {
        v2 = 1;
    }
    return v2;
}

int8_t sub_1451eb7b0(struct s_1451eb7b0_0 *a1)
{
    struct s_1451eb7b0_32 *v1;
    struct s_1451eb7b0_33 *v2;
    uint64_t v3;

    if ((a1->f0xca_8 & 0x40) == 0) {
        return 0;
    }
    v1 = (struct s_1451eb7b0_32 *)sub_144f4a7f0(a1->f0x1c_32);
    v2 = (struct s_1451eb7b0_33 *)sub_144f4a7b0(a1);
    if (v1 != NULL && v2 != NULL && v1->f0xbec_32 != v1->f0xbf0_32) {
        v3 = sub_1451eb740(v1, v2->f0x44_16, v2->f0x4b_8);
        if ((uint32_t)v3 - 3 > 0xfffffffd) {
            return 1;
        }
    }
    return 0;
}

struct s_1451eb820_16 *sub_1451eb820(struct s_1451eb820_0 *a1)
{
    struct s_1451eb820_16 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1451eb820_16 *)sub_144f4a770(a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = a1->f0xc8_8;
    if (v2 == 1) {
        return v1;
    }
    if (v2 == 0 || v2 == 4) {
        return v1;
    }
    v3 = a1->f0x94_32;
    if (v3 != 3) {
        if (v3 == 2) {
            return v1;
        }
        if (v3 != 1) {
            return v1;
        }
        return v1;
    }
    if (a1->f0x68_16 != 0xffff) {
        return v1;
    }
    return v1;
}

int32_t sub_1451eb8a0(struct s_1451eb8a0_0 *a1, uint16_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x754_32;
    if (v1 == 0) {
        return 3;
    }
    v2 = a2;
    if (v1 - (a1->f0xbf0_32 != -1) == popcnt32(v2)) {
        return 3;
    }
    if (a1->f0xc48_8 != 0) {
        return 2;
    }
    v3 = a1->f0xbec_32;
    if (v3 == -1) {
        return 2;
    }
    if (a2 == 0) {
        return 3;
    }
    if (!((v2 >> (v3 & 0x1f)) & 1)) {
        return 2;
    }
    if ((v2 >> (((v3 + 1) % v1) & 0x1f)) & 1) {
        return 0;
    }
    return a1->f0xbf4_32;
}

uint64_t sub_1451eb920(struct s_1451eb920_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    struct s_1451eb920_32 *v2;
    float v3, v4;
    struct s_1451eb920_33 *v5;

    *(uint32_u *)a2 = 0x42200000;
    *(uint32_u *)a3 = 0x42200000;
    if (a1->f0x30_8 != 2) {
        return 0x42200000;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a1, 0.0, 1.0f, 0.0,   &v1);
    *(uint32_u *)a2 = v1;
    v2 = (struct s_1451eb920_32 *)sub_144e24670(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 1.0f;
    } else {
        v3 = v2->f0xcd0_f32;
    }
    v4 = as_f32((uint32_t)v1) / v3;
    *(float_u *)a3 = v4;
    v5 = (struct s_1451eb920_33 *)sub_144eb3750(a1->f0x9c_32);
    if (v5 != NULL) {
        v5 = (struct s_1451eb920_33 *)sub_144f02de0(v5->f0x9c_32);
        if (v5 != NULL) {
            v5 = (struct s_1451eb920_33 *)sub_1405cc550(v5);
            if ((uint8_t)(uint64_t)v5 != 0) {
                *(float_u *)a2 = v4;
            }
        }
    }
    return (uint64_t)v5;
}

float sub_1451eb9e0(struct s_1451eb9e0_0 *a1, struct s_1451eb9e0_1 *a2)
{
    uint32_t v1, v3, v5, v6, v8;
    uint16_t v2;
    uint128_t v4;
    uint64_t v7;

    if (a1->f0xc48_8 != 0) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v1 = a1->f0xbec_32;
    if (v1 == -1) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v2 = a2->f0x44_16;
    if (v2 == 0) {
        return as_f32((uint32_t)0);
    }
    v3 = a1->f0x754_32;
    if ((((uint32_t)0xffffffff << ((uint8_t)v3 & 0x1f)) ^ v2) == -1) {
        return as_f32((uint32_t)0);
    }
    v4 = sub_1451ebae0(a1);
    v5 = (v1 + 1) % v3;
    if (v5 == v1) {
        return as_f32((uint32_t)v4);
    }
    v6 = v5;
    do {
        if (((uint8_t)(((uint32_t)a2->f0x44_16 >> ((uint8_t)v6 & 0x1f)) ^ ((uint32_t)v2 >> ((uint8_t)v1 & 0x1f))) & 1) != 0) break;
        if (v6 == a1->f0xbf0_32) {
            v7 = sub_14032d8c0(a1);
            v6 = v6;
            if ((uint8_t)v7 != 0) goto continue_b9;
        }
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + 3.5000002f + *(float_u *)((void *)a1 + (uint64_t)v6 * 24 + 1880)), 0, 32);
    continue_b9:
        v8 = (v6 + 1) % a1->f0x754_32;
        v6 = v8;
    } while (v6 != a1->f0xbec_32);
    return as_f32((uint32_t)v4);
}

float sub_1451ebae0(struct s_1451ebae0_0 *a1)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint64_t v4;
    float v5;

    if (a1->f0xc48_8 != 0 || a1->f0xbec_32 == -1) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v1 = a1->f0x754_32;
    if (v1 == 0) {
        return as_f32((uint32_t)0);
    }
    v2 = a1->f0xbe4_32;
    if (v2 == 0) {
        return as_f32((uint32_t)0);
    }
    v3 = sub_1451ebb70(v2, a1->f0xbe8_32);
    v4 = 0;
    for (;;) {
        v5 = 3.5000002f + *(float_u *)((void *)a1 + v4 + 1880);
        if (v5 > as_f32((uint32_t)v3)) break;
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) - v5), 0, 32);
        v4 = v4 + 24;
        if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == v4) {
            return as_f32((uint32_t)v3);
        }
    }
    return as_f32((uint32_t)insert128(0x40600001, as_u32(v5 - as_f32((uint32_t)v3)), 0, 32));
}

float sub_1451ebb70(uint32_t a1, uint32_t a2)
{
    float v1;

    v1 = (float)(int64_t)(uint64_t)(uint32_t)sub_1451ebb90(a1, a2) * 0.001f;
    return v1;
}

uint32_t sub_1451ebb90(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = ((uint32_t)sub_144fd53c0() + a2) % a1;
    return v1;
}

uint64_t sub_1451ebbb0(uint8_t a1, uint32_t a2, float a3, float a4)
{
    struct s_1451ebbb0_32 *v1;
    float v2, v6, v7;
    uint128_t v3, v4, v5;
    uint32_t local_3c;

    v1 = (struct s_1451ebbb0_32 *)sub_144da0df0(a2);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(f32_fma(a3, 1.2f, 4.0f) >= a4);
    }
    if ((v1->f0x28_8 & 0x10) == 0) {
        v2 = 4.0f;
    } else {
        v1 = (struct s_1451ebbb0_32 *)sub_144dd12a0(a1, a2, &local_3c);
        if ((uint8_t)(uint64_t)v1 == 0) {
            v3 = 0;
        } else {
            v1 = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)a1 << 3)) + 8);
            v3 = *(uint128_t *)((void *)v1 + ((uint64_t)local_3c << 4));
        }
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v2 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)), 0.8f, 4.0f);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(f32_fma(a3, 1.2f, v2) >= a4);
}

void sub_1451ebcb0(struct s_1451ebcb0_0 *a1)
{
    uint32_t v1, v2, v4, v7, v8;
    uint64_t v3, v5;
    struct s_1451ebcb0_32 *v6;
    void *v9, *v10;
    struct s_144f4a270_0 *v11;
    struct s_1451ebcb0_33 *v12;

    a1->f0xc5e_8 = 0;
    v1 = a1->f0xb1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0xbe0_32;
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)a1 + (v3 << 2) + 2848);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b10;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b10;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b10;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b10;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b10;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        v11 = (struct s_144f4a270_0 *)sub_144eb35a0(*(uint8_t *)(v10 + 48), *(uint32_u *)(v10 + 156));
        if (v11 == NULL) goto continue_b10;
        v12 = (struct s_1451ebcb0_33 *)sub_14032d0d0(v11, v2);
        if (v12 == NULL) goto continue_b10;
        if ((v12->f0xca_8 & 1) != 0) {
            a1->f0xc5e_8 = 1;
            break;
        }
    continue_b10:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
