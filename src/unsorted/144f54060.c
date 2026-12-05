#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f54060.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006c10.h"
#include "unsorted/140049600.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400c0070.h"
#include "unsorted/140349380.h"
#include "unsorted/140761840.h"
#include "unsorted/140c33a60.h"
#include "unsorted/1419f0ba0.h"
#include "unsorted/143a80f70.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f54cc0.h"
#include "unsorted/144f54cd0.h"
#include "unsorted/145052960.h"
#include "unsorted/145647140.h"

int32_t sub_144f54060(struct class_1465261c0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *r15;
    uint64_t rdi;
    void *v1, *v4, *v26, *v32, *v38, *v39, *v41, *v42, *v50, *v51, *v56, *v60, *v80, *v109;
    struct s_144f54060_32 *v2, *v3;
    uint128_t v5, v6, v7, v8, v9, v14, v17, v18, v20, v21, v22, v36, v53, v55, v62, v64, v65, v66, v70,
        v71, v75, v81, v82, v86, v91, v100, v101, v103, v104, v105, v107, v108, v112, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128;
    float v10, v11, v12, v15, v16, v68, v72, v85, v89, v95;
    uint32_t v13, v19, v23, v24, v27, v30, v31, v37, v40, v44, v47, v49, v88, v90, v96, v110, v113;
    uint8_t v25, v76, v78, v83;
    uint64_t v28, v45, v52, v54, v57, v58, v59, v61, v67, v73, v74, v79, v87, v92, v97, v98, v99, v102,
        v106, v111;
    struct s_144f54060_33 *v29;
    int32_t v33, v43, v63, v84;
    struct s_144f54060_35 *v34;
    struct s_144f54060_36 *v35, *v115;
    struct s_144f54060_37 *v46;
    struct s_144f54060_38 *v48;
    bool v69, v114;
    struct s_144f54060_39 *v77;
    struct s_144f54060_40 *v93;
    struct s_144f54060_41 *v94;
    uint8_t local_2328[232];
    uint128_t local_2238;
    uint128_t local_2228;
    uint8_t local_2108[8224];

    __chkstk();
    *(ptr_u *)&local_2108[8216] = a2;
    *(uint8_t *)&local_2108[8208] = 0;
    *(uint32_u *)&local_2108[8192] = 0;
    *(uint16_u *)&local_2108[8209] = 0;
    v1 = (void *)a6;
    *(ptr_u *)&local_2328[48] = a3;
    *(ptr_u *)&local_2328[72] = a2;
    v2 = *(ptr_u *)((uint64_t)a2 + 0x1da6e8);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = v2->f0xc_32 == 0 ? v2 : NULL;
    }
    v4 = *(ptr_u *)&local_2328[48];
    v5 = *(uint128_t *)v4;
    if (v1 == NULL) {
        v6 = v_shuffle32x4(v5, v5, 1, 2, 6, 7);
        v7 = v5;
    } else {
        v8 = (uint32_t)v5;
        v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)(v1 + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)(v1 + 16), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_t *)v1, *(uint128_u *)(v1 + 48))));
        *(uint128_t *)v4 = v7;
        v6 = v_shuffle32x4(v7, v7, 1, 2, 6, 7);
    }
    v9 = v_shuffle32x4(v6, v7, 0, 4, 2, 3);
    v10 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v11 = v10 + 1.0f;
    v12 = v10 + -1.0f;
    *(uint32_u *)&local_2328[60] = a4;
    *(ptr_u *)&local_2328[144] = v3;
    v13 = a4 & 8;
    v14 = v_fadd32x4(v9, u128(0xc0000000c0000000, 0xc0000000c0000000));
    v15 = f32_round_ceil(v12);
    v16 = f32_round_ceil(v11);
    v17 = v_ftosi_rtz32x4(v_fround_rup32x4(v14));
    v18 = v_fcmp_olt32x4(v14, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v17))));
    v19 = movemask64x2(v_shuffle32x4(v18, v18, 0, 0, 5, 5));
    v20 = v_fadd32x4(v9, u128(0x4000000040000000, 0x4000000040000000));
    *(uint32_u *)&local_2328[104] = f32_to_i32_trunc(v15) - (v15 > v12);
    v21 = v_ftosi_rtz32x4(v_fround_rup32x4(v20));
    v22 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v21))), v20);
    v23 = movemask64x2(v_shuffle32x4(v22, v22, 0, 0, 5, 5));
    *(uint32_u *)&local_2328[128] = (uint16_t)(v21 >> 32) + (uint32_t)((uint8_t)v23 >> 1);
    *(uint32_u *)&local_2328[112] = (uint32_t)v21 + (v23 & 1);
    *(uint32_u *)&local_2328[156] = (v11 > v16) + f32_to_i32_trunc(v16);
    if (v3 == NULL) {
        *(uint32_u *)&local_2328[80] = 0;
        v24 = 0;
    } else {
        v25 = v3->f0xd1_8;
        *(uint32_u *)&local_2328[80] = 0;
        v24 = (rdi & 0xffffffffffffff00) | (v25 & 1);
    }
    *(uint32_u *)&local_2328[64] = v13;
    sub_140004b40(&g_1491f9470);
    *(uint32_u *)&local_2328[68] = 0;
    v26 = (void *)a1 + 24;
    v27 = 2049;
    v28 = v24;
    for (;;) {
        v29 = *(ptr_u *)v26;
        if (v29 != NULL) {
            v30 = *(uint32_u *)(*(uint64_u *)&local_2328[72] + 0x1da6dc);
            r15 = (void *)sub_144f54cc0(v29, v30);
            v28 = v29->f0x680_64;
            if (((uint8_t)v28 & 1) != 0) {
                if (*(uint8_t *)(sub_144f54cd0(v29, v30) + 16) == 1 && ((((v13 != 0) | (uint8_t)v24) & 1) == 0 || (*(uint8_t *)(r15 + 12) & 4) == 0) && (int16_t)((uint16_t)(v17 >> 32) - (uint32_t)((uint8_t)v19 >> 1)) < (int16_t)v29->f0x672_16 && (int16_t)((uint32_t)v17 - (v19 & 1)) < (int16_t)v29->f0x676_16 && (int16_t)*(uint32_u *)&local_2328[104] < (int16_t)v29->f0x67a_16 && (int16_t)v29->f0x670_16 < (int16_t)*(uint32_u *)&local_2328[128] && (int16_t)v29->f0x674_16 < (int16_t)*(uint32_u *)&local_2328[112] && (int16_t)v29->f0x678_16 < (int16_t)*(uint32_u *)&local_2328[156]) {
                    if ((*(uint8_t *)&local_2328[60] & 2) != 0) {
                        v31 = (uint32_t)v28 & 2;
                        if (v31 != 0) {
                            v28 = v31;
                            goto L_b7;
                        }
                        v28 = v31;
                    }
                    if (!(v29->f0x524_f32 >= 0.0f)) {
                        v32 = r15 + 12;
                        *(uint8_t *)v32 = *(uint8_t *)v32 | 1;
                        v33 = *(uint32_u *)&local_2328[80];
                        if (v33 == 32) {
                            v34 = *(ptr_u *)&local_2328[144];
                            v35 = *(ptr_u *)&local_2328[48];
                            v36 = *(uint32_u *)(v34 != NULL ? (uint64_t)v34 + 584 : (uint64_t)&g_14615ae90);
                            *(v256_u *)&local_2328[160] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                            *(v256_u *)&local_2328[192] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                            *(uint64_u *)&local_2328[224] = 0x3f8000003f800000;
                            v37 = 32;
                            goto L_b27;
                        }
                        *(ptr_u *)(local_2328 + ((int64_t)v33 << 3) + 280) = v29;
                        *(uint32_u *)&local_2328[80] = v33 + 1;
                        *(uint32_u *)&local_2328[68] = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
                        goto continue_b8;
                    }
                }
            }
        L_b7:
            v38 = r15 + 12;
            *(uint8_t *)v38 = *(uint8_t *)v38 & 0xfe;
            goto continue_b8;
        }
        if ((*(uint8_t *)&local_2328[68] & 1) == 0) {
            v39 = (void *)a6;
            v40 = (v28 & 0xffffffffffffff00) | 1;
            if (v39 == NULL) break;
            v41 = *(ptr_u *)&local_2328[48];
            goto L_b61;
        }
        v34 = *(ptr_u *)&local_2328[144];
        v35 = *(ptr_u *)&local_2328[48];
        v42 = (void *)a6;
        v36 = *(uint32_u *)(v34 != NULL ? (uint64_t)v34 + 584 : (uint64_t)&g_14615ae90);
        v43 = *(uint32_u *)&local_2328[80];
        *(v256_u *)&local_2328[160] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)&local_2328[192] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(uint64_u *)&local_2328[224] = 0x3f8000003f800000;
        if (v43 < 1) goto L_b56;
        v37 = v43;
    L_b27:
        *(uint64_u *)&local_2328[104] = v37;
        v44 = 4;
        for (;;) {
            if (v44 == 0) break;
            *(uint32_u *)&local_2328[68] = v44;
            *(uint64_u *)&local_2328[80] = 0;
            v45 = 0;
            do {
                v46 = *(ptr_u *)(local_2328 + (v45 << 3) + 280);
                v47 = *(uint32_u *)(*(uint64_u *)&local_2328[72] + 0x1da6dc);
                v48 = (struct s_144f54060_38 *)sub_144f54cc0(v46, v47);
                v49 = v48->f0xc_32;
                if (((uint8_t)v49 & 1) == 0) goto continue_b51;
                *(ptr_u *)&local_2328[112] = v48;
                v50 = (void *)sub_144f54cd0(v46, v47);
                v51 = v50 + 16;
                if (*(uint8_t *)v51 != 1) goto continue_b51;
                v52 = v46->f0x680_64;
                if ((v52 >> 34) & 1) {
                    v53 = insert128(v36, as_u32(as_f32((uint32_t)v36) + 0.1f), 0, 32);
                } else {
                    v53 = v36;
                }
                v54 = v52 & 0x1000;
                *(uint8_t *)&local_2328[128] = v54 == 0;
                if (*(int8_t *)&local_2328[60] <= -1 && v54 != 0) {
                    *(uint8_t *)&local_2328[128] = v46->f0x291_8 ^ 1;
                }
                v55 = *(uint128_t *)v35;
                v56 = (void *)v46 + 352;
                v57 = sub_1450539b0(*(uint64_u *)&local_2328[72], v46);
                v58 = v46->f0x290_8;
                v59 = v58 + 2;
                v60 = v56;
                v61 = 0;
                v62 = 0x7f7fffff;
                v63 = 0xffffffff;
                for (;;) {
                    v64 = v_shuffle32x4(v_fmul32x4(v55, *(uint128_u *)v60), 0, 0, 1, 2, 7);
                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = v61 << 2;
                    v68 = (as_f32((uint32_t)v66) + *(float_u *)(v60 + 12) + *(float_u *)(v57 + v67)) * *(float_u *)(local_2328 + v67 + 160);
                    v69 = v58 == v61;
                    if (v69) {
                        v70 = insert128(v53, as_u32(as_f32((uint32_t)v53) + v68), 0, 32);
                    } else if (v58 + 1 == v61) {
                        v70 = insert128(v66, as_u32(v68 - *(float_u *)(*(uint64_u *)&local_2328[72] + 0x1df150)), 0, 32);
                        v34 = *(ptr_u *)&local_2328[144];
                    } else {
                        v70 = insert128(v66, as_u32(v68), 0, 32);
                    }
                    if (!(as_f32((uint32_t)v70) > 0.05f)) {
                        if (v61 >= v58) goto continue_b43;
                        v71 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v72 = f32_max_x86(as_f32((uint32_t)v71), as_f32((uint32_t)v70));
                        if (!(as_f32((uint32_t)v62) > v72)) goto continue_b43;
                        v62 = insert128(v71, as_u32(v72), 0, 32);
                        v63 = v61;
                        goto continue_b43;
                    }
                    if ((uint32_t)v59 != (uint32_t)v61 && !v69) break;
                    if (v58 == v61) {
                        if (as_f32((uint32_t)v53) > v46->f0x2c_f32 - as_f32((uint32_t)v_shuffle64x2(v55, v55, 1, 2))) {
                            if (*(uint32_u *)&local_2328[64] == 0) break;
                            v73 = sub_1400c0070(v52, 1);
                            v35 = *(ptr_u *)&local_2328[48];
                            if ((uint8_t)v73 == 0) {
                                *(uint128_t *)v35 = v55;
                                r15 = v50;
                                goto continue_b51;
                            }
                            *(uint8_t *)v51 = 0;
                            *(uint128_t *)v35 = v55;
                            r15 = v50;
                            goto continue_b51;
                        }
                    }
                L_b44:
                    if (((*(uint8_t *)&local_2328[60] & 0x10) == 0 || ((uint8_t)((*(uint32_u *)&local_2328[60] & 0x40) >> 6) | *(uint8_t *)&local_2328[128]) == 0) && (v46->f0x68d_8 & 8) == 0) {
                        v74 = (int64_t)v63 << 4;
                        v75 = (uint128_t)as_u32(0.04f + f32_max_x86(as_f32((uint32_t)(v62 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v62)));
                        v55 = v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)(v56 + v74), v55);
                        *(uint64_u *)&local_2328[80] = (v74 & 0xffffffffffffff00) | 1;
                        break;
                    }
                    if (*(uint32_u *)&local_2328[64] == 0) {
                        v76 = *(uint8_t *)&local_2328[60] & 0x40;
                        *(uint32_u *)(*(uint64_u *)&local_2328[112] + 12) = v49 | 0x10;
                        if (v76 == 0) break;
                        if ((uint8_t)sub_1400c0070(v46->f0x680_64, 0) == 0) break;
                        *(uint8_t *)v51 = 0;
                        break;
                    }
                    v77 = *(ptr_u *)&local_2328[112];
                    v77->f0xc_32 = v49 | 8;
                    v78 = *(uint32_u *)&local_2328[60];
                    if ((v78 & 0x40) != 0) {
                        if ((uint8_t)sub_1400c0070(v46->f0x680_64, 1) != 0) {
                            *(uint8_t *)v51 = 0;
                        }
                    }
                    if ((v78 & 0x20) == 0) break;
                    v79 = v63;
                    v77->f0xc_32 = (v77->f0xc_32 & 0xfffff87f) | (((uint32_t)v63 & 0xf) << 7);
                    v80 = v56 + (v79 << 4);
                    v81 = v_shuffle32x4(v_fmul32x4(v55, *(uint128_u *)v80), 0, 0, 1, 2, 7);
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v77->f0x10_f32 = 0.02f - (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) + *(float_u *)(v80 + 12) + *(float_u *)(v57 + (v79 << 2)));
                    if (v34 == NULL) break;
                    v34->f0x6550_8 = v34->f0x6550_8 | 0x80;
                    break;
                continue_b43:
                    v61 = v61 + 1;
                    if (v59 == v61) goto L_b44;
                    v60 = v60 + 16;
                }
                v35 = *(ptr_u *)&local_2328[48];
                *(uint128_t *)v35 = v55;
                r15 = v50;
            continue_b51:
                v45 = v45 + 1;
            } while (v45 != *(uint64_u *)&local_2328[104]);
            v83 = *(uint8_t *)&local_2328[80];
            v84 = *(uint32_u *)&local_2328[68] - ((uint32_t)v83 & 1);
            v42 = (void *)a6;
            if ((v83 & 1) == 0) {
                if (v84 < 1) break;
                goto L_b56;
            }
            v44 = v84;
        }
        v85 = v35->f0x8_f32;
        v86 = v35->f0x0_64;
        v87 = *(uint64_u *)&g_146df5b88;
        v88 = *(uint32_u *)(*(uint64_u *)&local_2328[72] + 0x1da6dc);
        *(uint64_u *)&local_2328[112] = 0xbf000000;
        *(uint64_u *)&local_2328[120] = 0;
        *(uint128_t *)&local_2328[80] = v86;
        *(uint64_u *)&local_2328[128] = 0x3f000000;
        *(uint64_u *)&local_2328[136] = 0;
        v89 = v85;
        v90 = 8;
        for (;;) {
            v91 = *(uint128_t *)v35;
            v92 = 0;
            r15 = (void *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
            for (;;) {
                v93 = *(ptr_u *)(local_2328 + (v92 << 3) + 280);
                v94 = (struct s_144f54060_41 *)sub_144f54cc0(v93, v88);
                if ((float)(int32_t)(int16_t)v93->f0x670_16 > as_f32((uint32_t)v86)) goto continue_b92;
                v95 = as_f32((uint32_t)v_shuffle32x4(v86, v86, 1, 1, 3, 3));
                if ((float)(int32_t)(int16_t)v93->f0x674_16 > v95) goto continue_b92;
                if ((float)(int32_t)(int16_t)v93->f0x678_16 > v85) goto continue_b92;
                if (as_f32((uint32_t)v86) > (float)(int32_t)(int16_t)v93->f0x672_16) goto continue_b92;
                if (v95 > (float)(int32_t)(int16_t)v93->f0x676_16) goto continue_b92;
                if (v85 > (float)(int32_t)(int16_t)v93->f0x67a_16) goto continue_b92;
                if (v93->f0x3c_f32 > v89 + 1.5f || v89 + -1.5f > v93->f0x2c_f32) goto continue_b92;
                v96 = v94->f0xc_32;
                if ((*(uint32_u *)&local_2328[64] & v96) != 0 || (*(uint32_u *)&local_2328[64] == 0 && (v96 & 0x10) != 0)) goto continue_b92;
                v97 = sub_1450539b0(*(uint64_u *)&local_2328[72], v93);
                v98 = (uint64_t)v93->f0x290_8 + 2;
                v34 = (void *)v93 + 352;
                v99 = 0;
                for (;;) {
                    v100 = v_shuffle32x4(v_fmul32x4(v91, *(uint128_u *)v34), 0, 0, 1, 2, 7);
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))) + v34->f0xc_f32 + *(float_u *)(v97 + (v99 << 2)) > 0.0f) break;
                    goto continue_144f54a2f;
                L_b94:
                    if (((v90 != 0) & *(uint8_t *)&local_2328[60]) == 0) goto break_b96;
                    goto break_144f54a6a;
                continue_144f54a2f:
                    v99 = v99 + 1;
                    v34 = (void *)v34 + 16;
                    if (v98 == v99) goto L_b94;
                }
                if ((uint32_t)v98 == (uint32_t)v99) goto L_b94;
            continue_b92:
                v92 = v92 + 1;
                v102 = *(uint64_u *)&local_2328[104];
                r15 = (void *)(((uint64_t)r15 & 0xffffffffffffff00) | (uint8_t)(v92 < v102));
                if (v92 == v102) goto break_b96;
            }
        break_144f54a6a:
            v103 = *(uint128_t *)&local_2328[128];
            v104 = *(uint32_u *)&local_2328[112];
            v35 = *(ptr_u *)&local_2328[48];
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_u *)&local_2328[80]);
            v106 = (uint64_t)(uint32_t)v87 * 0x5cdcfaa7 + (v87 >> 32);
            v87 = (uint64_t)(uint32_t)v106 * 0x5cdcfaa7 + (v106 >> 32);
            v107 = (uint128_t)as_u32(as_f32((uint32_t)v103) * 6.103702e-5f);
            *(uint64_u *)&g_146df5b88 = v87;
            v86 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v87, (uint16_t)v106, 16, 16) & 0x7fff7fff7fff7fff)), v_shuffle32x4(v107, v107, 0, 0, 0, 0), v105);
            v35->f0x0_64 = v86;
            v108 = v_select32x4(insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) < 3.0f), 0, 32), insert128(v103, as_u32(as_f32((uint32_t)v103) + 0.5f), 0, 32), v103);
            *(uint128_t *)&local_2328[128] = v108;
            *(uint128_t *)&local_2328[112] = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
            v89 = as_f32((uint32_t)v_shuffle64x2(v91, v91, 1, 2));
            v90 = v90 - 1;
        }
    break_b96:
        if ((*(uint8_t *)&local_2328[60] & 4) != 0) {
            v109 = *(ptr_u *)&local_2328[72];
            v110 = *(uint32_u *)((uint64_t)v109 + 0x1df0c0);
            v111 = *(uint64_u *)((uint64_t)v109 + 0x1df0b8);
            v112 = *(uint128_t *)*(uint64_u *)&local_2328[48];
            v113 = a5;
            local_2238 = v5;
            local_2228 = v112;
            v114 = ((~(uint8_t)sub_143a80f70(local_2108, &local_2238, &local_2228, v111, v110, v113) | (uint8_t)(uint64_t)r15) & 1) == 0;
        } else {
            v114 = ((uint8_t)(uint64_t)r15 & 1) == 0;
        }
        v42 = (void *)a6;
        if (v114) {
            v35 = *(ptr_u *)&local_2328[48];
            goto L_b56;
        }
        v115 = *(ptr_u *)&local_2328[48];
        v40 = 0;
        *(uint128_t *)v115 = v5;
        break;
    continue_b8:
        if (v27 == 1) {
            v40 = (v28 & 0xffffffffffffff00) | 1;
            if (a6 == 0) break;
            v41 = *(ptr_u *)&local_2328[48];
            v39 = (void *)a6;
            goto L_b61;
        }
        v26 = (void *)v29 + 1320;
        v27 = v27 - 1;
    }
    sub_144d9dab0(&g_1491f9470);
    return v40;
L_b56:
    if (v42 == NULL) {
        v40 = ((uint64_t)v34 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_1491f9470);
        return v40;
    }
    v116 = v_fsub32x4(*(uint128_t *)v35, *(uint128_u *)(v42 + 48));
    v117 = v_shuffle32x4(v_fmul32x4(v116, *(uint128_u *)v42), 0, 0, 1, 2, 7);
    v118 = v_shuffle32x4(v_fmul32x4(v116, *(uint128_u *)(v42 + 16)), 0, 0, 1, 2, 7);
    v119 = v_shuffle32x4(v_fmul32x4(v116, *(uint128_u *)(v42 + 32)), 0, 0, 1, 2, 7);
    v120 = v_fadd32x4(v_shuffle32x4(v119, v118, 0, 2, 4, 6), v_shuffle32x4(v119, v118, 1, 3, 5, 7));
    v121 = v_fadd32x4(v_shuffle32x4(v117, v118, 0, 2, 4, 6), v_shuffle32x4(v117, v118, 1, 3, 5, 7));
    v122 = v_fadd32x4(v_shuffle32x4(v121, v120, 0, 2, 4, 6), v_shuffle32x4(v121, v120, 1, 3, 5, 7));
    v40 = ((uint64_t)v34 & 0xffffffffffffff00) | 1;
    *(uint128_t *)v35 = v122;
    sub_144d9dab0(&g_1491f9470);
    return v40;
L_b61:
    v123 = v_fsub32x4(*(uint128_t *)v41, *(uint128_u *)(v39 + 48));
    v124 = v_shuffle32x4(v_fmul32x4(v123, *(uint128_u *)v39), 0, 0, 1, 2, 7);
    v125 = v_shuffle32x4(v_fmul32x4(v123, *(uint128_u *)(v39 + 16)), 0, 0, 1, 2, 7);
    v126 = v_shuffle32x4(v_fmul32x4(v123, *(uint128_u *)(v39 + 32)), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v126, v125, 0, 2, 4, 6), v_shuffle32x4(v126, v125, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v124, v125, 0, 2, 4, 6), v_shuffle32x4(v124, v125, 1, 3, 5, 7));
    *(uint128_t *)v41 = v_fadd32x4(v_shuffle32x4(v128, v127, 0, 2, 4, 6), v_shuffle32x4(v128, v127, 1, 3, 5, 7));
    sub_144d9dab0(&g_1491f9470);
    return v40;
}
