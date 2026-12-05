#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141968610.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140051960.h"
#include "unsorted/140066af0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140d1c240.h"
#include "unsorted/140eda8b0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144ef65c0.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f47530.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145454950.h"

int32_t sub_141968610(void *a1, uint8_t a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6)
{
    struct s_141968610_32 *v1;
    struct s_141968610_33 *v2;
    uint64_t v3, v20, v47, v51, v53;
    struct s_145454950_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v18, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v43, v44, v45;
    struct s_144ef66b0_0 *v13;
    uint32_t v14, v19, v22, v23, v27, v46, v49, v50, v52, v55, v56;
    void *v15, *v16, *v24, *v57;
    float v17, v25, v42;
    struct s_141968610_34 *v21;
    struct s_141968610_35 *v26;
    struct s_144e40a00_0 *v28;
    struct s_141968610_36 *v48;
    struct s_141968610_37 *v54;
    uint64_t local_180;
    uint8_t local_178[24];
    uint8_t local_158[96];
    uint128_t local_f8;

    v1 = *(ptr_u *)a1;
    *(uint64_u *)&local_158[40] = a3;
    if (a2 != 0) {
        v2 = (struct s_141968610_33 *)sub_140a22d50(v1->f0x6e0_32);
        v3 = v1->f0x890_64;
        v4 = (struct s_145454950_0 *)sub_144f20050(v2->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        sub_140edad60((void *)v1 + 1664, local_158);
        if (v3 == 0) {
            local_180 = 0;
            v5 = 0;
            goto L_b5;
        }
        *(uint128_t *)local_178 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)a1 + 2192) + 112);
    } else {
        v2 = (struct s_141968610_33 *)v1->f0x890_64;
        v3 = sub_144de7c70(v1->f0x6e0_32);
        v4 = (struct s_145454950_0 *)sub_144f20050(v2->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        *(uint128_t *)local_158 = *(uint128_t *)((void *)v2 + 112);
        if (v3 == 0) {
            local_180 = 0;
            v5 = 0;
            goto L_b5;
        }
        sub_140edad60((void *)v1 + 1664, local_178);
    }
    v6 = *(uint128_t *)local_178;
    v7 = *(uint128_t *)local_158;
    local_180 = v3;
    *(uint128_t *)&local_158[80] = v_sub16x8(v7, v6);
    v8 = v_shuffle32x4(v_fsub32x4(v7, v6), *(uint128_u *)&local_158[80], 0, 1, 2, 7);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
L_b5:
    v13 = (struct s_144ef66b0_0 *)v2->f0x20_64;
    v14 = v2->f0x9c_32;
    *(ptr_u *)&local_158[32] = v2;
    *(uint64_u *)&local_158[24] = sub_144ef65c0(v13, v14, 0, 0, 1);
    sub_145454950(v4, local_178);
    v15 = *(ptr_u *)&local_178[8];
    v16 = *(ptr_u *)&local_178[16];
    if (v15 == v16) {
        return 0;
    }
    v17 = as_f32(a5);
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    do {
        v19 = *(uint32_u *)v15;
        v20 = (uint64_t)v19 & 0x1ffff;
        if (v20 == 0x1ffff) goto continue_141968b28;
        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
        if (v21 == NULL) goto continue_141968b28;
        v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
        if (((v22 >> 17) & 0x3ff) != v19 >> 22) goto continue_141968b28;
        v23 = v21->f0x30_32;
        if ((v22 & v23) != v23) goto continue_141968b28;
        v24 = (void *)v21->f0x0_64;
        if (v24 == NULL) goto continue_141968b28;
        v25 = v17 - as_f32(a6);
        *(ptr_u *)local_178 = v15;
        v26 = v24 + (uint32_t)v20 * v21->f0x8_32;
        do {
            if ((uint64_t)v26 != local_180) {
                v27 = v26->f0x9c_32;
                if ((uint8_t)sub_144ed25d0(v27) == 0) {
                    if ((uint8_t)sub_144f47530(v27) == 0) {
                        v28 = (struct s_144e40a00_0 *)sub_1450bb780(v27);
                        if (v28 == NULL) {
                            v29 = 0;
                        } else {
                            sub_144e40a00(v28, &local_f8);
                            v29 = local_f8;
                        }
                        v30 = *(uint128_t *)((void *)v26 + 112);
                        *(uint128_t *)&local_158[64] = v30;
                        v31 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v29, v30), *(uint128_u *)&local_158[64], 0, 1, 2, 7);
                        v32 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v31));
                        v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
                        v34 = *(uint128_t *)local_158;
                        v35 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v32, u128(0xc2000000c2000000, 0xc2000000c2000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v31), 0, 1, 2, 7);
                        *(uint128_t *)&local_158[48] = v_sub16x8(v35, v34);
                        v36 = v_shuffle32x4(v_fsub32x4(v35, v34), *(uint128_u *)&local_158[48], 0, 1, 2, 7);
                        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36);
                        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        if (a4 > as_f32((uint32_t)v41)) {
                            if (((uint8_t)(v_fcmp_olt32x4(v5, 0x358637bd) | v_fcmp_olt32x4(v41, v5)) & 1) != 0) {
                                v42 = 1.0f / (a4 + -0.35f) * (a4 - as_f32((uint32_t)v41));
                                v43 = rsqrtps(v41);
                                v44 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v38, *(uint128_u *)*(uint64_u *)&local_158[40]), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)), 0, 0, 1, 2, 7);
                                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > f32_fma(v25, as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v42)), 0, 32))), as_f32(a6))) {
                                    if ((uint8_t)sub_140d1c240(*(uint64_u *)&local_158[32], *(uint64_u *)&local_158[24], v26) == 0) {
                                        return ((uint64_t)v27 & 0xffffffffffffff00) | 1;
                                    }
                                    v15 = *(ptr_u *)local_178;
                                    v16 = *(ptr_u *)&local_178[16];
                                }
                            }
                        }
                    }
                }
            }
            v15 = v15 + 4;
            for (;;) {
                if (v15 == v16) {
                    return 0;
                }
                v46 = *(uint32_u *)v15;
                v47 = (uint64_t)v46 & 0x1ffff;
                if (v47 != 0x1ffff) {
                    v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3));
                    if (v48 != NULL) {
                        v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
                        if (((v49 >> 17) & 0x3ff) == v46 >> 22) {
                            v50 = v48->f0x30_32;
                            if ((v49 & v50) != v50) {
                                v51 = 0;
                                goto continue_b28;
                            }
                            v51 = (uint32_t)v47 * v48->f0x8_32 + v48->f0x0_64;
                            goto continue_b28;
                        }
                    }
                }
                v51 = 0;
            continue_b28:
                if (v51 == 0) {
                    v15 = v15 + 4;
                } else {
                    break;
                }
            }
            *(ptr_u *)local_178 = v15;
            v52 = *(uint32_u *)v15;
            v53 = (uint64_t)v52 & 0x1ffff;
            if (v53 == 0x1ffff) {
                return 0;
            }
            v54 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3));
            if (v54 == NULL) {
                return 0;
            }
            v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
            if (((v55 >> 17) & 0x3ff) != v52 >> 22 || (v56 = v54->f0x30_32, (v55 & v56) != v56)) {
                return 0;
            }
            v57 = (void *)v54->f0x0_64;
            v26 = v57 + (uint32_t)v53 * v54->f0x8_32;
        } while (v57 != NULL);
        return 0;
    continue_141968b28:
        v15 = v15 + 4;
    } while (v15 != v16);
    return 0;
}
