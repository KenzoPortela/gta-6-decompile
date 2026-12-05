#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452acb30.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140077680.h"
#include "unsorted/140079d80.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b2470.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140104030.h"
#include "unsorted/140104a00.h"
#include "unsorted/140134e10.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14032ab30.h"
#include "unsorted/140395ba0.h"
#include "unsorted/14049b820.h"
#include "unsorted/140958e70.h"
#include "unsorted/143391210.h"
#include "unsorted/143391360.h"
#include "unsorted/1433913b0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144fab510.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/14502b780.h"
#include "unsorted/1450cc300.h"
#include "unsorted/14515d910.h"
#include "unsorted/1452ad0d0.h"
#include "unsorted/14542c5b0.h"
#include "unsorted/14547d2d0.h"

void sub_1452acb30(struct s_1452acb40_0 *a1, struct s_1452acb40_1 *a2)
{
    sub_1452acb40(a1, a2); return;
}

void sub_1452acb40(struct s_1452acb40_0 *a1, struct s_1452acb40_1 *a2)
{
    uint8_t v1, v13, v15, v23, v59;
    struct s_144e409c0_0 *v2;
    uint128_t v3, v4, v5, v6, v26, v33, v36, v37, v38, v39, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v58;
    uint32_t v7, v20, v22, v28, v61;
    struct s_1452acb40_32 *v8;
    struct s_1452acb40_33 *v9;
    struct s_1452acb40_34 *v10;
    uint64_t v11, v18, v21, v41, v65;
    struct s_1452acb40_35 *v12;
    struct s_1452acb40_36 *v14;
    struct s_1452acb40_37 *v16;
    struct s_1452acb40_42 *v17;
    int32_t v19;
    struct s_1452acb40_38 *v24;
    struct s_1452acb40_39 *v25;
    struct s_1452acb40_41 *v27;
    void *v29, *v35;
    float v30, v31, v32, v34, v40;
    struct s_1452acb40_43 *v56;
    bool v57;
    struct s_1452acb40_44 *v60;
    struct s_1452acb40_45 *v62;
    struct s_1400b2470_0 *v63;
    uint16_t v64, v66;
    uint8_t local_1dc[20];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[120];
    uint8_t local_e8[89];

    v1 = a1->f0xfa_8;
    if (v1 <= 11 && ((uint32_t)3680 >> ((uint32_t)v1 & 0x1f)) & 1) {
        return;
    }
    v2 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_144e409c0(v2, local_168);
    v3 = *(uint128_t *)local_168;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v6)) {
        return;
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_1452acb40_32 *)sub_14515d910(v7);
    if (v8 == NULL) {
        return;
    }
    if (v8->f0x94_32 == 0) {
        return;
    }
    v9 = (struct s_1452acb40_33 *)sub_14542c5b0(a2->f0x14_32);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1452acb40_34 *)sub_1452ad0d0(v9->f0x0_32);
    if (v10 == NULL) {
        return;
    }
    v11 = sub_14049b820(v9->f0x4_32);
    *(uint64_u *)&local_1dc[12] = v11;
    if (v11 == 0) {
        return;
    }
    v12 = (struct s_1452acb40_35 *)sub_144da0df0(v7);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = (v12->f0x28_8 & 6) == 0;
    }
    v14 = (struct s_1452acb40_36 *)sub_14515d910(v7);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = (v14->f0x58_8 & 2) >> 1;
    }
    v16 = *(ptr_u *)v8->f0x98_64;
    if ((v13 | v15) != 0) {
        if (v16 == NULL) {
            return;
        }
        if ((uint8_t)sub_144fbcfc0(v16->f0x220_32, v16->f0x290_64, 0) == 0) {
            return;
        }
        v17 = *(ptr_u *)&g_14a9b33c0;
        v18 = v16->f0x128_64;
        v19 = v17->f0x18_32;
        if ((uint16_t)v18 >= (uint64_t)v19) {
            v20 = 0;
        } else {
            v21 = v17->f0x10_64 & v18;
            if (v21 >= (uint32_t)v19) {
                v21 = 0;
            }
            v20 = *(uint32_u *)(v17->f0x20_64 + v17->f0x1c_32 * v21 + 64);
        }
        v22 = v16->f0x1190_64;
        if (((uint8_t)v22 & 0x10) != 0) {
            v23 = 1;
        } else {
            v23 = (v22 & 0x20) >> 5;
        }
    } else {
        v24 = (struct s_1452acb40_38 *)sub_14502b780(v7);
        if (v24 == NULL) {
            v20 = 0;
            v23 = 0;
            v18 = 0;
        } else {
            v25 = *(ptr_u *)&g_14a9b33c0;
            if (v24->f0x170_64 >= (uint64_t)(int32_t)v25->f0x18_32) {
                v20 = 0;
                v23 = 0;
                v18 = 0;
            } else {
                v20 = *(uint32_u *)(v25->f0x20_64 + 64);
                v23 = 0;
                v18 = 0;
            }
        }
    }
    ((uint32_t (*)(FD_ANYARGS))sub_1450cd320)(  &v26);
    v27 = (struct s_1452acb40_41 *)sub_14032ab30(v10->f0x0_32, (uint32_t)((as_f32((uint32_t)v26) > 0.5f) | v23) << 1, v20);
    if (v27 == NULL) {
        return;
    }
    v28 = v27->f0x64_32;
    if (v28 == 0) {
        return;
    }
    v29 = (void *)a1 + 112;
    v30 = v27->f0x68_f32;
    v31 = v10->f0x4_f32 * *(float_u *)&g_149e497cc;
    v32 = v31 * *(float_u *)*(uint64_u *)&local_1dc[12];
    local_1b8 = *(uint128_t *)v29;
    *(ptr_u *)&local_1dc[4] = v27;
    sub_144dc3790(&local_1b8, local_178);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_178, 0,   &v33);
    if (v32 * v32 > as_f32((uint32_t)v33)) {
        return;
    }
    v34 = v30 * v31;
    if (as_f32((uint32_t)v33) > v34 * v34) {
        return;
    }
    v35 = (void *)a1 + 80;
    v36 = *(uint128_t *)v35;
    sub_144e409c0(v2, &local_188);
    v37 = v_fmul32x4(v36, local_188);
    *(uint32_u *)local_1dc = 0;
    local_1c8 = 0;
    v38 = v_shuffle32x4(v37, 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
    if (v40 > 0.0f) {
        v41 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    } else {
        v41 = 0;
    }
    if ((uint8_t)sub_143391210(v8, &local_1c8, local_1dc, v41) == 0) {
        return;
    }
    v42 = *(uint128_t *)((void *)a1 + 64);
    v43 = *(uint128_t *)v29;
    v44 = *(uint128_t *)v35;
    v45 = *(uint128_t *)((void *)a1 + 96);
    v46 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v48 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v47, v47, 1, 3)), 0x4200000042000000, v_fneg32x4(v43)), local_1c8);
    v49 = v_shuffle32x4(v42, v45, 0, 4, 1, 5);
    v50 = v_shuffle32x4(v_shuffle32x4(v42, v45, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v51 = (uint32_t)v48;
    v52 = *(uint32_u *)&g_149e494b8;
    v53 = v_fsub32x4(v_fmuladd32x4(v50, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v49, v46, 2, 6, 3, 7), v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v49, v46, 0, 4, 1, 5)))), v_shuffle32x4(v50, (uint128_t)*(uint32_u *)local_1dc, -1, -1, 4, -1));
    v54 = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
    v55 = local_1c8;
    local_198 = u128(0x3f800000, 0x0);
    local_1a8 = v55;
    sub_14547d2d0(local_168, 0x1ffff, &local_1a8, &local_198, 0x3f000000, v18);
    *(uint32_u *)&local_168[116] = *(uint32_u *)*(uint64_u *)&local_1dc[4];
    if (v16 != NULL) {
        sub_143391360(local_168, v16->f0x13a4_16);
    }
    v56 = *(ptr_u *)&local_1dc[4];
    v57 = !(v40 > 0.0f);
    v58 = sub_144e8f130(insert128(v6, as_u32(f32_sqrt(as_f32((uint32_t)v6))), 0, 32), v56->f0x50_32, v56->f0x54_32);
    v59 = a1->f0x30_8;
    v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v59 << 3));
    v61 = (uint32_t)(((uint64_t)a1 - v60->f0x0_64) / v60->f0x8_32) & 0x1ffff;
    v62 = *(ptr_u *)&local_1dc[12];
    *(uint32_u *)local_e8 = (((uint32_t)v59 & 0x1f) << 17) | v61 | ((*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_e8[4] = 0;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = 248 - (uint64_t)v57;
    *(uint32_u *)&local_e8[24] = v28;
    *(ptr_u *)&local_e8[32] = a1;
    *(uint32_u *)&local_e8[40] = 0xffffffff;
    *(uint128_t *)&local_e8[48] = v_shuffle32x4(v53, insert128(v54, as_u32(as_f32((uint32_t)v54) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f < v40), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)))), 0, 32), 0, 4, 2, 3);
    *(uint64_u *)&local_e8[64] = 0x3f8000003f800000;
    *(uint64_u *)&local_e8[72] = 0x3f8000003f800000;
    *(uint32_u *)&local_e8[80] = v58;
    *(uint32_u *)&local_e8[84] = v62->f0x4_32;
    *(uint8_t *)&local_e8[88] = v57;
    sub_1433913b0(local_e8, local_168);
    v63 = (struct s_1400b2470_0 *)sub_144fab510();
    v64 = *(uint16_u *)&local_168[114];
    if (v64 <= 8963) {
        v65 = ((uint64_t)v64 << 1) + (uint64_t)g_149e4a210;
        v66 = *(uint16_u *)v65;
        *(uint16_u *)v65 = v66 - 1;
        if (v66 == 1) {
            sub_1400b2470(v63, v64);
        }
    }
    return;
}
