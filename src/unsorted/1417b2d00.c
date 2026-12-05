#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b2d00.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140140130.h"
#include "unsorted/14061ba90.h"
#include "unsorted/141392060.h"
#include "unsorted/1414455f0.h"
#include "unsorted/145647140.h"

uint64_t sub_1417b2d00(struct s_1417b2d00_0 *a1, uint64_t a2, struct s_1417b2d00_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v5, v6, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v2, v24, v25, v26, v27;
    void *v4, *v7, *v15;
    uint128_t v12, v16;
    uint8_t local_68[32];
    uint32_t local_44;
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
    v1 = a3->f0x1c_32;
    *(uint64_u *)&local_68[8] = a2;
    __chkstk();
    *(ptr_u *)&local_68[24] = (void *)local_68 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)&local_68[16] = a1->f0x8_64;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)((v2 << 4) + a3->f0x20_64);
        local_44 = 0;
        if ((uint8_t)sub_1417b2fa0(v4, &local_44) == 0) goto continue_b16;
        v5 = local_44;
        if (v5 == (uint32_t)sub_1417b2f70(*(uint64_u *)&local_68[8])) goto continue_b16;
        if (*(uint8_t *)(*(uint64_u *)&local_68[16] + 23) == 0) {
            v6 = a1->f0x78_32;
            v7 = (void *)a1->f0x80_64;
            if (v6 == 0) {
                v8 = v6 << 4;
            } else {
                v9 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = v11 >> 7;
                for (;;) {
                    v14 = v13 & (v6 - 1);
                    v15 = v7 + (uint64_t)v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v5) goto continue_1417b2f34;
                            v20 = v19 | (v14 << 4);
                            if (v20 == -1) {
                                v8 = v6 << 4;
                                goto L_b13;
                            }
                            v21 = v6 << 4;
                            if (v20 == v21) {
                                v8 = v20;
                                goto L_b13;
                            }
                            v8 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v8 >> 4) * 144 + (v8 & 0xf)))) goto L_b13;
                                v22 = v8 + 1;
                                if (v21 == v22) {
                                    v8 = v21;
                                    goto L_b13;
                                }
                                v8 = v22;
                            }
                        continue_1417b2f34:
                            v23 = (v18 - 1) & v18;
                            v18 = v23;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                v8 = v6 << 4;
            }
        L_b13:
            v24 = (uint64_t)(v8 >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3);
            if (v24 != (uint64_t)(v6 << 4) * 9) {
                if (*(uint32_u *)(v7 + (v24 + 16) + 4) >= a3->f0x14_32 / v1) goto continue_b16;
            }
        }
        *(ptr_u *)(*(uint64_u *)&local_68[24] + ((uint64_t)v3 << 3)) = v4;
        v3 = v3 + 1;
    continue_b16:
        v2 = v2 + 1;
    } while (v2 != v1);
    if (v3 == 0) {
        v25 = 0;
    } else {
        v26 = *(uint64_u *)&g_146df5b88;
        v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
        *(uint64_u *)&g_146df5b88 = v27;
        v25 = *(uint64_u *)(*(uint64_u *)&local_68[24] + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v27 & 0x7fff)) << 3));
    }
    return v25;
}

int32_t sub_1417b2f70(struct s_140140130_0 *a1)
{
    uint32_t local_c;

    local_c = 0;
    sub_140140130(a1, 0x8c356123, &local_c);
    return local_c;
}

int8_t sub_1417b2fa0(void *a1, void *a2)
{
    uint64_t v1, v8, v9;
    uint128_t v2, v3;
    float v4, v5, v6;
    uint8_t v7;

    v1 = *(uint64_u *)a1;
    v2 = v_fmul32x4((uint128_t)v1, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v3 = v_select32x4(v_fcmp_ole32x4(v2, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v2, v_fadd32x4(v2, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v2, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
    v4 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = as_f32((uint32_t)as_u128(fmodf(v5 + v4, 6.2831855f))) - v5;
    if (-3.1415927f >= v6 || !(1.5707964f >= v6)) {
        v7 = 0;
    } else {
        v8 = sub_1417b3090((uint32_t)v1);
        v9 = sub_1417b3090(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3));
        if ((uint32_t)v8 != (uint32_t)v9) {
            v7 = 0;
        } else {
            *(uint32_u *)a2 = v8;
            v7 = 1;
        }
    }
    return v7;
}

int32_t sub_1417b3090(uint128_t a1)
{
    uint128_t v1;
    uint32_t v2;

    v1 = sub_14061ba90(a1);
    if (45.0f > as_f32((uint32_t)v1 & 0x7fffffff)) {
        v2 = 2;
    } else {
        if (as_f32((uint32_t)v1) >= -135.0f) {
            if (-45.0f >= as_f32((uint32_t)v1)) {
                return 5;
            }
        }
        v2 = 3 - (uint32_t)(v_fcmp_ole32x4(0x42340000, v1) & v_fcmp_ole32x4(v1, 0x43070000));
    }
    return v2;
}
