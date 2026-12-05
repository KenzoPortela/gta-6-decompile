#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145172350.h"
#include "unsorted/14011f550.h"
#include "unsorted/14014a630.h"
#include "unsorted/1402a5e10.h"
#include "unsorted/141052e30.h"
#include "unsorted/14500dbc0.h"
#include "unsorted/145647140.h"

void sub_145172350(struct s_145172350_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v8, v12, v54, v56, v58;
    uint64_t v2, v4, v10, v11, v14, v15, v18, v22, v30, v39, v41;
    uint128_t v3, v24, v26, v27, v28, v29, v31, v33, v34, v35, v36, v37, v38, v40, v42, v43, v45, v46,
        v47, v48, v49, v50, v51, v52, v53;
    struct s_145172350_32 *v5;
    struct s_145172350_33 *v6;
    uint16_t v7, v17, v19, v21, v23, v32, v57;
    void *v9, *v13, *v16, *v20, *v25, *v44, *v55;
    uint8_t local_138[8];
    uint8_t local_130[24];
    uint128_t local_108;
    uint8_t local_f8[64];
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    if ((a1->f0x1c0_8 & 2) != 0) {
        v1 = a1->f0x74_32;
        v2 = a1->f0x78_64;
        *(uint64_u *)&local_f8[40] = v2;
        if (((v2 == 0) | (v1 == 0)) != 1) {
            *(uint64_u *)&local_f8[48] = 0;
            v3 = 0;
            goto L_b3;
        }
    }
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_130))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32, 0x7fffffff);
    if (a1->f0x154_32 != -1) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 400);
    } else {
        v3 = 0;
    }
    v4 = a1->f0xe8_64;
    *(uint64_u *)&local_f8[40] = *(uint64_u *)&local_130[16];
    *(uint64_u *)&local_f8[48] = v4;
L_b3:
    v5 = (struct s_145172350_32 *)a1->f0x0_64;
    v6 = (struct s_145172350_33 *)a1->f0x8_64;
    v7 = v5->f0x590_16;
    v8 = v6->f0x25c_32;
    v9 = (void *)v6->f0x260_64;
    __chkstk();
    v10 = (uint64_t)local_138 - ((uint32_t)((uint64_t)v7 + 15) & 0xfffffff0);
    *(uint64_u *)&local_f8[56] = v10;
    memset(((void *)(v10)), 0, v7);
    __chkstk();
    v11 = v10 - ((uint32_t)v7 << 5);
    v12 = v5->f0x724_32;
    if (v12 != 0) {
        v13 = (void *)v5->f0x728_64;
        v14 = v8 / 9;
        *(ptr_u *)&local_f8[24] = ((char *)(v9)) + (v14 << 2);
        *(ptr_u *)&local_f8[32] = ((char *)(v9)) + (v14 << 3);
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            v17 = *(uint16_u *)v16;
            v18 = ((uint32_t)v17 << 5) + v11;
            if (*(uint8_t *)(*(uint64_u *)&local_f8[56] + v17) == 0) {
                sub_1402a5e10(a1, v17, ((void *)(v18)));
                v19 = *(uint16_u *)v16;
                *(uint8_t *)(*(uint64_u *)&local_f8[56] + v19) = 1;
                v18 = ((uint32_t)v19 << 5) + v11;
            }
            v20 = ((char *)(v16)) + 2;
            v21 = *(uint16_u *)v20;
            v22 = ((uint32_t)v21 << 5) + v11;
            if (*(uint8_t *)(*(uint64_u *)&local_f8[56] + v21) == 0) {
                sub_1402a5e10(a1, v21, ((void *)(v22)));
                v23 = *(uint16_u *)v20;
                *(uint8_t *)(*(uint64_u *)&local_f8[56] + v23) = 1;
                v22 = ((uint32_t)v23 << 5) + v11;
            }
            v24 = *(uint128_t *)v22;
            v25 = *(ptr_u *)&local_f8[32];
            v26 = v_fmul32x4(v24, *(uint128_u *)v18);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) & u128(0x8000000080000000, 0x8000000080000000);
            v29 = v28 ^ v24;
            v30 = v22 + 16;
            v31 = v28 ^ *(uint128_u *)v30;
            *(uint128_t *)v22 = v29;
            *(uint128_t *)v30 = v31;
            v32 = *(uint16_u *)(((char *)(v16)) + 12);
            v33 = *(uint32_u *)(((char *)(v16)) + 4);
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = *(uint32_u *)(((char *)(v16)) + 8);
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = v_fmul32x4(v34, *(uint128_u *)v18);
            v38 = v_fmul32x4(v34, *(uint128_u *)(v18 + 16));
            v39 = (uint64_t)v32 << 2;
            v40 = *(uint32_u *)(((char *)(v9)) + v39);
            v41 = (uint32_t)v32 << 4;
            v42 = v_shuffle32x4(v_shuffle32x4(v40, (uint128_t)*(uint32_u *)(*(uint64_u *)&local_f8[24] + v39), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v25)) + v39), 0, 1, 4, 3);
            v43 = *(uint128_t *)(*(uint64_u *)&local_f8[40] + v41);
            v44 = *(ptr_u *)&local_f8[48];
            if (v44 != NULL) {
                v43 = v_fadd32x4(v43, *(uint128_u *)(((char *)(v44)) + v41));
            }
            if (a1->f0x154_32 != -1) {
                v43 = v_fsub32x4(v43, v3);
            }
            v45 = v_fmuladd32x4(v36, v29, v37);
            v46 = v_fmuladd32x4(v36, v31, v38);
            v47 = v_shuffle32x4(v42, v40, 0, 1, 2, 4);
            v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
            v49 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
            v50 = v_fneg32x4(v49);
            v51 = v_fmuladd32x4(v50, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v48));
            v52 = v_fadd32x4(v51, v51);
            v53 = v_shuffle32x4(v45, v45, 3, 3, 7, 7);
            local_108 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v53), v46, v_fmuladd32x4(v49, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v48)))))), v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v48)), v_fadd32x4(v_fmul32x4(v52, v53), v47)), v43));
            sub_145172760(((void *)(a1->f0xe8_64)), v32, &local_108);
            v15 = v15 + 16;
        } while ((uint64_t)v12 << 4 != v15);
        v6 = (struct s_145172350_33 *)a1->f0x8_64;
    }
    v54 = v6->f0x27c_32;
    if (v54 > a1->f0xe4_32 || v54 == 0) {
        return;
    }
    v55 = (void *)a1->f0xe8_64;
    v56 = 0;
    do {
        v57 = *(uint16_u *)(v6->f0x280_64 + ((uint64_t)(uint16_t)v56 << 1));
        if ((uint16_t)v56 != v57) {
            *(uint128_t *)local_f8 = *(uint128_t *)(((char *)(v55)) + ((uint32_t)v57 << 4));
            sub_145172760(((void *)(a1->f0xe8_64)), (uint16_t)v56, local_f8);
            v6 = (struct s_145172350_33 *)a1->f0x8_64;
        }
        v58 = v56 + 1;
        v56 = v58;
    } while (v6->f0x27c_32 > (uint16_t)v56);
    return;
}

void sub_145172760(void *a1, uint16_t a2, void *a3)
{
    *(uint128_t *)(((char *)(a1)) + ((uint32_t)a2 << 4)) = *(uint128_t *)a3;
    return;
}
