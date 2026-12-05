#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fac3e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400725c0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1406f0340.h"
#include "unsorted/1408e7310.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140faa810.h"
#include "unsorted/14109f2b0.h"
#include "unsorted/1427fb870.h"
#include "unsorted/1428049d0.h"
#include "unsorted/14329d660.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f68bd0.h"
#include "unsorted/144f8d270.h"
#include "unsorted/144fe0120.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453472f0.h"
#include "unsorted/1454f8030.h"

void sub_141fac3e0(struct class_1462f94e0 *a1, struct s_141fac3e0_1 *a2)
{
    uint64_t rbp;
    uint128_t v1, v2, v10, v15, v17, v18, v33, v34, v35, v36, v37, v38, v39, v40, v45, v46, v56, v57,
        v58, v60, v61, v62, v63;
    float v3, v4, v5, v6, v7, v13, v20, v22, v31, v41, v43, v48, v49, v59, v64;
    uint64_t v8, v12, v23, v24, v29, v30, v32, v50, v51, v55;
    void *v9, *v25;
    uint32_t v11, v28, v42;
    uint8_t v14, v21, v26;
    struct s_1400f70b0_0 *v16;
    int32_t v19, v47;
    struct s_141fac3e0_34 *v27;
    struct s_1400f70b0_0 *v44;
    struct s_141fac3e0_32 *v52;
    struct s_141fac3e0_33 *v53;
    bool v54;
    uint8_t local_a18[64];
    uint128_t local_9d8;
    uint8_t local_9c8[32];
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[2048];

    ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(a2,   &v1);
    if (a1->f0x301_8 != 0) {
        v2 = 0x3fc00000;
    } else {
        v2 = 0x3f800000;
    }
    if ((uint8_t)sub_1406f0340(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return;
    }
    v3 = as_f32((uint32_t)v2) * as_f32((uint32_t)v1);
    v4 = v3 * 6.0f;
    v5 = v3 * 8.0f;
    v6 = v4 * v4;
    v7 = v5 * v5;
    v8 = sub_140fab880(a2);
    v9 = (void *)a2 + 112;
    v10 = *(uint128_t *)v9;
    v11 = a2->f0x9c_32;
    *(uint64_u *)&local_9c8[24] = v8;
    local_918 = v10;
    if ((uint8_t)sub_144f68bd0(&local_918, v11, 57) == 0) {
        v12 = sub_1427ff5c0();
        v13 = v3 * 16.0f;
        rbp = (uint32_t)v12;
        v14 = (v13 > v5) & (uint8_t)v12;
        *(uint8_t *)&local_a18[63] = v14;
        if (v14 != 0) {
            v15 = insert128(v2, as_u32(v13), 0, 32);
        } else {
            v15 = insert128(v2, as_u32(v5), 0, 32);
        }
        v16 = *(ptr_u *)&g_14ab72e08;
        *(uint64_u *)&local_9c8[16] = *(uint64_u *)&g_14ab769a0;
        v17 = *(uint128_t *)(a1->f0x108_64 + 112);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_8f8 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        v19 = (uint32_t)sub_144f8d270(v16, &local_8f8, v15, local_8e8, 128, 0);
        if (v19 >= 1) {
            v20 = v3 * 12.0f;
            v21 = *(uint8_t *)&local_a18[63] ^ 1;
            v22 = v20 * v20;
            v23 = 0;
            do {
                v24 = (uint64_t)local_a18 + v23;
                v25 = (void *)(*(uint64_u *)(*(uint64_u *)(v24 + 304) - 32) & 0xfffffffffffffff0);
                if (v25 == NULL) goto continue_b53;
                if ((uint8_t)v12 == 0) {
                    v26 = 0;
                } else if (*(uint64_u *)&local_9c8[16] == 0) {
                    v26 = (uint8_t)sub_1453472f0(v25);
                } else {
                    v27 = (struct s_141fac3e0_34 *)sub_144fe0500(*(uint32_u *)(v25 + 156));
                    if (v27 == NULL) {
                        v26 = 0;
                    } else {
                        v28 = v27->f0x20_32;
                        v29 = sub_140083360(v28);
                        if (v29 == *(uint64_u *)&local_9c8[16]) {
                            v30 = sub_1408e7d50(v28);
                            if (v30 == 0) {
                                v26 = 0;
                            } else {
                                v26 = (uint32_t)sub_1454f8030(v30, v25) != -1;
                            }
                        } else {
                            v26 = 0;
                        }
                    }
                }
                if ((v26 | v21) == 0) {
                    if (*(float_u *)(v24 + 312) > v7) goto continue_b53;
                }
                v31 = as_f32((uint32_t)sub_1428053d0(*(uint64_u *)(v25 + 40)));
                if (v31 == 0.0f) goto continue_b53;
                v32 = sub_140fab880(v25);
                if (v32 != 0 && v32 != *(uint64_u *)&local_9c8[24] && *(uint8_t *)(v32 + 48) == 2 && (uint8_t)(*(uint8_t *)(v32 + 250) - 7) > 1) goto continue_b53;
                if ((v26 & *(uint8_t *)&local_a18[63]) != 1) {
                    local_938 = *(uint128_t *)(v25 + 112);
                    sub_144dc3790(&local_938, local_9c8);
                    local_948 = *(uint128_t *)v9;
                    sub_144dc3790(&local_948, &local_9d8);
                    v33 = v_fsub32x4(*(uint128_t *)local_9c8, local_9d8);
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = insert128(0x3f800000, as_u32(1.0f / (v7 - v6) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) - v6)), 0, 32);
                } else {
                    local_958 = *(uint128_t *)(v25 + 112);
                    sub_144dc3790(&local_958, local_9c8);
                    local_968 = *(uint128_t *)v9;
                    sub_144dc3790(&local_968, &local_9d8);
                    v37 = v_fsub32x4(*(uint128_t *)local_9c8, local_9d8);
                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v36 = insert128(0x3f800000, as_u32(1.0f / f32_fma(v13, v13, -v22) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) - v22)), 0, 32);
                }
                v40 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v36))), 0, 32));
                v41 = as_f32((uint32_t)v40) * v31;
                if (v41 != 0.0f) {
                    sub_1432a9910(v25, insert128(v40, as_u32(v41), 0, 32));
                }
            continue_b53:
                v23 = v23 + 16;
            } while ((uint64_t)(uint32_t)v19 << 4 != v23);
        }
    }
    v42 = a2->f0x9c_32;
    local_928 = *(uint128_t *)v9;
    if ((uint8_t)sub_144f68bd0(&local_928, v42, 18) != 0) {
        return;
    }
    if ((uint8_t)sub_14109f300(a2->f0x9c_32) == 0) {
        return;
    }
    v43 = as_f32((uint32_t)v1) * 16.0f;
    v44 = *(ptr_u *)&g_14a9ec940;
    v45 = *(uint128_t *)(a1->f0x108_64 + 112);
    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_908 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
    v47 = (uint32_t)sub_144f8d270(v44, &local_908, insert128(v1, as_u32(f32_max_x86(v43, v5)), 0, 32), local_8e8, 128, 0);
    if (v47 < 1) {
        return;
    }
    v48 = as_f32((uint32_t)v1) * 12.0f;
    v49 = v48 * v48;
    v50 = 0;
    do {
        v51 = (uint64_t)local_a18 + v50;
        v52 = (struct s_141fac3e0_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(v51 + 304) - 1780));
        if (v52 == NULL) goto continue_b27;
        v53 = (struct s_141fac3e0_33 *)sub_144eb3780(v52->f0x9c_32);
        if (v53 == NULL) {
            rbp = 0;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | (v53->f0x19_8 & 1);
        }
        v54 = !(v43 > v5);
        if (!v54 && (uint8_t)rbp == 0) {
            if (*(float_u *)(v51 + 312) > v7) goto continue_b27;
        }
        if ((uint8_t)sub_142805450(a1, v52) == 0) goto continue_b27;
        if (!v54) {
            v55 = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp ^ 1);
            if ((uint8_t)rbp == 1) {
                local_978 = *(uint128_t *)((void *)v52 + 112);
                sub_144dc3790(&local_978, local_9c8);
                local_988 = *(uint128_t *)v9;
                sub_144dc3790(&local_988, &local_9d8);
                v56 = v_fsub32x4(*(uint128_t *)local_9c8, local_9d8);
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = 1.0f / f32_fma(v43, v43, -v49) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) - v49);
                goto L_b23;
            }
            rbp = v55;
        }
        local_998 = *(uint128_t *)((void *)v52 + 112);
        sub_144dc3790(&local_998, local_9c8);
        local_9a8 = *(uint128_t *)v9;
        sub_144dc3790(&local_9a8, &local_9d8);
        v60 = v_fsub32x4(*(uint128_t *)local_9c8, local_9d8);
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v59 = 1.0f / (v7 - v6) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) - v6);
        v55 = rbp;
    L_b23:
        if (0.0f > v59) {
            v63 = 0x3f800000;
        } else {
            v64 = 1.0f - f32_min_x86(1.0f, v59);
            v63 = insert128(0x3f800000, as_u32(v64), 0, 32);
            if (v64 == 0.0f) {
                rbp = v55;
                goto continue_b27;
            }
        }
        sub_1432aa840(v52, v63);
        rbp = v55;
    continue_b27:
        v50 = v50 + 16;
    } while ((uint64_t)(uint32_t)v47 << 4 != v50);
    return;
}
