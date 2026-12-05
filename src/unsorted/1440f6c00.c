#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f6c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140005d90.h"
#include "unsorted/140014250.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1404c0030.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/140edeae0.h"
#include "unsorted/1414498a0.h"
#include "unsorted/142b7cdc0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145046910.h"
#include "unsorted/1452c83e0.h"
#include "unsorted/1452c8410.h"
#include "unsorted/1452c84d0.h"

int8_t sub_1440f6c00(struct s_1440f6c00_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v23, v24, v25, v26, v27;
    uint64_t v4, v11, v12, v13, v15, v18, v32;
    struct s_1440f6c00_33 *v5;
    uint32_t v6, v8, v9, v10, v21, v30, v31, v33;
    void *v7, *v20, *v22;
    float v14, v19, v28;
    struct s_1440f6c00_34 *v16;
    struct s_1440f6c00_35 *v17;
    struct s_1440f6c00_37 *v29;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint8_t local_e8[64];

    *(uint32_u *)a5 = 0xffffffff;
    if (*(uint32_u *)(sub_145046910(a1) + 12) == 0) {
        return 0 & 1;
    }
    v1 = *(uint128_t *)a2;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v1));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    local_138 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v4 << 64) | v4, 0, 1, 2, 4);
    if (sub_144e258f0(a1) == 0) {
        return 0 & 1;
    }
    v5 = (struct s_1440f6c00_33 *)sub_145046910(a1);
    local_158 = sub_144db7b80(a1->f0x9c_32);
    sub_140edeae0(local_128, a1);
    v6 = v5->f0x8_32;
    v7 = (void *)v5->f0x10_64;
    v8 = v6 << 4;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 1680 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v6 & 0xfffffff) * 1680;
    v12 = (uint64_t)(v9 >> 4) * 1680 + (v9 & 0xf) * 104;
    if (v12 != v11) {
        local_140 = (uint64_t)a2;
        local_15c = 0;
        local_148 = (uint64_t)v7;
        local_150 = v11 + 16;
        v13 = v12 + 16;
        v14 = 3.4028235e38f;
        for (;;) {
            v15 = v13 + (uint64_t)v7;
            if (local_158 != 0) {
                v16 = (struct s_1440f6c00_34 *)local_158;
                v17 = (struct s_1440f6c00_35 *)sub_1414498f0(v16->f0x14c_32, v16->f0x150_64, *(uint32_u *)v15);
                if (v17 != NULL) {
                    v18 = v17->f0x8_64;
                    if (v18 == 0) {
                        v18 = *(uint64_u *)(v17->f0x0_64 + 16) + 8;
                    }
                    v19 = v17->f0x10_f32 / *(float_u *)v18;
                    if (!(0.0f > v19)) {
                        if (!(0.999999f > f32_min_x86(1.0f, v19))) goto L_b23;
                    }
                }
            }
            v20 = (void *)(v15 + 32);
            if (*(uint32_u *)v20 != 0) {
                v21 = 0;
                do {
                    v22 = (void *)sub_1452c83e0(v15 + 8, v21);
                    sub_1452c84d0(*(uint64_u *)&local_128[16], *(uint64_u *)&local_128[24], local_108, v22);
                    if ((uint8_t)sub_1440f6fb0(local_108, &local_138, a3, a4) == 0) goto continue_b22;
                    sub_14053fbe0(local_108, local_e8);
                    v23 = *(uint128_t *)&local_e8[48];
                    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v25 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23), *(uint128_u *)local_140);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                    if (v14 > v28) {
                        v29 = *(ptr_u *)&local_108[8];
                        *(uint32_u *)a5 = v29->f0x78_32;
                        v30 = v29->f0x0_32;
                        *(uint32_u *)a6 = v30;
                        local_15c = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
                        v14 = v28;
                    }
                continue_b22:
                    v31 = v21 + 1;
                    v21 = v31;
                } while (v21 < popcnt32(*(uint32_u *)v20));
            }
        L_b23:
            v7 = (void *)local_148;
            v32 = local_150;
            if (v9 == v8) {
                v33 = v8;
                goto continue_b31;
            }
            v33 = v9 + 1;
            for (;;) {
                if (v33 >= v8) {
                    if (v33 == v8) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v33 >> 4) * 1680 + (v33 & 0xf)))) goto continue_b31;
                v33 = v33 + 1;
            }
            v33 = v8;
        continue_b31:
            v13 = (uint64_t)(v33 >> 4) * 1680 + (v33 & 0xf) * 104 + 16;
            if (v13 == v32) {
                return (uint8_t)local_15c & 1;
            }
            v9 = v33;
        }
    }
    local_15c = 0;
    return (uint8_t)local_15c & 1;
}

int32_t sub_1440f6fb0(struct s_1440f6fb0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1440f6fb0_32 *v1;
    uint64_t v2;
    uint64_t local_20;

    local_20 = a3;
    v1 = (struct s_1440f6fb0_32 *)a1->f0x8_64;
    if (v1 == NULL || a1->f0x10_64 == 0) {
        return 0;
    }
    if (v1->f0x74_8 == 1) {
        if ((uint8_t)sub_1452c8410(a1) == 0) {
            v2 = sub_142b7cdc0(a2, &local_20, a4, a1);
            return v2;
        }
    }
    return 0;
}
