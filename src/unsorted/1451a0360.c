#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a0360.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400ea7d0.h"
#include "unsorted/1402dd990.h"
#include "unsorted/1409cade0.h"
#include "unsorted/140ac4310.h"
#include "unsorted/1455db8cc.h"

void sub_1451a0360(void)
{
    float v1, v2, v3, v13, v29, v30, v31, v32, v36, v38, v46, v48, v52, v56, v59;
    uint64_t v4, v6, v9, v11, v16, v21, v22, v23, v58, v63, v64;
    uint32_t v5, v14, v49, v50, v53, v55, v57, v62, v66, v67, v74, v76, v77;
    uint8_t v7, v17, v19, v54, v61, v65, v71, v75;
    uint16_t v8, v18;
    uint128_t v10, v12, v20, v26, v28, v33, v34, v35, v37, v39, v40, v41, v43, v45, v47;
    void *v15, *v24, *v25, *v27, *v51;
    int32_t v42, v44, v60, v68, v69, v70;
    struct s_1402dde70_1 *v72;
    struct s_1402dde70_2 *v73;
    uint8_t local_1cd;
    uint32_t local_1cc;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[57];
    uint8_t local_154[92];
    uint128_t local_f8;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = *(float_u *)&g_14a91d3a0;
    v3 = *(float_u *)&g_14a91d398;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        } else {
            v7 = v5;
        }
        if ((v7 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    v8 = *(uint16_u *)(*(uint64_u *)&g_147c84630 + 16);
    if (v8 == 0) {
        return;
    }
    v9 = *(uint32_u *)&g_147c8615c;
    v10 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840);
    local_1ac = as_u32(v1 * 3.0f);
    v11 = 0;
    v12 = v10;
    v13 = v1 * 6.0f * v3;
    do {
        if ((int32_t)(v9 + v11) >= v8) {
            v9 = -(uint32_t)v11;
        }
        v14 = v9 + v11;
        v15 = (void *)((uint64_t)v14 * 48 + *(uint64_u *)(*(uint64_u *)&g_147c84630 + 8));
        local_f8 = v_shuffle32x4(v10, v10, 0, 1, 4, 4);
        if (as_f32((uint32_t)sub_1451a0b40(v15, &local_f8)) >= v2 * v2) goto continue_b9;
        v16 = *(uint32_u *)&g_147c86158;
        if ((*(uint32_u *)&g_147c8514c | *(uint32_u *)(g_147c85950 + ((v16 << 11) + (v16 << 2)))) == 0) {
            *(uint32_u *)&g_147c8615c = v14;
        }
        v17 = *(uint8_t *)v15;
        v18 = *(uint16_u *)(v15 + 16);
        v19 = v17 ^ 1;
        if (v18 <= (uint16_t)v19) goto continue_b9;
        v20 = v_shuffle32x4(v12, v12, 1, 0, 6, 7);
        *(uint128_t *)&local_154[76] = v12;
        local_1c0 = as_u32(v13);
        local_1a0 = v18;
        *(uint128_t *)&local_154[60] = v20;
        v21 = v17 == 0 ? 0 : (uint64_t)v18 + 0xffffffff;
        v22 = v19;
        v23 = v18;
        do {
            v24 = *(ptr_u *)(v15 + 8);
            v25 = v24 + (uint64_t)(uint32_t)v21 * 20;
            v26 = *(uint64_u *)v25;
            v27 = v24 + v22 * 20;
            v28 = *(uint64_u *)v27;
            v29 = *(float_u *)(v25 + 12);
            v30 = *(float_u *)(v27 + 8);
            v31 = *(float_u *)(v25 + 8);
            v32 = *(float_u *)(v27 + 12);
            v33 = v_fsub32x4(v28, v26);
            v34 = v_shuffle32x4(v26, v28, 0, 5, 2, 3);
            v35 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v30), 0, 4, 2, 3);
            v36 = v29 * as_f32((uint32_t)v33);
            v37 = v_shuffle32x4(v33, v33, 1, 1, 3, 3);
            v38 = as_f32((uint32_t)v37) * v31;
            v39 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < v38), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v40 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v28, v26, 0, 5, 2, 3), v12), v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v31), 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 0, 6, 7), v_fsub32x4(v20, v_shuffle32x4(v34, v34, 1, 0, 6, 7)))), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
            if (as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3)) > v2 || as_f32((uint32_t)v40) > v2) {
                v21 = v22;
                goto continue_b13;
            }
            v41 = v_fmul32x4(v33, v33);
            local_1b8 = v22 * 5;
            v42 = *(uint32_u *)(v15 + 4);
            local_198 = v22;
            v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v44 = v42 < 3 ? v42 : 3;
            local_1cd = v42 == 0;
            *(uint64_u *)local_1c8 = (uint32_t)v44;
            v45 = v_fdiv32x4(v40, v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v32 * as_f32((uint32_t)v33)), insert128(v37, as_u32(v38), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v30 * as_f32((uint32_t)v37)), (uint128_t)as_u32(v36), 0, 4, 2, 3)));
            v46 = f32_sqrt(as_f32((uint32_t)v43));
            local_1bc = *(uint32_u *)(g_14a91d340 + (uint64_t)(uint32_t)v44 * 20);
            v47 = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(v45, v45, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v2), 0, 4, -1, -1), v_shuffle32x4(v_fsub32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), insert128(v43, as_u32(v46), 0, 32), 0, 4, -1, -1));
            v48 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 3, 3));
            local_1cc = as_u32(f32_min_x86(as_f32((uint32_t)v47) + v48, 1.0f));
            if (v44 != 0) {
                if (*(uint32_u *)local_1c8 != 3) {
                    if (*(uint32_u *)local_1c8 != 1) {
                        if (*(uint32_u *)local_1c8 != 2) {
                            __trap("bp");
                        }
                        v49 = *(uint32_u *)&g_147c844b0;
                        v50 = (uint32_t)sub_140ac4480(*(uint32_u *)&g_147c84488, v49);
                        v51 = (void *)&g_147c844a0;
                    } else {
                        v49 = *(uint32_u *)&g_147c844ac;
                        v50 = (uint32_t)sub_140ac4480(*(uint32_u *)&g_147c84488, v49);
                        v51 = (void *)&g_147c8449c;
                    }
                } else {
                    v49 = *(uint32_u *)&g_147c844b4;
                    v50 = (uint32_t)sub_140ac4480(*(uint32_u *)&g_147c84488, v49);
                    v51 = (void *)&g_147c844a4;
                }
            } else {
                v49 = *(uint32_u *)&g_147c844a8;
                v50 = (uint32_t)sub_140ac4480(*(uint32_u *)&g_147c84488, v49);
                v51 = (void *)&g_147c84498;
            }
            local_1a8 = (uint64_t)v25;
            local_1b8 = (uint64_t)v24 + (local_1b8 << 2);
            v52 = f32_max_x86(as_f32((uint32_t)v47) - v48, 0.0f);
            v53 = *(uint64_u *)local_1c8;
            v54 = local_1cd;
            v55 = local_1bc;
            v56 = as_f32(local_1cc) - v52;
            v57 = *(uint32_u *)v51;
            v58 = (uint32_t)v16;
            local_1cc = as_u32(v56 * v46);
            if (*(uint32_u *)(g_147c85950 + ((v58 << 11) + (v58 << 2))) != 128) {
                v59 = as_f32(local_1cc);
                local_1cd = v54;
                v60 = f32_to_i32_trunc(v59 * as_f32(local_1c0));
                v61 = v54;
                v62 = v60 < 2 ? 1 : v60;
                do {
                    v63 = *(uint64_u *)&g_146df5b88;
                    v64 = (uint64_t)(uint32_t)v63 * 0x5cdcfaa7 + (v63 >> 32);
                    *(uint64_u *)&g_146df5b88 = v64;
                    v65 = *(uint8_t *)v15;
                    *(uint32_u *)local_190 = v57;
                    *(uint32_u *)&local_190[4] = v49;
                    *(uint32_u *)&local_190[8] = v50;
                    *(uint128_u *)&local_190[12] = 0;
                    *(uint32_u *)&local_190[36] = 0x3f800000;
                    *(uint32_u *)&local_190[40] = v53;
                    *(uint32_u *)&local_190[44] = v55;
                    *(uint64_u *)&local_190[48] = 0;
                    *(uint8_t *)&local_190[56] = v61;
                    sub_1402dde70(local_190, local_1a8, local_1b8, v65, f32_fma(v56 * 3.051851e-5f, (float)(int32_t)((uint32_t)v64 & 0x7fff), v52), 1, 0);
                    v61 = local_1cd;
                    v62 = v62 - 1;
                } while (v62 != 0);
            }
            if (*(uint32_u *)&g_147c8514c == 64) {
                v66 = 64;
            } else {
                v67 = local_1bc;
                v68 = f32_to_i32_trunc(as_f32(local_1cc) * as_f32(local_1ac));
                v69 = v68 < 2 ? 1 : v68;
                v70 = 0;
                do {
                    v71 = *(uint8_t *)v15;
                    *(uint32_u *)local_154 = v57;
                    *(uint32_u *)&local_154[4] = v49;
                    *(uint32_u *)&local_154[8] = v50;
                    v72 = (struct s_1402dde70_1 *)local_1a8;
                    v73 = (struct s_1402dde70_2 *)local_1b8;
                    *(uint128_u *)&local_154[12] = 0;
                    v74 = *(uint64_u *)local_1c8;
                    *(uint32_u *)&local_154[36] = 0x3f800000;
                    *(uint32_u *)&local_154[40] = v74;
                    v75 = local_1cd;
                    *(uint32_u *)&local_154[44] = v67;
                    *(uint64_u *)&local_154[48] = 0;
                    *(uint8_t *)&local_154[56] = v75;
                    sub_1402dde70(local_154, v72, v73, v71, f32_fma(1.0f / f32_max_x86((float)v69 + -1.0f, 1.0f), v56 * (float)v70, v52), 0, 1);
                    v76 = v70 + 1;
                    v70 = v76;
                } while (v69 != v70);
                v66 = *(uint32_u *)&g_147c8514c;
            }
            v16 = *(uint32_u *)&g_147c86158;
            v12 = *(uint128_t *)&local_154[76];
            v13 = as_f32(local_1c0);
            v20 = *(uint128_t *)&local_154[60];
            v23 = local_1a0;
            v21 = local_198;
            if (*(uint32_u *)(g_147c85950 + ((v16 << 11) + (v16 << 2))) == 128 && v66 == 64) {
                return;
            }
        continue_b13:
            v22 = v21 + 1;
        } while (v22 != v23);
    continue_b9:
        v77 = (uint32_t)v11 + 1;
        v11 = v77;
    } while (v77 != v8);
    return;
}

uint128_t sub_1451a0b40(struct s_1451a0b40_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x18_64;
    v3 = a1->f0x20_64;
    v4 = (uint64_t)v1;
    v5 = v_fmul32x4((uint128_t)a1->f0x28_64, v1);
    v6 = (uint64_t)v_shuffle32x4((uint128_t)a1->f0x2c_32 ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)a1->f0x28_32, 0, 4, -1, -1);
    v7 = v_fmul32x4(v_shuffle64x2(v6, v6, 0, 0), v_shuffle64x2(v4, v4, 0, 0));
    v8 = v_fadd32x4(v_shuffle32x4(v5, v7, 0, 2, 4, 6), v_shuffle32x4(v5, v7, 1, 3, 5, 7));
    v9 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 7), v_shuffle32x4(v2, v2, 0, 1, 4, 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v3, v3, 0, 1, 4, 4)), 0);
    v10 = v_fmul32x4(v9, v9);
    return v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
}
