#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210ce80.h"
#include "unsorted/14000a040.h"
#include "unsorted/140315ab0.h"
#include "unsorted/140b268c0.h"
#include "unsorted/140d9b320.h"
#include "unsorted/144fca250.h"
#include "unsorted/145073c10.h"

uint64_t sub_14210ce80(struct class_146669e00 *a1, void *a2)
{
    struct s_14210ce80_32 *v1, *v2, *v3;
    void *v4;
    uint128_t v5, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v30, v31, v32,
        v33, v34, v35, v36, v37;
    uint64_t v6;
    uint32_t v10;
    uint8_t v11;
    float v24, v25, v26, v27, v28, v29;

    v1 = (struct s_14210ce80_32 *)sub_144fca250(sub_145073c10());
    v2 = (struct s_14210ce80_32 *)sub_140d9b440(sub_145073c10());
    v3 = v1 != NULL ? v1 : v2;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (void *)a1 + 288;
    v5 = *(uint128_t *)v4;
    v6 = (v3->f0x29c_8 & 2) == 0 ? (uint64_t)v3 + 32 : (uint64_t)v3 + 208;
    v7 = *(uint128_t *)(v6 + 48);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    v10 = movemask32x4(v_fcmp_oeq32x4(v5, 0));
    v11 = ~(uint8_t)v10;
    v3 = (struct s_14210ce80_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | v11);
    v12 = v_fsub32x4(*(uint128_t *)a2, v9);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    if ((v11 & 7) == 0) {
        v5 = v9;
    }
    v17 = *(uint128_t *)((void *)a1 + 432);
    v18 = *(uint128_t *)(v6 + 16);
    *(uint128_t *)v4 = v9;
    v19 = v_fsub32x4(v17, v5);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15));
    v25 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22));
    v26 = v25 - v24;
    v27 = f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26);
    v28 = f32_fma(v27, 0.0050251256f, -0.0050251256f);
    v29 = f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(0x3ba4a9cf, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32), u128(0x4080000040800000, 0x4080000040800000), insert128(0x41300000, as_u32(f32_fma(f32_min_x86(1.0f, v28), 11.0f, 4.0f)), 0, 32))), 1.0f / *(float_u *)&g_14abbef4c);
    if (!(v27 > v29)) {
        return (uint64_t)v3;
    }
    v30 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = (uint128_t)as_u32(v27 - v29);
    v35 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v18));
    v36 = *(uint128_t *)a2;
    if (v24 > v25) {
        v37 = v_fsub32x4(v36, v35);
    } else {
        v37 = v_fadd32x4(v36, v35);
    }
    *(uint128_t *)a2 = v37;
    return (uint64_t)v3;
}
