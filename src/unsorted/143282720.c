#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143282720.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004b990.h"
#include "unsorted/140065780.h"
#include "unsorted/1403e2320.h"
#include "unsorted/1407f5140.h"
#include "unsorted/140ad0940.h"
#include "unsorted/141078350.h"
#include "unsorted/141518420.h"
#include "unsorted/14200d790.h"
#include "unsorted/143250400.h"
#include "unsorted/143253de0.h"
#include "unsorted/1432824b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e29cb0.h"
#include "unsorted/144e695f0.h"
#include "unsorted/144eab5e0.h"
#include "unsorted/144eab9d0.h"
#include "unsorted/144fb2b20.h"
#include "unsorted/1452d0320.h"
#include "unsorted/145576d60.h"
#include "unsorted/1455bc660.h"
#include "unsorted/1455bc6c0.h"
#include "unsorted/1455bc6e0.h"

void sub_143282720(int32_t a1, int32_t a2)
{
    uint64_t v1, v2, v5, v9, v11, v17, v33, v36, v45, v47, v48, v49, v50, v54, v55, v59, v92, v93, v95,
        v97, v98, v99, v100, v103, v105, v106, v107, v109, v110, v111, v113, v118, v119, v120, v122;
    uint32_t v3, v8, v32, v34, v51, v52, v91, v104, v108, v117, v121;
    void *v4, *v18, *v27, *v28, *v30, *v35, *v37, *v56, *v62, *v63;
    uint8_t v6, v29, v31, v57, v60, v94;
    struct s_143282720_32 *v7;
    struct s_143282720_33 *v10;
    uint128_t v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v38, v39, v40, v41, v42,
        v43, v44, v46, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v96, v101, v102;
    bool v53, v116;
    struct s_143282720_34 *v58;
    struct s_1452d08d0_0 *v61;
    float v112, v114, v115;
    uint8_t local_f38[160];
    uint8_t local_e98[112];
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[256];
    uint8_t local_ce8[1536];
    uint8_t local_6e8[1536];

    if ((uint8_t)sub_144eab9d0() == 0) {
        return;
    }
    v1 = *(int32_u *)&g_14a210d10;
    *(v256_u *)&local_de8[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_de8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_de8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_de8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_de8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_de8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_de8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_de8 = v256(0, 0, 0, 0);
    memset(local_6e8, 0, 1536);
    memset(local_ce8, 0, 1536);
    if (a1 < a2) {
        *(uint32_u *)&local_f38[100] = a2;
        *(ptr_u *)&local_f38[144] = (void *)&g_1484ce0c8 + (v1 << 4);
        v2 = (uint32_t)a1;
        v3 = a2;
        do {
            v4 = *(ptr_u *)&g_1484ce0e8;
            v5 = (uint32_t)v2;
            v6 = *(uint8_t *)&g_148d59c28;
            *(uint64_u *)&local_f38[64] = v5;
            v7 = *(ptr_u *)(v4 + (v5 << 3));
            if (v6 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0) {
                v8 = *(uint32_u *)(*(uint64_u *)&g_1484ce120 + ((uint64_t)((uint32_t)v2 >> 5) << 2));
                *(uint32_u *)&local_f38[76] = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((v8 >> ((uint32_t)v2 & 0x1f)) & 1);
            } else {
                if ((v7->f0x33_8 & 0x40) != 0) {
                    v9 = *(uint64_u *)&g_1484ce820 + ((uint64_t)((uint32_t)v2 >> 5) << 2);
                    *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
                    goto continue_b70;
                }
                *(uint32_u *)&local_f38[76] = 0;
            }
            v10 = (struct s_143282720_33 *)v7->f0x28_64;
            v11 = sub_144e29cb0(v7);
            *(v256_u *)&local_e98[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e98[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_e98 = v256(0, 0, 0, 0);
            sub_145576d60(v7, v10, local_e98);
            v12 = *(uint128_t *)local_e98;
            v13 = *(uint128_t *)&local_e98[16];
            v14 = *(uint128_t *)&local_e98[32];
            v15 = *(uint128_t *)&local_e98[48];
            v16 = *(uint128_t *)&local_e98[64];
            v17 = v2 << 1;
            v18 = *(ptr_u *)*(uint64_u *)&local_f38[144];
            v19 = v_fmul32x4(v_fadd32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v20 = v_fmul32x4(v_fsub32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v21 = (uint32_t)v19;
            v22 = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14)));
            v23 = (uint32_t)v20;
            v24 = v_fmuladd32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
            v25 = v_fsub32x4(v22, v24);
            v26 = v_fadd32x4(v24, v22);
            v27 = v18 + (uint64_t)(uint32_t)v17 * 12;
            *(uint64_u *)v27 = v25;
            *(uint32_u *)(v27 + 8) = (uint32_t)(v25 >> 64);
            v28 = v18 + (uint64_t)(uint32_t)(v17 + 1) * 12;
            *(uint64_u *)v28 = v26;
            *(uint32_u *)(v28 + 8) = (uint32_t)(v26 >> 64);
            v29 = v7->f0x30_8;
            *(uint32_u *)&local_f38[52] = v29;
            if (v29 != 12) {
                *(uint32_u *)&local_f38[48] = 1;
                *(uint64_u *)&local_f38[88] = 1;
                if (v10 == NULL) {
                    *(ptr_u *)&local_f38[56] = local_e98;
                    v30 = NULL;
                    *(uint64_u *)&local_f38[80] = 0;
                } else {
                    v31 = v10->f0x138_8;
                    if (v31 == 27 || v31 == 6) {
                        v32 = v10->f0x228_32;
                        *(uint64_u *)&local_f38[88] = 0;
                        *(uint64_u *)&local_f38[56] = 0;
                        *(uint32_u *)&local_f38[48] = v32;
                        v30 = (void *)v10 + 320;
                    } else {
                        *(ptr_u *)&local_f38[56] = local_e98;
                        v30 = NULL;
                    }
                    *(uint64_u *)&local_f38[80] = 0;
                }
            } else {
                v33 = v7->f0xe0_64;
                v34 = v10->f0x228_32;
                *(uint64_u *)&local_f38[88] = 0;
                *(uint32_u *)&local_f38[48] = v34;
                *(uint64_u *)&local_f38[80] = v33;
                *(uint64_u *)&local_f38[56] = v33 == 0 ? (uint64_t)local_e98 : 0;
                v30 = NULL;
            }
            v35 = *(ptr_u *)&g_14ab56e38;
            *(ptr_u *)&local_f38[152] = v30;
            if (v7 == v35) {
                *(uint8_t *)&local_f38[47] = 1;
            } else {
                v36 = sub_144de6230(v7->f0x9c_32);
                *(uint8_t *)&local_f38[47] = (v36 == (uint64_t)v35) & (v36 != 0);
            }
            v37 = *(ptr_u *)&g_1484ce0f8;
            *(uint64_u *)(v37 + (*(uint64_u *)&local_f38[64] << 3)) = 0;
            if (*(uint32_u *)&g_1484cea64 != 0) {
                *(ptr_u *)&local_f38[104] = v37;
                *(uint64_u *)&local_f38[112] = 0;
                *(uint64_u *)&local_f38[120] = (uint32_t)v2 >> 5;
                v38 = v_fmul32x4(v_fsub32x4(v26, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint32_u *)&local_f38[72] = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
                v44 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v26, v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, 0, 1, 2, 7);
                v45 = 0;
                v46 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
                do {
                    v47 = v45 << 5;
                    v48 = v47 + (uint64_t)g_1484cf080;
                    v49 = v47 + (uint64_t)g_1484cf090;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v25, *(uint128_u *)v49) & v_fcmp_ole32x4(*(uint128_t *)v48, v26)) & 7) != 0) goto continue_b61;
                    v50 = v45 << 2;
                    v51 = *(uint32_u *)(g_1484d2210 + v50);
                    if ((uint8_t)sub_1455bc6c0((uint8_t)v11, *(uint8_t *)(g_1484d2088 + v45)) == 0) goto continue_b61;
                    if (*(uint8_t *)&local_f38[52] != 3) {
                        if ((v51 & 0x80) != 0) goto continue_b61;
                    }
                    v52 = v51 & 6;
                    v53 = v52 == 4;
                    if (v53) {
                        v54 = sub_1455bc660(*(uint32_u *)&local_f38[52], (uint8_t)((v51 >> 19) & 1));
                        if ((((uint8_t)v54 ^ 1) | *(uint8_t *)&local_f38[76]) != 0) goto continue_b61;
                    } else if (v52 == 2) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)&local_f38[52]) == 0) goto continue_b61;
                    }
                    v55 = (int64_t)*(int32_u *)(g_1484cea68 + v50) * 976;
                    v56 = (void *)g_148871f40 + v55;
                    if (*(uint8_t *)&g_148d59c28 == 0 && (*(uint8_t *)&g_148d59c29 & 1) == 0) {
                        *(uint32_u *)&local_f38[128] = *(uint32_u *)(g_148871fbc + v55);
                        if ((uint8_t)sub_144eab5e0(v56) == 0) {
                            v57 = 0;
                        } else {
                            v58 = *(ptr_u *)(*(uint64_u *)&g_1484ce0e8 + (*(uint64_u *)&local_f38[64] << 3));
                            v57 = v58->f0x30_8 == 2;
                        }
                        if ((*(uint32_u *)(*(uint64_u *)&g_1484ce120 + (*(uint64_u *)&local_f38[120] << 2)) & *(uint32_u *)&local_f38[72]) != 0 && ((*(uint8_t *)&local_f38[128] & 0x18) != 0 || (v53 | v57) == 0)) goto continue_b61;
                    }
                    v59 = v45 << 3;
                    v60 = *(float_u *)(g_1484d4028 + v50) > 0.0f;
                    if (*(uint64_u *)(g_1484d2818 + v59) == *(uint64_u *)(*(uint64_u *)&g_1484ce0e8 + (*(uint64_u *)&local_f38[64] << 3)) && (*(uint8_t *)(g_148871fc1 + v55) & 0x10) != 0) {
                        *(uint32_u *)(g_1484d4c38 + v50) = v2;
                        v60 = 0;
                    }
                    if ((*(uint8_t *)&local_f38[47] & ((*(uint8_t *)(g_148872303 + v55) & 4) >> 2)) != 0 || *(uint64_u *)(g_1484d3420 + v59) == (uint64_t)v10) goto continue_b61;
                    v61 = *(ptr_u *)&local_f38[80];
                    if (v61 == NULL) {
                        v62 = *(ptr_u *)&local_f38[152];
                        if (v62 == NULL) {
                            v63 = *(ptr_u *)&local_f38[56];
                            *(uint128_t *)&local_f38[128] = v46;
                            v64 = *(uint128_t *)(v63 + 16);
                            v65 = *(uint128_t *)v63;
                            v66 = *(uint128_t *)(v63 + 32);
                            v67 = *(uint128_t *)(v63 + 48);
                            v68 = *(uint128_t *)(v63 + 64);
                            v69 = v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            *(uint128_t *)&local_e98[96] = v64;
                            v70 = v_fmul32x4(v_fadd32x4(v64, v65), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v71 = (uint32_t)v70;
                            v72 = v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v73 = v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v66)));
                            v74 = v_fmul32x4(v_fsub32x4(v64, v65), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v75 = v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v76 = (uint32_t)v74;
                            v77 = v_fmuladd32x4(v75, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v72, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v69, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
                            v78 = *(uint128_t *)v48;
                            v79 = *(uint128_t *)v49;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v78, v_fadd32x4(v73, v77)) & v_fcmp_ole32x4(v_fsub32x4(v73, v77), v79)) & 7) != 0) {
                                v46 = *(uint128_t *)&local_f38[128];
                                goto continue_b61;
                            }
                            v80 = v_shuffle32x4(v66, v68, 0, 4, 1, 5);
                            *(uint128_t *)&local_e98[80] = v65;
                            v81 = v_shuffle32x4(v67, 0, 0, 4, 1, 5);
                            v82 = v_fmul32x4(v_fadd32x4(v79, v78), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v83 = (uint32_t)v82;
                            v84 = v_shuffle32x4(v72, 0, 0, 4, 1, 5);
                            v85 = v_fmul32x4(v_fsub32x4(v79, v78), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v86 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v66, v68, 2, 6, 3, 7), v_shuffle32x4(v67, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v80, v81, 2, 6, 3, 7), v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v80, v81, 0, 4, 1, 5))));
                            v87 = v_shuffle32x4(v69, v75, 0, 4, 1, 5);
                            v88 = (uint32_t)v85;
                            v89 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v69, v75, 2, 6, 3, 7), v_shuffle32x4(v72, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v87, v84, 2, 6, 3, 7), v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v87, v84, 0, 4, 1, 5))));
                            v90 = v_fcmp_ole32x4(*(uint128_t *)&local_e98[80], v_fadd32x4(v86, v89)) & v_fcmp_ole32x4(v_fsub32x4(v86, v89), *(uint128_u *)&local_e98[96]);
                            v46 = *(uint128_t *)&local_f38[128];
                        } else {
                            v90 = v_fcmp_ole32x4(*(uint128_t *)v48, *(uint128_u *)(v62 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v62, *(uint128_u *)v49);
                        }
                        v91 = movemask32x4(v90);
                        v92 = ((uint64_t)v91 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v91 & 7) == 0);
                    } else {
                        v92 = sub_1452d08d0(v61, v48);
                    }
                    v93 = *(uint64_u *)&local_f38[88];
                    v94 = (uint8_t)v93 & (uint8_t)v92;
                    if (v94 != 1) {
                        if ((uint8_t)v92 == 0) goto continue_b61;
                        v95 = (v93 & 0xffffffffffffff00) | v94;
                    } else {
                        v96 = *(uint32_u *)(g_1484d4630 + v50);
                        local_df8 = v44;
                        if ((uint8_t)sub_144e695f0(v56, &local_df8, v46, v96) == 0) goto continue_b61;
                        local_e08 = v44;
                        if ((uint8_t)sub_144fb2b20(v56, &local_e08) != 0) goto continue_b61;
                        v95 = __clobbered_rcx;
                    }
                    if (v45 <= 63) {
                        v95 = *(uint64_u *)&local_f38[64];
                        v97 = *(uint64_u *)&local_f38[104] + (v95 << 3);
                        *(uint64_u *)v97 = *(uint64_u *)v97 | ((uint64_t)1 << ((uint8_t)v45 & 0x3f));
                    }
                    v98 = *(uint64_u *)&local_f38[56];
                    *(uint64_u *)&local_f38[112] = (v95 & 0xffffffffffffff00) | 1;
                    v99 = (uint64_t)local_f38 + v50;
                    v100 = v99 + 2128;
                    *(uint32_u *)v100 = *(uint32_u *)v100 + 1;
                    if (((v60 ^ 1) | (v98 == 0)) == 0) {
                        v101 = *(uint128_t *)v56;
                        local_e28 = v44;
                        local_e18 = v101;
                        v102 = sub_140ad0940(&local_e18, &local_e28);
                        v103 = v99 + 592;
                        *(float_u *)v103 = as_f32((uint32_t)v102) + *(float_u *)v103;
                    }
                continue_b61:
                    v45 = v45 + 1;
                } while (v45 < *(uint32_u *)&g_1484cea64);
                v104 = *(uint32_u *)&local_f38[48];
                v105 = *(uint64_u *)(*(uint64_u *)&local_f38[104] + (*(uint64_u *)&local_f38[64] << 3));
                if (v105 != 0) {
                    v106 = (uint64_t)local_de8;
                    for (;;) {
                        if (((uint8_t)v105 & 1) != 0) {
                            *(uint32_u *)v106 = *(uint32_u *)v106 + v104;
                        }
                        if (v105 > 1) {
                            v105 = v105 >> 1;
                            v106 = v106 + 4;
                        } else {
                            break;
                        }
                    }
                }
                if ((*(uint8_t *)&local_f38[112] & 1) != 0) {
                    v107 = *(uint64_u *)&g_1484ce820 + (*(uint64_u *)&local_f38[120] << 2);
                    *(uint32_u *)v107 = *(uint32_u *)v107 | *(uint32_u *)&local_f38[72];
                }
            }
            v3 = *(uint32_u *)&local_f38[100];
        continue_b70:
            v108 = (uint32_t)v2 + 1;
            v2 = v108;
        } while (v108 != v3);
    }
    v109 = 0;
    do {
        v110 = v109 << 2;
        v111 = (uint64_t)local_f38 + v110;
        v112 = *(float_u *)(v111 + 592);
        if (v112 != 0.0f) {
            v113 = v110 + (uint64_t)g_1484d5238;
            v114 = *(float_u *)v113;
            for (;;) {
                v115 = *(float_u *)v113;
                v116 = as_u32(v114) == as_u32(v115);
                *(float_u *)v113 = v116 ? v114 + v112 : v115;
                if (as_u32(v114) != as_u32(v115)) {
                    v114 = as_f32((uint32_t)(v116 ? (uint64_t)as_u32(v114) : (uint64_t)as_u32(v115)));
                } else {
                    break;
                }
            }
        }
        v117 = *(uint32_u *)(v111 + 2128);
        if (v117 != 0) {
            v118 = v110 + (uint64_t)g_1484d5838;
            *(uint32_u *)v118 = *(uint32_u *)v118 + v117;
        }
        v109 = v109 + 1;
    } while (v109 != 384);
    v119 = 0;
    do {
        v120 = v119 << 2;
        v121 = *(uint32_u *)(local_f38 + v120 + 336);
        if (v121 != 0) {
            v122 = v120 + (uint64_t)g_1484d5e38;
            *(uint32_u *)v122 = *(uint32_u *)v122 + v121;
        }
        v119 = v119 + 1;
    } while (v119 != 64);
    return;
}

void sub_143283150(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v5, v7, v10, v11, v12, v13, v17, v19, v21, v22, v23, v25, v26, v28, v30, v31, v32, v33,
        v34, v35, v39, v42, v45, v48, v55, v57, v59, v61, v62, v68, v69, v70, v72, v75, v85, v86, v90,
        v91, v92, v93, v96, v100;
    uint32_t v2, v3, v6, v16, v18, v20, v36, v37, v43, v63, v64, v65, v67, v74, v80, v88, v94, v95;
    int32_t v4, v9, v29, v54, v56, v58;
    uint8_t v8, v14, v44;
    struct s_1455bc6e0_1 *v15;
    float v24, v27;
    int64_t v38;
    v256_t v40, v41, v46, v47, v49, v52, v53, v97, v98, v99, v103, v104, v105, v106, v108, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126;
    uint128_t v50, v51, v101, v102, v107, v109, v110, v127, v128;
    void *v60, *v66, *v71, *v73, *v76, *v77, *v78, *v79, *v81, *v82, *v83, *v84, *v89;
    int16_t v87;
    uint8_t local_508[88];
    uint8_t local_4b0[1028];

    v1 = *(int32_u *)&g_14a210d10;
    v2 = *(uint32_u *)&g_1484cea64;
    if (v2 == 0) {
        if (*(uint32_u *)&g_1484cea50 == 0) goto L_b48;
        *(uint32_u *)&local_4b0[1024] = 0;
        v3 = 0;
        v4 = 0;
        v5 = v2;
        v6 = 0;
    } else {
        v7 = *(uint64_u *)&g_146b52050;
        v8 = *(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28;
        v9 = *(uint32_u *)&g_1488cd814;
        *(uint64_u *)&local_508[80] = v2;
        *(uint64_u *)&local_508[48] = v7;
        *(uint8_t *)&local_508[47] = v8;
        v10 = (v1 << 4) + (v1 << 5);
        *(ptr_u *)&local_508[72] = (void *)&g_1484ce760 + v10;
        *(ptr_u *)&local_508[56] = (void *)&g_1484ce7c0 + v10;
        *(ptr_u *)&local_508[64] = (void *)g_1484ce160 + v1 * 768;
        v11 = 0;
        v5 = v2;
        do {
            v12 = v11 << 2;
            if (*(uint32_u *)(g_1484d5838 + v12) == 0) goto continue_b13;
            if (v9 < 1) goto continue_b13;
            v13 = (int64_t)*(int32_u *)(g_1484cea68 + v12) * 976;
            v14 = (*(uint32_u *)(g_148871fc0 + v13) & 8) >> 3;
            v15 = *(ptr_u *)&local_508[48];
            v16 = 0xffffffff;
            v17 = 0;
            do {
                v18 = (uint8_t)sub_1455bc6e0(g_148871f40 + v13, v15, v14) != 0 ? (uint32_t)v17 : v16;
                v17 = v17 + 1;
                v15 = (void *)v15 + 976;
                v16 = v18;
            } while ((uint32_t)v9 != v17);
            v5 = *(uint64_u *)&local_508[80];
            if (v18 == -1) goto continue_b13;
            v19 = *(uint64_u *)&local_508[48] + (int64_t)(int32_t)v18 * 976;
            if ((uint8_t)sub_1432839b0(*(uint32_u *)(v19 + 124), *(uint32_u *)(v19 + 128)) == 0) goto continue_b13;
            v20 = (uint32_t)1 << ((uint8_t)v18 & 0x1f);
            v21 = (uint64_t)(v18 >> 5) << 2;
            v22 = *(uint64_u *)&local_508[72] + v21;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v20;
            if ((*(uint8_t *)&local_508[47] & 1) != 0) {
                v23 = *(uint64_u *)&local_508[56] + v21;
                *(uint32_u *)v23 = *(uint32_u *)v23 | v20;
                *(uint16_u *)(*(uint64_u *)&local_508[64] + ((int64_t)(int32_t)v18 << 1)) = *(uint16_u *)(g_1484d4c38 + v12);
            } else {
                v24 = *(float_u *)(g_1484d4028 + v12);
                if (!(v24 > 0.0f)) {
                    v25 = *(uint64_u *)&local_508[56] + v21;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | v20;
                } else {
                    v26 = v12 + (uint64_t)g_1484d5238;
                    v27 = *(float_u *)v26 / v24;
                    *(float_u *)v26 = v27;
                    if (0.5f > v27) {
                        v28 = *(uint64_u *)&local_508[56] + v21;
                        *(uint32_u *)v28 = *(uint32_u *)v28 | v20;
                    }
                }
                *(uint16_u *)(*(uint64_u *)&local_508[64] + ((int64_t)(int32_t)v18 << 1)) = *(uint16_u *)(g_1484d4c38 + v12);
            }
        continue_b13:
            v11 = v11 + 1;
        } while (v11 != v5);
        if (*(uint32_u *)&g_1484cea50 == 0) goto L_b48;
        v29 = (int32_t)v5 < 64 ? (uint32_t)v5 : 64;
        *(uint32_u *)&local_4b0[1024] = v29;
        if ((int32_t)v5 < 1) {
            v3 = 0;
            v4 = v29;
            v6 = 0;
        } else {
            v30 = 0;
            do {
                v31 = (int64_t)*(int32_u *)(g_1484cea68 + v30) * 976;
                v32 = v30 << 2;
                *(uint32_u *)(local_508 + (v1 << 2) + 88 + v32) = *(uint32_u *)(g_1484d5e38 + v30);
                *(uint64_u *)(local_508 + v32 + 96) = *(uint64_u *)(g_148872280 + v31);
                v30 = v30 + 4;
            } while ((uint64_t)(uint32_t)v29 << 2 != v30);
            v33 = 0;
            v34 = 0;
            v3 = 0;
            for (;;) {
                v35 = v33 << 2;
                v36 = *(uint32_u *)(g_1484d5e38 + v35);
                if (v36 == 0 || (v36 >= 1401 && (*(uint8_t *)(g_148872303 + (int64_t)*(int32_u *)(g_1484cea68 + v35) * 976) & 4) == 0)) {
                    v6 = v34;
                } else {
                    v6 = v34 + 1;
                    if ((int32_t)v34 > 28) {
                        v3 = v33;
                        break;
                    }
                    v3 = v33;
                }
                v33 = v33 + 1;
                if ((uint32_t)v29 == v33) break;
                v34 = v6;
            }
            if ((int32_t)v3 < 0) goto L_b45;
            v4 = v29;
        }
    }
    v37 = *(uint32_u *)&g_1484ce0f4;
    v38 = v3;
    v39 = *(uint64_u *)&g_1484ce0f8;
    v40 = concat256_128(ymm3h, a4);
    v41 = zext256_64((uint64_t)v37 - 1);
    v42 = (v38 << 4) + (uint64_t)local_4b0 + 16;
    for (;;) {
        if (v4 < 1) {
            v5 = 0;
        } else {
            v5 = (v5 & 0xffffffffffffff00) | ((*(uint8_t *)(g_148872303 + (int64_t)*(int32_u *)(g_1484cea68 + (v38 << 2)) * 976) & 4) >> 2);
        }
        v43 = *(uint32_u *)(g_1484d5e38 + (v38 << 2));
        if (v43 != 0) {
            v44 = (uint8_t)v5 | (v43 < 1401);
            v5 = (v5 & 0xffffffffffffff00) | v44;
            if (v44 != 0) goto continue_b44;
        }
        if (v37 != 0) {
            v45 = (uint64_t)0xffffffffffffffff << ((uint8_t)v38 & 0x3f);
            v46 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
            v47 = zext256_64(~v45);
            v48 = 0;
            do {
                v49 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v41, v41, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v40, v40));
                __unknown("unlifted vpmaskmovq mem=read",   v39,   v48,   trunc128_256(v49),   extract128_256(v49, 128),   &v50,   &v51);
                v52 = concat256_128(v50, v51);
                v53 = or256(and256(v52, v_shuffle64x4(v47, v47, 0, 0, 0, 0)), and256(v_lshr64x4(v52, 1), v46));
                __unknown("unlifted vpmaskmovq mem=rw",   v39,   v48,   trunc128_256(v49),   trunc128_256(v53),   extract128_256(v49, 128),   extract128_256(v53, 128));
                v48 = v48 + 4;
            } while ((((uint64_t)v37 + 3) & 0x1fffffffc) != v48);
            xmm5 = trunc128_256(v46);
            ymm5h = extract128_256(v46, 128);
        }
        v54 = v4 - 1;
        if (v38 >= v54) {
            v4 = v54;
            goto continue_b44;
        }
        v55 = v42;
        v56 = v38;
        do {
            v57 = v55 + (v1 << 2);
            v58 = v56 + 1;
            *(uint32_u *)(v57 - 16) = *(uint32_u *)v57;
            *(uint64_u *)(v55 - 8) = *(uint64_u *)(v55 + 8);
            v55 = v55 + 16;
            v56 = v58;
        } while (v54 > v56);
        v4 = v54;
        v5 = (uint32_t)v58;
    continue_b44:
        if (v38 > 0) {
            v38 = v38 - 1;
            v42 = v42 - 16;
        } else {
            break;
        }
    }
L_b45:
    if ((int32_t)v6 >= 1) {
        v59 = v1 << 2;
        v60 = NULL;
        do {
            *(uint32_u *)(g_1484ce870 + (v59 + (uint64_t)v60)) = *(uint32_u *)(local_508 + v59 + 88 + (uint64_t)v60);
            *(uint64_u *)(g_1484ce878 + (uint64_t)v60) = *(uint64_u *)(local_508 + (uint64_t)v60 + 96);
            v60 = v60 + 16;
        } while ((uint64_t)v6 << 4 != (uint64_t)v60);
    }
L_b48:
    v61 = v1 << 4;
    v62 = v61 + (uint64_t)g_1484ce0c4;
    v63 = *(uint32_u *)v62;
    v64 = v63 >> 1;
    *(uint32_u *)&g_1484ce864 = v64;
    if (*(uint32_u *)&g_1484ce854 >= v64) {
        v65 = v64;
        v66 = *(ptr_u *)&g_1484ce858;
    } else if (*(uint32_u *)&g_1484ce850 >= v64) {
        v65 = v64;
        v66 = *(ptr_u *)&g_1484ce858;
    } else {
        v66 = (void *)sub_144d9c140(2, v63 & 0xfffffffe);
        v67 = *(uint32_u *)&g_1484ce854;
        if (v67 != 0) {
            memcpy(v66, *(uint64_u *)&g_1484ce858, (uint64_t)v67 << 1);
        }
        v68 = *(uint64_u *)&g_1484ce858;
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
        v65 = *(uint32_u *)&g_1484ce864;
        *(ptr_u *)&g_1484ce858 = v66;
        *(uint32_u *)&g_1484ce850 = v64;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v69 = v61 + (uint64_t)g_1484ce0c0;
    *(uint32_u *)&g_1484ce854 = v64;
    *(uint32_u *)&g_1484ce844 = 0;
    if ((int32_t)v65 >= 1) {
        v70 = 0;
        v71 = *(ptr_u *)&g_1484ce820;
        v72 = 0;
        do {
            v73 = v66 + (v70 << 1);
            *(uint16_u *)v73 = 0xffff;
            if (!((*(uint32_u *)(v71 + ((uint64_t)((uint32_t)v70 >> 5) << 2)) >> ((uint32_t)v70 & 0x1f)) & 1)) goto continue_b64;
            v74 = *(uint32_u *)&g_1484ce844;
            *(uint16_u *)v73 = (uint16_t)(v74 >> 1);
            v75 = v61 + (uint64_t)g_1484ce0c8;
            v76 = *(ptr_u *)v75;
            v77 = *(ptr_u *)&g_1484ce848;
            *(uint32_u *)&g_1484ce844 = v74 + 1;
            v78 = v76 + v72;
            v79 = v77 + (uint64_t)v74 * 12;
            if (v77 != NULL) {
                *(uint64_u *)v79 = 0;
                *(uint32_u *)(v79 + 8) = 0;
            }
            *(uint32_u *)(v79 + 8) = *(uint32_u *)(v78 + 8);
            *(uint64_u *)v79 = *(uint64_u *)v78;
            v80 = *(uint32_u *)&g_1484ce844;
            v81 = *(ptr_u *)&g_1484ce848;
            v82 = *(ptr_u *)v75;
            v83 = v81 + (uint64_t)v80 * 12;
            *(uint32_u *)&g_1484ce844 = v80 + 1;
            if (v81 != NULL) {
                *(uint64_u *)v83 = 0;
                *(uint32_u *)(v83 + 8) = 0;
            }
            v84 = v82 + v72;
            *(uint32_u *)(v83 + 8) = *(uint32_u *)(v84 + 20);
            *(uint64_u *)v83 = *(uint64_u *)(v84 + 12);
            v66 = *(ptr_u *)&g_1484ce858;
            v71 = *(ptr_u *)&g_1484ce820;
        continue_b64:
            v70 = v70 + 1;
            v72 = v72 + 24;
        } while (v65 != v70);
        v66 = *(ptr_u *)&g_1484ce858;
    }
    v85 = 0;
    do {
        v86 = v1 * 768 + (uint64_t)g_1484ce160 + v85;
        v87 = *(uint16_u *)v86;
        if (v87 != -1) {
            *(uint16_u *)v86 = *(uint16_u *)(v66 + ((uint64_t)(uint32_t)v87 << 1));
        }
        v85 = v85 + 2;
    } while (v85 != 768);
    v88 = *(uint32_u *)&g_1484ce844;
    *(uint32_u *)v62 = 0;
    if (v88 != 0) {
        v89 = *(ptr_u *)&g_1484ce848;
        v90 = ((uint64_t)v88 << 2) + ((uint64_t)v88 << 3);
        if (*(uint32_u *)v69 < v88) {
            v91 = v61 + (uint64_t)g_1484ce0c8;
            v92 = *(uint64_u *)v91;
            if (v92 != 0) {
                sub_144d9c130(v92);
            }
            *(uint64_u *)v91 = 0;
            *(uint32_u *)v69 = 0;
            v93 = sub_144d9c140(4, v90);
            *(uint64_u *)v91 = v93;
            if (v93 == 0) {
                __trap("bp");
            }
            *(uint32_u *)v69 = v88;
        }
        memcpy(*(uint64_u *)(g_1484ce0c8 + v61), v89, v90);
        *(uint32_u *)v62 = v88;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v94 = *(uint32_u *)&g_1484ce828;
    if (v94 == 0) {
        v95 = 0;
    } else {
        v96 = *(uint64_u *)&g_1484ce820;
        v97 = concat256_128(ymm5h, xmm5);
        v98 = zext256_64((uint64_t)v94 - 1);
        v99 = xor256(v_shuffle64x4(v98, v98, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v100 = 0;
        v101 = 0;
        v102 = 0;
        do {
            v103 = v_shuffle64x4(zext256_64(v100), zext256_64(v100), 0, 0, 0, 0);
            v104 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v103, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v99)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v103, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v99)));
            v105 = v_shuffle64x4(v104, v104, 0, 2, 1, 3);
            v106 = xor256(v105, v_eq32x8(v97, v97));
            v107 = ((uint128_t)v_truncsats32to16x4(extract128_256(v106, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v106));
            v108 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v107, v107, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v96,   v100,   trunc128_256(v108),   extract128_256(v108, 128),   &v109,   &v110);
            v100 = v100 + 8;
            v111 = concat256_128(v109, v110);
            v112 = and256(v111, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v113 = and256(v_lshr16x16(v111, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v114 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v113, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v113))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v112, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v112))));
            v115 = v_shuffle32x8(v114, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v116 = v_shuffle32x8(v114, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v117 = or256(v_subsatu8x32(v115, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v115));
            v118 = v_add16x16(and256(v117, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v117, 8));
            v119 = v_add32x8(and256(v118, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v118, 16));
            v120 = or256(v_subsatu8x32(v116, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v116));
            v121 = v_add16x16(and256(v120, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v120, 8));
            v122 = v_add32x8(and256(v121, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v121, 16));
            v123 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v119, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v119, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v122, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v122, 32))));
            v124 = concat256_128(v102, v101);
            v125 = v_add32x8(v_shuffle64x4(v123, v123, 0, 2, 1, 3), v124);
            v101 = trunc128_256(v125);
            v102 = extract128_256(v125, 128);
        } while ((((uint64_t)v94 + 7) & 0x1fffffff8) != v100);
        v126 = v_select32x8(v_shuffle64x4(v105, v105, 0, 2, 1, 3), v124, v125);
        v127 = v_add32x4(v_shuffle32x4(extract128_256(v126, 128), trunc128_256(v126), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v126, 128), trunc128_256(v126), 1, 3, 5, 7));
        v128 = v_add32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v95 = v_add32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
    }
    *(uint32_u *)&g_1484ce864 = v95;
    return;
}

int8_t sub_1432839b0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    if (((a1 & 0x100) | (a2 & 8)) == 0) {
        v1 = *(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28;
    } else {
        v1 = 1;
    }
    return v1 & 1;
}
