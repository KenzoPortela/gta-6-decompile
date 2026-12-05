#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14164a1c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a390.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402edd50.h"
#include "unsorted/141456cd0.h"
#include "unsorted/141457ae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1451b46d0.h"

int8_t sub_14164a1c0(uint32_t a1, void *a2, void *a3)
{
    void *v1, *v11, *v14, *v27, *v41;
    uint32_t v2, v6, v12, v13, v24, v26, v28, v35, v38, v40, v50, v53;
    struct s_14164a1c0_32 *v3;
    struct s_14164a1c0_33 *v4;
    uint16_t v5;
    bool v7;
    uint8_t v8, v31, v32, v33, v43, v44, v45, v52;
    uint64_t v9, v10, v25, v39;
    struct s_14164a1c0_35 *v15;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v34, v36, v37, v48, v51;
    float v29, v30, v42, v46, v47, v49;
    uint8_t local_121;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = *(ptr_u *)&g_14a9e88c0;
    local_110 = (uint64_t)a3;
    local_118 = (uint64_t)a2;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = (struct s_14164a1c0_32 *)(uint64_t)v2;
        v4 = NULL;
    } else if (v2 > 4799) {
        v3 = (struct s_14164a1c0_32 *)(uint64_t)v2;
        v4 = NULL;
    } else {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x8_16;
            v6 = a1 >> 16;
            v7 = v3->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_14164a1c0_33 *)((uint64_t)v6 * 52 + v3->f0x0_64);
            }
        }
    }
    v8 = v4->f0x2c_8;
    local_121 = v8;
    if (v8 == 0) {
        return v8;
    }
    v9 = local_118;
    v10 = local_110;
    local_120 = (uint64_t)v4;
    local_108 = v9 + 8;
    v11 = (void *)local_108;
    local_100 = v10 + 8;
    v12 = 0;
    do {
        v13 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)v4->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v4->f0x26_16 + v12) << 5) + 4);
        v14 = (void *)(*(uint64_u *)*(uint64_u *)(v1 + ((uint64_t)(uint16_t)v13 << 3) + 3120) + (uint64_t)(v13 >> 16) * 52);
        v15 = (struct s_14164a1c0_35 *)sub_1402b1000(v1, v14, v4);
        v16 = *(uint128_u *)v14;
        if (local_121 < 3) {
            sub_1451b5e10(v1, &local_f8, v14, v4, 0);
        } else {
            sub_144eb5a10(v1, &local_f8, v14, v4);
        }
        v17 = local_f8;
        v18 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), 0x3f800000));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        if (v15->f0x1b_8 != 0) {
            v24 = 0;
            do {
                v25 = local_118 + 4;
                v26 = *(uint32_u *)v25;
                *(uint32_u *)v25 = v26 + 1;
                v27 = v11 + (uint64_t)v26 * 80;
                sub_14164a680(v27);
                sub_14164a6b0(v27);
                *(uint32_u *)(v27 + 60) = v24;
                v28 = *(uint32_u *)(v14 + 20);
                v29 = (float)(int32_t)(uint32_t)(uint8_t)v24;
                *(uint32_u *)(v27 + 24) = v28;
                *(uint8_t *)(v27 + 70) = v24;
                if ((v15->f0x14_8 & 0x20) != 0) {
                    v30 = v29 * v15->f0x8_f32;
                    v31 = v15->f0x1b_8;
                } else {
                    v32 = v15->f0x1a_8;
                    v33 = v15->f0x1b_8;
                    v31 = v33;
                    if (v33 != 0) {
                        v4 = (struct s_14164a1c0_33 *)local_120;
                        if (v32 == 0) {
                            v30 = f32_fma((float)(int32_t)(uint32_t)v33, -0.5f, 0.5f + v29) * v15->f0x8_f32;
                            goto continue_b17;
                        }
                        v34 = v_fmul32x4((uint128_t)v15->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v29), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7));
                        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                        goto continue_b17;
                    }
                    v30 = f32_fma((float)(int32_t)(uint32_t)v32, -0.5f, v29 + 0.5f) * v15->f0x8_f32;
                    v31 = 0;
                }
                v4 = (struct s_14164a1c0_33 *)local_120;
            continue_b17:
                v35 = v24 + 1;
                v36 = v_fmuladd32x4(v23, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v16);
                *(uint64_u *)(v27 + 32) = v36;
                *(uint32_u *)(v27 + 40) = (uint32_t)(v36 >> 64);
                *(uint64_u *)(v27 + 44) = v17;
                *(uint32_u *)(v27 + 52) = v_shuffle64x2(v17, v17, 1, 2);
                v24 = v35;
            } while (v24 < v31);
        }
        if (v15->f0x1a_8 == 0) goto continue_b28;
        v37 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        v38 = 0;
        do {
            v39 = local_110 + 4;
            v40 = *(uint32_u *)v39;
            *(uint32_u *)v39 = v40 + 1;
            v41 = (void *)(local_100 + (uint64_t)v40 * 36);
            sub_141457ac0(v41);
            sub_141457ae0(v41);
            *(uint32_u *)(v41 + 28) = v38;
            *(uint32_u *)v41 = *(uint32_u *)(v14 + 20);
            *(uint8_t *)(v41 + 32) = v38;
            v42 = (float)(int32_t)(uint32_t)(uint8_t)v38;
            v43 = v15->f0x1a_8;
            if ((v15->f0x14_8 & 0x20) != 0) {
                v44 = v43;
            } else {
                v45 = v15->f0x1b_8;
                if (v45 == 0) {
                    v46 = 0.5f + v42;
                    v47 = (float)(int32_t)(uint32_t)v43;
                    v44 = v43;
                } else {
                    if (v43 != 0) {
                        v48 = v_fmul32x4((uint128_t)v15->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v42), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7));
                        v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                        v44 = v43;
                        goto continue_b27;
                    }
                    v46 = v42 + 0.5f;
                    v47 = (float)(int32_t)(uint32_t)v45;
                    v44 = 0;
                }
                v42 = f32_fma(v47, -0.5f, v46);
            }
            v49 = v42 * v15->f0x8_f32;
        continue_b27:
            v50 = v38 + 1;
            v51 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), v16);
            *(uint64_u *)(v41 + 4) = v51;
            *(uint32_u *)(v41 + 12) = (uint32_t)(v51 >> 64);
            *(uint64_u *)(v41 + 16) = v37;
            *(uint32_u *)(v41 + 24) = v_shuffle32x4(v37, v37, 2, 3, 4, 5);
            v38 = v50;
        } while (v38 < v44);
    continue_b28:
        v52 = v4->f0x2c_8;
        v53 = v12 + 1;
        v12 = v53;
    } while (v12 < v52);
    return v52;
}

struct s_14164a680_0 *sub_14164a680(struct s_14164a680_0 *a1)
{
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x40_32 = 0xffffffff;
    sub_14164a6b0(a1);
    return a1;
}

int32_t sub_14164a6b0(struct s_14164a6b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v6, v8;

    a1->f0x18_32 = 0xffffffff;
    a1->f0x46_8 = 0;
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            *(uint32_u *)(v4 + 108) = 0;
            v5 = v4 + 112;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 104) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 92) = 0;
            v7 = v4 + 96;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 88) = 0;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 176;
            if ((uint64_t)v1 * 176 == v3) break;
        }
    }
    a1->f0xc_32 = 0;
    a1->f0x44_16 = 0;
    a1->f0x47_16 = 0;
    a1->f0x0_64 = 0;
    a1->f0x49_8 = 0;
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    a1->f0x3c_32 = 0;
    a1->f0x4b_8 = a1->f0x4b_8 & 0xc0;
    return 0;
}
