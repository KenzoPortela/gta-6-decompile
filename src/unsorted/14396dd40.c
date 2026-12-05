#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14396dd40.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140049600.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140194250.h"
#include "unsorted/14026e850.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140d95330.h"
#include "unsorted/1412d6640.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144f84b90.h"
#include "unsorted/144fe4920.h"
#include "unsorted/145026220.h"
#include "unsorted/14515d910.h"
#include "unsorted/14553f3b0.h"
#include "unsorted/1455db8cc.h"

void sub_14396dd40(struct s_14396dd40_0 *a1)
{
    uint32_t v1, v14, v28, v30, v37, v72, v76;
    struct s_14396dd40_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v24, v25, v38, v39, v40, v42, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v73, v74, v75;
    struct s_14396dd40_35 *v10;
    int64_t v12;
    struct s_14396dd40_36 *v13;
    uint64_t v15, v22, v23, v27;
    struct s_14396dd40_39 *v16;
    struct s_14396dd40_41 *v17;
    uint16_t v18, v19;
    struct s_14396dd40_42 *v20;
    struct s_145026220_0 *v21;
    uint8_t v26;
    int32_t v29, v31;
    struct s_14396dd40_44 *v32;
    float v33, v36, v41;
    void *v34;
    bool v35;
    v256_t v43;
    uint8_t local_220[24];
    uint8_t local_208[48];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[64];
    uint8_t local_138[64];
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14396dd40_33 *)sub_144dd1230(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x14_32 == 0) {
        v3 = 0xccbebc20;
    } else {
        v3 = v2->f0x18_32;
    }
    *(uint64_u *)&local_220[16] = *(uint64_u *)(sub_144e25990(v1) + 24);
    sub_144e40a00(sub_144db7a10(v1), &local_f8);
    sub_144fe4920(sub_144db7a10(a1->f0x9c_32), &local_188);
    v4 = local_f8;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0f)) {
        v7 = local_188;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0f)) {
            return;
        }
    }
    v10 = (struct s_14396dd40_35 *)sub_14515d910(a1->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    if ((int32_t)v10->f0x94_32 < 1) {
        return;
    }
    *(uint32_u *)&local_220[8] = v3;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v11);
    *(uint32_u *)&local_220[12] = (uint32_t)(uint16_t)v11 | 0x10000;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(v10->f0x98_64 + (v12 << 3));
        sub_14553f3b0(*(uint32_u *)(v13->f0x1160_64 + 156), v13->f0x11ae_16, local_220);
        v14 = *(uint32_u *)local_220;
        v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) goto continue_b29;
        v16 = *(ptr_u *)v15;
        if (v16 == NULL) goto continue_b29;
        v17 = *(ptr_u *)(v16->f0x8_64 + 32);
        if (v17 == NULL) goto continue_b29;
        if (v17->f0x10_8 == 6) {
            v18 = *(uint16_u *)&local_220[4];
            if (v18 != 0xfffe) {
                v19 = (uint16_t)sub_1403dc2f0(v16, v18);
                if (v19 == 0xffff || v19 >= v17->f0x9a_16 || *(uint64_u *)(v17->f0x70_64 + ((uint64_t)v19 << 3)) == 0) goto continue_b29;
            }
        }
        v20 = *(ptr_u *)&local_220[16];
        v21 = (struct s_145026220_0 *)sub_144e25940(v20->f0x170_64, v20->f0x1a0_64);
        v22 = sub_144f85470(v13->f0x1160_64, (uint16_t)v13->f0x11a0_32);
        sub_145026220(v21, (uint32_t)v22, local_138);
        v23 = *(uint64_u *)&local_138[56];
        v24 = *(uint128_t *)local_138;
        v25 = *(uint128_t *)((void *)a1 + 96);
        v26 = v13->f0x1198_8 & 2;
        v27 = *(uint64_u *)local_220;
        *(uint64_u *)local_208 = *(uint64_u *)&local_138[48];
        v28 = *(uint32_u *)&local_220[12];
        *(uint64_u *)&local_208[8] = v23;
        sub_14026e850(&local_198, v20, v27, local_208, v28);
        v29 = *(uint32_u *)&g_14a01fe48;
        if (v29 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v30 = *(uint32_u *)&g_14a01fe48;
            if (v30 != -1) {
                v31 = v30;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v31 = *(uint32_u *)&g_14a01fe48;
            }
        } else {
            v31 = v29;
        }
        v32 = (struct s_14396dd40_44 *)v13->f0x1188_64;
        if (v32 == NULL) {
            v32 = *(ptr_u *)&g_14a01fe40;
        }
        v33 = v13->f0x1290_f32;
        v34 = (void *)*(uint64_t __seg_gs *)0x58;
        v35 = (v13->f0x1190_8 & 4) == 0;
        *(uint128_t *)&local_208[16] = (uint128_t)as_u32(v33 * v32->f0x14_f32 * -0.5f);
        *(uint128_t *)&local_208[32] = local_198;
        v36 = (as_f32((uint32_t)v3) - as_f32((uint32_t)v23) + v33) / (v33 + v33);
        if (v31 > *(int32_u *)(*(uint64_u *)(v34 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v37 = *(uint32_u *)&g_14a01fe48;
            if (v37 != -1) {
                v31 = v37;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v31 = *(uint32_u *)&g_14a01fe48;
            }
        }
        if (v31 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v38 = *(uint32_u *)(g_14615eac0 + ((uint64_t)(v26 == 0) << 2));
        v39 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_shuffle32x4(v24, v24, 2, 0, 5, 7))));
        v40 = sinf(~insert128(v3, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36) * 3.1415927f), 0, 32));
        v41 = v13->f0x1290_f32;
        v42 = v13->f0x1298_32;
        v43 = *(v256_u *)&local_138[32];
        v44 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
        v45 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
        *(v256_u *)local_178 = *(v256_u *)local_138;
        *(v256_u *)&local_178[32] = v43;
        v46 = *(uint128_t *)local_178;
        v47 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v44));
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47), u128(0x3f800000, 0x0));
        v53 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        *(uint128_t *)&local_178[32] = v52;
        v54 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        v55 = v_fmuladd32x4(v_fneg32x4(v54), v44, v_fmul32x4(v45, v53));
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v58) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v59 = rsqrtps(v58);
            v60 = v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v58, v_fmul32x4(v59, v59)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
        } else {
            v61 = v_fmuladd32x4(u128(0x3f800000, 0x0), v54 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v53));
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v64) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v65 = rsqrtps(v64);
                v60 = v_fmul32x4(v61, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v64, v_fmul32x4(v65, v65)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65));
            } else {
                v66 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v44, v_fmul32x4(v45, 0x3f800000));
                v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = rsqrtps(v69);
                v60 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v69), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66), 0x3f800000);
            }
        }
        v71 = *(uint32_u *)&local_208[16];
        *(uint128_t *)local_178 = v60;
        local_1a8 = 0;
        v72 = *(uint32_u *)(g_146174e18 + ((uint64_t)v35 << 2));
        v73 = v_shuffle32x4(v_shuffle32x4(v42, (uint128_t)as_u32(v41 * as_f32((uint32_t)v40)), 0, 4, 2, 3), (uint128_t)as_u32(v41 + v41), 0, 1, 4, 3);
        v74 = v_fadd32x4(v_fmul32x4(v39, v_shuffle32x4(v71, v71, 0, 0, 0, 0)), *(uint128_u *)&local_208[32]);
        v75 = v_fmax_x86_32x4(v_shuffle32x4(v73, v73, 0, 1, 6, 4), u128(0x3e8000003e800000, 0x3e8000003e800000));
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v60, v60, 1, 2, 4, 7)), v53, v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v54));
        local_1b8 = v74;
        local_1d8 = v_fmul32x4(v75, u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_1c8 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_shuffle32x4(v75, v75, 0, 1, 6, 4));
        v76 = *(uint32_u *)&local_220[8];
        sub_1412d6640(&local_1c8, &local_1d8, local_178, &local_1b8, &local_1a8, v72, v76, 0);
        v3 = v76;
    continue_b29:
        v12 = v12 + 1;
    } while (v12 < (int32_t)v10->f0x94_32);
    return;
}
