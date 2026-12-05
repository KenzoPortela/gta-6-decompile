#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ca130.h"
#include "unsorted/140006180.h"
#include "unsorted/1401614a0.h"
#include "unsorted/140465670.h"
#include "unsorted/145647140.h"

void sub_1419ca130(uint64_t a1, void *a2, uint16_t a3, void *a4, uint64_t a5)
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
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v13, v16, v32, v39, v41;
    int32_t v5, v21, v22;
    struct s_1419ca130_32 *v6;
    uint32_t v12, v23, v24, v33;
    struct s_1419ca130_33 *v14;
    uint16_t v15;
    uint128_t v17, v18, v19, v20, v35, v36, v37;
    double v25, v26, v27, v28, v29, v30;
    void *v31, *v34, *v38, *v40;
    uint8_t local_118[48];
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
    *(ptr_u *)&local_118[16] = a4;
    if (a3 == 0) {
        v1 = (uint64_t)local_118;
    } else {
        v2 = a3;
        *(uint64_u *)&local_118[40] = a1;
        *(uint64_u *)&local_118[32] = v2;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a2 + v3);
            if (v6 != NULL && v6->f0x10_8 == 4) {
                v4 = (uint32_t)v4 + v6->f0xd4_32;
                v5 = v5 + v6->f0xd0_32;
            }
            v3 = v3 + 8;
        } while (v2 << 3 != v3);
        v7 = (int64_t)v5 << 4;
        __chkstk();
        v8 = (uint64_t)local_118 - v7;
        __chkstk();
        v9 = v8 - v7;
        __chkstk();
        v1 = v9 - ((uint64_t)(((int64_t)(int32_t)(v4 * 3) << 1) + 15) & 0xfffffffffffffff0);
        *(ptr_u *)&local_118[24] = a2;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(a2 + (v10 << 3));
            *(uint64_u *)&local_118[8] = v10;
            if (v14 == NULL) goto continue_b17;
            if (v14->f0x10_8 != 4) goto continue_b17;
            v15 = *(uint16_u *)(*(uint64_u *)&local_118[16] + (v10 << 1));
            if (v15 != 0xffff) {
                v16 = *(uint64_u *)(a5 + 120) + ((uint32_t)v15 << 6);
                v17 = *(uint128_t *)v16;
                v18 = *(uint128_t *)(v16 + 48);
                v19 = *(uint128_t *)(v16 + 16);
                v20 = *(uint128_t *)(v16 + 32);
            } else {
                v17 = 0x3f800000;
                v18 = 0;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
            }
            v21 = v14->f0xd0_32;
            v22 = v14->f0xd4_32;
            if (v21 < 1) {
                v23 = v11;
                v24 = v12;
            } else {
                v25 = (double)v14->f0x90_f32;
                v26 = (double)v14->f0x94_f32;
                v27 = (double)v14->f0x98_f32;
                v28 = (double)v14->f0xa0_f32;
                v29 = (double)v14->f0xa4_f32;
                v30 = (double)v14->f0xa8_f32;
                v31 = (void *)v14->f0xb0_64;
                v32 = 0;
                v33 = v11;
                do {
                    v34 = v31 + v32;
                    v32 = v32 + 6;
                    v23 = v33 + 1;
                    v35 = (uint128_t)as_u32((float)f64_fma(v25, (double)(int32_t)*(int16_u *)v34, v28));
                    v36 = (uint128_t)as_u32((float)f64_fma(v26, (double)(int32_t)*(int16_u *)(v34 + 2), v29));
                    v37 = (uint128_t)as_u32((float)f64_fma(v27, (double)(int32_t)*(int16_u *)(v34 + 4), v30));
                    *(uint128_t *)(v8 + ((uint64_t)v33 << 4)) = v_fmuladd32x4(v20, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v18)));
                    v24 = v12 + 1;
                    *(uint128_t *)(v9 + ((uint64_t)v12 << 4)) = 0;
                    v33 = v23;
                    v12 = v24;
                } while (((uint64_t)(uint32_t)v21 << 1) + ((uint64_t)(uint32_t)v21 << 2) != v32);
            }
            if (v22 >= 1) {
                v38 = (void *)v14->f0x88_64;
                v39 = 0;
                for (;;) {
                    v40 = v38 + v39;
                    *(uint16_u *)(v1 + ((uint64_t)(uint32_t)v13 << 1)) = *(uint16_u *)(v40 + 4) + (uint16_t)v11;
                    v41 = (uint32_t)v13 + 3;
                    *(uint16_u *)(v1 + ((uint64_t)(uint32_t)(v13 + 1) << 1)) = *(uint16_u *)(v40 + 6) + (uint16_t)v11;
                    v39 = v39 + 16;
                    *(uint16_u *)(v1 + ((uint64_t)(uint32_t)(v13 + 2) << 1)) = *(uint16_u *)(v40 + 8) + (uint16_t)v11;
                    if ((uint64_t)(uint32_t)v22 << 4 != v39) {
                        v13 = v41;
                    } else {
                        v13 = v41;
                        break;
                    }
                }
            }
            sub_1419ca4c0(v14, ((int64_t)(int32_t)v11 << 4) + v9);
            v11 = v23;
            v12 = v24;
        continue_b17:
            v10 = *(uint64_u *)&local_118[8] + 1;
            a2 = *(ptr_u *)&local_118[24];
        } while (v10 != *(uint64_u *)&local_118[32]);
        a1 = *(uint64_u *)&local_118[40];
        if ((uint32_t)v11 != 0) {
            if ((uint32_t)v13 != 0) {
                *(uint32_u *)(v1 - 8) = v13;
                *(uint64_u *)(v1 - 16) = v1;
                sub_1419ca780(a1, v8, v11, v9, __unset(stack_28), __unset(stack_30));
                return;
            }
        }
    }
    *(uint32_u *)(v1 - 8) = 240;
    *(ptr_u *)(v1 - 16) = (void *)&g_14638d0a0;
    v8 = (uint64_t)&g_14638d280;
    v11 = 42;
    v9 = (uint64_t)&g_14638d280;
    sub_1419ca780(a1, v8, v11, v9, __unset(stack_28), __unset(stack_30));
    return;
}

void sub_1419ca4c0(struct s_1419ca4c0_0 *a1, void *a2)
{
    uint128_t xmm10;
    int32_t v1, v4;
    uint64_t v2, v5, v25, v27;
    int64_t v3, v39;
    void *v6, *v7, *v11, *v12, *v19, *v36, *v37, *v38;
    uint128_t v8, v9, v15, v16, v17, v20, v24, v26, v28, v29, v30, v31, v32, v33, v34, v35, v40, v41,
        v42, v43, v44;
    uint16_t v10;
    double v13, v14, v18, v21;
    v256_t v22, v23;

    memset(a2, 0, (int64_t)(int32_t)a1->f0xd0_32 << 4);
    v1 = a1->f0xd4_32;
    if (v1 >= 1) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = a1->f0x88_64 + v2;
            if ((*(uint8_t *)(v5 - 5) & 7) == 0) {
                v6 = (void *)(v5 - 2);
                v7 = (void *)a1->f0xb0_64;
                v8 = *(uint128_t *)((void *)a1 + 144);
                v9 = *(uint128_t *)((void *)a1 + 160);
                v10 = *(uint16_u *)(v5 - 4);
                v11 = v7 + (uint64_t)*(uint16_u *)v6 * 6;
                v12 = v7 + (uint64_t)v10 * 6;
                v13 = (double)as_f32((uint32_t)v8);
                v14 = (double)as_f32((uint32_t)v9);
                v15 = insert128((uint128_t)*(uint32_u *)v12, *(uint16_u *)(v12 + 4), 32, 16);
                v16 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v8, v8, 1, 2, 6, 7));
                v17 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v9, v9, 1, 2, 6, 7));
                v18 = f64_fma(v13, (double)(int32_t)*(int16_u *)v11, v14);
                v19 = v7 + (uint64_t)*(uint16_u *)v5 * 6;
                v20 = insert128(insert128(xmm10, as_u64(v18), 0, 64), as_u32((float)v18), 0, 32);
                v21 = f64_fma(v13, (double)(int32_t)*(int16_u *)v19, v14);
                v22 = v_shuffle64x4(v_shuffle64x4(zext256_128(v16), zext256_128(v16), 0, 0, 1, 3), zext256_128(insert128(v8, as_u64(v13), 0, 64)), 4, 1, 2, 3);
                v23 = v_shuffle64x4(v_shuffle64x4(zext256_128(v17), zext256_128(v17), 0, 0, 1, 3), zext256_128(insert128(v9, as_u64(v14), 0, 64)), 4, 1, 2, 3);
                v24 = insert128(insert128(xmm10, as_u64(v21), 0, 64), as_u32((float)v21), 0, 32);
                v25 = v_fconvert64to32x2(v_fmuladd64x2(v16, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v11 + 2))), v17));
                v26 = v_shuffle32x4(v_shuffle32x4(insert128(v20, v25, 64, 64), (uint128_t)v25, 0, 2, 5, 7), v20, 0, 1, 2, 4);
                v27 = v_fconvert64to32x2(v_fmuladd64x2(v16, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v19 + 2))), v17));
                v28 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v24, v27, 64, 64), (uint128_t)v27, 0, 2, 5, 7), v24, 0, 1, 2, 4), v26);
                v29 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v15, v15, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v22, v22, 0, 1, 2, 0), v_shuffle64x4(v23, v23, 0, 1, 2, 0))), v26);
                v30 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v35 = v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
                v36 = a2 + ((uint32_t)v10 << 4);
                *(uint128_t *)v36 = v_fadd32x4(v35, *(uint128_u *)v36);
                v37 = a2 + ((uint32_t)*(uint16_u *)v6 << 4);
                *(uint128_t *)v37 = v_fadd32x4(v35, *(uint128_u *)v37);
                v38 = a2 + ((uint32_t)*(uint16_u *)v5 << 4);
                *(uint128_t *)v38 = v_fadd32x4(v35, *(uint128_u *)v38);
                v4 = a1->f0xd4_32;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    if ((int32_t)a1->f0xd0_32 >= 1) {
        v39 = 0;
        do {
            v40 = *(uint128_t *)a2;
            v39 = v39 + 1;
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v43), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40), u128(0x3f800000, 0x0));
            a2 = a2 + 16;
        } while (v39 < (int32_t)a1->f0xd0_32);
    }
    return;
}

void sub_1419ca780(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2, v3, v23, v25, v27;
    bool v4, v24, v29, v33;
    int32_t v5, v9, v10, v11;
    uint64_t v6, v7, v14, v17, v20, v21, v22;
    struct s_1419ca780_32 *v8;
    int16_t v12;
    uint16_t v13;
    uint128_t v15, v16, v18, v19;
    int64_t v26, v28, v30, v31, v32;
    uint8_t local_60[32];

    *(uint64_u *)&local_60[8] = a3;
    *(uint64_u *)&local_60[16] = a1;
    *(uint64_u *)&local_60[24] = a6;
    v1 = (void *)a5;
    v2 = *(uint32_u *)&g_14a9228b8;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_14a9228b8;
            v4 = v2 == v3;
            *(uint32_u *)&g_14a9228b8 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147ec81e0;
            v6 = *(uint64_u *)&local_60[8];
            v7 = *(uint64_u *)&local_60[24];
            v8 = *(ptr_u *)&local_60[16];
            v9 = v5 + v6;
            if (v9 > 65536) {
                sub_140465670(&g_14a9228b8); return;
            }
            v10 = *(uint32_u *)&g_147ec81e8;
            v11 = (uint32_t)v10 + v7;
            if (v11 > 65536) {
                sub_140465670(&g_14a9228b8); return;
            }
            v8->f0x20_32 = v6;
            v8->f0x24_32 = v7;
            v8->f0x8_64 = (uint64_t)a2;
            v8->f0x10_64 = (uint64_t)a4;
            v8->f0x18_64 = (uint64_t)v1;
            if (((v1 == NULL) | (a2 == NULL)) != 0) {
                sub_140465670(&g_14a9228b8); return;
            }
            if ((int32_t)v6 < 1) {
                v12 = v8->f0x0_16;
            } else {
                v13 = v8->f0x0_16;
                v14 = 0;
                do {
                    v15 = *(uint128_u *)(a2 + v14);
                    __unknown("unlifted vcvtps2ph",   v15,   v15,   &v16);
                    v17 = ((int64_t)v5 << 4) + 5499281832 + v14;
                    *(uint64_u *)(v17 - 8) = v16;
                    v18 = *(uint128_u *)(a4 + v14);
                    __unknown("unlifted vcvtps2ph",   v18,   v18,   &v19);
                    *(uint64_u *)v17 = v19;
                    *(uint16_u *)(v17 - 2) = v13;
                    v14 = v14 + 16;
                } while ((uint64_t)(uint32_t)v6 << 4 != v14);
                v12 = v13;
            }
            *(uint32_u *)(g_146a46040 + ((int64_t)v12 << 2)) = v10;
            if ((int32_t)v7 >= 1) {
                v20 = 0;
                do {
                    v21 = v20 << 1;
                    v20 = v20 + 1;
                    *(uint16_u *)(g_147e861a0 + (((int64_t)v10 << 1) + v21)) = *(uint16_u *)(v1 + v21) + (uint16_t)v5;
                } while ((uint32_t)v7 != v20);
            }
            *(uint32_u *)&g_147ec81e0 = v9;
            *(uint32_u *)&g_147ec81e8 = v11;
            sub_140465670(&g_14a9228b8); return;
        }
        v22 = v2;
        v23 = *(uint32_u *)&g_14a9228b8;
        v24 = v2 == v23;
        *(uint32_u *)&g_14a9228b8 = v24 ? v2 + 0x10000 : v23;
        if (v2 != v23) {
            v2 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_14a9228c8 >> 7) & 0xffffff;
        v26 = *(uint64_u *)&g_14a9228c8;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = *(uint64_u *)&g_14a9228c8;
            } else {
                v28 = *(uint64_u *)&g_14a9228c8;
                v29 = v26 == v28;
                *(uint64_u *)&g_14a9228c8 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) goto L_b16;
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_14a9228c8;
        do {
            *(uint64_u *)local_60 = v31;
            for (; v31 <= 4294967295; v31 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_14a9228c8, 1, local_60) != 0) goto L_b16;
            }
            v32 = *(uint64_u *)&g_14a9228c8;
            v33 = v31 == v32;
            *(uint64_u *)&g_14a9228c8 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (*(uint64_u *)local_60 != (uint64_t)v31);
    L_b16:
        v2 = v22;
    }
}
