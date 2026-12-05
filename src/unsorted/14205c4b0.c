#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205c4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/141589d40.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24560.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f809d0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"

void sub_14205c4b0(struct s_14205c4b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v22, v25, v27, v28, v29, v30, v31,
        v34, v35, v38, v39, v40, v41, v44, v47, v48, v49, v50, v51, v54, v55, v58, v59, v60, v61, v64,
        v70;
    struct s_14205c4b0_32 *v2;
    void *v8, *v12, *v18, *v32, *v36, *v52, *v56, *v62, *v66, *v67, *v68, *v69;
    uint128_t v9, v13, v23, v33, v37, v46, v53, v57, v63, v65;
    struct s_14205c4b0_34 *v19;
    float v20, v24;
    struct s_14205c4b0_42 *v21;
    struct s_14205c4b0_35 *v26;
    struct s_14205c4b0_37 *v42;
    uint8_t v43;
    struct s_14205c4b0_38 *v45;
    uint64_t local_60;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14205c4b0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14205c561;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return;
                }
                v19 = (struct s_14205c4b0_34 *)sub_144eb3750(v1);
                if (v19 != NULL) {
                    if ((uint8_t)sub_144e238f0(v19->f0x9c_32) == 0) {
                        v20 = 1.0f;
                    } else if ((uint8_t)sub_144e24560(a1->f0x20_64, a1->f0xfa_8) == 0) {
                        v20 = 1.0f;
                    } else {
                        v21 = (struct s_14205c4b0_42 *)sub_1450718b0(v19, 1);
                        if (v21 == NULL) {
                            v20 = 1.0f;
                        } else {
                            sub_14501bda0(v21->f0x308_64, v21->f0x2a45_8, &local_60, v21->f0x2cbc_16, v21->f0x2cbe_8);
                            v22 = *(uint32_u *)&g_14a9b3f50;
                            v23 = sub_14501bc80(sub_14501bc50(local_60), v22);
                            v24 = as_f32((uint32_t)v23) + 1.0f;
                            v20 = as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v24), 0.5f, 0.5f)), 0, 32)));
                        }
                    }
                } else {
                    v20 = 1.0f;
                }
                v25 = a1->f0x9c_32;
                v26 = (struct s_14205c4b0_35 *)sub_144db7a10(v25);
                if (v26 != NULL) {
                    v27 = v2->f0x30_32;
                    if (v27 != 0) {
                        v28 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
                        v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
                        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                        v31 = (v30 >> 16) ^ v30;
                        v32 = (void *)v2->f0x38_64;
                        v33 = (uint8_t)v31 & 0x7f;
                        v34 = v31 >> 7;
                        for (;;) {
                            v35 = v34 & (v27 - 1);
                            v36 = v32 + (uint64_t)v35 * 144;
                            v37 = *(uint128_t *)v36;
                            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v38 != 0) {
                                v39 = (uint16_t)v38;
                                do {
                                    v40 = ctz32(v39);
                                    if (*(uint32_u *)(v36 + ((uint64_t)v40 << 3) + 16) != v28) goto continue_14205c66c;
                                    v41 = (v35 << 4) | v40;
                                    if (v41 == -1) goto break_b23;
                                    v42 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v32 + (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3) + 20) << 3));
                                    if (v42 == NULL || v42->f0x37_8 != 1) goto break_b23;
                                    if (v26->f0x558_8 != 0 || !(0.3f > v26->f0x450_f32)) goto break_b23;
                                    v43 = *(uint8_t *)(sub_144f80af0(v25) + 1640);
                                    v20 = v20 + *(float_u *)((void *)v42 + ((v43 & 4) == 0 ? ((uint64_t)((uint32_t)(uint8_t)~v43 & 1) << 2) + 60 : 64));
                                    goto break_b23;
                                continue_14205c66c:
                                    v44 = (v39 - 1) & v39;
                                    v39 = v44;
                                } while (v39 != 0);
                            }
                            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                            v34 = v35 + 1;
                        }
                    }
                }
            break_b23:
                v45 = (struct s_14205c4b0_38 *)sub_144e25990(v25);
                v46 = *(uint128_t *)(v18 + 128);
                if ((uint8_t)sub_144e24560(a1->f0x20_64, a1->f0xfa_8) != 0) {
                    v47 = v2->f0x30_32;
                    if (v47 != 0) {
                        v48 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
                        v49 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                        v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                        v51 = (v50 >> 16) ^ v50;
                        v52 = (void *)v2->f0x38_64;
                        v53 = (uint8_t)v51 & 0x7f;
                        v54 = v51 >> 7;
                        for (;;) {
                            v55 = v54 & (v47 - 1);
                            v56 = v52 + (uint64_t)v55 * 144;
                            v57 = *(uint128_t *)v56;
                            v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v58 != 0) {
                                v59 = (uint16_t)v58;
                                do {
                                    v60 = ctz32(v59);
                                    if (*(uint32_u *)(v56 + ((uint64_t)v60 << 3) + 16) != v48) goto continue_14205c76f;
                                    v61 = (v55 << 4) | v60;
                                    if (v61 == -1) goto break_b35;
                                    v62 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v52 + (uint64_t)(v61 >> 4) * 144 + ((uint64_t)(v60 & 0xf) << 3) + 20) << 3));
                                    if (v62 == NULL) goto break_b35;
                                    v63 = *(uint32_u *)(sub_144f80af0(v25) + 1728);
                                    v46 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)(v62 + 416), v46);
                                    goto break_b35;
                                continue_14205c76f:
                                    v64 = (v59 - 1) & v59;
                                    v59 = v64;
                                } while (v59 != 0);
                            }
                            if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
                            v54 = v55 + 1;
                        }
                    }
                }
            break_b35:
                v65 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
                v66 = *(ptr_u *)(v45->f0x18_64 + 8);
                v67 = v66 + 128;
                *(uint128_t *)v67 = v_shuffle32x4(v_fmul32x4(v65, *(uint128_u *)(v18 + 96)), *(uint128_u *)v67, 0, 1, 2, 7);
                v68 = v66 + 176;
                *(uint128_t *)v68 = v_shuffle32x4(v_fmul32x4(v46, v65), *(uint128_u *)v68, 0, 1, 2, 7);
                v69 = v66 + 192;
                *(uint128_t *)v69 = v_shuffle32x4(v_fmul32x4(v65, *(uint128_u *)(v18 + 144)), *(uint128_u *)v69, 0, 1, 2, 7);
                return;
            continue_14205c561:
                v70 = (v15 - 1) & v15;
                v15 = v70;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
