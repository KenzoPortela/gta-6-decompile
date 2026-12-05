#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427f3b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140008a30.h"
#include "unsorted/14000a040.h"
#include "unsorted/140049600.h"
#include "unsorted/1401412a0.h"
#include "unsorted/140b19020.h"
#include "unsorted/140fdc430.h"
#include "unsorted/14195a520.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/145ebc470.h"

uint128_t sub_1427f3b30(struct s_1427f3b30_0 *a1, void *a2, struct s_1427f3b30_2 *a3, uint64_t a4, uint64_t a5)
{
    uint128_t xmm0;
    uint64_t v1, v4, v9, v10, v11;
    struct s_1427f3b30_32 *v2;
    struct s_1427f3b30_33 *v3;
    float v5, v6, v7, v8, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24;
    bool v15, v25;
    uint128_t v16, v17, v26, v27;
    uint8_t local_59;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;

    v1 = a1->f0x88_64;
    v2 = (struct s_1427f3b30_32 *)a5;
    local_59 = 0;
    local_54 = 0x3f800000;
    local_58 = 0x3f800000;
    *(uint64_u *)a2 = v1;
    v3 = (struct s_1427f3b30_33 *)sub_144da6540(a3->f0x9c_32);
    if (v3 != NULL && v3->f0x10d0_64 != 0) {
        v4 = ((int8_t (*)(FD_ANYARGS))sub_140fdc430)(&local_54, &local_58, &local_59,   &xmm0);
        if (a4 != 0 && (uint8_t)v4 != 0) {
            if (a1->f0xcc_8 == 0) {
                v5 = a1->f0x88_f32;
                v6 = v2->f0x0_f32;
                if (!(v6 >= v5 + -0.01f)) {
                    xmm0 = (uint128_t)as_u32(v6);
                    goto L_b15;
                }
                if (!(v5 + 0.01f >= v6)) {
                    xmm0 = (uint128_t)as_u32(v6);
                    goto L_b15;
                }
                v7 = a1->f0x8c_f32;
                v8 = v2->f0x4_f32;
                if (!(v8 >= v7 + -0.01f) || !(v7 + 0.01f >= v8)) {
                    xmm0 = (uint128_t)as_u32(v8);
                    goto L_b15;
                }
                sub_145ebc470(a1);
                v9 = *(uint64_u *)&g_146df5b88;
                v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                *(uint64_u *)&g_146df5b88 = v11;
                a1->f0xb0_64 = v_select32x4(v_fcmp_olt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v10, (uint16_t)v11, 16, 16) & 0x7fff7fff7fff7fff)), u128(0x3800010038000100, 0x3800010038000100))), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            }
            a1->f0xcc_8 = 1;
            if (a1->f0xcd_8 == 1) {
                if (*(uint8_t *)&g_14abbe2e0 == 0) {
                    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                        v12 = a1->f0xc0_f32;
                        v13 = *(float_u *)&g_14a943774;
                        if (!(1.0f > v12)) {
                            if (!(v12 > 1.0f)) goto L_b37;
                            v14 = f32_fma(v13, -0.75f, v12);
                            v15 = !(1.0f > v14);
                        } else {
                            v14 = f32_fma(v13, 0.75f, v12);
                            v15 = !(v14 > 1.0f);
                        }
                        a1->f0xc0_f32 = v14;
                        if (!v15) {
                            a1->f0xc0_32 = 0x3f800000;
                        }
                    }
                }
            L_b37:
                if (a1->f0xc0_f32 >= 1.0f) {
                    a1->f0xcd_8 = 0;
                }
            }
            sub_14195a520(a1, &local_50, a3, &local_58, &local_54);
            v16 = a1->f0xc0_32;
            v17 = v_fmul32x4((uint128_t)local_50, v_shuffle32x4(v16, v16, 0, 0, 0, 0));
            a1->f0x98_64 = v17;
            xmm0 = v_fadd32x4(v17, (uint128_t)v1);
            *(uint64_u *)a2 = xmm0;
            return xmm0;
        }
    }
L_b15:
    if (a1->f0xcc_8 != 1) {
        return xmm0;
    }
    v18 = a1->f0x88_f32;
    v19 = v2->f0x0_f32;
    if (v19 >= v18 + -0.0001f) {
        if (v18 + 0.0001f >= v19) {
            v20 = a1->f0x8c_f32;
            v21 = v2->f0x4_f32;
            if (v21 >= v20 + -0.0001f) {
                if (v20 + 0.0001f >= v21) {
                    return sub_145ebc470(a1);
                }
            }
        }
    }
    if (local_59 != 0) {
        return sub_145ebc470(a1);
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v22 = a1->f0xc0_f32;
            v23 = *(float_u *)&g_14a943774;
            if (!(0.0f > v22)) {
                if (!(v22 > 0.0f)) goto L_b31;
                v24 = f32_fma(v23, -0.75f, v22);
                v25 = !(0.0f > v24);
            } else {
                v24 = f32_fma(v23, 0.75f, v22);
                v25 = !(v24 > 0.0f);
            }
            a1->f0xc0_f32 = v24;
            if (!v25) {
                a1->f0xc0_32 = 0;
            }
        }
    }
L_b31:
    sub_14195a520(a1, &local_50, a3, &local_58, &local_54);
    v26 = a1->f0xc0_32;
    v27 = v_fmul32x4((uint128_t)local_50, v_shuffle32x4(v26, v26, 0, 0, 0, 0));
    a1->f0x98_64 = v27;
    xmm0 = v_fadd32x4(v27, (uint128_t)v1);
    *(uint64_u *)a2 = xmm0;
    a1->f0xcd_8 = 1;
    return xmm0;
}
