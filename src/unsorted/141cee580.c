#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cee580.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141b0ea60.h"
#include "unsorted/1438e8ff0.h"
#include "unsorted/1438e9040.h"
#include "unsorted/1438e90e0.h"
#include "unsorted/1453f8780.h"

void sub_141cee580(struct s_141cee580_0 *a1, struct s_141cee580_1 *a2)
{
    uint128_t v1, v2, v3, v4, v23, v24, v25, v26, v27, v28, v36, v39, v51, v52, v54;
    struct s_141cee580_32 *v5;
    uint32_t v6, v8, v31, v35, v41, v44, v50;
    uint8_t v7;
    uint64_t v9, v32, v33, v43, v47, v48;
    struct s_141cee580_36 *v10, *v12, *v13, *v14, *v17, *v18, *v19, *v20;
    struct s_141cee580_34 *v11;
    uint16_t v15, v16;
    float v21, v22, v29, v30, v34, v37, v38, v45, v46, v49, v53;
    int32_t v40, v42, v55;
    uint8_t local_2c8[36];
    uint8_t local_299;
    uint8_t local_298[32];
    uint8_t local_278[16];
    uint8_t local_268[32];
    uint8_t local_248[468];

    if (a1->f0x58_8 != 0) {
        return;
    }
    *(uint64_u *)local_298 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[24] = 0xff7fffffff7fffff;
    if ((a1->f0x90_8 & 1) == 0) {
        v1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v3 = 0xff7fffff;
    } else {
        *(uint8_t *)local_248 = 0;
        local_299 = 0;
        *(uint64_u *)&local_248[4] = 0xbf8000004cbebc20;
        *(v256_u *)&local_248[12] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_248[160] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_248[168] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_248[176] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_248[184] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_248[192] = 0;
        *(uint32_u *)&local_248[200] = 0;
        *(uint64_u *)&local_248[208] = 0;
        *(uint32_u *)&local_248[216] = 0;
        *(uint64_u *)&local_248[224] = 0;
        *(uint32_u *)&local_248[232] = 0;
        *(uint64_u *)&local_248[240] = 0;
        *(uint32_u *)&local_248[248] = 0;
        *(uint64_u *)&local_248[256] = 0;
        *(uint32_u *)&local_248[264] = 0;
        *(uint64_u *)&local_248[272] = 0;
        *(uint32_u *)&local_248[280] = 0;
        *(uint64_u *)&local_248[352] = 0;
        *(v256_u *)&local_248[320] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[288] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_248[360] = 0x7f7fffff;
        *(uint32_u *)&local_248[368] = 0;
        *(v256_u *)&local_248[376] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_248[416] = 0x3f8000003f800000;
        *(uint64_u *)&local_248[424] = 0x3f8000003f800000;
        *(uint64_u *)&local_248[432] = 0x4cbebc20ccbebc20;
        *(uint64_u *)&local_248[440] = 0;
        *(uint8_t *)&local_248[448] = 1;
        *(uint8_t *)&local_248[449] = 6;
        *(uint32_u *)&local_248[452] = 0;
        *(uint32_u *)&local_248[464] = 0xffffffff;
        sub_14084f600(a2, local_248, &local_299);
        *(ptr_u *)local_268 = local_278;
        *(ptr_u *)&local_268[8] = (void *)sub_1438e9040;
        *(ptr_u *)&local_268[16] = (void *)sub_1408d04c0;
        *(ptr_u *)local_278 = local_248;
        *(ptr_u *)&local_278[8] = local_298;
        *(ptr_u *)&local_268[24] = (void *)sub_140004380;
        sub_1453f8780(local_248, 0, local_268);
        v4 = v_shuffle32x4(0, *(uint128_u *)&local_248[160], 0, 1, 6, 3);
        *(uint128_t *)local_298 = v_fmin_x86_32x4(v4, *(uint128_u *)local_298);
        *(uint128_t *)&local_298[16] = v_fmax_x86_32x4(v4, *(uint128_u *)&local_298[16]);
        a1->f0x2c_8 = 1;
        sub_1438e8ff0(a1, a2->f0x30_8, a2->f0x9c_32);
        sub_141b0ea60(local_248);
        v1 = *(uint128_t *)local_298;
        v2 = *(uint128_t *)&local_298[16];
        v3 = *(uint32_u *)&local_298[24];
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, v2)) & 7) != 0) {
        v5 = (struct s_141cee580_32 *)a2->f0x38_64;
        if (v5 == NULL) {
            return;
        }
        v6 = a1->f0x0_32;
        v7 = a1->f0x90_8 & 1;
        *(uint32_u *)&local_2c8[32] = a1->f0x8_32;
        sub_1438e90e0(local_248, a2, v6, v7);
        v8 = *(uint32_u *)local_248;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
            v10 = *(ptr_u *)(v5->f0x8_64 + 32);
            v1 = *(uint128_t *)((void *)v10 + 48);
            v3 = v10->f0x28_32;
            v2 = *(uint128_t *)((void *)v10 + 32);
        } else {
            v11 = *(ptr_u *)v9;
            if (v11 == NULL) {
                v12 = *(ptr_u *)(v5->f0x8_64 + 32);
                v1 = *(uint128_t *)((void *)v12 + 48);
                v3 = v12->f0x28_32;
                v2 = *(uint128_t *)((void *)v12 + 32);
            } else {
                v13 = *(ptr_u *)(v11->f0x8_64 + 32);
                if (v13 == NULL) {
                    v14 = *(ptr_u *)(v5->f0x8_64 + 32);
                    v1 = *(uint128_t *)((void *)v14 + 48);
                    v3 = v14->f0x28_32;
                    v2 = *(uint128_t *)((void *)v14 + 32);
                } else if (v13->f0x10_8 != 6) {
                    v1 = *(uint128_t *)((void *)v13 + 48);
                    v3 = v13->f0x28_32;
                    v2 = *(uint128_t *)((void *)v13 + 32);
                } else {
                    v15 = *(uint16_u *)&local_248[4];
                    if (v15 == 0xfffe) {
                        v1 = *(uint128_t *)((void *)v13 + 48);
                        v3 = v13->f0x28_32;
                        v2 = *(uint128_t *)((void *)v13 + 32);
                    } else {
                        v16 = (uint16_t)sub_1403dc2f0(v11, v15);
                        if (v16 == 0xffff) {
                            v17 = *(ptr_u *)(v5->f0x8_64 + 32);
                            v1 = *(uint128_t *)((void *)v17 + 48);
                            v3 = v17->f0x28_32;
                            v2 = *(uint128_t *)((void *)v17 + 32);
                        } else if (v16 >= v13->f0x9a_16) {
                            v18 = *(ptr_u *)(v5->f0x8_64 + 32);
                            v1 = *(uint128_t *)((void *)v18 + 48);
                            v3 = v18->f0x28_32;
                            v2 = *(uint128_t *)((void *)v18 + 32);
                        } else {
                            v19 = *(ptr_u *)(v13->f0x70_64 + ((uint64_t)v16 << 3));
                            if (v19 != NULL) {
                                v1 = *(uint128_t *)((void *)v19 + 48);
                                v3 = v19->f0x28_32;
                                v2 = *(uint128_t *)((void *)v19 + 32);
                            } else {
                                v20 = *(ptr_u *)(v5->f0x8_64 + 32);
                                v1 = *(uint128_t *)((void *)v20 + 48);
                                v3 = v20->f0x28_32;
                                v2 = *(uint128_t *)((void *)v20 + 32);
                            }
                        }
                    }
                }
            }
        }
    }
    v21 = a1->f0x1c_f32;
    if (v21 > 0.0f) {
        v22 = as_f32((uint32_t)v3) - as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
        v23 = v_shuffle32x4(v1, insert128(v3, as_u32((v22 - f32_min_x86(v21, v22)) * 0.5f), 0, 32), -1, -1, 4, -1);
        v2 = v_fsub32x4(v1, v23);
        v1 = v_fadd32x4(v23, v1);
    }
    v24 = v_fsub32x4(v2, v1);
    v25 = v_fmul32x4(v24, u128(0x3f0666663f066666, 0x3f0666663f066666));
    v26 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = v_fmul32x4(v24, u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)((void *)a1 + 112) = v_fsub32x4(v26, v25);
    *(uint128_t *)((void *)a1 + 128) = v_fadd32x4(v26, v25);
    v28 = v_fmul32x4(v24, u128(0x3f7333333f733333, 0x3f7333333f733333));
    *(uint128_t *)local_248 = v28;
    v29 = as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2));
    v30 = 1.0f / v29;
    v31 = (((uint32_t)a1->f0x90_8 & 1) << 6) + 64;
    v32 = 1;
    v33 = v31;
    do {
        v34 = f32_round_ceil((float)(int64_t)(uint64_t)(uint32_t)(v32 + v33) * 0.5f);
        v35 = f32_to_i64_trunc(v34);
        v36 = v_ftosi_rtz32x4(v_fround_rup32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0)))));
        if ((uint32_t)(v36 >> 32) * (uint32_t)v36 * f32_to_i32_trunc(f32_round_ceil(v34 * (v29 * v30))) > v31) {
            v33 = v35 - 1;
        } else {
            v32 = v35;
        }
    } while ((uint32_t)v32 < (uint32_t)v33);
    v37 = v29 / (float)(int64_t)(uint64_t)(uint32_t)v32;
    v38 = 1.0f / v37;
    v39 = v_ftosi_rtz32x4(v_fround_rup32x4(v_fmul32x4(v28, v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0))));
    v40 = f32_to_i32_trunc(f32_round_ceil(v38 * v29));
    v41 = (uint32_t)(v39 >> 32) * (uint32_t)v39 * v40;
    if (v41 <= v31) {
        v42 = v41;
        v43 = v39;
        v44 = v40;
    } else {
        v45 = *(float_u *)(local_2c8 + ((uint64_t)!(as_f32((uint32_t)v27) > as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3))) << 2) + 128);
        v46 = 1.0f / v45;
        v47 = 1;
        v48 = v31;
        do {
            v49 = f32_round_ceil((float)(int64_t)(uint64_t)(uint32_t)(v47 + v48) * 0.5f);
            v50 = f32_to_i64_trunc(v49);
            v51 = (uint128_t)as_u32(v49 * v46);
            v52 = v_ftosi_rtz32x4(v_fround_rup32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v28)));
            if ((uint32_t)(v52 >> 32) * (uint32_t)v52 * f32_to_i32_trunc(f32_round_ceil(v29 * v46 * v49)) > v31) {
                v48 = v50 - 1;
            } else {
                v47 = v50;
            }
        } while ((uint32_t)v47 < (uint32_t)v48);
        v37 = v45 / (float)(int64_t)(uint64_t)(uint32_t)v47;
        v53 = 1.0f / v37;
        v54 = v_ftosi_rtz32x4(v_fround_rup32x4(v_fmul32x4(v28, v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0))));
        v55 = f32_to_i32_trunc(f32_round_ceil(v29 * v53));
        v42 = (uint32_t)(v54 >> 32) * (uint32_t)v54 * v55;
        v43 = v54;
        v44 = v55;
    }
    a1->f0xc_f32 = v37;
    a1->f0x10_f32 = 1.0f / v37;
    a1->f0x40_64 = v43;
    a1->f0x48_32 = v44;
    a1->f0x4c_32 = v42;
    a1->f0x50_32 = f32_to_i32_trunc(f32_round_ceil((float)v42 * 0.25f));
    a1->f0x58_8 = 1;
    return;
}
