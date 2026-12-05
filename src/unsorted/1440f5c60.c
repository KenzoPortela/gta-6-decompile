#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f5c60.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14012ac40.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/141515520.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453159b0.h"

int32_t sub_1440f5c60(struct s_1440f5c60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1440f5c60_32 *v1;
    struct s_1440f5c60_33 *v2;
    struct s_1440f5c60_34 *v3;
    uint32_t v4, v5, v18;
    void *v6, *v7, *v32;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v26, v27, v35, v37, v42, v44, v45, v46,
        v47, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    v256_t v19, v20, v21, v22, v23, v24;
    struct s_140ea24e0_1 *v25;
    uint16_t v28, v40;
    uint64_t v29, v34, v36, v43, v48, v58, v59;
    struct s_1440f5c60_36 *v30, *v31;
    struct s_1440f5c60_38 *v33;
    struct s_1440f5c60_40 *v38;
    struct s_1440f5c60_42 *v39, *v41;
    uint32_t local_e70;
    uint32_t local_e6c;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[32];
    uint8_t local_df8[40];
    uint8_t local_dd0[1240];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_1440f5c60_32 *)a1->f0x8_64;
    local_e6c = 0;
    local_e70 = 0;
    v2 = (struct s_1440f5c60_33 *)sub_141515520(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1440f5c60_34 *)sub_144eaa5a0(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    sub_1419c46a0(v1, v3->f0x28_64, &local_e6c, &local_e70);
    v4 = local_e6c;
    v5 = local_e70;
    v6 = (void *)a7;
    v7 = (void *)a6;
    local_e68 = 0;
    v8 = *(uint128_t *)a4;
    local_e38 = *(uint128_t *)a3;
    local_e48 = *(uint128_t *)a2;
    local_e58 = v8;
    ((void (*)(FD_ANYARGS))sub_1419c3eb0)(a1, v3, &local_e48, &local_e38, &local_e58, v4, v5, &local_e68,   &v9);
    if (as_f32((uint32_t)v9) > 0.0f) {
        v10 = local_e68;
        v11 = (uint32_t)v9;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = v_fsub32x4(v10, *(uint128_u *)a2);
        *(uint32_u *)&local_458[368] = 0;
        *(uint128_u *)&local_458[376] = 0;
        *(ptr_u *)&local_458[392] = local_2c8;
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_2c8[568] = 0;
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fmul32x4(v12, v_fcmp_olt32x4(0, v16) & v_fmul32x4(rsqrtps(v16), v13));
        sub_1405ca410(local_df8);
        if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
            memcpy(local_8f8, local_df8, 1280);
        } else {
            v18 = *(uint32_u *)&local_df8[36];
            *(v256_u *)local_8f8 = *(v256_u *)local_df8;
            *(uint64_u *)&local_8f8[32] = 256;
            if (v18 != 0) {
                if (v18 >= 257) {
                    *(uint32_u *)&local_8f8[32] = v18;
                }
                memcpy(local_8d0, local_dd0, (uint64_t)v18 << 2);
                *(uint32_u *)&local_8f8[36] = v18;
            }
            v19 = *(v256_u *)&local_dd0[1024];
            v20 = *(v256_u *)&local_dd0[1101];
            v21 = *(v256_u *)&local_dd0[1088];
            *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dd0[1056];
            v22 = *(v256_u *)&local_dd0[1144];
            *(v256_u *)&local_8d0[1101] = v20;
            *(v256_u *)&local_8d0[1088] = v21;
            *(v256_u *)&local_8d0[1024] = v19;
            v23 = *(v256_u *)&local_dd0[1176];
            *(v256_u *)local_458 = v22;
            v24 = *(v256_u *)&local_dd0[1208];
            *(v256_u *)&local_458[32] = v23;
            *(v256_u *)&local_458[64] = v24;
        }
        v25 = (struct s_140ea24e0_1 *)a5;
        v26 = v_fsub32x4(v10, v17);
        v27 = v_fadd32x4(v17, v10);
        *(uint64_u *)&local_df8[16] = 0;
        *(ptr_u *)local_8f8 = local_458;
        *(uint128_t *)local_df8 = 0;
        *(uint64_u *)&local_df8[24] = 0x1ffffffff;
        *(uint32_u *)&local_df8[32] = 0;
        *(uint8_t *)&local_df8[36] = 0;
        *(ptr_u *)&local_458[376] = local_df8;
        sub_144ec6720();
        v28 = *(uint16_u *)&local_df8[28];
        v29 = (uint32_t)v28 << 6;
        v30 = (struct s_1440f5c60_36 *)sub_144f97130(v29);
        if (v28 != 0 && v30 != NULL) {
            v31 = v30;
            do {
                *(v256_u *)((void *)v31 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v31 = v256(0, 0, 0, 0);
                v31->f0x20_64 = 0xffffffff00000000;
                v31->f0x28_16 = 0xffff;
                v31 = (void *)v31 + 64;
            } while ((uint64_t)v31 != (uint64_t)v30 + v29);
        }
        *(ptr_u *)local_df8 = v30;
        sub_144ec6670();
        *(uint8_t *)&local_df8[36] = 1;
        sub_144f65500(*(uint64_u *)local_8f8, *(uint64_u *)local_df8, *(uint16_u *)&local_df8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_df8;
        v32 = (void *)sub_144febb80(local_8f8);
        *(uint128_t *)local_e18 = v26;
        local_e28 = v12;
        *(uint128_t *)&local_e18[16] = v27;
        sub_1453159b0(v32, local_e18, &local_e28);
        *(uint32_u *)&local_458[368] = 1;
        *(uint64_u *)&local_8d0[1096] = 0x2000001400;
        sub_140ea2430(local_8f8, v25, 0);
        if ((uint8_t)sub_1400d0610(local_8f8, 0) != 0 && *(uint16_u *)&local_df8[30] != 0) {
            v33 = *(ptr_u *)local_df8;
            v34 = v33->f0x20_64;
            v35 = *(uint128_t *)v33;
            *(uint64_u *)v6 = v34;
            v36 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v34 << 4);
            if (*(uint16_u *)(v36 + 8) != (uint16_t)(v34 >> 16)) {
                v37 = 0;
            } else {
                v38 = *(ptr_u *)v36;
                if (v38 == NULL) {
                    v37 = 0;
                } else {
                    v39 = *(ptr_u *)(v38->f0x8_64 + 32);
                    if (v39 == NULL) {
                        v37 = 0;
                    } else if (v39->f0x10_8 != 6) {
                        v37 = v_fsub32x4(*(uint128_t *)((void *)v39 + 32), *(uint128_u *)((void *)v39 + 48));
                    } else if ((uint16_t)(v34 >> 32) == 0xfffe) {
                        v37 = v_fsub32x4(*(uint128_t *)((void *)v39 + 32), *(uint128_u *)((void *)v39 + 48));
                    } else {
                        v40 = (uint16_t)sub_1403dc2f0(v38, v34 >> 32);
                        if (v40 == 0xffff || v40 >= v39->f0x9a_16) {
                            v37 = 0;
                        } else {
                            v41 = *(ptr_u *)(v39->f0x70_64 + ((uint64_t)v40 << 3));
                            if (v41 == NULL) {
                                v37 = 0;
                            } else {
                                v37 = v_fsub32x4(*(uint128_t *)((void *)v41 + 32), *(uint128_u *)((void *)v41 + 48));
                            }
                        }
                    }
                }
            }
            v42 = v_fsub32x4(v27, v26);
            v43 = *(uint64_u *)&g_146df5b88;
            v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v45 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v35, v26), v42), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v48 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
            *(uint64_u *)&g_146df5b88 = v48;
            v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v50 = rcpps(v49);
            v51 = v_fadd32x4(v35, v_fmuladd32x4(v_fneg32x4(v42), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v49) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v26)));
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2))) * 0.15f);
            v56 = v_fmuladd32x4(v_fcmp_olt32x4(0, v54) & v_fmul32x4(rsqrtps(v54), v51), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v35);
            v57 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v48 & 0x7fff) * 3.051851e-5f);
            *(uint128_t *)v7 = v_fmuladd32x4(v_fsub32x4(v56, v56), v_shuffle32x4(v57, v57, 0, 0, 0, 0), v56);
            sub_144e510e0(local_df8);
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint32_u *)&local_458[388] = 0;
            v58 = *(uint64_u *)&local_458[392];
            if ((uint64_t)local_2c8 != v58 && v58 != 0) {
                sub_144d9c130(v58);
            }
            *(uint32_u *)&local_458[384] = 6;
            *(uint64_u *)&local_458[392] = 0;
            sub_144f67c80(local_8f8);
            return 1;
        }
        sub_144e510e0(local_df8);
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_458[388] = 0;
        v59 = *(uint64_u *)&local_458[392];
        if ((uint64_t)local_2c8 != v59 && v59 != 0) {
            sub_144d9c130(v59);
        }
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_458[392] = 0;
        sub_144f67c80(local_8f8);
    }
    *(uint128_t *)v7 = local_e68;
    *(uint64_u *)v6 = 0xffffffff00000000;
    return 0;
}
