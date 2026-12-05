#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ad8f20.h"
#include "unsorted/14077b9c0.h"
#include "unsorted/1414fddc0.h"
#include "unsorted/14178d820.h"
#include "unsorted/143ab9d00.h"
#include "unsorted/1452445a0.h"
#include "unsorted/145647140.h"

void *sub_143ad8f20(void *a1, uint16_t a2, int32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    for (;;) {
        if (*(int32_u *)a1 <= a3 && *(int32_u *)(a1 + 4) >= a3) break;
        if (v1 == 1) {
            return NULL;
        }
        a1 = a1 + 56;
        v1 = v1 - 1;
    }
    return a1;
}

void sub_143ad8f50(struct s_143ad8f50_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v37;
    void *v2, *v3, *v4, *v5, *v7, *v9, *v17, *v18, *v22, *v23, *v24, *v39, *v53, *v54, *v55, *v56, *v58;
    struct s_143ad8f50_32 *v6;
    uint64_t v8, v40, v41;
    uint128_t v10, v11, v12, v13, v16, v19, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v57, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68;
    float v14, v15, v20;
    v256_t v21, v52;
    uint32_t v38;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm14;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = *(uint16_u *)&g_149a62a58;
    v2 = (void *)a1 + 64;
    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x7f8000007f800000;
    v3 = (void *)a1 + 16;
    *(uint64_u *)v3 = 0x7f8000007f800000;
    *(uint64_u *)(v3 + 8) = 0x7f8000007f800000;
    v4 = (void *)a1 + 32;
    *(uint64_u *)v4 = 0x7f8000007f800000;
    *(uint64_u *)(v4 + 8) = 0x7f8000007f800000;
    v5 = (void *)a1 + 48;
    *(uint64_u *)v5 = 0x7f8000007f800000;
    *(uint64_u *)(v5 + 8) = 0x7f8000007f800000;
    a1->f0x160_8 = 0;
    if (v1 == 0) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_149a62a50;
        v8 = 0;
        v6 = NULL;
        do {
            v9 = v7 + v8;
            if (*(uint32_u *)(v9 + 16) == 0xfa1e0442) {
                v6 = (struct s_143ad8f50_32 *)sub_143ad8f20(*(uint64_u *)v9, *(uint16_u *)(v9 + 8), 1);
            }
            v8 = v8 + 792;
        } while ((uint64_t)v1 * 792 != v8);
    }
    v10 = *(uint128_t *)(a2 + 0x35bc0);
    local_d8 = v10;
    sub_1452445a0(local_108, &local_d8);
    v11 = *(uint128_t *)local_108;
    v12 = *(uint128_t *)&local_108[16];
    v13 = *(uint128_t *)&local_108[32];
    v14 = *(float_u *)&g_149a62860;
    v15 = *(float_u *)&g_149a62864;
    v16 = *(uint32_u *)&g_149a62868;
    *(uint128_t *)v2 = v11;
    v17 = (void *)a1 + 80;
    *(uint128_t *)v17 = v12;
    v18 = (void *)a1 + 96;
    *(uint128_t *)v18 = v13;
    v19 = v_fmuladd32x4(v10, u128(0xc0000000c0000000, 0xc0000000c0000000), *(uint128_u *)(a2 + 0x35bb0));
    v20 = *(float_u *)&g_149a62858;
    *(uint128_t *)((void *)a1 + 112) = v19;
    v21 = *(v256_u *)v18;
    v22 = (void *)a1 + 128;
    *(v256_u *)v22 = *(v256_u *)v2;
    v23 = (void *)a1 + 160;
    *(v256_u *)v23 = v21;
    v24 = (void *)a1 + 144;
    v25 = *(uint128_t *)v24;
    v26 = *(uint128_t *)v22;
    v27 = *(uint128_t *)v23;
    v28 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v31 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
    *(uint128_t *)v22 = v31;
    *(uint128_t *)v24 = v32;
    *(uint128_t *)v23 = v30;
    v33 = a1->f0xb0_32;
    v34 = a1->f0xb4_32;
    v35 = a1->f0xb8_32;
    *(uint128_t *)&a1->f0xb0_32 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v31))));
    if (v6 == NULL) {
        v36 = (uint128_t)as_u32(v15);
    } else {
        *(uint32_u *)&local_108[4] = 0;
        v37 = v6->f0x10_16;
        __chkstk();
        *(ptr_u *)&local_108[8] = (void *)local_108 - ((uint32_t)(v37 + ((uint64_t)v37 * 9 + (uint64_t)v37 * 18) + 15) & 0x3ffff0);
        *(uint32_u *)local_108 = v37;
        sub_143abe5e0(local_108, v6, v20);
        v38 = *(uint32_u *)&local_108[4];
        if (v38 == 0) {
            v36 = (uint128_t)as_u32(v15);
        } else {
            v39 = *(ptr_u *)&local_108[8];
            v40 = 0;
            do {
                v41 = v40 + 28;
                v15 = f32_max_x86(*(float_u *)(v39 + v40 + 8), v15);
                v40 = v41;
            } while ((uint64_t)v38 * 9 + (uint64_t)v38 * 18 + v38 != v40);
            v36 = (uint128_t)as_u32(v15);
        }
    }
    v42 = (uint128_t)as_u32(v14 * -0.5f);
    v43 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
    v44 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, v44, 0, 4, 1, 5), v42, 0, 1, 4, 3), v43, 0, 1, 2, 4);
    v45 = (uint128_t)as_u32(v14 * 0.5f);
    *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v36, v44, 0, 4, 1, 5), v45, 0, 1, 4, 3), v36, 0, 1, 2, 4);
    *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, (uint128_t)as_u32(v20), 0, 4, -1, -1), v42, 0, 1, 4, 3), v43, 0, 1, 2, 4);
    *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v36, (uint128_t)as_u32(v20), 0, 4, 2, 3), v45, 0, 1, 4, 3), v36, 0, 1, 2, 4);
    v46 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v36, (uint128_t)as_u32(f32_max_x86(v20, as_f32((uint32_t)v44))), 0, 4, 2, 3), v45, 0, 1, 4, 3), v36, 0, 1, 2, 4);
    v47 = v_fmul32x4(v_fsub32x4(v46, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, (uint128_t)as_u32(f32_min_x86(v20, as_f32((uint32_t)v44))), 0, 4, -1, -1), v42, 0, 1, 4, 3), v43, 0, 1, 2, 4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)((void *)a1 + 320) = v47;
    v48 = v_fsub32x4(v46, v47);
    v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 336) = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v51 = (uint32_t)v48;
    v52 = *(v256_u *)v17;
    v53 = (void *)a1 + 192;
    *(v256_u *)v53 = *(v256_u *)v2;
    *(v256_u *)((void *)a1 + 208) = v52;
    v54 = (void *)a1 + 240;
    *(uint128_t *)v54 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v13, v_fmuladd32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v12, v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v11, v19)));
    v55 = (void *)a1 + 256;
    *(v256_u *)v55 = *(v256_u *)v53;
    v56 = (void *)a1 + 288;
    *(uint128_u *)v56 = *(uint128_u *)((void *)a1 + 224);
    *(uint128_u *)&a1->f0x130_32 = *(uint128_u *)v54;
    v57 = *(uint128_t *)v55;
    v58 = (void *)a1 + 272;
    v59 = *(uint128_t *)v58;
    v60 = *(uint128_t *)v56;
    v61 = v_shuffle32x4(v57, v60, 0, 4, 1, 5);
    v62 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
    v63 = v_shuffle32x4(v_shuffle32x4(v57, v60, 2, 6, 3, 7), v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v64 = v_shuffle32x4(v61, v62, 0, 4, 1, 5);
    v65 = v_shuffle32x4(v61, v62, 2, 6, 3, 7);
    *(uint128_t *)v55 = v64;
    *(uint128_t *)v58 = v65;
    *(uint128_t *)v56 = v63;
    v66 = a1->f0x130_32;
    v67 = a1->f0x134_32;
    v68 = a1->f0x138_32;
    *(uint128_t *)&a1->f0x130_32 = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v65, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v64))));
    return;
}
