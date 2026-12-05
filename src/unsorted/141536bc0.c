#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141536bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/1401774e0.h"
#include "unsorted/141081720.h"
#include "unsorted/141230c20.h"
#include "unsorted/141698080.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52850.h"
#include "unsorted/144edc710.h"
#include "unsorted/144f212e0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_141536bc0(struct s_141536bc0_0 *a1)
{
    uint64_t r8;
    struct s_141536bc0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_144d9e2f0_0 *v4;

    v1 = (struct s_141536bc0_32 *)a1->f0x10_64;
    if (v1 == NULL || (a1->f0x510_32 & 0x100001) != 0 || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = a1->f0xb2c_8;
    v3 = (r8 & 0xffffffffffffff00) | v2;
    if ((v2 & 8) == 0) {
        if ((v2 & 0x10) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
            return 0;
        }
        v3 = v3;
    }
    v4 = (struct s_144d9e2f0_0 *)a1->f0xa40_64;
    if (v4 != NULL) {
        return sub_141536c50(v1, v4, ((uint8_t)v3 & 0x10) >> 4, 0);
    }
    return 0;
}

int32_t sub_141536c50(struct s_141536c50_0 *a1, struct s_144d9e2f0_0 *a2, uint8_t a3, void *a4)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_141536ce0(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141536d10(a1, a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141536de0(a2) == 0) {
        return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_141536e70(a1, a2, a4);
    v2 = (uint32_t)v1;
    if ((((uint8_t)v1 ^ 1) | a3) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
        if ((uint8_t)sub_141698080(a1, 1, 0) != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_141536ce0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x299c3f0));
    return sub_144f21480(local_10, 0);
}

int32_t sub_141536d10(struct s_141536d10_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    sub_141536da0(a2, &local_24);
    v1 = ((uint64_t)&local_24 & 0xffffffffffffff00) | 1;
    if (local_24 == 0xea28ef08) {
        return v1;
    }
    sub_141536da0(a2, &local_28);
    if (local_28 == 0x6c9a40f1) {
        if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
            return v1;
        }
    }
    sub_141536da0(a2, &local_2c);
    if (local_2c == 0x4ca3ace0) {
        if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
            return v1;
        }
    }
    return 0;
}

void sub_141536da0(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x8dd568ad));
    sub_140014c20(local_18, a2, 0x6c9a40f1);
    return;
}

int32_t sub_141536de0(struct s_144d9e2f0_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    if (*(int32_u *)&g_148008624 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148008624);
        if (*(uint32_u *)&g_148008624 == -1) {
            *(uint32_u *)&g_148008620 = 0x6316eb82;
            sub_1455db934(&g_148008624);
        }
    }
    v1 = sub_144d9e2f0(a1, *(uint32_u *)&g_148008620);
    sub_144debac0(&local_10, v1);
    return sub_144f21480(local_10, (v1 & 0xffffffffffffff00) | 1);
}

int32_t sub_141536e70(struct s_141536e70_0 *a1, struct s_144d9e2f0_0 *a2, void *a3)
{
    uint64_t rsi;
    uint64_t v1, v5;
    uint32_t v2, v7;
    uint128_t v3, v4;
    struct s_141536e70_32 *v6;
    float v8;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = sub_141536fa0(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 == 2) {
        return v2;
    }
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
        sub_141083330(local_38, a1, 1);
        v3 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_38, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.0f)) {
            if ((uint32_t)v1 == 1) {
                return 0;
            }
        } else if ((uint32_t)v1 == 0) {
            return 0;
        }
        return ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
    }
    *(uint128_t *)local_38 = 0;
    sub_141537010(&local_3c, a1, a3, local_38);
    if (local_3c != 0) {
        if (*(float_u *)local_38 >= 0.0f) {
            if ((uint32_t)v1 != 0) {
                return v2;
            }
        } else if ((uint32_t)v1 != 1) {
            return v2;
        }
    } else {
        v5 = sub_144d9f7c0(a1->f0x9c_32);
        if (v5 == 0) {
            return 0;
        }
        v6 = (struct s_141536e70_32 *)sub_144edcaf0(v5);
        v7 = v6->f0xc_32;
        if (v7 == 5) {
            v8 = v6->f0x0_f32;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)) {
                return v2;
            }
        } else if (v7 == 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_141536fa0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint32_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x4d766ff1));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        return 2;
    }
    v2 = local_14;
    if (v2 == 0xb8ccc339) {
        v3 = 1;
    } else if (v2 == 0x6fa34840) {
        v3 = 0;
    } else {
        v3 = 2;
    }
    return v3;
}

uint64_t sub_141537010(void *a1, struct s_141537010_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;
    uint32_t v2;
    uint8_t v3;
    struct s_141537010_32 *v4;
    uint128_t local_98;
    uint128_t local_88;

    if (a3 != NULL && *(uint64_u *)a3 != 0) {
        v1 = *(uint128_t *)(a3 + 48);
        v2 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))));
        v3 = ~(uint8_t)v2;
        if ((v3 & 7) != 0) {
            *(uint128_t *)a4 = v1;
            *(uint32_u *)a1 = 0xd5bcbf9e;
            return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        }
    }
    v4 = (struct s_141537010_32 *)sub_144e23bb0(a2->f0x9c_32);
    if (v4 != NULL) {
        if ((v4->f0x10_8 & 4) != 0) {
            local_88 = 0;
            local_98 = 0;
            v4 = (struct s_141537010_32 *)sub_1412311f0((void *)v4 + 112, &local_88, &local_98, 0.0);
            if ((uint8_t)(uint64_t)v4 != 0) {
                v5 = *(uint128_t *)((void *)a2 + 96);
                v6 = *(uint128_t *)((void *)a2 + 80);
                v7 = *(uint128_t *)((void *)a2 + 112);
                v8 = *(uint128_t *)((void *)a2 + 64);
                v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
                v11 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
                v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v5, v6, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v15 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                v16 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                v17 = v_fmuladd32x4(v_fneg32x4(v12), v16, v_fmul32x4(v9, v15));
                v18 = v_fmuladd32x4(v_fneg32x4(v15), v10, v_fmul32x4(v11, v16));
                v19 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fmul32x4(v10, v12));
                v20 = v_shuffle32x4(v_fmul32x4(v17, v5), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rcpps(v22);
                v24 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
                v25 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v7), local_98), v_fmuladd32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)));
                v26 = v_shuffle32x4(v19, v17, 0, 4, 1, 5);
                v27 = (uint32_t)v25;
                v28 = rcpps(v13);
                *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v19, v17, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v24, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v28, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)));
                *(uint32_u *)a1 = 0xeb681256;
                return (uint64_t)v4;
            }
        }
    }
    *(uint32_u *)a1 = 0;
    return (uint64_t)v4;
}
