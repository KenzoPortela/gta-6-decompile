#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa0330.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017d8b0.h"
#include "unsorted/14017dc60.h"
#include "unsorted/140752ed0.h"
#include "unsorted/1437acd00.h"
#include "unsorted/144fad540.h"
#include "unsorted/145034960.h"

void sub_145aa0330(struct s_145aa0330_0 *a1, uint64_t a2, uint64_t a3, struct s_145aa0330_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_145aa0330_32 *v1;
    uint32_t v2, v5, v10, v46, v47, v65;
    uint8_t v3;
    uint64_t v4, v6, v7, v8, v9;
    struct s_145aa0330_33 *v11, *v12;
    float v13, v14, v15, v20, v22, v29, v35, v40, v41, v42, v43, v44;
    uint128_t v16, v17, v18, v19, v21, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v36, v37,
        v38, v39, v48, v49, v50, v51, v52, v53, v56, v58, v59, v60, v61, v62, v63, v64, v66, v68, v69,
        v71, v72, v73, v74;
    int64_t v45;
    int32_t v54;
    v256_t v55, v57, v67, v70;
    uint64_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = (struct s_145aa0330_32 *)a5;
    if (v1->f0x9a_16 >= v1->f0x98_16) {
        return;
    }
    v2 = a1->f0x3c_32;
    v3 = a6;
    v4 = (uint64_t)-(int32_t)((v2 & 8) == 0) | 0xfffffffffffadfff;
    v5 = movemask32x4(v_eq32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0) & u128(0x200000004, 0x1000000020), 0));
    v6 = ((uint8_t)v5 & 8) != 0 ? v4 : v4 & 0xffffffdfffffe1ff;
    v7 = ((uint8_t)v5 & 4) != 0 ? v6 : v6 & 0xfffffffffdeffe3f;
    v8 = ((uint8_t)v5 & 2) != 0 ? v7 : v7 & 0xffffef7fe7f5ffc1;
    v9 = ((uint8_t)v5 & 1) != 0 ? v8 : v8 & 0xfffffffffbffffff;
    v10 = (uint32_t)VCALL(a1, 1)(a1, v5, v8);
    if (v10 != 1) {
        if (v10 != 2 && v10 != 0) {
            return;
        }
        v11 = (struct s_145aa0330_33 *)sub_145aa08d0(a1, ((uint64_t)(a4)));
        local_128 = (uint64_t)v1;
        v12 = v11;
    } else {
        v11 = (struct s_145aa0330_33 *)sub_145aa08d0(a1, ((uint64_t)(a4)));
        v13 = v11->f0x14_f32;
        if (!(v13 > a4->f0x14_f32)) {
            v14 = a4->f0x24_f32;
            v15 = a4->f0x34_f32;
            v16 = a4->f0x20_32;
            v17 = a4->f0x28_32;
            v18 = a4->f0x30_32;
            v19 = a4->f0x38_32;
            v20 = v14 - v15;
            v21 = (uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = f32_max_x86(as_f32((uint32_t)v21), v20);
            v23 = v_fsub32x4(v_shuffle32x4(v16, v17, 0, 4, 2, 3), v_shuffle32x4(v18, v19, 0, 4, 2, 3));
            v24 = v_fmax_x86_32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
            v25 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
            if (!(as_f32((uint32_t)v24) > v22) || !(as_f32((uint32_t)v24) > as_f32((uint32_t)v25))) {
                if (!(v22 > as_f32((uint32_t)v24)) || !(v22 > as_f32((uint32_t)v25))) {
                    v26 = v_shuffle32x4((uint128_t)as_u32(v13), v17, -1, -1, 4, -1);
                    v27 = v_shuffle32x4((uint128_t)as_u32(v13), v19, -1, -1, 4, -1);
                    v24 = v25;
                } else {
                    v26 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v14), -1, 4, -1, -1);
                    v27 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v15), -1, 4, -1, -1);
                    v24 = insert128(v21, as_u32(v22), 0, 32);
                }
            } else {
                v26 = v_shuffle32x4(0, v16, 4, 1, 2, 3);
                v27 = v_shuffle32x4(0, v18, 4, 1, 2, 3);
            }
            if (v3 != 0) {
                v28 = v_fsub32x4(v26, v27);
                v29 = as_f32((uint32_t)v24) + -0.06f;
                v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v27 = v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v28)), v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v26);
                v24 = insert128(v24, as_u32(v29), 0, 32);
            }
            if ((a1->f0x3c_8 & 0x40) != 0) {
                v34 = v_fsub32x4(v26, v27);
                v35 = as_f32((uint32_t)v24) + a1->f0x38_f32;
                v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = rsqrtps(v38);
                v24 = insert128(v24, as_u32(v35), 0, 32);
                v26 = v_fmuladd32x4(v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v34), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v27);
            }
            v40 = v13 + v13;
            if (!(v40 >= as_f32((uint32_t)v24))) {
                v41 = as_f32((uint32_t)v24) - v40;
                v42 = v13 * 0.7f;
                v43 = f32_fma(v13, v13, -(v42 * v42));
                v44 = as_f32(rsqrtss(as_u32(v43)));
                v45 = f32_to_i64_trunc(f32_round_floor(f32_fma(v41, v44 * -0.5f * f32_fma(v44, v43 * v44, -3.0f) * 0.5f, 1.0f)));
                v46 = v45 + 1;
                v47 = v46 < 16 ? v46 : 16;
                if ((uint32_t)v45 == -1) {
                    sub_14017dc60(v11, 1); return;
                }
                v48 = v_fsub32x4(v26, v27);
                v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = rsqrtps(v51);
                v53 = v_fmul32x4(v_fcmp_olt32x4(0, v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0));
                v54 = 0;
                do {
                    v55 = *(v256_u *)(a2 + 32);
                    *(v256_u *)local_d8 = *(v256_u *)a2;
                    *(v256_u *)&local_d8[32] = v55;
                    v56 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)(v47 - 1) * (float)v54);
                    v57 = *(v256_u *)(a3 + 32);
                    v58 = v_fmuladd32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v_fadd32x4(v26, v27), v53)));
                    v59 = (uint32_t)v58;
                    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                    v61 = v_fmuladd32x4(v60, *(uint128_t *)local_d8, *(uint128_u *)&local_d8[48]);
                    *(v256_u *)local_118 = *(v256_u *)a3;
                    *(v256_u *)&local_118[32] = v57;
                    v62 = v_shuffle32x4(v58, v58, 1, 1, 5, 5);
                    v63 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
                    v64 = v_fmuladd32x4(v63, *(uint128_u *)&local_118[32], v_fmuladd32x4(v62, *(uint128_u *)&local_118[16], v_fmuladd32x4(v60, *(uint128_t *)local_118, *(uint128_u *)&local_118[48])));
                    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v63, *(uint128_u *)&local_d8[32], v_fmuladd32x4(v62, *(uint128_u *)&local_d8[16], v61));
                    *(uint128_t *)&local_118[48] = v64;
                    sub_145aa0990(local_d8, local_118, v9, v11, ((uint64_t)(v1)));
                    v65 = v54 + 1;
                    v54 = v65;
                } while (v47 != (uint32_t)v54);
                sub_14017dc60(v11, 1); return;
            }
            v66 = v_fmuladd32x4(v_fsub32x4(v26, v27), u128(0x3f0000003f000000, 0x3f0000003f000000), v27);
            v67 = *(v256_u *)(a2 + 32);
            v68 = (uint32_t)v66;
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            *(v256_u *)local_d8 = *(v256_u *)a2;
            *(v256_u *)&local_d8[32] = v67;
            v70 = *(v256_u *)(a3 + 32);
            v71 = v_fmuladd32x4(v69, *(uint128_t *)local_d8, *(uint128_u *)&local_d8[48]);
            *(v256_u *)local_118 = *(v256_u *)a3;
            *(v256_u *)&local_118[32] = v70;
            v72 = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
            v73 = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
            v74 = v_fmuladd32x4(v73, *(uint128_u *)&local_118[32], v_fmuladd32x4(v72, *(uint128_u *)&local_118[16], v_fmuladd32x4(v69, *(uint128_t *)local_118, *(uint128_u *)&local_118[48])));
            *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v73, *(uint128_u *)&local_d8[32], v_fmuladd32x4(v72, *(uint128_u *)&local_d8[16], v71));
            *(uint128_t *)&local_118[48] = v74;
            a2 = (uint64_t)local_d8;
            a3 = (uint64_t)local_118;
        }
        local_128 = (uint64_t)v1;
        v12 = v11;
    }
    sub_145aa0990(((void *)(a2)), ((void *)(a3)), v9, v11, local_128);
    sub_14017dc60(v12, 1); return;
}

void *sub_145aa08d0(void *a1, uint64_t a2)
{
    void *v1, *v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)VCALL(a1, 2)(a1, a2);
    if (v1 != NULL) {
        v2 = ((char *)(a1)) + 16;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v2)) & 7) != 0) {
            local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_28 = *(uint128_t *)v2;
            VCALL(v1, 16)(v1, v1, &local_28, &local_18);
        }
    }
    return v1;
}

struct class_14667b950 *class_14650ef70::vf2(void *a2)
{
    struct class_14667b950 *v1;
    uint64_t v2;

    v1 = (struct class_14667b950 *)sub_14017d8b0(0);
    sub_144fad540(v1, this->f0x40_32);
    v2 = VCALL(a2, 10)(a2, 0);
    v1->vt->vf12(v1, v2, 0xffffffff);
    return v1;
}

void sub_145aa0990(void *a1, void *a2, uint64_t a3, struct s_1450349c0_2 *a4, uint64_t a5)
{
    struct s_145aa0990_32 *v1;
    uint16_t v2;
    v256_t v3, v6;
    uint64_t v4, v5, v7;

    v1 = (struct s_145aa0990_32 *)a5;
    if (a4 != NULL) {
        v2 = v1->f0x9a_16;
        if (v2 < v1->f0x98_16) {
            v3 = *(v256_u *)a1;
            v4 = (uint32_t)v2 << 6;
            v5 = v1->f0x80_64 + v4;
            *(v256_u *)(v5 + 32) = *(v256_u *)(((char *)(a1)) + 32);
            *(v256_u *)v5 = v3;
            v6 = *(v256_u *)a2;
            v7 = v1->f0x78_64 + v4;
            *(v256_u *)(v7 + 32) = *(v256_u *)(((char *)(a2)) + 32);
            *(v256_u *)v7 = v6;
            v1->f0x9c_8 = v1->f0x9c_8 | 4;
            *(uint64_u *)(v1->f0x88_64 + ((uint32_t)v2 << 4) + 8) = a3;
            v1->f0x9a_16 = v2 + 1;
            sub_1450349c0(v1, v2, a4, 1, 0);
        }
    }
    return;
}
