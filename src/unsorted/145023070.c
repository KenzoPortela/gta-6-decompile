#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145023070.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400955c0.h"
#include "unsorted/140115100.h"
#include "unsorted/140168500.h"
#include "unsorted/1401be7e0.h"
#include "unsorted/140260530.h"
#include "unsorted/1402ac1e0.h"
#include "unsorted/144435b60.h"
#include "unsorted/144fb5c40.h"
#include "unsorted/145023970.h"
#include "unsorted/145162950.h"

void sub_145023070(struct s_145023070_0 *a1, void *a2, struct s_145023070_2 *a3, struct s_145023070_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v38, v39, v73, v77, v78, v83, v87, v91;
    struct s_145023070_32 *v2;
    uint64_t v4, v7, v10, v23, v26, v44, v46, v76, v79, v81, v82, v88, v92;
    uint8_t v5, v19, v48, v53;
    bool v6, v72, v89;
    struct s_145023070_34 *v8;
    struct s_145023070_35 *v9, *v18;
    uint16_t v11, v13, v24, v90;
    void *v12, *v22, *v33, *v45, *v54;
    struct s_145023070_36 *v14, *v17;
    struct s_145023070_37 *v15;
    struct s_145023070_38 *v16;
    uint128_t v20, v21, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v40, v41, v42, v43, v50, v52,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v74, v75,
        v84, v85, v86;
    struct s_145023070_39 *v25;
    struct s_145023070_41 *v47;
    struct s_145023070_43 *v49;
    struct s_145023070_40 *v51;
    int32_t v80;
    uint8_t local_9e8[62];
    uint8_t local_9aa[50];
    uint128_t local_978;
    uint128_t local_968;
    uint8_t local_958[64];
    uint8_t local_918[8];
    uint8_t local_908[40];
    uint8_t local_8e0[160];

    v1 = a5;
    v2 = (struct s_145023070_32 *)a6;
    *(ptr_u *)&local_9aa[26] = a1;
    v3 = 1 - v1;
    v4 = (uint64_t)v1 << 4;
    *(ptr_u *)&local_9aa[10] = (void *)a4 + v4;
    *(uint64_u *)local_918 = 0x10000000a;
    *(uint64_u *)&local_908[32] = 9;
    *(uint64_u *)local_908 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_908[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_908[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_908[24] = 0xff7fffffff7fffff;
    *(ptr_u *)&local_8e0[144] = v2;
    v5 = v2->f0xe_8;
    v6 = v5 != 0;
    v7 = ((v6 | (v6 ? 0 : (uint32_t)v2->f0xc_16)) << 4) + (uint64_t)v2;
    *(uint64_u *)&local_8e0[152] = v7;
    v8 = *(ptr_u *)(a1->f0x248_64 + 32);
    if (v8 != NULL) {
        v9 = (struct s_145023070_35 *)a4->f0x10_64;
        v10 = (v7 & 0xffffffffffff0000) | 0xffff;
        v11 = 0xffff;
        v12 = (void *)v9->f0x40_64;
        if (v12 != NULL && *(uint8_t *)(v12 + 16) == 4 && (*(uint8_t *)(v12 + 256) & 1) != 0) {
            v11 = v9->f0x1c_16;
        }
        v13 = v9->f0xc_16;
        v14 = (struct s_145023070_36 *)a4->f0x0_64;
        v15 = (struct s_145023070_37 *)v14->f0x40_64;
        if (v15 != NULL && v15->f0x10_8 == 4 && (v15->f0x100_8 & 1) != 0) {
            v10 = v14->f0x1c_16;
        }
        v16 = (struct s_145023070_38 *)sub_145163c70(v8->f0x20_16, v14->f0xc_16, v10, v13, v11);
        if (v16 != NULL) {
            if ((uint8_t)sub_145163c60(v16) != 0) {
                v17 = (struct s_145023070_36 *)a4->f0x0_64;
                v18 = (struct s_145023070_35 *)a4->f0x10_64;
                sub_145023970(v16, v17, v18, v17->f0x40_64, v18->f0x40_64);
            }
            v19 = v16->f0x8b_8;
            *(ptr_u *)&local_9aa[42] = a4;
            *(uint64_u *)&local_9aa[2] = v19;
            if (v19 == 0) {
                v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v22 = *(ptr_u *)&local_9aa[10];
                *(uint64_u *)&local_9aa[18] = 0;
                *(uint64_u *)&local_9aa[34] = *(uint64_u *)v22;
                *(uint64_u *)&local_9aa[2] = (uint32_t)*(uint64_u *)&local_9aa[2] << 1;
                v23 = 0;
                v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                do {
                    v24 = *(uint16_u *)((void *)v16 + v23 + 112);
                    v25 = (struct s_145023070_39 *)sub_145165400();
                    v26 = v25->f0x8_64 + v25->f0x14_32 * v24;
                    if (*(int32_u *)(v26 + 76) < 1) goto continue_b20;
                    v27 = *(uint128_t *)(v26 + 64);
                    if (a5 != 0) {
                        v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v28 = *(uint32_u *)(v26 + 12);
                    v29 = *(uint128_t *)(v26 + (v3 << 4));
                    v30 = v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fsub32x4(v29, *(uint128_u *)(v26 + v4)));
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    if (v_fcmp_ole32x4(u128(0x39d1b71739d1b717, 0x39d1b71739d1b717), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) != 0) {
                        v33 = *(ptr_u *)&local_9aa[34];
                        v34 = v_fsub32x4(v29, *(uint128_u *)(v33 + 48));
                        v35 = *(uint128_t *)(v33 + 16);
                        v36 = *(uint128_t *)v33;
                        v37 = *(uint128_t *)(v33 + 32);
                        v38 = *(uint64_u *)&local_9aa[18];
                        v39 = v38 + 1;
                        *(uint32_u *)&local_908[36] = v39;
                        v40 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
                        v41 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
                        v42 = (uint32_t)v34;
                        v43 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v40, v41, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v41, 0, 4, 1, 5), v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                        v44 = (uint64_t)local_9e8 + ((uint64_t)v38 << 4);
                        *(uint128_u *)(v44 + 264) = v43;
                        *(uint16_u *)(v44 + 276) = v24;
                        *(uint64_u *)&local_9aa[18] = v39;
                        v20 = v_fmin_x86_32x4(v43, v20);
                        v21 = v_fmax_x86_32x4(v43, v21);
                    }
                continue_b20:
                    v23 = v23 + 2;
                } while (*(uint64_u *)&local_9aa[2] != v23);
            }
            *(uint128_t *)local_908 = v20;
            *(uint128_t *)&local_908[16] = v21;
            v5 = v2->f0xe_8;
            a4 = *(ptr_u *)&local_9aa[42];
        }
    }
    if (v5 == 0) {
        v45 = *(ptr_u *)&local_9aa[10];
        v46 = ((uint32_t)v2->f0xc_16 << 4) + (uint64_t)v2;
        v47 = *(ptr_u *)&local_9aa[26];
        v48 = v47->f0x275_8;
        *(uint16_u *)a2 = 0;
        *(uint8_t *)&local_9aa[2] = v48;
        v49 = *(ptr_u *)(*(uint64_u *)v45 + 64);
        v50 = v49->f0x2c_32;
        *(uint64_u *)&local_9aa[10] = v49->f0x130_64;
        v51 = (void *)v2 + 16;
        for (;;) {
            v52 = *(uint128_t *)((void *)a3 + 112);
            v53 = a3->f0x80_8;
            local_978 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            local_968 = v52;
            sub_145023890(local_958, *(uint64_u *)&local_9aa[10], v51, &local_968, &local_978, v53);
            v54 = *(ptr_u *)((void *)a4 + (v3 << 4) + 8);
            v55 = *(uint128_t *)a3;
            v56 = *(uint128_t *)((void *)a3 + 16);
            v57 = *(uint128_t *)((void *)a3 + 32);
            v58 = v_fsub32x4(*(uint128_t *)((void *)a3 + 64), *(uint128_u *)&local_958[16]);
            v59 = v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v60 = v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v61 = v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v62 = v_shuffle32x4(v59, v61, 0, 4, 1, 5);
            v63 = v_zext32to64x2((uint64_t)v60);
            *(uint128_t *)((void *)a3 + 48) = v58;
            v64 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)v54);
            v65 = (uint32_t)v64;
            v66 = *(uint32_u *)local_958;
            v67 = *(uint32_u *)&local_958[4];
            v68 = *(uint32_u *)&local_958[8];
            v69 = v_shuffle32x4(v55, v57, 0, 4, 1, 5);
            v70 = v_shuffle32x4(v56, 0, 0, 4, 1, 5);
            v71 = (uint32_t)v58;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v55, v57, 2, 6, 3, 7), v_shuffle32x4(v56, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v69, v70, 2, 6, 3, 7), v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v70, 0, 4, 1, 5), v_shuffle32x4(v71, v71, 0, 0, 0, 0)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v59, v61, 2, 6, 3, 7), v_shuffle32x4(v60, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v62, v63, 2, 6, 3, 7), v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v62, v63, 0, 4, 1, 5), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v64)))) & v_fcmp_ole32x4(v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v59, v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)local_958))))) & 7) != 0) {
                v72 = v51->f0xe_8 != 0;
                v51 = (void *)v51 + ((v72 | (v72 ? 0 : (uint32_t)v51->f0xc_16)) << 4);
                if ((uint64_t)v51 >= v46) break;
            } else {
                v73 = *(uint32_u *)&local_918[4];
                if (v73 != 0) {
                    v74 = *(uint128_t *)&local_958[32];
                    v75 = *(uint128_t *)&local_958[48];
                    v76 = v73;
                    v77 = v73 - 1;
                    for (;;) {
                        v78 = v76 - 1;
                        v79 = (uint64_t)local_908 + (uint64_t)v78 * 208;
                        if (*(uint64_u *)(v79 + 192) <= (uint64_t)v51) goto continue_145023869;
                        if (*(uint64_u *)(v79 + 184) <= (uint64_t)v51) break;
                    continue_145023869:
                        *(uint32_u *)&local_918[4] = v78;
                        *(uint64_u *)(v79 + 32) = 9;
                        v76 = v78;
                        v77 = v77 - 1;
                    }
                    v80 = *(uint32_u *)(v79 + 36);
                    if (v80 > 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v74, *(uint128_u *)v79) & v_fcmp_olt32x4(*(uint128_t *)(v79 + 16), v75)) & 7) != 0) {
                            *(uint32_u *)&local_918[4] = v76 + 1;
                            v81 = (uint64_t)local_908 + (uint64_t)(uint32_t)v76 * 208;
                            *(uint64_u *)(v81 + 32) = 9;
                            v82 = 0;
                            v83 = 0;
                            v84 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v85 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            do {
                                v86 = *(uint128_u *)(local_8e0 + (uint64_t)v77 * 208 + v82);
                                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v74, v86) & v_fcmp_olt32x4(v86, v75)) & 7) == 0) {
                                    v87 = v83 + 1;
                                    *(uint32_u *)(v81 + 36) = v87;
                                    v88 = v81 + ((uint64_t)v83 << 4);
                                    *(uint64_u *)(v88 + 40) = v86;
                                    *(uint32_u *)(v88 + 48) = (uint32_t)(v86 >> 64);
                                    *(uint16_u *)(v88 + 52) = (uint16_t)(v86 >> 96);
                                    v83 = v87;
                                    v84 = v_fmin_x86_32x4(v86, v84);
                                    v85 = v_fmax_x86_32x4(v86, v85);
                                }
                                v82 = v82 + 16;
                            } while ((uint64_t)(uint32_t)v80 << 4 != v82);
                            *(uint128_t *)v81 = v84;
                            *(uint128_t *)(v81 + 16) = v85;
                            *(ptr_u *)(v81 + 184) = v51;
                            v89 = v51->f0xe_8 != 0;
                            *(ptr_u *)(v81 + 192) = (void *)v51 + ((v89 | (v89 ? 0 : (uint32_t)v51->f0xc_16)) << 4);
                        }
                    }
                }
                if (v51->f0xe_8 != 0) {
                    sub_140168500(v47, local_9aa, a3, a4, a5, v51, local_918);
                    v90 = *(uint16_u *)local_9aa;
                    *(uint16_u *)a2 = v90;
                    if ((v90 >> 8) & 1 || ((uint8_t)v90 & *(uint8_t *)&local_9aa[2] & 1) != 0) break;
                }
                v51 = (void *)v51 + 16;
                if ((uint64_t)v51 >= v46) break;
            }
        }
    } else {
        sub_140168500(*(uint64_u *)&local_9aa[26], a2, a3, a4, a5, v2, local_918);
    }
    v91 = *(uint32_u *)&local_918[4];
    if (v91 != 0) {
        v92 = 0;
        do {
            *(uint64_u *)(local_9e8 + v92 + 256) = 9;
            v92 = v92 + 208;
        } while ((uint64_t)v91 * 208 != v92);
    }
    return;
}

void *sub_145023890(void *a1, struct s_145023890_1 *a2, struct s_145023890_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a2->f0x40_f32;
    v2 = *(uint128_t *)((void *)a2 + 32);
    v3 = *(uint128_t *)a5;
    v4 = a2->f0x44_64;
    v5 = v_fmul32x4(v4, v_sitof32x4(v_sext16to32x4((uint64_t)a3->f0x2_32)));
    v6 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v1 * (float)(int32_t)(int16_t)a3->f0x0_16), (uint64_t)v5, 64, 64), v5, 0, 2, 5, 7), v2), v3);
    v7 = v_fmul32x4(v4, v_sitof32x4(v_sext16to32x4((uint64_t)a3->f0x8_32)));
    v8 = v_fadd32x4(v_fadd32x4(v2, v3), v_shuffle32x4(insert128((uint128_t)as_u32(v1 * (float)(int32_t)(int16_t)a3->f0x6_16), (uint64_t)v7, 64, 64), v7, 0, 2, 5, 7));
    v9 = v_fmul32x4(v_fsub32x4(v8, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_fmul32x4(v_fadd32x4(v8, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (a6 != 0) {
        v11 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a4);
        v10 = v_fsub32x4(v10, v11);
        v9 = v_fadd32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v9);
        v6 = v_fsub32x4(v10, v9);
        v8 = v_fadd32x4(v9, v10);
    }
    *(uint128_t *)(a1 + 32) = v6;
    *(uint128_t *)(a1 + 48) = v8;
    *(uint128_t *)a1 = v9;
    *(uint128_t *)(a1 + 16) = v10;
    return a1;
}
