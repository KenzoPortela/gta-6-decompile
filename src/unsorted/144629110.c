#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144629110.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/144dc06e0.h"

struct s_144629110_0 *sub_144629110(struct s_144629110_0 *a1)
{
    a1->f0x280_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 256) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 280) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 320) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 344) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 408) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 384) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 472) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 448) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 536) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 512) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 600) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 576) = v256(0, 0, 0, 0);
    a1->f0x2a0_32 = 0;
    *(uint128_t *)((void *)a1 + 656) = 0;
    sub_144629a30(a1);
    return a1;
}

void sub_1446291e0(struct s_1446291e0_0 *a1, uint128_t a2, uint128_t a3)
{
    int32_t v1;
    struct s_1446291e0_0 *v2;
    uint64_t v3;
    struct s_1446291e0_32 *v4, *v5, *v6, *v7;

    if (a1->f0x2a8_8 != 0) {
        return;
    }
    a1->f0x2a8_8 = 1;
    v1 = a1->f0x280_32;
    if (v1 != 0) {
        v2 = a1;
        v3 = (int64_t)v1 << 6;
        do {
            sub_144629890((void *)a1 + 656, v2);
            v2 = (void *)v2 + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    v4 = (struct s_1446291e0_32 *)a1->f0x290_64;
    if (v4 == NULL) {
        return;
    }
    v5 = NULL;
    for (;;) {
        v6 = (struct s_1446291e0_32 *)v4->f0x30_64;
        if (v6 == NULL) break;
        if ((uint8_t)sub_1446298b0(v4, v6, a2, a3) == 0) {
            v5 = v4;
            v4 = (struct s_1446291e0_32 *)v4->f0x30_64;
        } else {
            sub_144629a00((void *)a1 + 656, v4);
        }
        if (v4 == NULL) {
            return;
        }
    }
    v7 = (struct s_1446291e0_32 *)a1->f0x290_64;
    if (v7 != v4) {
        if ((uint8_t)sub_1446298b0(v7, v4, a2, a3) != 0) {
            sub_144629a00((void *)a1 + 656, v5); return;
        }
    }
    return;
}

int32_t sub_1446292f0(struct s_1446292f0_0 *a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v17, v18;
    void *v3, *v21;
    float v4, v13, v16, v19;
    struct s_1446292f0_32 *v20;
    uint32_t local_184;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_184 = as_u32(a4);
    local_f8 = *(uint128_t *)a2;
    sub_144dc3790(&local_f8, &local_108);
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = local_108;
        v3 = (void *)a5;
        local_180 = a6 + 16;
        v4 = 3.4028235e38f;
        v1 = 0;
        do {
            v5 = *(uint128_t *)a1;
            v6 = *(uint128_t *)((void *)a1 + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v7 = *(uint128_t *)v3;
                local_138 = v6;
                local_128 = v5;
                local_148 = v2;
                local_158 = v7;
                sub_144629630(&local_118, &local_128, &local_138, &local_148, &local_158);
                v5 = local_118;
            }
            v8 = v_shuffle32x4(v_fsub32x4(v5, v2), 0, 0, 1, 6, 3);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v11) > 1e-6f)) {
                v12 = 0;
                v13 = 0.0f;
            } else {
                v14 = rsqrtps(v11);
                v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
                v12 = v_fmul32x4(v15, v8);
                v13 = 1.0f / as_f32((uint32_t)v15);
            }
            local_178 = *(uint128_t *)v3;
            local_168 = v12;
            v16 = as_f32((uint32_t)sub_144629810(&local_168, &local_178)) * v13;
            if (!(v4 > v16) || ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0 && (v17 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7), v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.3f)))) goto continue_b12;
            v19 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
            if (a3 > v19 && v19 > as_f32(local_184)) {
                v20 = (struct s_1446292f0_32 *)a6;
                v21 = (void *)local_180;
                *(uint128_t *)v20 = v5;
                *(uint128_t *)v21 = *(uint128_t *)((void *)a1 + 32);
                v20->f0x20_f32 = v16;
                v4 = v16;
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
        continue_b12:
            a1 = (struct s_1446292f0_0 *)a1->f0x30_64;
        } while (a1 != NULL);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1446295e0(struct s_1446295e0_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint128_t v2, v3;
    void *v4;

    if (a1->f0x2a8_8 == 0) {
        v1 = a1->f0x280_32;
        if (v1 != 10) {
            v2 = *(uint128_t *)a2;
            v3 = *(uint128_t *)a3;
            a1->f0x280_32 = v1 + 1;
            v4 = (void *)a1 + ((int64_t)v1 << 6);
            *(uint128_t *)v4 = v2;
            *(uint128_t *)(v4 + 16) = v2;
            *(uint128_t *)(v4 + 32) = v3;
            *(uint64_u *)(v4 + 48) = 0;
        }
    }
    return;
}

int8_t sub_144629630(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v24, v25, v31;
    uint32_t v5, v18;
    uint8_t v6, v7, v19;
    float v23, v26, v28, v29, v30;
    bool v27;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a4;
    v5 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    v6 = ~(uint8_t)v5;
    if ((v6 & 3) == 0) {
        v7 = v6;
        v8 = v_fsub32x4(v3, v2);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v2), v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = rcpps(v13);
        v15 = v_fmuladd32x4(v8, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v13) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
        *(uint128_t *)a1 = v15;
        return v7;
    }
    v16 = *(uint128_t *)v1;
    v17 = v_fadd32x4(v4, v16);
    v18 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    v19 = ~(uint8_t)v18;
    v7 = v19;
    if ((v19 & 3) == 0) {
        v8 = v_fsub32x4(v3, v2);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v2), v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = rcpps(v13);
        v15 = v_fmuladd32x4(v8, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v13) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
        *(uint128_t *)a1 = v15;
        return v7;
    }
    v20 = v_fsub32x4(v3, v2);
    v21 = v_shuffle32x4(v16, v16, 1, 0, 6, 7);
    v22 = v_fmul32x4(v20, v21);
    v23 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v22, v22, 1, 1, 3, 3), v22));
    if (!(f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23) > 1e-6f)) {
        v8 = v_fsub32x4(v3, v2);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v2), v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = rcpps(v13);
        v15 = v_fmuladd32x4(v8, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v13) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
        *(uint128_t *)a1 = v15;
        return v7;
    }
    v24 = v_fsub32x4(v2, v4);
    v25 = v_fmul32x4(v24, v21);
    v26 = f32_max_x86(as_f32((uint32_t)v16 ^ 0x80000000), as_f32((uint32_t)v16));
    v27 = v26 > 1e-6f;
    if (v27) {
        v28 = as_f32((uint32_t)v20);
    } else {
        v28 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
    }
    v29 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) / v23;
    if (v27) {
        v30 = as_f32((uint32_t)v16);
    } else {
        v30 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    }
    if (f32_fma(v29, v28, as_f32((uint32_t)v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v26), 0, 32), v24, v_shuffle32x4(v24, v24, 1, 1, 3, 3)))) / v30 > 0.0f) {
        v31 = (uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29));
        v15 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v20, v2);
        *(uint128_t *)a1 = v15;
        return v7;
    }
    v8 = v_fsub32x4(v3, v2);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v2), v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = rcpps(v13);
    v15 = v_fmuladd32x4(v8, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v13) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
    *(uint128_t *)a1 = v15;
    return v7;
}

uint128_t sub_144629810(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return 0x3f800000;
    }
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (!(0.0f > v4)) {
        return insert128(0xbfc00000, as_u32(f32_fma(f32_min_x86(1.0f, v4), -1.5f, 1.8f)), 0, 32);
    }
    return v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f <= v4), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3fe666663fe66666, 0x3fe666663fe66666));
}

struct s_144629890_1 *sub_144629890(struct s_144629890_0 *a1, struct s_144629890_1 *a2)
{
    struct s_144629890_1 *v1;

    v1 = (struct s_144629890_1 *)a1->f0x8_64;
    a1->f0x8_64 = (uint64_t)a2;
    if (v1 != NULL) {
        v1->f0x30_64 = (uint64_t)a2;
    }
    if (a1->f0x0_64 == 0) {
        a1->f0x0_64 = (uint64_t)a2;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return v1;
}

int8_t sub_1446298b0(void *a1, void *a2, float a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21;
    void *v6;
    bool v14;
    float v22;

    v1 = *(uint128_t *)(a1 + 32);
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(a2 + 32)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > a3)) {
        return 0;
    }
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a1;
    v6 = a1 + 16;
    v7 = *(uint128_t *)v6;
    v8 = v_fsub32x4(v5, v4);
    v9 = v_fsub32x4(v7, v4);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    if (!v14) {
        v5 = v7;
    }
    v15 = v_fsub32x4(v4, v5);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (a4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
        v22 = f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)));
        *(uint128_t *)(v14 ? (uint64_t)a1 : (uint64_t)v6) = *(uint128_t *)a2;
        *(float_u *)(a1 + 8) = v22;
        *(float_u *)(a1 + 24) = v22;
        return 1;
    }
    return 0;
}

struct s_144629a00_16 *sub_144629a00(struct s_144629a00_0 *a1, struct s_144629a00_1 *a2)
{
    struct s_144629a00_16 *v1;

    v1 = (struct s_144629a00_16 *)a2->f0x30_64;
    if (v1 != NULL) {
        a2->f0x30_64 = v1->f0x30_64;
        v1->f0x30_64 = 0;
        if (a2->f0x30_64 == 0) {
            a1->f0x8_64 = (uint64_t)a2;
        }
        a1->f0x10_32 = a1->f0x10_32 - 1;
    }
    return v1;
}

int32_t sub_144629a30(struct s_144629a30_0 *a1)
{
    a1->f0x280_32 = 0;
    a1->f0x2a8_8 = 0;
    *(uint128_t *)((void *)a1 + 656) = 0;
    a1->f0x2a0_32 = 0;
    return 0;
}
