#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cc3f30.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003aff0.h"
#include "unsorted/141b85150.h"
#include "unsorted/142f828a0.h"
#include "unsorted/143465f00.h"
#include "unsorted/14361b330.h"
#include "unsorted/144d99320.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f7b090.h"
#include "unsorted/145302dc0.h"
#include "unsorted/14540ca30.h"

void sub_143cc3f30(struct s_143cc3f30_0 *a1)
{
    void *v1, *v8, *v13, *v22;
    uint64_t v2, v6, v18, v63, v64, v65, v66;
    struct s_143cc3f30_33 *v3;
    struct s_143cc3f30_34 *v4;
    bool v5, v29;
    uint32_t v7, v9, v11, v12, v15, v16, v17, v20, v21, v24, v25, v26, v27, v28, v54, v67;
    uint128_t v10, v14, v19, v23, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v50, v55, v56, v57, v58, v59, v60, v61;
    float v48, v49, v51, v52, v53;
    struct s_143cc3f30_32 *v62;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_143620600(v1) == 0) {
        sub_144d99320(a1); return;
    }
    v2 = sub_144dc06d0(a1->f0x3190_32, *(uint32_u *)&g_14abbef40);
    if ((uint32_t)v2 < *(uint32_u *)&g_1492deef8) {
        sub_144d99320(a1); return;
    }
    if (a1->f0x3300_32 == 4 && a1->f0x32fe_16 != 0) {
        v3 = (struct s_143cc3f30_33 *)sub_14540d1f0(*(uint32_u *)(a1->f0x32e0_64 + 32));
        if (v3 != NULL && ((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            sub_141b85150(local_148);
            v4 = (struct s_143cc3f30_34 *)v3->f0x20_64;
            v5 = v4 == NULL;
            if (v5) {
                v6 = 0;
            } else {
                v6 = v4->f0x60_64;
            }
            v7 = *(uint32_u *)&g_1492deea0;
            if (v7 != 0) {
                v8 = *(ptr_u *)&g_1492deea8;
                v9 = v7 - 1;
                v10 = (uint8_t)v6 & 0x7f;
                v11 = (uint32_t)v6 >> 7;
                for (;;) {
                    v12 = v11 & v9;
                    v13 = v8 + (uint64_t)v12 * 3344;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint64_u *)(v13 + 16 + (uint64_t)v17 * 208) != v6) goto continue_143cc40b8;
                            if ((v17 | (v12 << 4)) == -1) goto break_b35;
                            if (v5) {
                                v18 = 0;
                            } else {
                                v18 = v4->f0x60_64;
                            }
                            v19 = (uint8_t)v18 & 0x7f;
                            v20 = (uint32_t)v18 >> 7;
                            for (;;) {
                                v21 = v20 & v9;
                                v22 = v8 + (uint64_t)v21 * 3344;
                                v23 = *(uint128_t *)v22;
                                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v24 != 0) {
                                    v25 = (uint16_t)v24;
                                    do {
                                        v26 = ctz32(v25);
                                        if (*(uint64_u *)(v22 + 16 + (uint64_t)v26 * 208) == v18) {
                                            v27 = v26 | (v21 << 4);
                                            goto break_b30;
                                        }
                                        v28 = (v25 - 1) & v25;
                                        v25 = v28;
                                    } while (v25 != 0);
                                }
                                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                                    v27 = 0xffffffff;
                                    break;
                                }
                                v20 = v21 + 1;
                            }
                        break_b30:
                            v29 = v27 == -1;
                            memcpy(local_148, v29 ? 0 : (v29 ? 0 : (uint64_t)(v27 & 0xf) * 208 + ((uint64_t)v8 + (uint64_t)(v27 >> 4) * 3344) + 16) + 16, 192);
                            if ((uint8_t)sub_1436207b0(v3) == 0) goto break_b35;
                            v30 = *(uint128_t *)((void *)v3 + 80);
                            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            v34 = rsqrtps(v33);
                            v35 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000))), v34, v_fneg32x4(v34));
                            v36 = v_fmul32x4(v35, v30);
                            v37 = atan2f(v_fmuladd32x4(v_fneg32x4(v30), v35, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v36, v36, 1, 1, 3, 3));
                            v38 = *(uint128_t *)((void *)v3 + 112);
                            local_188 = v38;
                            sub_144dc3790(&local_188, &local_1d8);
                            v39 = *(uint128_t *)(v1 + 112);
                            local_198 = v39;
                            sub_144dc3790(&local_198, &local_158);
                            v40 = v_fsub32x4(local_1d8, local_158);
                            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = rsqrtps(v43);
                            v45 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
                            v46 = v_shuffle32x4(v37, sub_144f7b090(v45, v_shuffle32x4(v45, v45, 1, 1, 7, 7)), 0, 4, 2, 3);
                            v47 = v_select32x4(v_fcmp_ole32x4(v46, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v46, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v46, v_fadd32x4(v46, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v46, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
                            v48 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                            v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v50 = fmodf(v49 + v48, 6.2831855f);
                            v51 = as_f32((uint32_t)v50) - v49;
                            v52 = as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v50, as_u32(v51), 0, 32)));
                            if (!(*(float_u *)&local_148[16] > f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52) * 57.295776f)) goto break_b35;
                            local_1ec = 0xbf800000;
                            local_1a8 = v38;
                            sub_144dc3790(&local_1a8, &local_1d8);
                            local_1b8 = v39;
                            sub_144dc3790(&local_1b8, local_168);
                            if ((uint8_t)sub_142f8e0d0(local_168, &local_1d8, &local_1ec, 0) == 0) goto break_b35;
                            v53 = as_f32(local_1ec);
                            if (!(*(float_u *)&local_148[20] > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v53) ^ u128(0x8000000080000000, 0x8000000080000000))), v53) * 57.295776f)) goto break_b35;
                            a1->f0x3164_8 = 1;
                            sub_145302dc0((void *)a1 + 0x3168, v3);
                            goto break_b35;
                        continue_143cc40b8:
                            v54 = (v16 - 1) & v16;
                            v16 = v54;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        }
    }
break_b35:
    local_1c8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_1c8, &local_1e8);
    v55 = *(uint128_t *)(v1 + 80);
    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    v60 = *(uint32_u *)&g_1492deedc;
    v61 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v55), local_1e8);
    sub_144e71130(a1->f0x32f8_32);
    a1->f0x32fe_16 = 0;
    a1->f0x3300_32 = 0;
    v62 = (struct s_143cc3f30_32 *)a1->f0x32e0_64;
    if (v62 != NULL) {
        memset(v62, 0, (uint32_t)a1->f0x32fc_16 << 6);
        if (a1->f0x32fc_16 != 0) {
            v63 = 0;
            v64 = 42;
            do {
                v63 = v63 + 1;
                v65 = a1->f0x32e0_64 + v64;
                *(uint64_u *)(v65 - 10) = 0xffffffff00000000;
                *(uint8_t *)v65 = 0;
                *(uint16_u *)(v65 - 2) = 0xffff;
                v64 = v64 + 64;
            } while (v63 < a1->f0x32fc_16);
        }
        if (a1->f0x32e0_64 != 0) {
            sub_144ec6720();
            v66 = a1->f0x32e0_64;
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
            a1->f0x32e0_64 = 0;
            sub_144ec6670();
            a1->f0x3304_8 = 0;
        }
    }
    a1->f0x32fc_16 = 1;
    v67 = *(uint32_u *)&g_1492deedc;
    local_178 = v61;
    sub_1436214e0(v1, (void *)a1 + 0x32e0, &local_1e8, &local_178, v67, 0);
    return;
}
