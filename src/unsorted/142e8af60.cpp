#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e8af60.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140439b40.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1452dd690.h"
#include "unsorted/1454121a0.h"

void sub_142e8af60(struct s_142e8af60_0 *a1, uint64_t a2, uint64_t a3, struct s_142e8af60_3 *a4, uint64_t a5)
{
    struct s_142e8af60_32 *v1;
    struct s_142e8af60_33 *v2;
    uint64_t v3, v4, v6, v20, v31, v41, v48, v56;
    struct s_142e8af60_34 *v5, *v18, *v19;
    void *v7, *v13, *v49;
    uint128_t v8, v9, v11, v12, v14, v15, v21, v25, v26, v27, v28, v29, v30, v33, v34, v35, v37, v38,
        v40, v42, v43, v44, v45, v50, v51, v52, v53, v54, v55;
    struct s_142e8af60_36 *v10, *v22, *v32, *v47;
    struct s_142e8af60_38 *v16;
    struct s_142e8af60_39 *v17;
    float v23;
    uint32_t v24, v46, v57;
    struct s_142e8af60_37 *v36;
    struct s_142e8af60_40 *v39;
    uint32_t local_514;
    uint32_t local_510;
    uint32_t local_50c;
    uint8_t local_508[32];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint8_t local_4b0[24];
    uint8_t local_498[32];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint8_t local_358[12];
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[104];
    uint8_t local_288[104];
    uint8_t local_218[104];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    if (a1->f0x800_64 == 0) {
        return;
    }
    if (a4->f0x8_64 == 0) {
        return;
    }
    v1 = (struct s_142e8af60_32 *)a5;
    if (v1->f0x8_64 == 0) {
        return;
    }
    v2 = (struct s_142e8af60_33 *)a4->f0x0_64;
    *(uint64_u *)&local_508[16] = a2;
    v3 = a4->f0x48_64;
    *(uint64_u *)&local_508[24] = a3;
    v4 = sub_1408d4bb0(v3, ((struct s_1400016d0_33 *)(v2->f0x48_64)));
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a4->f0x0_64 + 72)));
    v6 = sub_1408d4b40(v5);
    if (v5 == NULL) {
        local_4e8 = 0;
    } else {
        local_418 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_418, &local_4e8);
    }
    v7 = *(ptr_u *)(v1->f0x0_64 + 72);
    if (v7 == NULL) {
        local_4c8 = 0;
        v8 = 0;
    } else {
        local_428 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_428, &local_4c8);
        v8 = local_4c8;
    }
    v9 = local_4e8;
    v10 = (struct s_142e8af60_36 *)a1->f0x800_64;
    v11 = v1->f0x70_64;
    v12 = a4->f0x70_64;
    local_318 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    v13 = (void *)v10->f0x98_64;
    sub_1408d2500(v13, &local_308, ((struct s_140006c10_32 *)(&local_318)));
    local_338 = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
    sub_1408d2500(v13, &local_328, ((struct s_140006c10_32 *)(&local_338)));
    local_348 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v8, v9), v9), 0, 0, 1, 2, 7);
    sub_1408d2500(v13, &local_4d8, ((struct s_140006c10_32 *)(&local_348)));
    v14 = local_308;
    v15 = local_328;
    sub_1408d4e20(v5, local_508);
    v16 = (struct s_142e8af60_38 *)sub_144da10f0(*(uint32_u *)(a4->f0x8_64 + 156));
    if (v16 != NULL) {
        v17 = (struct s_142e8af60_39 *)sub_1452dd690(((struct s_14019bd30_0 *)(v16->f0x650_64)));
        if (v17 != NULL && v17->f0x93c_32 == 1) {
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a4->f0x0_64 + 72)));
            if (v18 == NULL) {
                *(uint128_t *)local_2f8 = 0;
            } else {
                local_438 = *(uint128_t *)(((char *)((void *)v18)) + 112);
                sub_144dc3790(&local_438, local_2f8);
            }
            *(uint128_t *)local_508 = *(uint128_t *)local_2f8;
        }
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a4->f0x0_64 + 72)));
    if (v19 == NULL || v19->f0x30_8 != 3) {
        v19 = NULL;
    }
    v20 = ~v4 & 0x5aaaaaaaaaaaabd6;
    if ((uint8_t)sub_1408d2170(v19, 0) != 0) {
        v21 = 0x40a00000;
    } else {
        v21 = 0x3f000000;
    }
    v22 = (struct s_142e8af60_36 *)a1->f0x800_64;
    v23 = *(float_u *)&local_508[8];
    local_368 = v_shuffle32x4(0, *(uint128_u *)local_508, 4, 5, 6, 3);
    sub_1408d2500(((void *)(v22->f0x98_64)), local_358, ((struct s_140006c10_32 *)(&local_368)));
    sub_1408d4c40(((struct s_1400016d0_33 *)(a4->f0x8_64)), local_2f8);
    ((struct class_1466d2658 *)((struct class_1466d2658 *)local_498))->ctor(v20, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v23 <= *(float_u *)&local_2f8[8] + 1.1920929e-7f), insert128(0x3f000000, as_u32(f32_fma(-as_f32((uint32_t)v21), 0.5f, -0.0f)), 0, 32), insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v21)), 0, 32))) + *(float_u *)&local_358[8], v21);
    if (a4->f0x10_32 == 0x9dfc5cdb) {
        v24 = 0;
    } else {
        v24 = 0x3f800000;
    }
    v25 = local_4d8;
    ((struct class_14655e130 *)((struct class_14655e130 *)local_2f8))->ctor(40);
    v26 = v_fsub32x4(v25, v25);
    *(ptr_u *)local_4b0 = (void *)&g_1463936d8;
    *(uint64_u *)&local_4b0[8] = v20;
    *(uint64_u *)&local_4b0[16] = ~(uint32_t)v6 & 0x112;
    *(ptr_u *)local_2f8 = (void *)&g_1463936d0;
    *(ptr_u *)&local_2f8[16] = a1;
    *(uint128_t *)&local_2f8[32] = v25;
    *(uint128_t *)&local_2f8[48] = v25;
    *(uint64_u *)&local_2f8[80] = 0;
    *(uint32_u *)&local_2f8[88] = v24;
    *(uint64_u *)&local_2f8[96] = v4;
    local_378 = v25;
    v27 = v_fmul32x4(v26, v26);
    v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = rsqrtps(v29);
    *(uint128_t *)&local_2f8[64] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
    sub_1408d4ab0(((struct s_140064f50_2 *)(local_128)), ((uint64_t)(local_498)), ((uint64_t)(local_2f8)), ((uint64_t)(local_4b0)), ((uint64_t)(&local_378)));
    local_50c = 0xffffffff;
    v31 = sub_1454121a0(((struct class_1466d2670 *)(a1->f0x800_64)), &local_50c, ((struct s_140003ab0_36 *)(local_128)), 0);
    v32 = (struct s_142e8af60_36 *)a1->f0x800_64;
    if ((uint8_t)v31 != 0) {
        v33 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v11, v12), v12));
        sub_1408d3370(v32, &local_388, &local_398, local_50c, 0x3c23d70a);
        v34 = local_388;
        v35 = local_398;
        local_510 = 0xffffffff;
        v36 = (struct s_142e8af60_37 *)a4->f0x8_64;
        v37 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v35, v34), v34);
        if (v36 == NULL) {
            v38 = 0;
        } else {
            local_448 = *(uint128_t *)(((char *)((void *)v36)) + 112);
            sub_144dc3790(&local_448, &local_3a8);
            v38 = local_3a8;
        }
        v39 = (struct s_142e8af60_40 *)a5;
        ((struct class_14655e130 *)((struct class_14655e130 *)local_218))->ctor(40);
        v40 = v_fsub32x4(v38, v37);
        *(ptr_u *)local_218 = (void *)&g_1463936d0;
        *(ptr_u *)&local_218[16] = a1;
        *(uint128_t *)&local_218[32] = v38;
        *(uint128_t *)&local_218[48] = v37;
        v41 = v_shuffle32x4(v33, v33, 1, 0, 6, 7);
        *(uint64_u *)&local_218[80] = v41;
        *(uint32_u *)&local_218[88] = v24;
        *(uint64_u *)&local_218[96] = v4;
        local_3b8 = v37;
        v42 = v_fmul32x4(v40, v40);
        v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = rsqrtps(v44);
        *(uint128_t *)&local_218[64] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v40);
        sub_1408d4ab0(((struct s_140064f50_2 *)(local_168)), ((uint64_t)(local_498)), ((uint64_t)(local_218)), ((uint64_t)(local_4b0)), ((uint64_t)(&local_3b8)));
        if ((uint8_t)sub_1454121a0(v32, &local_510, ((struct s_140003ab0_36 *)(local_168)), 0) != 0) {
            v46 = local_510;
            v47 = (struct s_142e8af60_36 *)a1->f0x800_64;
            local_458 = v37;
            sub_1408d4cc0(v47, ((struct s_140014c20_0 *)(local_288)), v46, &local_458, (uint32_t)(v33 >> 32), (uint32_t)v33);
            v14 = v_shuffle32x4(0, *(uint128_u *)local_288, 4, 5, 6, 3);
        }
        v48 = sub_1408d4bb0(v39->f0x48_64, ((struct s_1400016d0_33 *)(*(uint64_u *)(v39->f0x0_64 + 72))));
        local_514 = 0xffffffff;
        v49 = (void *)v39->f0x8_64;
        if (v49 == NULL) {
            v50 = 0;
        } else {
            local_468 = *(uint128_t *)(((char *)(v49)) + 112);
            sub_144dc3790(&local_468, &local_3c8);
            v50 = local_3c8;
        }
        ((struct class_14655e130 *)((struct class_14655e130 *)local_288))->ctor(40);
        v51 = v_fsub32x4(v50, v37);
        *(ptr_u *)local_288 = (void *)&g_1463936d0;
        *(ptr_u *)&local_288[16] = a1;
        *(uint128_t *)&local_288[32] = v50;
        *(uint128_t *)&local_288[48] = v37;
        *(uint64_u *)&local_288[80] = v41;
        *(uint32_u *)&local_288[88] = v24;
        *(uint64_u *)&local_288[96] = v48;
        local_3d8 = v37;
        v52 = v_fmul32x4(v51, v51);
        v53 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = rsqrtps(v54);
        *(uint128_t *)&local_288[64] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
        sub_1408d4ab0(((struct s_140064f50_2 *)(local_1a8)), ((uint64_t)(local_498)), ((uint64_t)(local_288)), ((uint64_t)(local_4b0)), ((uint64_t)(&local_3d8)));
        v56 = sub_1454121a0(((struct class_1466d2670 *)(a1->f0x800_64)), &local_514, ((struct s_140003ab0_36 *)(local_1a8)), 0);
        v32 = (struct s_142e8af60_36 *)a1->f0x800_64;
        if ((uint8_t)v56 != 0) {
            v57 = local_514;
            local_478 = v37;
            sub_1408d4cc0(v32, ((struct s_140014c20_0 *)(&local_3e8)), v57, &local_478, (uint32_t)(v33 >> 32), (uint32_t)v33);
            v15 = v_shuffle32x4(0, local_3e8, 4, 5, 6, 3);
        }
    }
    local_3f8 = v14;
    sub_1408d2aa0(((void *)(v32->f0x98_64)), local_218, ((struct s_140005a50_0 *)(&local_3f8)));
    local_408 = v15;
    sub_1408d2aa0(((void *)(v32->f0x98_64)), local_288, ((struct s_140005a50_0 *)(&local_408)));
    *(uint128_t *)*(uint64_u *)&local_508[16] = *(uint128_t *)local_218;
    *(uint128_t *)*(uint64_u *)&local_508[24] = *(uint128_t *)local_288;
    return;
}
