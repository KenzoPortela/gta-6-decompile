#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414f08c0.h"
#include "unsorted/140055dd0.h"
#include "unsorted/140095710.h"
#include "unsorted/1400aea90.h"
#include "unsorted/140103c40.h"
#include "unsorted/14010a570.h"
#include "unsorted/1401134d0.h"
#include "unsorted/14077edd0.h"
#include "unsorted/1408f5390.h"
#include "unsorted/14136d220.h"
#include "unsorted/1414f0f10.h"
#include "unsorted/1414f1030.h"
#include "unsorted/141cd2360.h"
#include "unsorted/144438c00.h"
#include "unsorted/144456560.h"
#include "unsorted/1447d0df0.h"
#include "unsorted/145647140.h"

int32_t sub_1414f08c0(struct s_1414f08c0_0 *a1, struct s_14443c850_2 *a2, struct s_1414f08c0_2 *a3, struct s_1414f08c0_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v10, v14, v15, v18, v19, v22, v25, v28, v30, v33;
    uint8_t v6, v7, v8;
    int32_t v9;
    uint128_t v11, v12, v16, v20, v21;
    void *v13, *v27;
    struct s_1414f0cf0_2 *v17;
    struct s_1414f08c0_32 *v23;
    uint16_t v24, v26, v29, v32;
    struct s_1414f08c0_33 *v31;
    uint32_t v34;
    uint8_t local_1978[16];
    uint8_t local_1968[6312];
    uint8_t local_c0[33];
    uint128_t local_98;
    uint8_t local_88[48];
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
    __chkstk();
    local_58 = xmm6;
    if (a1->f0x48f_8 == 1) {
        v1 = a4->f0x48_64;
        v2 = a1->f0x450_64;
        v3 = a1->f0x458_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(v1);
        } else {
            v4 = ((fn_t)v3)(v2, v1);
        }
        if ((uint8_t)v4 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    v6 = a3->f0x10_8;
    if (v6 == 4) {
        v7 = a1->f0x491_8;
        if (v7 != 0) {
            v8 = v7;
            v5 = 0;
        } else {
            v9 = a3->f0xd0_32;
            __chkstk();
            v10 = (uint64_t)local_1968 - ((int64_t)v9 << 4);
            if (v9 >= 1) {
                v11 = *(uint128_u *)((void *)a3 + 144);
                v12 = *(uint128_u *)((void *)a3 + 160);
                v13 = (void *)(a3->f0xb0_64 + (int64_t)v9 * 6 - 2);
                v14 = (int64_t)v9 + 1;
                v15 = (uint64_t)local_1978;
                do {
                    v14 = v14 - 1;
                    v16 = insert128((uint128_t)*(uint32_u *)(v13 - 4), *(uint16_u *)v13, 32, 16);
                    *(uint128_t *)v15 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v11, v11, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v16, v16, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0))));
                    v13 = v13 - 6;
                    v15 = v15 - 16;
                } while (v14 > 1);
            }
            v17 = (struct s_1414f0cf0_2 *)sub_14010a570(a1);
            *(ptr_u *)(v10 - 8) = a4;
            *(uint64_u *)(v10 - 16) = v10;
            v18 = sub_1414f0cf0(a2, a1, v17, a3, __unset(stack_28), __unset(stack_30));
            v8 = a1->f0x491_8;
            v5 = (uint32_t)v18;
        }
        if ((v8 & 1) == 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1414f1030((void *)a1 + 1184, a2, a3, a4));
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    if (v6 > 14) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    if (((uint32_t)0x630f >> ((uint32_t)v6 & 0x1f)) & 1) {
        v19 = sub_1414f1030((void *)a1 + 1184, a2, a3, a4);
    } else {
        if (v6 != 5) {
            if (v6 != 11) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            sub_1447d13e0(local_1968, a3);
            *(ptr_u *)local_c0 = (void *)&g_146622dc0;
            *(ptr_u *)&local_c0[8] = a1;
            *(ptr_u *)&local_c0[16] = a2;
            *(ptr_u *)&local_c0[24] = a4;
            *(uint8_t *)&local_c0[32] = 0;
            sub_144456660(sub_14010a570(a1), a2, local_1968);
            sub_1447d1960(local_1968);
            sub_1447d27e0(local_1968, local_c0);
            v5 = ((uint64_t)local_1968 & 0xffffffffffffff00) | *(uint8_t *)&local_c0[32];
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (a3->f0x142_8 != 1) {
            v20 = 0;
        } else {
            v21 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v20 = v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0);
        }
        v22 = a1->f0x18_64;
        *(uint64_u *)&local_88[40] = v22;
        if (v22 == 0) {
            *(uint64_u *)&local_88[40] = a1->f0x10_64;
        }
        if (a1->f0x8_32 == 0 && *(int32_u *)*(uint64_u *)&local_88[40] >= 2) {
            v23 = *(ptr_u *)&local_88[40];
            v24 = v23->f0x26_16;
            v25 = v23->f0x8_64 + ((uint64_t)v24 << 3);
            v26 = *(uint16_u *)(v25 + 4);
            v27 = (void *)v23 + 32;
            v28 = (uint32_t)v23->f0x10_16 - 1 == v24 ? (uint64_t)v27 : v25 + 12;
            *(ptr_u *)&local_88[24] = v27;
            if (*(uint16_u *)v28 == v26) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            *(uint64_u *)&local_88[32] = sub_14010a570(a1);
            v29 = v26;
            v30 = 0;
            v5 = 0;
            do {
                v31 = *(ptr_u *)&local_88[40];
                *(uint128_t *)local_88 = v20;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443c850(a1, *(uint64_u *)&local_88[32], a2, *(uint16_u *)(((uint64_t)v29 << 1) + v31->f0x18_64 + (v30 << 1)), a3, local_88, a4));
                v32 = v31->f0x26_16;
                v30 = v30 + 1;
                v33 = v31->f0x8_64 + ((uint64_t)v32 << 3);
                v34 = *(uint32_u *)(v33 + 4);
                v29 = v34;
            } while (v30 < (uint16_t)(*(uint32_u *)((uint32_t)v31->f0x10_16 - 1 == v32 ? *(uint64_u *)&local_88[24] : v33 + 12) - v34));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        local_98 = v20;
        v19 = sub_1444575e0(a1, a2, a3, &local_98, a4);
    }
    v5 = (uint32_t)v19;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_1414f0ca0(struct s_1414f0ca0_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x28_32;
    if (v1 < 1) {
        v2 = 1;
    } else {
        v3 = a2 & 0xffffffffffff;
        if (v3 == (a1->f0x8_64 & 0xffffffffffff)) {
            v2 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if ((uint64_t)((int64_t)v1 - 1) == v4) {
                    v5 = v1;
                    break;
                }
                v5 = v4 + 1;
                if (v3 == (*(uint64_u *)((void *)a1 + (v4 << 3) + 16) & 0xffffffffffff)) break;
                v4 = v5;
            }
            v2 = v5 >= (uint64_t)v1;
        }
    }
    return v2;
}

int32_t sub_1414f0cf0(void *a1, void *a2, struct s_1414f0cf0_2 *a3, struct s_1414f0cf0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v16;
    v256_t v2, v3;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v11, v13, v14, v15;
    float v6, v17;
    struct s_1414f0cf0_33 *v12;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a6;
    local_130 = (uint64_t)a2;
    local_120 = (uint64_t)a1;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(v1 + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a4->f0xd4_16;
    local_128 = v4;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a3->f0x24_f32;
    if (v6 == -3.4028235e38f) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a5;
    local_138 = *(uint64_u *)&local_d8[64];
    v8 = 8;
    v9 = 0;
    v5 = 0;
    do {
        v10 = a4->f0x88_64 + v8;
        *(uint128_t *)local_108 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 2) << 4));
        *(uint128_t *)&local_108[32] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)v10 << 4));
        v11 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v9) << 3));
        if (*(uint8_t *)(local_130 + 1168) == 1) {
            v12 = (struct s_1414f0cf0_33 *)local_130;
            v13 = v12->f0x460_64;
            v14 = v12->f0x468_64;
            if (v13 == 0) {
                v15 = ((fn_t)v14)(local_138, a4, (uint32_t)v9, v11);
            } else {
                v15 = ((fn_t)v14)(v13, local_138, a4, (uint32_t)v9, v11);
            }
            if ((uint8_t)v15 == 0) goto L_b6;
        }
        v16 = (void *)local_120;
        *(uint16_u *)&local_d8[78] = v9;
        *(uint64_u *)&local_d8[96] = v11;
        local_118 = 0;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1414f0f10(a3, v16, local_108, &local_118, local_d8));
    L_b6:
        v9 = v9 + 1;
        if (v9 >= local_128) break;
        v17 = a3->f0x24_f32;
        v8 = v8 + 16;
    } while (v17 != -3.4028235e38f);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
