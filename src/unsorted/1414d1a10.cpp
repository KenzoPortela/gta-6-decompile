#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d1a10.h"
#include "unsorted/14014a630.h"
#include "unsorted/140178600.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/140bdab70.h"
#include "unsorted/140db6c50.h"
#include "unsorted/14500dbc0.h"
#include "unsorted/145647140.h"

uint64_t sub_1414d1a10(struct s_1414d1a10_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v21, v34, v35, v37;
    void *v2, *v4, *v17, *v19, *v25, *v38, *v39;
    uint128_t v3, v5, v9, v10, v11, v12, v13, v14, v15, v16, v23, v24, v26, v27, v28, v29, v30, v31, v32,
        v33, v36;
    uint32_t v6, v18;
    uint8_t v7;
    struct s_1414d1a10_32 *v8;
    uint16_t v20, v22;
    uint8_t local_138[8];
    uint8_t local_130[72];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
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
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x48_64 + (uint64_t)*(uint8_t *)(a1->f0x38_64 + ((uint64_t)a4 << 2)) * 608;
    v2 = (void *)(v1 + 144);
    v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v2);
    v4 = (void *)(v1 + 160);
    v5 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v3)) & 7) == 0) {
        v6 = movemask32x4(v_fcmp_oeq32x4(0, v5));
        v7 = ~(uint8_t)v6;
        if ((v7 & 7) == 0) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        }
    }
    v8 = (struct s_1414d1a10_32 *)sub_140db71e0(a1, a4);
    v9 = v8->f0xa0_32;
    v10 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    v11 = *(uint128_t *)(((char *)((void *)v8)) + 144);
    v12 = v8->f0xa4_32;
    v13 = v8->f0xa8_32;
    v14 = *(uint32_u *)(v1 + 288);
    v15 = *(uint32_u *)(v1 + 292);
    v16 = *(uint32_u *)(v1 + 296);
    v17 = (void *)(v1 + 12);
    v18 = *(uint32_u *)v17;
    *(uint128_t *)&local_130[56] = *(uint128_t *)(((char *)((void *)v8)) + 128);
    *(uint128_t *)&local_130[40] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_130))->ctor_8(((struct s_1400ebd90_0 *)(v8)), v18, 0x7fffffff);
    v19 = (void *)(v1 + 8);
    v20 = *(uint16_u *)v19;
    if (v20 == 0) {
        v21 = 0;
    } else {
        __chkstk();
        v21 = (uint64_t)local_138 - ((uint32_t)v20 << 4);
    }
    sub_140bdab70(((struct s_1400ebd90_0 *)(v8)), *(uint32_u *)v17, ((void *)(v21)), 0x7fffffff);
    v22 = *(uint16_u *)v19;
    if (v22 != 0) {
        v23 = *(uint128_t *)&local_130[56];
        v24 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
        v25 = *(ptr_u *)&local_130[16];
        v26 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v24, v26, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v24, v26, 2, 6, 3, 7);
        v29 = v_shuffle32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v30 = (uint32_t)v5;
        v31 = (uint32_t)v3;
        v32 = v_fmuladd32x4(v29, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
        v33 = v_fmuladd32x4(v29, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v27, *(uint128_u *)&local_130[40])))))));
        v34 = 0;
        do {
            v35 = v21 + v34;
            v36 = v_fsub32x4(*(uint128_t *)(((char *)(v25)) + v34), v33);
            *(uint128_t *)v35 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v29, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0)))), *(uint128_u *)v35), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v32, v32, 1, 2, 4, 7))));
            v34 = v34 + 16;
        } while ((uint32_t)v22 << 4 != v34);
    }
    v37 = sub_1401cf010(((struct s_1400ebd90_0 *)(v8)), *(uint32_u *)v17, ((void *)(v21)), 0x7fffffff);
    *(uint128_t *)v2 = *(uint128_t *)a2;
    *(uint128_t *)v4 = *(uint128_t *)a3;
    v38 = (void *)(v1 + 304);
    *(uint128_t *)v38 = v_fadd32x4(v3, *(uint128_u *)v38);
    v39 = (void *)(v1 + 320);
    *(uint128_t *)v39 = v_fadd32x4(v5, *(uint128_u *)v39);
    return v37;
}
