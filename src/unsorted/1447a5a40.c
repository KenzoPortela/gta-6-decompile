#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447a5a40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140013e80.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e940.h"
#include "unsorted/140238170.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1404e1020.h"
#include "unsorted/1404e1a20.h"
#include "unsorted/14053f600.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/1406141f0.h"
#include "unsorted/140dbb4f0.h"
#include "unsorted/14111d360.h"
#include "unsorted/141a44110.h"
#include "unsorted/141a6c890.h"
#include "unsorted/141fc6d50.h"
#include "unsorted/143cfdd80.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/1450467f0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/1452c83d0.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/145db0750.h"

void class_146337380__vf6(uint64_t a1, struct s_1447a5a40_1 *a2, struct s_1447a5a40_2 *a3)
{
    struct s_1447a5a40_34 *v1;
    uint64_t v2, v4, v5, v9, v10, v15, v16, v17, v22, v23, v40, v49, v50, v52, v55;
    struct s_141a44110_0 *v3;
    struct s_1447a5a40_35 *v6;
    uint32_t v7, v14, v24, v28, v34, v48, v51, v54;
    struct s_1447a5a40_36 *v8;
    struct s_1447a5a40_37 *v11;
    void *v12, *v32, *v37, *v56;
    uint16_t v13;
    struct s_1450467f0_0 *v18;
    struct s_1447a5a40_38 *v19, *v25, *v57;
    struct s_1447a5a40_39 *v20;
    float v21, v26, v30, v31, v43, v44, v53;
    struct s_1447a5a40_40 *v27;
    uint128_t v29, v38, v45, v46;
    struct s_1447a5a40_41 *v33, *v41, *v42;
    uint8_t v35;
    struct s_1447a5a40_42 *v36;
    struct s_143cfdd80_0 *v39;
    struct s_1405d56d0_0 *v47;
    uint32_t local_16c;
    uint64_t local_168;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[48];
    uint128_t local_118;
    uint8_t local_108[24];

    if (a3->f0x2_8 != 0) {
        return;
    }
    if (0.0f >= a3->f0xc_f32) {
        return;
    }
    if (a3->f0x0_8 != 1) {
        return;
    }
    if (a3->f0x1c_32 == 0) {
        return;
    }
    v1 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(a2->f0x18_64 + 156)) + 24);
    if ((uint8_t)VCALL(v1, 47)(v1)   == 0) {
        return;
    }
    v2 = sub_144e98ae0(v1->f0x170_64);
    local_168 = v2;
    if (v2 == 0) {
        v3 = (struct s_141a44110_0 *)sub_144db7a10(*(uint32_u *)(a2->f0x18_64 + 156));
        if (v3 == NULL) {
            return;
        }
        if ((uint8_t)sub_141a44110(v3) == 0) {
            return;
        }
        v4 = sub_144e98ae0(v1->f0x170_64);
        if (v4 == 0) {
            return;
        }
        local_168 = v4;
    }
    sub_14053f600(a2->f0x20_64, local_148);
    v5 = sub_145105480(a2);
    sub_14006e940(*(uint64_u *)&local_148[16], *(uint64_u *)&local_148[24], local_108, *(uint64_u *)v5, 0);
    v6 = *(ptr_u *)&local_108[8];
    if (v6 == NULL || *(uint64_u *)&local_108[16] == 0 || v6->f0x75_8 != 1) {
        return;
    }
    sub_141fc6d50(local_108, local_148);
    v7 = *(uint32_u *)local_148;
    v8 = *(ptr_u *)&g_14abbf348;
    v9 = ((uint64_t)v8 & 0xffffffffffff0000) | 0xffff;
    v10 = v8->f0x28_64 + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v7 >> 16)) {
        v11 = (struct s_1447a5a40_37 *)local_168;
    } else {
        v11 = (struct s_1447a5a40_37 *)local_168;
        v12 = *(ptr_u *)v10;
        if (v12 != NULL) {
            v13 = *(uint16_u *)&local_148[4];
            if (v13 == 0xfffe) {
                v9 = ((uint64_t)v8 & 0xffffffffffff0000) | 0xfffe;
            } else {
                v9 = (uint32_t)sub_1403dc2f0(v12, v13);
            }
        }
    }
    v14 = (uint32_t)sub_1447f2db0(v11, v9);
    local_16c = v14;
    if (v14 == 0xffff) {
        return;
    }
    if (local_16c == v11->f0x98_16) {
        return;
    }
    v15 = a2->f0x0_64;
    v16 = a2->f0x8_64;
    v17 = a2->f0x28_64;
    v18 = (struct s_1450467f0_0 *)a2->f0x20_64;
    v19 = (void *)a3 + 24;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(local_148, v15, v18, v17, v16);
    v20 = (struct s_1447a5a40_39 *)local_168;
    v21 = *(float_u *)sub_144fb42c0(&g_149e496b0, local_148);
    v22 = *(uint64_u *)&g_146df5b88;
    v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
    *(uint64_u *)&g_146df5b88 = v23;
    v24 = a3->f0x1c_32;
    v25 = v24 == 0 ? NULL : v19;
    if (v25->f0x4_32 == 0) {
        return;
    }
    local_158 = (uint64_t)a2;
    local_150 = (uint64_t)v19;
    v26 = f32_fma(v21 * 3.051851e-5f, (float)(int32_t)((uint32_t)v23 & 0x7fff), 1.0f - v21);
    v27 = (void *)v25 + 8;
    v28 = v24;
    v29 = 0;
    v30 = 0.0f;
    do {
        v31 = v27->f0x30_f32;
        if (0.0f >= v31) goto continue_b58;
        if (v27->f0x4c_32 == 0) goto continue_b58;
        v32 = (void *)v27->f0x50_64;
        local_15c = as_u32(v31 * 100.0f);
        do {
            v33 = *(ptr_u *)v32;
            v34 = v33->f0x180c_32;
            v35 = (uint8_t)sub_140dbc1b0(v34, 0);
            if (v35 == 0 && v34 != 7 && v34 != 2) goto continue_b53;
            if ((uint8_t)sub_1452c83d0(v33->f0x15f0_8) == 0) goto continue_b53;
            if (v33->f0x15e8_8 != 2) goto continue_b53;
            v36 = (struct s_1447a5a40_42 *)sub_145105480(a2);
            if (v36 != NULL) {
                v37 = (void *)v36->f0x8_64;
                if (v37 == NULL) {
                    v38 = *(uint32_u *)(*(uint64_u *)(v36->f0x0_64 + 16) + 8);
                } else {
                    v38 = *(uint32_u *)v37;
                }
                if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v38 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v38)))) {
                    if (!(a3->f0x8_f32 / as_f32((uint32_t)v38) > 0.01f)) goto L_b39;
                }
            }
            if ((uint8_t)sub_14048f6d0(v20->f0x12c_32, v20->f0x130_64, local_16c) == 0) {
                if ((uint8_t)sub_140615870(v20, local_16c) != 0) {
                    v39 = (struct s_143cfdd80_0 *)sub_144db7a10(*(uint32_u *)(a2->f0x18_64 + 156));
                    if (v39 != NULL) {
                        v40 = sub_145db0750(v34);
                        v20 = (struct s_1447a5a40_39 *)local_168;
                        sub_143cfdd80(v39, local_16c, (uint32_t)v40);
                    }
                }
            }
        L_b39:
            if ((uint8_t)sub_14048f6d0(v20->f0x12c_32, v20->f0x130_64, local_16c) == 0) goto continue_b53;
            v41 = *(ptr_u *)v32;
            if ((uint8_t)sub_1452c83d0(v41->f0x15f0_8) == 0) {
                v42 = NULL;
            } else {
                if ((((v41->f0x15ea_8 & 2) == 0) | (v34 != 7)) == 0) {
                    v43 = v41->f0x1348_f32;
                    v29 = *(uint128_t *)((void *)v41 + 4912);
                    v44 = as_f32(local_15c);
                    v30 = v43 + v43;
                    goto L_b47;
                }
                v42 = v41->f0x15e8_8 == 2 ? v41 : NULL;
            }
            if (v35 == 0) {
                if (v34 != 2) {
                    v44 = v31;
                    goto L_b47;
                }
                sub_141a6d920(v42, local_148);
                v45 = *(uint128_t *)local_148;
                v44 = v31 * 12.0f;
                v30 = 0.6f;
            } else {
                sub_141a6d920(v42, local_148);
                v45 = *(uint128_t *)local_148;
                v44 = v31 * 400.0f;
                v30 = 0.8f;
            }
            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v29 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
        L_b47:
            v47 = (struct s_1405d56d0_0 *)v20->f0x78_64;
            v48 = local_16c;
            v49 = sub_1447f7020(v47, v48);
            v50 = sub_1447f6fe0(v47, v48);
            if (v34 != 7) {
                v51 = 1;
            } else {
                v52 = sub_1405d56d0(v47, local_16c);
                v53 = (float)(int32_t)v50 + 1.0f;
                v51 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32))), (float)(int32_t)v52 - v53, v53));
            }
            local_118 = v29;
            sub_141fc6d50(local_108, local_148);
            v54 = *(uint32_u *)local_148;
            v55 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v54 << 4);
            if (*(uint16_u *)(v55 + 8) != (uint16_t)(v54 >> 16)) {
                v56 = NULL;
            } else {
                v56 = *(ptr_u *)v55;
            }
            v20 = (struct s_1447a5a40_39 *)local_168;
            a2 = (struct s_1447a5a40_1 *)local_158;
            sub_1447f6730(v20->f0xe0_64, v20->f0x130_64, local_16c, v56, &local_118, v30, v44, 1, (int32_t)v49 > 0 ? 0 : v51 + (uint32_t)v50, 0x3e800000);
        continue_b53:
            v32 = v32 + 8;
        } while ((uint64_t)v32 != ((uint64_t)v27->f0x4c_32 << 3) + v27->f0x50_64);
        v28 = a3->f0x1c_32;
        v19 = (struct s_1447a5a40_38 *)local_150;
    continue_b58:
        v27 = (void *)v27 + 120;
        v57 = v28 == 0 ? NULL : v19;
    } while ((uint64_t)v27 != (uint64_t)v57 + (uint64_t)v57->f0x4_32 * 120 + 8);
    return;
}
