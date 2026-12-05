#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14388acf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140006bb0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400fd510.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401bcbd0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140301860.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1406141f0.h"
#include "unsorted/14061c5f0.h"
#include "unsorted/1406ae0f0.h"
#include "unsorted/140f03240.h"
#include "unsorted/140fb0050.h"
#include "unsorted/140fb0060.h"
#include "unsorted/140fb0180.h"
#include "unsorted/141a22df0.h"
#include "unsorted/141a44110.h"
#include "unsorted/1420f2a80.h"
#include "unsorted/144446b90.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/14501f9c0.h"
#include "unsorted/1453484b0.h"
#include "unsorted/145455010.h"
#include "unsorted/1455108d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14388acf0(uint128_t a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_14388acf0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm6;
    sub_144daa2b0(&local_40);
    v1 = *(ptr_u *)&g_14abbf348;
    *(uint8_t *)&g_148fef238 = as_f32((uint32_t)a1) > 0.2f;
    v2 = v1->f0x110_16 + (uint32_t)v1->f0x1a_16;
    __chkstk();
    v3 = (uint64_t)&local_48 - (v2 << 4);
    v4 = sub_14388ade0(v3, v2);
    v5 = (uint32_t)v4;
    *(uint32_u *)&g_148fef228 = v4;
    sub_14388b090(v3, (uint32_t)v4);
    sub_14388b3c0(v3, v5);
    sub_14388b570(v3, (uint32_t)v4);
    QueryPerformanceCounter(&local_48);
    *(float_u *)&g_148fef234 = (float)(int64_t)(local_48 - local_40) * *(float_u *)&g_14abc3ca4;
    sub_1444489b0();
    return;
}

int32_t sub_14388ade0(struct s_14388c320_0 *a1, uint32_t a2)
{
    void *v1, *v11, *v14, *v15, *v23, *v26, *v27;
    struct s_14388ade0_34 *v2, *v18;
    uint16_t v3, v5, v9, v16, v21;
    uint64_t v4, v12, v17, v19, v22, v24;
    struct s_14388ade0_39 *v6;
    uint32_t v7, v10;
    struct s_14388ade0_35 *v8;
    struct s_14388ade0_36 *v13;
    struct s_14388ade0_37 *v20;
    struct s_14388ade0_38 *v25;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    *(uint32_u *)&g_148fef290 = *(uint32_u *)&g_148fef290 + 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = *(uint16_u *)(*(uint64_u *)v1 + 5026);
        if (v2->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
        }
    } else {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = v2->f0x13a2_16;
    }
    if (v3 == 0) {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v5 = *(uint16_u *)v4;
        *(uint16_u *)v4 = (uint32_t)v5 + 1;
        if (v5 == 0) {
            local_50 = (uint64_t)&g_14aad4568;
            sub_1400716e0(&g_14aad4568);
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            local_48 = v4;
            v6 = (struct s_14388ade0_39 *)&g_14aad4568;
        } else {
            local_48 = v4;
            local_50 = (uint64_t)&g_14aad4568;
            v6 = (struct s_14388ade0_39 *)&g_14aad4568;
        }
        local_54 = 0;
        v7 = 0;
    } else {
        local_50 = 0;
        local_48 = 0;
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        local_54 = v7;
        v6 = NULL;
        v4 = 0;
    }
    v8 = *(ptr_u *)&g_14abbf348;
    v9 = v8->f0x78_16;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)v8->f0x70_64;
        v12 = 0;
        v10 = 0;
        do {
            v13 = *(ptr_u *)(v11 + v12);
            if (((v10 < a2) & (uint8_t)VCALL(v13, 47)(v13)) != 1) goto continue_b15;
            v14 = (void *)a1 + ((uint64_t)v10 << 4);
            if ((uint8_t)sub_14061c5f0(v13, *(uint32_u *)&g_148fef290, v14) != 0) {
                v15 = v14 + 9;
                *(uint8_t *)v15 = *(uint8_t *)v15 | 2;
                v10 = v10 + 1;
            }
        continue_b15:
            v12 = v12 + 8;
        } while ((uint32_t)v9 << 3 != v12);
    }
    if ((uint8_t)v7 == 0) {
        v16 = *(uint16_u *)v4;
        *(uint16_u *)v4 = v16 - 1;
        if (v16 == 1) {
            v17 = v6->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v18->f0x1440_8 = 1;
                v19 = sub_1400063f0();
                v18->f0x1438_64 = v19;
            } else {
                v19 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v19 != v17) {
                sub_1402c59f0(v6);
            }
        }
    }
    v20 = *(ptr_u *)&g_14abbf348;
    v21 = v20->f0x110_16;
    if (v21 == 0) {
        v22 = v10;
        sub_14388c320(a1, (void *)a1 + (v22 << 4), v22);
        return v10;
    }
    v23 = (void *)v20->f0x108_64;
    v24 = 0;
    do {
        v25 = *(ptr_u *)(v23 + v24);
        if (((v10 < a2) & (VCALL(v25, 54)(v25)   != 0)) != 1) goto continue_b29;
        v26 = (void *)a1 + ((uint64_t)v10 << 4);
        if ((uint8_t)sub_14061c5f0(v25, *(uint32_u *)&g_148fef290, v26) != 0) {
            v27 = v26 + 9;
            *(uint8_t *)v27 = (*(uint8_t *)v27 & 0xfd) | ((v25->f0x156_8 == 1) << 1);
            v10 = v10 + 1;
        }
    continue_b29:
        v24 = v24 + 8;
    } while ((uint32_t)v21 << 3 != v24);
    v22 = v10;
    sub_14388c320(a1, (void *)a1 + (v22 << 4), v22);
    return v10;
}

void sub_14388b090(void *a1, uint32_t a2)
{
    uint32_t v1, v14, v15, v16, v30;
    uint64_t v2, v17, v18, v22;
    void *v3, *v12, *v19, *v20, *v28;
    struct s_14388b090_32 *v4;
    struct s_14388b090_33 *v5;
    struct s_14388b090_34 *v6;
    struct s_14388b090_35 *v7;
    float v8, v9, v24, v25, v26, v27;
    uint128_t v10, v11;
    uint8_t v13, v21, v23, v29;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;

    v1 = *(uint32_u *)&g_14a943794;
    *(uint32_u *)&g_148fef22c = *(uint32_u *)&g_14a94378c;
    *(uint32_u *)&g_148fef230 = v1;
    *(uint64_u *)&g_148fef23c = 0;
    *(uint32_u *)&g_148fef248 = 0;
    *(uint64_u *)&g_148fef24c = 0;
    *(uint32_u *)&g_148fef28c = 0;
    *(v256_u *)&g_148fef25c = v256(0, 0, 0, 0);
    if (a2 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = a1 + (v2 << 4);
        v4 = *(ptr_u *)v3;
        v5 = (struct s_14388b090_33 *)sub_144e98ae0(v4->f0x170_64);
        if (v5 == NULL) goto continue_b19;
        v6 = (struct s_14388b090_34 *)sub_1453484b0(v4);
        if (v6 == NULL) goto continue_b19;
        v7 = (struct s_14388b090_35 *)sub_145455010(v5);
        v8 = v7->f0x0_f32;
        v9 = 0.001f * v7->f0x1c_f32;
        *(uint32_u *)&g_148fef23c = *(uint32_u *)&g_148fef23c + 1;
        *(float_u *)&g_148fef240 = f32_fma(0.001f, v8, *(float_u *)&g_148fef240);
        *(uint32_u *)&g_148fef248 = *(uint32_u *)&g_148fef248 + 1;
        v10 = v_fmul32x4((uint128_t)v7->f0x4_64, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
        *(uint64_u *)&g_148fef24c = v_fadd32x4((uint128_t)*(uint64_u *)&g_148fef24c, v10);
        v11 = v_fmul32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), *(uint128_u *)((void *)v7 + 12));
        *(uint128_u *)&g_148fef26c = v_fadd32x4(v11, *(uint128_u *)&g_148fef26c);
        *(float_u *)&g_148fef28c = v9 + *(float_u *)&g_148fef28c;
        v6->f0x8_32 = v10;
        v6->f0xc_32 = v11;
        v6->f0x54_f32 = v9;
        v12 = v3 + 9;
        v13 = *(uint8_t *)v12;
        v14 = *(uint32_u *)&g_148fef25c;
        v15 = *(uint32_u *)&g_148fef260;
        v16 = *(uint32_u *)&g_148fef268;
        local_c1 = v13;
        local_bc = v14;
        local_c0 = v15;
        v17 = 0;
        do {
            v18 = sub_14501f9c0(v5->f0x78_64, (uint32_t)v17);
            v19 = (void *)v6 + v17;
            v20 = v19 + 16;
            v21 = (*(uint8_t *)v20 & 0xfe) | (*(uint8_t *)v12 & 1);
            *(uint8_t *)v20 = v21;
            v22 = sub_14048f6d0(v5->f0x12c_32, v5->f0x130_64, (uint32_t)v18);
            v23 = (v21 & 0xfb) | (uint8_t)(v22 << 2);
            *(uint8_t *)v20 = v23;
            v24 = *(float_u *)((void *)v7 + (v17 << 2) + 32);
            v25 = v24 * 0.001f;
            if (!(0.0f > v25)) {
                v26 = v25;
            } else {
                v26 = f32_fma(-0.001f, v24, -0.0f);
            }
            *(uint8_t *)v20 = ((0.0f > v25) << 1) | (v23 & 0xfd);
            *(uint8_t *)(v19 + 32) = f32_to_i32_trunc(255.0f * f32_min_x86(1.0f, v26));
            if ((uint8_t)v22 == 0) {
                if ((v13 & 2) == 0) goto L_b13;
            } else {
                if ((v13 & 2) == 0) {
                    v15 = v15 + 1;
                    local_c0 = v15;
                    *(uint32_u *)&g_148fef260 = v15;
                    goto L_b13;
                }
                v14 = v14 + 1;
                local_bc = v14;
                *(uint32_u *)&g_148fef25c = v14;
            }
            v27 = as_f32((uint32_t)sub_1455108d0(v5, (uint32_t)v18));
            *(uint8_t *)(v19 + 48) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(255.0f * f32_min_x86(1.0f, v27))));
        L_b13:
            v28 = v19 + 64;
            v29 = *(uint8_t *)v28;
            if (v29 != 0) {
                *(uint8_t *)v28 = v29 - 1;
            }
            if ((*(uint8_t *)v20 & 8) != 0) {
                v30 = v16 + 1;
                *(uint32_u *)&g_148fef268 = v30;
                v16 = v30;
            }
            v6->f0x52_8 = 0;
            v6->f0x50_16 = 0;
            v17 = v17 + 1;
        } while (v17 != 16);
        sub_1406ae0f0(v5);
    continue_b19:
        v2 = v2 + 1;
    } while (v2 != a2);
    return;
}

void sub_14388b3c0(uint64_t a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v4, v5;
    struct s_14388b3c0_32 *v2;
    uint32_t v3;
    struct s_14388b3c0_33 *v6;
    struct s_14388b3c0_34 *v7;
    uint8_t v8, v10;
    bool v9;
    uint8_t local_58[24];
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
    v1 = a2;
    *(uint64_u *)&local_58[16] = a1;
    *(uint32_u *)&g_148fef258 = 0x7f7fffff;
    __chkstk();
    *(ptr_u *)&local_58[8] = (void *)local_58 - (((v1 << 2) + 15) & 0xfffffffffffffff0);
    if (a2 == 0) {
        return;
    }
    v2 = *(ptr_u *)&local_58[16];
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_14388b3c0_33 *)v2->f0x0_64;
        v7 = (struct s_14388b3c0_34 *)VCALL(v6, 54)(v6);
        v8 = v2->f0x9_8;
        if ((v8 & 4) != 0) {
            v9 = v7 == NULL;
            if ((v9 & ((v8 & 2) == 0)) == 0) {
                if (v9) {
                    r14 = 0;
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(v7->f0xf4_32 != 0);
                }
                if ((uint8_t)sub_14388c300(v2->f0x8_8, v3) != 0) {
                    sub_1401bcbd0(v2->f0x0_64, 1);
                    if (!v9) {
                        *(float_u *)&g_148fef258 = f32_min_x86(*(float_u *)&g_148fef258, v2->f0xc_f32);
                        v3 = v3 + 1;
                    }
                    if ((uint8_t)r14 != 0 || v2->f0x8_8 == 0) goto continue_b5;
                    *(uint32_u *)(*(uint64_u *)&local_58[8] + ((int64_t)(int32_t)v4 << 2)) = v5;
                    v4 = (uint32_t)v4 + 1;
                    goto continue_b5;
                }
                v10 = (uint8_t)r14 & ((int32_t)v4 > 0);
                r14 = (r14 & 0xffffffffffffff00) | v10;
                if (v10 == 1) {
                    v4 = (uint32_t)v4 - 1;
                    sub_1401bcbd0(*(uint64_u *)(*(uint64_u *)&local_58[16] + ((int64_t)*(int32_u *)(*(uint64_u *)&local_58[8] + (v4 << 2)) << 4)), 0);
                    sub_1401bcbd0(v2->f0x0_64, 1);
                    if (v9) goto continue_b5;
                    *(float_u *)&g_148fef258 = f32_min_x86(*(float_u *)&g_148fef258, v2->f0xc_f32);
                    goto continue_b5;
                }
            }
        }
        sub_1401bcbd0(v2->f0x0_64, 0);
    continue_b5:
        v5 = v5 + 1;
        v2 = (void *)v2 + 16;
    } while (v1 != v5);
    return;
}

void sub_14388b570(void *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v15, v23, v31, v32, v37;
    uint64_t v2, v3, v5, v6, v8, v16, v18, v19, v20, v21, v22, v24, v29, v30, v34, v35, v36;
    uint32_t v4, v14;
    void *v7, *v9, *v11, *v13, *v17, *v25, *v26;
    struct s_14388b570_32 *v10;
    struct s_14388b570_33 *v12;
    struct s_14388b570_34 *v27;
    struct s_14061c660_0 *v28;
    float v33, v38;
    uint8_t local_88[32];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = *(uint8_t *)&g_148fef238;
    *(float_u *)&g_148fef280 = *(float_u *)&g_146bce968 * *(float_u *)&g_146bce964;
    *(uint64_u *)&g_148fef284 = 0x7f7fffff;
    v2 = (uint64_t)*(uint32_u *)&g_148fef25c << 4;
    __chkstk();
    v3 = (uint64_t)local_88 - v2;
    *(ptr_u *)&local_88[8] = a1;
    *(uint8_t *)&local_88[30] = v1;
    if (a2 == 0) {
        v4 = 0;
    } else {
        v5 = a2;
        *(uint64_u *)&local_88[16] = v5;
        *(uint8_t *)&local_88[31] = v1 ^ 1;
        v6 = 0;
        v4 = 0;
        do {
            v7 = a1 + (v6 << 4);
            if ((*(uint8_t *)(v7 + 9) & 2) == 0) goto continue_b17;
            v8 = sub_1401bcbf0(*(uint64_u *)v7);
            if (v8 != 0) {
                v9 = *(ptr_u *)v7;
                v10 = (struct s_14388b570_32 *)VCALL(v9, 54)(v9);
                if (v10 == NULL) {
                    v11 = (void *)(v8 + 1);
                    *(uint128_u *)v11 = *(uint128_u *)v11 | u128(0x101010101010101, 0x101010101010101);
                }
                if ((uint8_t)sub_140fb0060(*(uint64_u *)v7) != 0) {
                    v12 = (struct s_14388b570_33 *)sub_1453484b0(*(uint64_u *)v7);
                    if (v12 != NULL) {
                        v13 = v7 + 12;
                        v12->f0x4_32 = *(uint32_u *)v13;
                        v14 = (uint32_t)sub_140fb0050(v10->f0x78_64);
                        if (v14 != 0) {
                            a1 = *(ptr_u *)&local_88[8];
                            v15 = *(uint8_t *)&local_88[31];
                            v5 = *(uint64_u *)&local_88[16];
                            v16 = 0;
                            do {
                                v17 = (void *)v12 + v16;
                                if ((*(uint8_t *)(v17 + 16) & 4) != 0) {
                                    v18 = v3 + ((int64_t)(int32_t)v4 << 4);
                                    *(float_u *)v18 = (float)(int32_t)(uint32_t)*(uint8_t *)(v17 + 48) * 0.003921569f * *(float_u *)v13;
                                    *(uint8_t *)(v18 + 4) = *(uint8_t *)(v7 + 8);
                                    *(uint8_t *)(v18 + 5) = v6;
                                    *(uint8_t *)(v18 + 6) = v16;
                                    *(uint8_t *)(v18 + 7) = *(uint8_t *)(v17 + 32);
                                    *(uint64_u *)(v18 + 8) = v8;
                                    v4 = v4 + 1;
                                } else {
                                    v19 = v8 + v16 + 1;
                                    *(uint8_t *)v19 = (*(uint8_t *)v19 & 0xfe) | ((*(uint8_t *)(v17 + 64) == 0) & v15);
                                }
                                v16 = v16 + 1;
                            } while ((v14 > 15 ? 16 : v14) != v16);
                            goto continue_b17;
                        }
                    }
                }
                a1 = *(ptr_u *)&local_88[8];
            }
            v5 = *(uint64_u *)&local_88[16];
        continue_b17:
            v6 = v6 + 1;
        } while (v6 != v5);
    }
    v20 = (int32_t)v4;
    sub_14388b920(v3, v3 + (v20 << 4), v20);
    if (v4 == 0) {
        return;
    }
    *(uint64_u *)&local_88[16] = (uint64_t)v4 << 4;
    v21 = 0;
    do {
        v22 = v3 + v21;
        v23 = *(uint8_t *)(v22 + 6);
        v24 = (uint32_t)*(uint8_t *)(v22 + 5) << 4;
        v25 = a1 + v24;
        v26 = *(ptr_u *)v25;
        v27 = (struct s_14388b570_34 *)VCALL(v26, 54)(v26);
        v28 = *(ptr_u *)v25;
        v29 = sub_1453484b0(v28);
        v30 = sub_14061c660(v28);
        if (v30 == 0) {
            v31 = 1;
        } else {
            v31 = *(uint8_t *)(v30 + v23 + 16) & 1;
        }
        if (v23 == 0) {
            if ((uint32_t)sub_14501f9c0(v27->f0x78_64, 0) != 0) {
                v32 = 0;
            } else if (!(*(float_u *)v22 >= 0.0f)) {
                v32 = 0;
            } else {
                v32 = 1;
            }
        } else {
            v32 = 0;
        }
        v33 = (float)(int32_t)(uint32_t)*(uint8_t *)(v22 + 7) * 0.003921569f;
        if (*(uint8_t *)&local_88[30] != 0) {
            v34 = *(uint64_u *)(v22 + 8) + v23 + 1;
            *(uint8_t *)v34 = *(uint8_t *)v34 & 0xfe;
        } else if (v31 != 1) {
            v35 = *(uint64_u *)(v22 + 8) + v23 + 1;
            *(uint8_t *)v35 = *(uint8_t *)v35 & 0xfe;
        } else {
            v36 = *(uint64_u *)(v22 + 8) + v23 + 1;
            v37 = v32 | (*(float_u *)&g_148fef280 >= v33);
            *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xfe) | v37;
            if (v37 == 1) {
                a1 = *(ptr_u *)&local_88[8];
                *(float_u *)&g_148fef280 = *(float_u *)&g_148fef280 - v33;
                *(uint8_t *)(v29 + v23 + 64) = 0;
                goto L_b36;
            }
        }
        *(uint8_t *)(v29 + v23 + 64) = 30;
        a1 = *(ptr_u *)&local_88[8];
        *(uint32_u *)&g_148fef264 = *(uint32_u *)&g_148fef264 + 1;
    L_b36:
        v38 = *(float_u *)(a1 + v24 + 12);
        if (*(float_u *)&g_148fef284 > v38) {
            *(float_u *)&g_148fef284 = v38;
            *(float_u *)&g_148fef288 = v33;
        }
        v21 = v21 + 16;
    } while (*(uint64_u *)&local_88[16] != v21);
    return;
}

void sub_14388b920(struct s_14388b920_0 *a1, void *a2, uint64_t a3)
{
    uint64_t r10;
    uint64_t v1, v4, v6, v12, v13, v30, v36, v41, v51, v52, v58, v59, v69, v73;
    void *v2, *v7, *v14, *v16, *v19, *v21, *v22, *v32, *v34, *v38, *v40, *v42, *v44, *v53, *v54, *v63,
        *v66, *v67, *v74, *v75, *v78, *v79, *v90, *v93, *v98, *v104, *v110, *v111;
    int64_t v3, v5, v10, v11, v18, v25, v26, v27, v28, v29, v31, v37, v43;
    float v8, v23, v102, v103, v108, v109, v114;
    uint8_t v9, v15, v17, v20, v24, v33, v35, v39, v45, v46, v47, v48, v49, v50, v55, v56, v57, v60, v61,
        v62, v64, v65, v68, v70, v71, v72, v76, v77, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v91, v92, v95, v96, v99, v100, v105, v106, v115, v116, v119;
    struct s_14388b920_0 *v94, *v97, *v112, *v113, *v117, *v118;
    bool v101, v107;
    uint8_t local_78[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 4);
                    v8 = *(float_u *)v7;
                    v9 = *(uint8_t *)(v7 + 4);
                    *(uint32_u *)&local_78[7] = *(uint32_u *)(v7 + 12);
                    *(uint64_u *)local_78 = *(uint64_u *)(v7 + 5);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = v11 << 1;
                            v10 = v12 + 1;
                            v13 = v12 + 2;
                            v14 = (void *)a1 + (v10 << 4);
                            v15 = *(uint8_t *)(v14 + 4);
                            v16 = (void *)a1 + (v13 << 4);
                            v17 = *(uint8_t *)(v16 + 4);
                            if (v17 >= v15 && (v17 != v15 || !(*(float_u *)v16 > *(float_u *)v14))) {
                                v10 = v13;
                            }
                            *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)((void *)a1 + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_u *)((void *)a1 + (v5 << 4)) = *(uint128_u *)((void *)a1 + (v4 << 4));
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v18 = (v10 - 1) >> 1;
                            v19 = (void *)a1 + (v18 << 4);
                            v20 = *(uint8_t *)(v19 + 4);
                            if (v20 < v9) goto continue_14388c155;
                            if (v20 != v9) break;
                            if (!(*(float_u *)v19 > v8)) break;
                        continue_14388c155:
                            *(uint128_u *)((void *)a1 + (v10 << 4)) = *(uint128_u *)v19;
                            if (v18 < v3) {
                                v10 = v18;
                                break;
                            }
                            v10 = v18;
                        }
                    }
                    v21 = (void *)a1 + (v10 << 4);
                    *(float_u *)v21 = v8;
                    *(uint8_t *)(v21 + 4) = v9;
                    *(uint64_u *)(v21 + 5) = *(uint64_u *)local_78;
                    *(uint32_u *)(v21 + 12) = *(uint32_u *)&local_78[7];
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v22 = a2 - 16;
                    v23 = *(float_u *)v22;
                    v24 = *(uint8_t *)(a2 - 12);
                    *(uint32_u *)&local_78[7] = *(uint32_u *)(a2 - 4);
                    *(uint64_u *)local_78 = *(uint64_u *)(a2 - 11);
                    *(uint128_u *)v22 = *(uint128_u *)a1;
                    v25 = (uint64_t)v22 - (uint64_t)a1;
                    v26 = (v25 >> 4) - 1;
                    v27 = v26 >> 1;
                    if (v27 < 1) {
                        v28 = 0;
                    } else {
                        v29 = 0;
                        do {
                            v30 = v29 << 1;
                            v28 = v30 + 1;
                            v31 = v30 + 2;
                            v32 = (void *)a1 + (v28 << 4);
                            v33 = *(uint8_t *)(v32 + 4);
                            v34 = (void *)a1 + (v31 << 4);
                            v35 = *(uint8_t *)(v34 + 4);
                            if (v35 >= v33 && (v35 != v33 || !(*(float_u *)v34 > *(float_u *)v32))) {
                                v28 = v31;
                            }
                            *(uint128_u *)((void *)a1 + (v29 << 4)) = *(uint128_u *)((void *)a1 + (v28 << 4));
                            v29 = v28;
                        } while (v29 < v27);
                    }
                    if (((uint8_t)v25 & 0x10) == 0 && v28 == v27) {
                        *(uint128_u *)((void *)a1 + (v27 << 4)) = *(uint128_u *)((void *)a1 + (v26 << 4));
                        v28 = v26;
                    }
                    if (v28 < 1) goto continue_b170;
                    for (;;) {
                        v36 = v28 - 1;
                        v37 = v36 >> 1;
                        v38 = (void *)a1 + (v37 << 4);
                        v39 = *(uint8_t *)(v38 + 4);
                        if (v39 >= v24 && (v39 != v24 || !(*(float_u *)v38 > v23))) break;
                        *(uint128_u *)((void *)a1 + (v28 << 4)) = *(uint128_u *)v38;
                        if (v36 <= 1) {
                            v28 = 0;
                            break;
                        }
                        v28 = v37;
                    }
                continue_b170:
                    v40 = (void *)a1 + (v28 << 4);
                    *(float_u *)v40 = v23;
                    *(uint8_t *)(v40 + 4) = v24;
                    *(uint64_u *)(v40 + 5) = *(uint64_u *)local_78;
                    *(uint32_u *)(v40 + 12) = *(uint32_u *)&local_78[7];
                    if (v25 <= 16) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v41 = (uint64_t)a2 - 16;
            v42 = (void *)a1 + (v3 << 4);
            v43 = (int64_t)(v41 - (uint64_t)a1) >> 4;
            if (v43 < 41) {
                v44 = v42 + 4;
                v45 = *(uint8_t *)v44;
                v46 = v45;
                v47 = a1->f0x4_8;
                if (v45 >= v47) {
                    if (v45 != v47) goto L_b15;
                    if (!(*(float_u *)v42 > a1->f0x0_f32)) goto L_b15;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v42;
                *(uint128_u *)v42 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_78;
                v46 = *(uint8_t *)v44;
            L_b15:
                v48 = *(uint8_t *)(a2 - 12);
                if (v48 >= v46) {
                    if (v48 != v46) goto L_b65;
                    if (!(*(float_u *)v41 > *(float_u *)v42)) goto L_b65;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v41;
                *(uint128_u *)v41 = *(uint128_u *)v42;
                *(uint128_u *)v42 = *(uint128_t *)local_78;
                v49 = a1->f0x4_8;
                v50 = *(uint8_t *)v44;
                if (v50 >= v49) {
                    if (v50 != v49) goto L_b65;
                    if (!(*(float_u *)v42 > a1->f0x0_f32)) goto L_b65;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v42;
                *(uint128_u *)v42 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_78;
            } else {
                v51 = (uint64_t)(v43 + 1) >> 3;
                v52 = v51 << 4;
                v53 = (void *)a1 + v52;
                v54 = v53 + 4;
                v55 = *(uint8_t *)v54;
                v56 = v55;
                v57 = a1->f0x4_8;
                if (v55 >= v57) {
                    if (v55 != v57) goto L_b10;
                    if (!(*(float_u *)v53 > a1->f0x0_f32)) goto L_b10;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v53;
                *(uint128_u *)v53 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_78;
                v56 = *(uint8_t *)v54;
            L_b10:
                v58 = v51 << 5;
                v59 = v58 + (uint64_t)a1;
                v60 = *(uint8_t *)(v59 + 4);
                if (v60 >= v56) {
                    if (v60 != v56) goto L_b26;
                    if (!(*(float_u *)v59 > *(float_u *)v53)) goto L_b26;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v59;
                *(uint128_u *)v59 = *(uint128_u *)v53;
                *(uint128_u *)v53 = *(uint128_t *)local_78;
                v61 = a1->f0x4_8;
                v62 = *(uint8_t *)v54;
                if (v62 >= v61) {
                    if (v62 != v61) goto L_b26;
                    if (!(*(float_u *)v53 > a1->f0x0_f32)) goto L_b26;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v53;
                *(uint128_u *)v53 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_78;
            L_b26:
                v63 = v42 + 4;
                v64 = *(uint8_t *)v63;
                v65 = v64;
                v66 = v42 - v52;
                v67 = v66 + 4;
                v68 = *(uint8_t *)v67;
                if (v64 >= v68) {
                    if (v64 != v68) goto L_b30;
                    if (!(*(float_u *)v42 > *(float_u *)v66)) goto L_b30;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v42;
                *(uint128_u *)v42 = *(uint128_u *)v66;
                *(uint128_u *)v66 = *(uint128_t *)local_78;
                v65 = *(uint8_t *)v63;
            L_b30:
                v69 = v52 + (uint64_t)v42;
                v70 = *(uint8_t *)(v69 + 4);
                if (v70 >= v65) {
                    if (v70 != v65) goto L_b41;
                    if (!(*(float_u *)v69 > *(float_u *)v42)) goto L_b41;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v69;
                *(uint128_u *)v69 = *(uint128_u *)v42;
                *(uint128_u *)v42 = *(uint128_t *)local_78;
                v71 = *(uint8_t *)v67;
                v72 = *(uint8_t *)v63;
                if (v72 >= v71) {
                    if (v72 != v71) goto L_b41;
                    if (!(*(float_u *)v42 > *(float_u *)v66)) goto L_b41;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v42;
                *(uint128_u *)v42 = *(uint128_u *)v66;
                *(uint128_u *)v66 = *(uint128_t *)local_78;
            L_b41:
                v73 = -v51 << 4;
                v74 = (void *)(v41 + v73);
                v75 = v74 + 4;
                v76 = *(uint8_t *)v75;
                v77 = v76;
                v78 = (void *)(v41 - v58);
                v79 = v78 + 4;
                v80 = *(uint8_t *)v79;
                if (v76 >= v80) {
                    if (v76 != v80) goto L_b45;
                    if (!(*(float_u *)v74 > *(float_u *)v78)) goto L_b45;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v74;
                *(uint128_u *)v74 = *(uint128_u *)v78;
                *(uint128_u *)v78 = *(uint128_t *)local_78;
                v77 = *(uint8_t *)v75;
            L_b45:
                v81 = *(uint8_t *)(a2 - 12);
                if (v81 >= v77) {
                    if (v81 != v77) goto L_b53;
                    if (!(*(float_u *)v41 > *(float_u *)v74)) goto L_b53;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v41;
                *(uint128_u *)v41 = *(uint128_u *)v74;
                *(uint128_u *)v74 = *(uint128_t *)local_78;
                v82 = *(uint8_t *)v79;
                v41 = (v41 & 0xffffffffffffff00) | v82;
                v83 = *(uint8_t *)v75;
                if (v83 >= v82) {
                    if (v83 != v82) goto L_b53;
                    if (!(*(float_u *)v74 > *(float_u *)v78)) goto L_b53;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v74;
                *(uint128_u *)v74 = *(uint128_u *)v78;
                *(uint128_u *)v78 = *(uint128_t *)local_78;
            L_b53:
                v84 = *(uint8_t *)v63;
                v85 = v84;
                v86 = *(uint8_t *)v54;
                if (v84 >= v86) {
                    if (v84 != v86) goto L_b57;
                    if (!(*(float_u *)v42 > *(float_u *)v53)) goto L_b57;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v42;
                *(uint128_u *)v42 = *(uint128_u *)v53;
                *(uint128_u *)v53 = *(uint128_t *)local_78;
                v85 = *(uint8_t *)v63;
            L_b57:
                v87 = *(uint8_t *)v75;
                if (v87 >= v85) {
                    if (v87 != v85) goto L_b65;
                    if (!(*(float_u *)v74 > *(float_u *)v42)) goto L_b65;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v74;
                *(uint128_u *)v74 = *(uint128_u *)v42;
                *(uint128_u *)v42 = *(uint128_t *)local_78;
                v88 = *(uint8_t *)v54;
                v89 = *(uint8_t *)v63;
                if (v89 >= v88) {
                    if (v89 != v88) goto L_b65;
                    if (!(*(float_u *)v42 > *(float_u *)v53)) goto L_b65;
                }
                *(uint128_t *)local_78 = *(uint128_u *)v42;
                *(uint128_u *)v42 = *(uint128_u *)v53;
                *(uint128_u *)v53 = *(uint128_t *)local_78;
            }
        L_b65:
            v90 = v42;
            for (;;) {
                v91 = *(uint8_t *)(v90 - 12);
                v92 = *(uint8_t *)(v90 + 4);
                v93 = v90 - 16;
                if (v91 < v92) break;
                if (v91 != v92) {
                    if (v91 > v92) break;
                } else if (f32_lessgreater(*(float_u *)v93, *(float_u *)v90)) break;
                if ((uint64_t)v93 <= (uint64_t)a1) {
                    v90 = v93;
                    break;
                }
                v90 = v93;
            }
            v94 = v42 + 16;
            if ((uint64_t)v94 < (uint64_t)a2) {
                v95 = *(uint8_t *)(v90 + 4);
                for (;;) {
                    v96 = v94->f0x4_8;
                    if (v96 < v95) break;
                    if (v96 != v95) {
                        if (v96 > v95) break;
                    } else if (f32_lessgreater(v94->f0x0_f32, *(float_u *)v90)) break;
                    if ((uint64_t)&v94->f0x10_32 >= (uint64_t)a2) {
                        v94 = (void *)v94 + 16;
                        break;
                    }
                    v94 = (void *)v94 + 16;
                }
            }
            v97 = v94;
            v98 = v90;
            for (;;) {
                if ((uint64_t)v94 < (uint64_t)a2) {
                    v99 = *(uint8_t *)(v90 + 4);
                    v100 = v94->f0x4_8;
                    if (v99 >= v100) {
                        if (v99 != v100) {
                            v101 = v99 <= v100;
                        } else {
                            v102 = *(float_u *)v90;
                            v103 = v94->f0x0_f32;
                            if (v102 > v103) {
                                v94 = (void *)v94 + 16;
                                continue;
                            }
                            v101 = !(v103 > v102);
                        }
                        if (!v101) goto L_b91;
                        if (v94 == v97) {
                            v97 = (void *)v97 + 16;
                            v94 = (void *)v94 + 16;
                            continue;
                        }
                        *(uint128_t *)local_78 = *(uint128_u *)v97;
                        *(uint128_u *)v97 = *(uint128_u *)v94;
                        *(uint128_u *)v94 = *(uint128_t *)local_78;
                        v97 = (void *)v97 + 16;
                    }
                    v94 = (void *)v94 + 16;
                    continue;
                }
            L_b91:
                if ((uint64_t)v98 <= (uint64_t)a1) {
                    v104 = v98;
                } else {
                    do {
                        v105 = *(uint8_t *)(v90 + 4);
                        v104 = v98 - 16;
                        v106 = *(uint8_t *)(v98 - 12);
                        if (v106 >= v105) {
                            if (v106 != v105) {
                                v107 = v106 <= v105;
                            } else {
                                v108 = *(float_u *)v104;
                                v109 = *(float_u *)v90;
                                if (v108 > v109) goto continue_b100;
                                v107 = !(v109 > v108);
                            }
                            if (!v107) {
                                v104 = v98;
                                goto L_b104;
                            }
                            v110 = v90 - 16;
                            if (v98 == v90) {
                                v90 = v110;
                            } else {
                                *(uint128_t *)local_78 = *(uint128_u *)v110;
                                *(uint128_u *)v110 = *(uint128_u *)v104;
                                *(uint128_u *)v104 = *(uint128_t *)local_78;
                                v90 = v110;
                            }
                        }
                    continue_b100:
                        v98 = v104;
                    } while ((uint64_t)v98 > (uint64_t)a1);
                }
            L_b104:
                if (v94 == a2 && v104 == a1) break;
                if (v104 == a1) {
                    if (v97 != v94) {
                        *(uint128_t *)local_78 = *(uint128_u *)v90;
                        *(uint128_u *)v90 = *(uint128_u *)v97;
                        *(uint128_u *)v97 = *(uint128_t *)local_78;
                    }
                    *(uint128_t *)local_78 = *(uint128_u *)v90;
                    *(uint128_u *)v90 = *(uint128_u *)v94;
                    *(uint128_u *)v94 = *(uint128_t *)local_78;
                    v94 = (void *)v94 + 16;
                    v90 = v90 + 16;
                    v97 = (void *)v97 + 16;
                    v98 = v104;
                } else {
                    v98 = v104 - 16;
                    if (v94 == a2) {
                        v111 = v90 - 16;
                        if (v104 != v90) {
                            *(uint128_t *)local_78 = *(uint128_u *)v98;
                            *(uint128_u *)v98 = *(uint128_u *)v111;
                            *(uint128_u *)v111 = *(uint128_t *)local_78;
                        }
                        *(uint128_t *)local_78 = *(uint128_u *)v111;
                        v97 = (void *)v97 - 16;
                        *(uint128_u *)v111 = *(uint128_u *)v97;
                        *(uint128_u *)v97 = *(uint128_t *)local_78;
                        v90 = v111;
                    } else {
                        *(uint128_t *)local_78 = *(uint128_u *)v94;
                        *(uint128_u *)v94 = *(uint128_u *)v98;
                        *(uint128_u *)v98 = *(uint128_t *)local_78;
                        v94 = (void *)v94 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v90 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v97)) {
                sub_14388b920(v97, a2, a3);
                v2 = v90;
                a2 = v90;
                v97 = a1;
            } else {
                sub_14388b920(a1, v90, a3);
                v2 = a2;
                a1 = v97;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            r10 = __clobbered_r10;
        } while ((int64_t)v1 > 512);
        a1 = v97;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v112 = a1;
    v113 = (void *)a1 + 16;
    for (;;) {
        v114 = v112->f0x10_f32;
        v115 = v112->f0x14_8;
        *(uint32_u *)&local_78[7] = v112->f0x1c_32;
        *(uint64_u *)local_78 = v112->f0x15_64;
        v116 = a1->f0x4_8;
        if (v115 >= v116 && (v115 != v116 || !(v114 > a1->f0x0_f32))) {
            v117 = v113;
            for (;;) {
                v118 = (void *)v117 - 16;
                v119 = *(uint8_t *)((void *)v117 - 12);
                if (v115 >= v119 && (v115 != v119 || !(v114 > v118->f0x0_f32))) break;
                *(uint128_u *)v117 = *(uint128_u *)v118;
                v117 = v118;
            }
            v117->f0x0_f32 = v114;
        } else {
            sub_140301860(a1, v113, (void *)v112 + 32);
            a1->f0x0_f32 = v114;
            v117 = a1;
        }
        v117->f0x4_8 = v115;
        v117->f0x5_64 = *(uint64_u *)local_78;
        v117->f0xc_32 = *(uint32_u *)&local_78[7];
        if ((void *)&v113->f0x10_32 != a2) {
            v112 = v113;
            v113 = (void *)v113 + 16;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14388c300(uint8_t a1, int32_t a2)
{
    return (*(int32_u *)&g_146bce960 > a2) | (a1 == 0);
}

void sub_14388c320(struct s_14388c320_0 *a1, void *a2, uint64_t a3)
{
    uint64_t r10;
    uint64_t v1, v4, v6, v8, v13, v14, v24, v32, v38, v43, v53, v54, v60, v61, v71, v75, v116;
    void *v2, *v7, *v15, *v17, *v20, *v22, *v23, *v34, *v36, *v40, *v42, *v44, *v46, *v55, *v56, *v65,
        *v68, *v69, *v76, *v77, *v80, *v81, *v92, *v95, *v100, *v106, *v112, *v113, *v123;
    int64_t v3, v5, v11, v12, v19, v27, v28, v29, v30, v31, v33, v39, v45;
    uint8_t v9, v16, v18, v21, v25, v35, v37, v41, v47, v48, v49, v50, v51, v52, v57, v58, v59, v62, v63,
        v64, v66, v67, v70, v72, v73, v74, v78, v79, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v93, v94, v97, v98, v101, v102, v107, v108, v117, v119, v121;
    float v10, v26, v104, v105, v110, v111, v118;
    struct s_14388c320_0 *v96, *v99, *v114, *v115, *v120, *v122;
    bool v103, v109;
    uint8_t local_88[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 4);
                    v8 = *(uint64_u *)v7;
                    v9 = *(uint8_t *)(v7 + 8);
                    *(uint8_t *)&local_88[2] = *(uint8_t *)(v7 + 11);
                    *(uint16_u *)local_88 = *(uint16_u *)(v7 + 9);
                    v10 = *(float_u *)(v7 + 12);
                    if (v3 > v5) {
                        v11 = v6;
                    } else {
                        v12 = v6;
                        do {
                            v13 = v12 << 1;
                            v11 = v13 + 1;
                            v14 = v13 + 2;
                            v15 = (void *)a1 + (v11 << 4);
                            v16 = *(uint8_t *)(v15 + 8);
                            v17 = (void *)a1 + (v14 << 4);
                            v18 = *(uint8_t *)(v17 + 8);
                            if (v18 >= v16 && (v18 != v16 || !(*(float_u *)(v17 + 12) > *(float_u *)(v15 + 12)))) {
                                v11 = v14;
                            }
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)((void *)a1 + (v11 << 4));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v11 == v5) {
                        *(uint128_u *)((void *)a1 + (v5 << 4)) = *(uint128_u *)((void *)a1 + (v4 << 4));
                        v11 = v4;
                    }
                    if (v11 >= v3) {
                        for (;;) {
                            v19 = (v11 - 1) >> 1;
                            v20 = (void *)a1 + (v19 << 4);
                            v21 = *(uint8_t *)(v20 + 8);
                            if (v21 < v9) goto continue_14388cbb2;
                            if (v21 != v9) break;
                            if (!(*(float_u *)(v20 + 12) > v10)) break;
                        continue_14388cbb2:
                            *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)v20;
                            if (v19 < v3) {
                                v11 = v19;
                                break;
                            }
                            v11 = v19;
                        }
                    }
                    v22 = (void *)a1 + (v11 << 4);
                    *(uint64_u *)v22 = v8;
                    *(uint8_t *)(v22 + 8) = v9;
                    *(uint16_u *)(v22 + 9) = *(uint16_u *)local_88;
                    *(uint8_t *)(v22 + 11) = *(uint8_t *)&local_88[2];
                    *(float_u *)(v22 + 12) = v10;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v23 = a2 - 16;
                    v24 = *(uint64_u *)v23;
                    v25 = *(uint8_t *)(a2 - 8);
                    *(uint8_t *)&local_88[2] = *(uint8_t *)(a2 - 5);
                    *(uint16_u *)local_88 = *(uint16_u *)(a2 - 7);
                    v26 = *(float_u *)(a2 - 4);
                    *(uint128_u *)v23 = *(uint128_u *)a1;
                    v27 = (uint64_t)v23 - (uint64_t)a1;
                    v28 = (v27 >> 4) - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v30 = v32 + 1;
                            v33 = v32 + 2;
                            v34 = (void *)a1 + (v30 << 4);
                            v35 = *(uint8_t *)(v34 + 8);
                            v36 = (void *)a1 + (v33 << 4);
                            v37 = *(uint8_t *)(v36 + 8);
                            if (v37 >= v35 && (v37 != v35 || !(*(float_u *)(v36 + 12) > *(float_u *)(v34 + 12)))) {
                                v30 = v33;
                            }
                            *(uint128_u *)((void *)a1 + (v31 << 4)) = *(uint128_u *)((void *)a1 + (v30 << 4));
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 0x10) == 0 && v30 == v29) {
                        *(uint128_u *)((void *)a1 + (v29 << 4)) = *(uint128_u *)((void *)a1 + (v28 << 4));
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b170;
                    for (;;) {
                        v38 = v30 - 1;
                        v39 = v38 >> 1;
                        v40 = (void *)a1 + (v39 << 4);
                        v41 = *(uint8_t *)(v40 + 8);
                        if (v41 >= v25 && (v41 != v25 || !(*(float_u *)(v40 + 12) > v26))) break;
                        *(uint128_u *)((void *)a1 + (v30 << 4)) = *(uint128_u *)v40;
                        if (v38 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v39;
                    }
                continue_b170:
                    v42 = (void *)a1 + (v30 << 4);
                    *(uint64_u *)v42 = v24;
                    *(uint8_t *)(v42 + 8) = v25;
                    *(uint16_u *)(v42 + 9) = *(uint16_u *)local_88;
                    *(uint8_t *)(v42 + 11) = *(uint8_t *)&local_88[2];
                    *(float_u *)(v42 + 12) = v26;
                    if (v27 <= 16) {
                        return;
                    }
                    a2 = v23;
                }
            }
            v43 = (uint64_t)a2 - 16;
            v44 = (void *)a1 + (v3 << 4);
            v45 = (int64_t)(v43 - (uint64_t)a1) >> 4;
            if (v45 < 41) {
                v46 = v44 + 8;
                v47 = *(uint8_t *)v46;
                v48 = v47;
                v49 = a1->f0x8_8;
                if (v47 >= v49) {
                    if (v47 != v49) goto L_b15;
                    if (!(*(float_u *)(v44 + 12) > a1->f0xc_f32)) goto L_b15;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_88;
                v48 = *(uint8_t *)v46;
            L_b15:
                v50 = *(uint8_t *)(a2 - 8);
                if (v50 >= v48) {
                    if (v50 != v48) goto L_b65;
                    if (!(*(float_u *)(a2 - 4) > *(float_u *)(v44 + 12))) goto L_b65;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v43;
                *(uint128_u *)v43 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_t *)local_88;
                v51 = a1->f0x8_8;
                v52 = *(uint8_t *)v46;
                if (v52 >= v51) {
                    if (v52 != v51) goto L_b65;
                    if (!(*(float_u *)(v44 + 12) > a1->f0xc_f32)) goto L_b65;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_88;
            } else {
                v53 = (uint64_t)(v45 + 1) >> 3;
                v54 = v53 << 4;
                v55 = (void *)a1 + v54;
                v56 = v55 + 8;
                v57 = *(uint8_t *)v56;
                v58 = v57;
                v59 = a1->f0x8_8;
                if (v57 >= v59) {
                    if (v57 != v59) goto L_b10;
                    if (!(*(float_u *)(v55 + 12) > a1->f0xc_f32)) goto L_b10;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v55;
                *(uint128_u *)v55 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_88;
                v58 = *(uint8_t *)v56;
            L_b10:
                v60 = v53 << 5;
                v61 = v60 + (uint64_t)a1;
                v62 = *(uint8_t *)(v61 + 8);
                if (v62 >= v58) {
                    if (v62 != v58) goto L_b26;
                    if (!(*(float_u *)(v61 + 12) > *(float_u *)(v55 + 12))) goto L_b26;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v61;
                *(uint128_u *)v61 = *(uint128_u *)v55;
                *(uint128_u *)v55 = *(uint128_t *)local_88;
                v63 = a1->f0x8_8;
                v64 = *(uint8_t *)v56;
                if (v64 >= v63) {
                    if (v64 != v63) goto L_b26;
                    if (!(*(float_u *)(v55 + 12) > a1->f0xc_f32)) goto L_b26;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v55;
                *(uint128_u *)v55 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_88;
            L_b26:
                v65 = v44 + 8;
                v66 = *(uint8_t *)v65;
                v67 = v66;
                v68 = v44 - v54;
                v69 = v68 + 8;
                v70 = *(uint8_t *)v69;
                if (v66 >= v70) {
                    if (v66 != v70) goto L_b30;
                    if (!(*(float_u *)(v44 + 12) > *(float_u *)(v68 + 12))) goto L_b30;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)v68;
                *(uint128_u *)v68 = *(uint128_t *)local_88;
                v67 = *(uint8_t *)v65;
            L_b30:
                v71 = v54 + (uint64_t)v44;
                v72 = *(uint8_t *)(v71 + 8);
                if (v72 >= v67) {
                    if (v72 != v67) goto L_b41;
                    if (!(*(float_u *)(v71 + 12) > *(float_u *)(v44 + 12))) goto L_b41;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v71;
                *(uint128_u *)v71 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_t *)local_88;
                v73 = *(uint8_t *)v69;
                v74 = *(uint8_t *)v65;
                if (v74 >= v73) {
                    if (v74 != v73) goto L_b41;
                    if (!(*(float_u *)(v44 + 12) > *(float_u *)(v68 + 12))) goto L_b41;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)v68;
                *(uint128_u *)v68 = *(uint128_t *)local_88;
            L_b41:
                v75 = -v53 << 4;
                v76 = (void *)(v43 + v75);
                v77 = v76 + 8;
                v78 = *(uint8_t *)v77;
                v79 = v78;
                v80 = (void *)(v43 - v60);
                v81 = v80 + 8;
                v82 = *(uint8_t *)v81;
                if (v78 >= v82) {
                    if (v78 != v82) goto L_b45;
                    if (!(*(float_u *)(v76 + 12) > *(float_u *)(v80 + 12))) goto L_b45;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v76;
                *(uint128_u *)v76 = *(uint128_u *)v80;
                *(uint128_u *)v80 = *(uint128_t *)local_88;
                v79 = *(uint8_t *)v77;
            L_b45:
                v83 = *(uint8_t *)(a2 - 8);
                if (v83 >= v79) {
                    if (v83 != v79) goto L_b53;
                    if (!(*(float_u *)(a2 - 4) > *(float_u *)(v76 + 12))) goto L_b53;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v43;
                *(uint128_u *)v43 = *(uint128_u *)v76;
                *(uint128_u *)v76 = *(uint128_t *)local_88;
                v84 = *(uint8_t *)v81;
                v43 = (v43 & 0xffffffffffffff00) | v84;
                v85 = *(uint8_t *)v77;
                if (v85 >= v84) {
                    if (v85 != v84) goto L_b53;
                    if (!(*(float_u *)(v76 + 12) > *(float_u *)(v80 + 12))) goto L_b53;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v76;
                *(uint128_u *)v76 = *(uint128_u *)v80;
                *(uint128_u *)v80 = *(uint128_t *)local_88;
            L_b53:
                v86 = *(uint8_t *)v65;
                v87 = v86;
                v88 = *(uint8_t *)v56;
                if (v86 >= v88) {
                    if (v86 != v88) goto L_b57;
                    if (!(*(float_u *)(v44 + 12) > *(float_u *)(v55 + 12))) goto L_b57;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)v55;
                *(uint128_u *)v55 = *(uint128_t *)local_88;
                v87 = *(uint8_t *)v65;
            L_b57:
                v89 = *(uint8_t *)v77;
                if (v89 >= v87) {
                    if (v89 != v87) goto L_b65;
                    if (!(*(float_u *)(v76 + 12) > *(float_u *)(v44 + 12))) goto L_b65;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v76;
                *(uint128_u *)v76 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_t *)local_88;
                v90 = *(uint8_t *)v56;
                v91 = *(uint8_t *)v65;
                if (v91 >= v90) {
                    if (v91 != v90) goto L_b65;
                    if (!(*(float_u *)(v44 + 12) > *(float_u *)(v55 + 12))) goto L_b65;
                }
                *(uint128_t *)local_88 = *(uint128_u *)v44;
                *(uint128_u *)v44 = *(uint128_u *)v55;
                *(uint128_u *)v55 = *(uint128_t *)local_88;
            }
        L_b65:
            v92 = v44;
            for (;;) {
                v93 = *(uint8_t *)(v92 - 8);
                v94 = *(uint8_t *)(v92 + 8);
                v95 = v92 - 16;
                if (v93 < v94) break;
                if (v93 != v94) {
                    if (v93 > v94) break;
                } else if (f32_lessgreater(*(float_u *)(v92 - 4), *(float_u *)(v92 + 12))) break;
                if ((uint64_t)v95 <= (uint64_t)a1) {
                    v92 = v95;
                    break;
                }
                v92 = v95;
            }
            v96 = v44 + 16;
            if ((uint64_t)v96 < (uint64_t)a2) {
                v97 = *(uint8_t *)(v92 + 8);
                for (;;) {
                    v98 = v96->f0x8_8;
                    if (v98 < v97) break;
                    if (v98 != v97) {
                        if (v98 > v97) break;
                    } else if (f32_lessgreater(v96->f0xc_f32, *(float_u *)(v92 + 12))) break;
                    if ((uint64_t)&v96->f0x10_64 >= (uint64_t)a2) {
                        v96 = (void *)v96 + 16;
                        break;
                    }
                    v96 = (void *)v96 + 16;
                }
            }
            v99 = v96;
            v100 = v92;
            for (;;) {
                if ((uint64_t)v96 < (uint64_t)a2) {
                    v101 = *(uint8_t *)(v92 + 8);
                    v102 = v96->f0x8_8;
                    if (v101 >= v102) {
                        if (v101 != v102) {
                            v103 = v101 <= v102;
                        } else {
                            v104 = *(float_u *)(v92 + 12);
                            v105 = v96->f0xc_f32;
                            if (v104 > v105) {
                                v96 = (void *)v96 + 16;
                                continue;
                            }
                            v103 = !(v105 > v104);
                        }
                        if (!v103) goto L_b91;
                        if (v96 == v99) {
                            v99 = (void *)v99 + 16;
                            v96 = (void *)v96 + 16;
                            continue;
                        }
                        *(uint128_t *)local_88 = *(uint128_u *)v99;
                        *(uint128_u *)v99 = *(uint128_u *)v96;
                        *(uint128_u *)v96 = *(uint128_t *)local_88;
                        v99 = (void *)v99 + 16;
                    }
                    v96 = (void *)v96 + 16;
                    continue;
                }
            L_b91:
                if ((uint64_t)v100 <= (uint64_t)a1) {
                    v106 = v100;
                } else {
                    do {
                        v107 = *(uint8_t *)(v92 + 8);
                        v106 = v100 - 16;
                        v108 = *(uint8_t *)(v100 - 8);
                        if (v108 >= v107) {
                            if (v108 != v107) {
                                v109 = v108 <= v107;
                            } else {
                                v110 = *(float_u *)(v100 - 4);
                                v111 = *(float_u *)(v92 + 12);
                                if (v110 > v111) goto continue_b100;
                                v109 = !(v111 > v110);
                            }
                            if (!v109) {
                                v106 = v100;
                                goto L_b104;
                            }
                            v112 = v92 - 16;
                            if (v100 == v92) {
                                v92 = v112;
                            } else {
                                *(uint128_t *)local_88 = *(uint128_u *)v112;
                                *(uint128_u *)v112 = *(uint128_u *)v106;
                                *(uint128_u *)v106 = *(uint128_t *)local_88;
                                v92 = v112;
                            }
                        }
                    continue_b100:
                        v100 = v106;
                    } while ((uint64_t)v100 > (uint64_t)a1);
                }
            L_b104:
                if (v96 == a2 && v106 == a1) break;
                if (v106 == a1) {
                    if (v99 != v96) {
                        *(uint128_t *)local_88 = *(uint128_u *)v92;
                        *(uint128_u *)v92 = *(uint128_u *)v99;
                        *(uint128_u *)v99 = *(uint128_t *)local_88;
                    }
                    *(uint128_t *)local_88 = *(uint128_u *)v92;
                    *(uint128_u *)v92 = *(uint128_u *)v96;
                    *(uint128_u *)v96 = *(uint128_t *)local_88;
                    v96 = (void *)v96 + 16;
                    v92 = v92 + 16;
                    v99 = (void *)v99 + 16;
                    v100 = v106;
                } else {
                    v100 = v106 - 16;
                    if (v96 == a2) {
                        v113 = v92 - 16;
                        if (v106 != v92) {
                            *(uint128_t *)local_88 = *(uint128_u *)v100;
                            *(uint128_u *)v100 = *(uint128_u *)v113;
                            *(uint128_u *)v113 = *(uint128_t *)local_88;
                        }
                        *(uint128_t *)local_88 = *(uint128_u *)v113;
                        v99 = (void *)v99 - 16;
                        *(uint128_u *)v113 = *(uint128_u *)v99;
                        *(uint128_u *)v99 = *(uint128_t *)local_88;
                        v92 = v113;
                    } else {
                        *(uint128_t *)local_88 = *(uint128_u *)v96;
                        *(uint128_u *)v96 = *(uint128_u *)v100;
                        *(uint128_u *)v100 = *(uint128_t *)local_88;
                        v96 = (void *)v96 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v92 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v99)) {
                sub_14388c320(v99, a2, a3);
                v2 = v92;
                a2 = v92;
                v99 = a1;
            } else {
                sub_14388c320(a1, v92, a3);
                v2 = a2;
                a1 = v99;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            r10 = __clobbered_r10;
        } while ((int64_t)v1 > 512);
        a1 = v99;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v114 = (void *)a1 + 16;
    v115 = a1;
    for (;;) {
        v116 = v115->f0x10_64;
        v117 = v115->f0x18_8;
        *(uint8_t *)&local_88[2] = v115->f0x1b_8;
        *(uint16_u *)local_88 = v115->f0x19_16;
        v118 = v115->f0x1c_f32;
        v119 = a1->f0x8_8;
        if (v117 >= v119 && (v117 != v119 || !(v118 > a1->f0xc_f32))) {
            v120 = v114;
            for (;;) {
                v121 = *(uint8_t *)((void *)v120 - 8);
                if (v117 >= v121 && (v117 != v121 || !(v118 > *(float_u *)((void *)v120 - 4)))) break;
                v122 = (void *)v120 - 16;
                *(uint128_u *)v120 = *(uint128_u *)v122;
                v120 = v122;
            }
            v120->f0x0_64 = v116;
            v120->f0x8_8 = v117;
            v120->f0x9_16 = *(uint16_u *)local_88;
            v120->f0xb_8 = *(uint8_t *)&local_88[2];
            v123 = (void *)v120 + 12;
        } else {
            sub_140301860(a1, v114, (void *)v115 + 32);
            a1->f0x0_64 = v116;
            a1->f0x8_8 = v117;
            a1->f0xb_8 = *(uint8_t *)&local_88[2];
            a1->f0x9_16 = *(uint16_u *)local_88;
            v123 = (void *)a1 + 12;
        }
        *(float_u *)v123 = v118;
        if ((void *)&v114->f0x10_64 != a2) {
            v115 = v114;
            v114 = (void *)v114 + 16;
        } else {
            break;
        }
    }
    return;
}

void sub_14388cd70(uint32_t a1)
{
    *(uint32_u *)&g_146bce960 = (int32_t)a1 > -1 ? (a1 < 256 ? a1 : 256) : 24;
    return;
}

uint128_t sub_14388cd90(uint128_t a1)
{
    uint128_t v1;

    v1 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), a1);
    *(uint32_u *)&g_146bce968 = v1;
    return v1;
}

int8_t sub_14388cdc0(struct s_144e98ae0_0 *a1, uint32_t a2, void *a3, struct s_14388cdc0_3 *a4, uint8_t a5)
{
    uint8_t v1, v5, v9, v10;
    struct s_14388cdc0_32 *v2;
    uint64_t v3, v4;
    float v6, v7, v8, v11;

    v1 = a5;
    v2 = (struct s_14388cdc0_32 *)sub_144e98ae0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (int32_t)sub_1447f4a10(v2->f0x78_64, a2);
    if ((*(uint8_t *)(a3 + v3 + 1) & 1) == 0) {
        return 0;
    }
    v4 = (uint64_t)a4 + v1 + 80;
    v5 = *(uint8_t *)v4 + 1;
    *(uint8_t *)v4 = v5;
    if (((v1 == 1) & (v5 > 1)) != 0) {
        return 0;
    }
    v6 = *(float_u *)&g_148fef280;
    v7 = a4->f0x4_f32;
    v8 = as_f32((uint32_t)((uint128_t)*(uint32_u *)((void *)v2 + (v3 << 2) + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 0.001f;
    if (v6 >= v8) {
        v9 = 1;
        *(float_u *)&g_148fef280 = v6 - v8;
        if (!(*(float_u *)&g_148fef284 > v7)) {
            return v9;
        }
    } else {
        v10 = a2 == 0;
        if ((v10 & (v7 >= 0.0f)) == 0) {
            v11 = *(float_u *)&g_148fef284;
            if (v11 != 3.4028235e38f && !(v7 > v11)) {
                return 0;
            }
        }
        *(float_u *)&g_148fef280 = v6 - v8 + *(float_u *)&g_148fef288;
        v9 = v10;
        v7 = 0.0f;
    }
    *(float_u *)&g_148fef284 = v7;
    *(float_u *)&g_148fef288 = v8;
    return 1;
}
