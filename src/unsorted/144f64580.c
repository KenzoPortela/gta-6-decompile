#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f64580.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003a4c0.h"
#include "unsorted/140983660.h"
#include "unsorted/14516d8c0.h"
#include "unsorted/145647140.h"

int32_t sub_144f64580(struct s_144f64640_0 *a1, int32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[32];

    v1 = *(uint16_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 1) + 32);
    if ((v1 & 0x4000) == 0) {
        v2 = sub_144f64640(a1, (uint32_t)a2, local_28);
    } else {
        v2 = (v1 & 0x3fff) << 5;
        *(v256_u *)local_28 = *(v256_u *)((void *)a1 + v2 + 2352);
    }
    *(v256_u *)a3 = *(v256_u *)local_28;
    return v2;
}

void *class_146696f80__vf17(struct class_146696f80 *self, void *a2)
{
    void *v1;
    v256_t v2;

    v1 = (void *)self->f0x20_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(a2 + 8) = 0;
        *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a2 + 24) = 0;
        *(uint64_u *)(a2 + 32) = 0;
        *(uint64_u *)(a2 + 40) = 0x3f800000;
        *(uint128_t *)(a2 + 48) = 0;
        return a2;
    }
    v2 = *(v256_u *)v1;
    *(v256_u *)(a2 + 32) = *(v256_u *)(v1 + 32);
    *(v256_u *)a2 = v2;
    return a2;
}

int32_t sub_144f64640(struct s_144f64640_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v10, v11, v14, v34, v35, v38;
    void *v3, *v5;
    uint32_t v4, v7, v8, v9, v12, v13, v31, v32, v33, v37, v56;
    bool v6;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v39, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    uint16_t v16, v36, v40;
    struct s_144f64640_32 *v55;
    uint8_t local_e8[48];
    uint8_t local_b8[32];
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    *(uint64_u *)&local_e8[32] = a3;
    __chkstk();
    v1 = (uint64_t)local_e8 - ((uint64_t)(((int64_t)(int32_t)a2 << 1) + 17) & 0xfffffffffffffff0);
    v2 = a1->f0x0_64;
    v3 = (void *)a1 + 2320;
    v4 = a1->f0x3b10_32;
    v5 = (void *)(v2 + 32);
    v6 = (uint32_t)a2 == 0xffff;
    if (!v6) {
        if (v2 != 0) {
            *(v256_u *)local_b8 = *(v256_u *)&g_14614f7a0;
            *(uint32_u *)&local_b8[28] = 0x3f800000;
            v7 = 0xffffffff;
            v8 = 2;
            v9 = 400 - v4;
            for (;;) {
                v10 = (uint32_t)a2;
                v11 = v7 + 1;
                v12 = *(uint16_u *)((void *)a1 + (v10 << 1) + 32);
                if ((v12 & 0x4000) != 0) {
                    *(v256_u *)local_b8 = *(v256_u *)(v3 + ((v12 & 0x3fff) << 5) + 32);
                    v11 = v7;
                    break;
                }
                *(uint16_u *)(v1 + (v11 << 1)) = a2;
                if (v8 > v9) {
                    *(ptr_u *)&local_e8[40] = v3;
                    sub_14516d8c0(a1);
                    v9 = 400;
                    v3 = *(ptr_u *)&local_e8[40];
                }
                v13 = (uint32_t)*(uint16_u *)(v5 + v10 * 12 + 6) & 0x7ff;
                if ((uint16_t)v13 == 2047) break;
                a2 = (uint16_t)v13 == 2047 ? 0xffff : v13;
                v7 = v11;
                v8 = v8 + 2;
            }
            if ((int32_t)v11 < 0) goto L_144f64868;
            v14 = (uint32_t)v11;
            v15 = *(uint128_t *)local_b8;
            for (;;) {
                v16 = *(uint16_u *)(v1 + (v14 << 1));
                sub_144f64ac0(a1, v16, local_e8);
                v17 = *(uint128_t *)&local_e8[16];
                v18 = *(uint32_u *)&local_b8[28];
                v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                v20 = *(uint128_t *)&local_b8[16];
                v21 = *(uint128_t *)local_e8;
                v22 = v_fmul32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0));
                v23 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
                v24 = v_fmuladd32x4(v23, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19));
                v25 = v_fadd32x4(v24, v24);
                v26 = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
                v27 = (uint32_t)v15;
                v28 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
                v29 = v_shuffle32x4(v28, v21, 0, 5, 2, 7);
                v30 = v_shuffle32x4(v28, v21, 4, 1, 2, 7);
                v15 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle64x2(v21, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fmul32x4(v26, v21))));
                *(uint128_t *)local_b8 = v15;
                *(uint128_t *)&local_b8[16] = v_fadd32x4(v_fmuladd32x4(v26, v25, v_fadd32x4(v22, v20)), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v19)));
                *(uint32_u *)&local_b8[28] = (uint32_t)(v_fmul32x4(v17, v20) >> 96);
                *(ptr_u *)(v1 - 16) = local_b8;
                sub_144f64c20(a1, v16, 1, 0xc000, __unset(stack_28));
                if (v14 == 0) goto L_144f64868;
                v14 = v14 - 1;
            }
        }
    }
    *(v256_u *)local_b8 = *(v256_u *)&g_14614f7a0;
    *(uint32_u *)&local_b8[28] = 0x3f800000;
    if (!v6) {
        v31 = 0xffffffff;
        v32 = 2;
        v33 = 400 - v4;
        for (;;) {
            v34 = (uint32_t)a2;
            v35 = v31 + 1;
            v36 = *(uint16_u *)((void *)a1 + (v34 << 1) + 32);
            if ((v36 >> 14) & 1) {
                *(v256_u *)local_b8 = *(v256_u *)(v3 + (((uint32_t)v36 & 0x3fff) << 5) + 32);
                v35 = v31;
                break;
            }
            *(uint16_u *)(v1 + (v35 << 1)) = a2;
            if (v32 > v33) {
                sub_14516d8c0(a1);
                v33 = 400;
            }
            v37 = (uint32_t)*(uint16_u *)((v2 == 0 ? v2 : (uint64_t)v5) + v34 * 12 + 6) & 0x7ff;
            if ((uint16_t)v37 == 2047) break;
            a2 = (uint16_t)v37 == 2047 ? 0xffff : v37;
            v31 = v35;
            v32 = v32 + 2;
        }
        if ((int32_t)v35 >= 0) {
            v38 = (uint32_t)v35;
            v39 = *(uint128_t *)local_b8;
            do {
                v40 = *(uint16_u *)(v1 + (v38 << 1));
                sub_144f64ac0(a1, v40, local_e8);
                v41 = *(uint128_t *)&local_e8[16];
                v42 = *(uint32_u *)&local_b8[28];
                v43 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                v44 = *(uint128_t *)&local_b8[16];
                v45 = *(uint128_t *)local_e8;
                v46 = v_fmul32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0));
                v47 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
                v48 = v_fmuladd32x4(v47, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43));
                v49 = v_fadd32x4(v48, v48);
                v50 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
                v51 = (uint32_t)v39;
                v52 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
                v53 = v_shuffle32x4(v52, v45, 0, 5, 2, 7);
                v54 = v_shuffle32x4(v52, v45, 4, 1, 2, 7);
                v39 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_shuffle32x4(v54, v54, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_shuffle64x2(v45, v52, 1, 2), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 3, 2, 5, 4), v_fmul32x4(v50, v45))));
                *(uint128_t *)local_b8 = v39;
                *(uint128_t *)&local_b8[16] = v_fadd32x4(v_fmuladd32x4(v50, v49, v_fadd32x4(v46, v44)), v_fmuladd32x4(v47, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v43)));
                *(uint32_u *)&local_b8[28] = (uint32_t)(v_fmul32x4(v41, v44) >> 96);
                *(ptr_u *)(v1 - 16) = local_b8;
                sub_144f64c20(a1, v40, 1, 0xc000, __unset(stack_28));
                v38 = v38 - 1;
            } while (v38 != -1);
        }
    }
L_144f64868:
    v55 = *(ptr_u *)&local_e8[32];
    *(uint128_u *)v55 = *(uint128_u *)local_b8;
    v55->f0x10_64 = *(uint64_u *)&local_b8[16];
    v55->f0x18_32 = *(uint32_u *)&local_b8[24];
    v56 = *(uint32_u *)&local_b8[28];
    v55->f0x1c_32 = v56;
    return v56;
}

int32_t sub_144f64ac0(struct s_144f64b10_0 *a1, uint32_t a2, void *a3)
{
    int16_t v1;
    uint64_t v2;
    uint8_t local_28[32];

    v1 = *(uint16_u *)((void *)a1 + ((uint64_t)a2 << 1) + 32);
    if (v1 < 0) {
        v2 = ((uint32_t)(uint16_t)v1 & 0x3fff) << 5;
        *(v256_u *)local_28 = *(v256_u *)((void *)a1 + v2 + 2320);
    } else {
        v2 = sub_144f64b10(a1, a2, local_28);
    }
    *(v256_u *)a3 = *(v256_u *)local_28;
    return v2;
}

int32_t sub_144f64b10(struct s_144f64b10_0 *a1, uint32_t a2, struct s_144f64b10_2 *a3)
{
    uint128_t xmm0;
    void *v1;
    uint64_t v2, v8;
    uint128_t v3, v4, v5, v7, v9, v10;
    struct s_144f64b10_32 *v6;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x0_64 + (uint64_t)a2 * 12;
    v3 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 34) & 0x7fff) << 2));
    v4 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 32) & 0x7fff) << 2));
    v5 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 36) & 0x7fff) << 2));
    v6 = (struct s_144f64b10_32 *)sub_144f64c10(a1->f0x8_64, (uint32_t)*(uint16_u *)(v2 + 40) & 0x3f);
    v7 = v_eq32x4(xmm0, xmm0);
    v8 = v6->f0x28_64 + ((uint32_t)*(uint16_u *)(v2 + 42) & 0x7ff) * 80;
    v9 = v_select32x4(v_eq32x4(v4, v7), *(uint128_u *)(v8 + 16), v4);
    v10 = v_select32x4(v_eq32x4(v5, v7), *(uint128_u *)(v8 + 32), v5);
    *(uint128_t *)a3 = v_select32x4(v_eq32x4(v3, v7), *(uint128_u *)v8, v3);
    *(uint128_t *)((void *)a3 + 16) = v9;
    a3->f0x1c_32 = v10;
    return sub_144f64c20(a1, a2, 0, 0x8000, a3);
}

void *sub_144f64c10(void *a1, uint32_t a2)
{
    return *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 24);
}

int32_t sub_144f64c20(struct s_144f64c20_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4;
    uint16_t v3;
    uint32_t v5;

    v1 = (void *)a5;
    v2 = (uint64_t)a1 + ((uint64_t)a2 << 1) + 32;
    v3 = *(uint16_u *)v2;
    if (v3 != 0) {
        v4 = (uint32_t)v3 & 0x3fff;
    } else {
        v5 = a1->f0x3b10_32;
        if (v5 == 400) {
            sub_14516d8c0(a1);
            v4 = a1->f0x3b10_32;
        } else {
            v4 = v5;
        }
        a1->f0x3b10_32 = v4 + 2;
    }
    *(uint16_u *)v2 = (uint32_t)a4 | (uint32_t)v4;
    *(v256_u *)((void *)a1 + ((uint64_t)(a3 + (uint32_t)v4) << 5) + 2320) = *(v256_u *)v1;
    return v4;
}
