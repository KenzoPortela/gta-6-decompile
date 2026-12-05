#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d32550.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038650.h"
#include "unsorted/140049600.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14013b010.h"
#include "unsorted/1402895d0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403311d0.h"
#include "unsorted/14033c250.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14066e510.h"
#include "unsorted/140699660.h"
#include "unsorted/14069a000.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140f3d6e0.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/142264170.h"
#include "unsorted/143867d30.h"
#include "unsorted/1438a08b0.h"
#include "unsorted/143d32e40.h"
#include "unsorted/143d32ec0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_143d32550(struct s_143d32550_0 *a1, struct s_143d32550_1 *a2, uint32_t a3, float a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v28, v29, v36;
    struct s_143d32550_33 *v2;
    uint64_t v3, v8, v27;
    struct s_143d32550_34 *v4;
    uint8_t v5, v26, v38, v40, v42;
    uint128_t v7, v10, v11, v13, v14, v17, v21, v22, v25, v33, v34, v41, v44, v45;
    void *v9, *v12, *v35;
    float v15, v16, v18, v19, v20, v23, v24, v32, v43;
    struct s_143d32550_38 *v30;
    struct s_143d32550_39 *v31;
    struct s_143d32550_37 *v37;
    struct s_143d32550_40 *v39;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[32];
    uint8_t local_d8[56];

    v1 = a2->f0x20_32;
    v2 = (struct s_143d32550_33 *)(uint64_t)((uint32_t)(uint16_t)v1 << 4);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return (uint64_t)v2;
    }
    v2 = ((struct s_14066e510_44 *)(*(ptr_u *)v3));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (struct s_143d32550_34 *)v2->f0x48_64;
    v5 = (v4 == NULL) | ((v2->f0x154_8 & 1) == 0);
    if (v5 != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v5;
    }
    v6 = v4->f0x30_32;
    if (!(((uint32_t)28 >> (v6 & 0x1f)) & 1)) {
        return v6;
    }
    v7 = *(uint128_t *)a2;
    v8 = a2->f0x20_64;
    v9 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    VCALL(v9, 29)(v9, a3, local_138, 28);
    v10 = *(uint128_u *)&local_138[16] ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = (struct s_143d32550_33 *)sub_143d32950(v4);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v11 = v_fsub32x4(v7, *(uint128_u *)&local_138[48]);
    v12 = (void *)a6;
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
    v18 = as_f32((uint32_t)v17) / as_f32(a5);
    v19 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 < 0.1f), 0, 32), u128(0x3f6666663f666666, 0x3f6666663f666666), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v18)), 0, 32)));
    v20 = v19 * v19 * v19;
    ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(v4->f0x9c_32) + 8),   &v21);
    v22 = *(uint128_t *)v12;
    v23 = *(float_u *)&g_14abbef4c;
    v24 = f32_min_x86(v20 * (a4 * as_f32((uint32_t)v21)), 259.9f);
    ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(v4->f0x9c_32) + 8),   &v25);
    v26 = v4->f0x30_8;
    if (v26 == 2) {
        v27 = VCALL(v4, 107)(v4);
        v28 = v4->f0x9c_32;
        if ((uint8_t)v27 == 0) {
            v29 = v28;
        } else {
            v30 = (struct s_143d32550_38 *)sub_144da0df0(v28);
            if (v30 == NULL) {
                v29 = v28;
            } else {
                v30->f0x14_32 = v30->f0x14_32 | 0x40;
                sub_1403dd6f0(v30);
                sub_1402895d0(v30);
                v29 = v4->f0x9c_32;
            }
        }
        v31 = (struct s_143d32550_39 *)sub_145057780(v29);
        if (v31 != NULL) {
            v32 = v20 * (as_f32((uint32_t)v25) * v23);
            v33 = (uint128_t)as_u32(v32 + v32);
            v34 = v_fmul32x4(v22, v_shuffle32x4(v33, v33, 0, 0, 0, 0));
            local_148 = v34;
            sub_1438a08b0(((struct s_1400095e0_32 *)(((char *)((void *)v31)) + 320)), &local_148);
            v35 = (void *)v31->f0x310_64;
            if (v35 != NULL) {
                local_158 = v34;
                sub_1438a08b0(((struct s_1400095e0_32 *)(((char *)(v35)) + 288)), &local_158);
            }
        }
    } else if (v26 == 3) {
        v36 = v4->f0x9c_32;
        v37 = (struct s_143d32550_37 *)sub_144dd7540(v36);
        if (v37 == NULL) {
            v38 = 0;
        } else {
            v38 = (v37->f0x12_8 & 0x10) >> 4;
        }
        v39 = (struct s_143d32550_40 *)sub_144eda820(v36);
        if (v39 == NULL) {
            v40 = 0;
        } else {
            v40 = (v39->f0x15_8 & 0x40) >> 6;
        }
        if ((v38 | !(v24 >= 50.0f)) == 0 && v40 == 0) {
            sub_143d32980(a1, v4);
        }
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v4->f0x9c_32) + 8),   &v41);
    v42 = v4->f0x30_8;
    local_168 = v7;
    v43 = *(float_u *)(g_1461694e8 + ((uint64_t)(v42 == 3) << 2));
    v44 = (uint128_t)as_u32(v24 * (v43 * as_f32((uint32_t)v41)));
    sub_143d32ce0(&local_178, v4, &local_168);
    if (v43 * v24 > 20.0f) {
        sub_143867d30(v4);
    }
    v45 = local_178;
    *(ptr_u *)local_f8 = local_d8;
    *(ptr_u *)&local_f8[8] = (void *)sub_143d32e40;
    *(ptr_u *)local_d8 = v4;
    *(uint128_t *)&local_d8[16] = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v10);
    *(ptr_u *)&local_f8[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    *(uint128_t *)&local_d8[32] = v45;
    *(uint64_u *)&local_d8[48] = v8;
    v2 = (struct s_143d32550_33 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
    return (uint64_t)v2;
}

int32_t sub_143d32950(struct s_143d32950_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
        if ((a1->f0x31_8 & 2) != 0) {
            if ((uint8_t)v1 != 3) {
                return 1;
            }
            return (a1->f0xee_8 & 8) == 0;
        }
    }
    return 0;
}

void sub_143d32980(struct s_143d32980_0 *a1, struct s_143d32980_1 *a2)
{
    uint64_t v1, v7, v9, v13, v15, v19;
    struct s_143d32980_33 *v2;
    bool v3;
    uint128_t v4, v5, v8, v10, v11, v14;
    struct s_144e43940_1 *v6, *v12;
    struct s_143d32980_36 *v16;
    struct class_14665a2a0 *v17;
    struct class_146714550 *v18;
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint8_t local_a8[60];
    uint8_t local_60[60];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_143d32980_33 *)sub_1450f21c0(a2->f0x9c_32);
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v3 = v1 == 0;
    if (v3) {
        v4 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_a8 = v4;
        *(uint64_u *)local_d8 = 0xffffffff00000000;
    } else {
        v5 = *(uint128_u *)&g_14ab767a0;
        v6 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v1 + 56)));
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_a8 = v5;
        if (v6 == NULL) {
            *(uint64_u *)local_d8 = 0xffffffff00000000;
        } else {
            sub_144e43930(v6, ((struct s_14016a100_0 *)(local_d8)));
        }
    }
    v7 = *(uint64_u *)local_d8;
    v8 = *(uint128_t *)local_a8;
    *(ptr_u *)local_60 = local_60;
    *(uint32_u *)&local_60[8] = 5;
    *(uint32_u *)&local_60[24] = 0;
    *(uint8_t *)&local_60[28] = 0;
    *(uint64_u *)&local_60[16] = v7;
    v9 = *(uint64_u *)&local_a8[16];
    *(uint128_u *)&local_60[32] = v8;
    *(uint64_u *)&local_60[48] = v9;
    *(uint32_u *)&local_60[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_60)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
        return;
    }
    if ((uint8_t)sub_140332520(a2, ((struct s_1403315c0_1 *)(local_60))) == 0) {
        return;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if (v3) {
        v10 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_d8 = v10;
        *(uint64_u *)local_b8 = 0xffffffff00000000;
    } else {
        v11 = *(uint128_u *)&g_14ab767a0;
        v12 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v1 + 56)));
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_d8 = v11;
        if (v12 == NULL) {
            *(uint64_u *)local_b8 = 0xffffffff00000000;
        } else {
            sub_144e43930(v12, ((struct s_14016a100_0 *)(local_b8)));
        }
    }
    v13 = *(uint64_u *)local_b8;
    v14 = *(uint128_t *)local_d8;
    *(ptr_u *)local_a8 = local_a8;
    *(uint32_u *)&local_a8[8] = 5;
    *(uint32_u *)&local_a8[24] = 0;
    *(uint8_t *)&local_a8[28] = 0;
    *(uint64_u *)&local_a8[16] = v13;
    v15 = *(uint64_u *)&local_d8[16];
    *(uint128_u *)&local_a8[32] = v14;
    *(uint64_u *)&local_a8[48] = v15;
    *(uint32_u *)&local_a8[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_a8)));
    v16 = (struct s_143d32980_36 *)sub_1450f21c0(a2->f0x9c_32);
    if ((uint8_t)sub_144ead4e0(v16->f0x8_64, ((void *)(v16->f0x28_64))) != 0) {
        return;
    }
    if ((uint8_t)sub_140332520(a2, ((struct s_1403315c0_1 *)(local_a8))) == 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
        v17 = (struct class_14665a2a0 *)sub_1417dfec0(1000, 0xffffffff, -1.0f);
        v18 = (struct class_146714550 *)sub_140871a00();
        if (v18 == NULL) {
            v19 = a2->f0x9c_32;
            v18 = NULL;
        } else {
            ((struct class_146209880 *)((struct class_146209880 *)v18))->ctor();
            v18->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v18->f0x10_32 = 344;
            v18->f0xa0_16 = 0;
            v18->f0xa8_64 = (uint64_t)v17;
            v19 = a2->f0x9c_32;
        }
        sub_140871790(v19, v18);
    }
    *(ptr_u *)local_d8 = local_b8;
    *(ptr_u *)&local_d8[8] = (void *)sub_143d32ec0;
    *(uint64_u *)local_b8 = v1;
    *(ptr_u *)&local_d8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_b8[8] = a2;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
    return;
}

void sub_143d32ce0(void *a1, struct s_143d32ce0_1 *a2, void *a3)
{
    struct s_143d32ce0_32 *v1;
    uint128_t v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21;
    struct s_143d32ce0_33 *v4;
    struct s_143d32ce0_34 *v6;
    float v18, v20;
    uint128_t local_58;

    v1 = (struct s_143d32ce0_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        v2 = VCALL(a2, 67)(a2, &local_58);
        v3 = local_58;
    } else {
        v4 = (struct s_143d32ce0_33 *)v1->f0x8_64;
        if (v4 == NULL) {
            v2 = VCALL(a2, 67)(a2, &local_58);
            v3 = local_58;
        } else {
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 128);
            v6 = (struct s_143d32ce0_34 *)v4->f0x20_64;
            v7 = v6->f0x48_32;
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v6->f0x40_32;
            v10 = v6->f0x44_32;
            v3 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 112), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v5))));
            v2 = v6->f0x14_32;
        }
    }
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v12 = *(uint128_t *)a3;
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
    v15 = v_fsub32x4(v12, v3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (!(v18 > as_f32((uint32_t)v2) * as_f32((uint32_t)v2))) {
        v19 = v_fsub32x4(v12, v14);
    } else {
        v20 = as_f32(rsqrtss(as_u32(v18)));
        v21 = (uint128_t)as_u32((as_f32((uint32_t)v2) + -0.1f) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v20 * v20 * v18, -0.5f, 0.5f), v20, v20) * v18)));
        v19 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v15, v_fsub32x4(v3, v14));
    }
    *(uint128_t *)a1 = v19;
    return;
}
