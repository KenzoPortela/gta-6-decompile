#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f7550.h"
#include "unsorted/140f7f0f0.h"

void sub_1417f7550(uint128_t a1, uint128_t a2, uint128_t a3, uint32_t a4)
{
    sub_1417f7560(a1, a2, a3, a4); return;
}

uint64_t sub_1417f7560(float a1, float a2, float a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1, v10, v14, v18, v22, v26;
    struct s_1417f7560_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v27,
        v28, v29;

    v1 = *(uint8_t *)&g_1491ccdfc;
    v2 = (struct s_1417f7560_32 *)((rax & 0xffffffffffffff00) | v1);
    v3 = a1 + -4.0f;
    v4 = a2 + -4.0f;
    v5 = a1 + 4.0f;
    v6 = a2 + 4.0f;
    if (v1 == 1) {
        v7 = *(float_u *)&g_1491ccde8;
        if (v7 >= v3 && v5 >= v7) {
            v8 = *(float_u *)&g_1491ccdec;
            if (v8 >= v4 && v6 >= v8 && (v9 = *(float_u *)&g_1491ccdf0 - a3, 1e-6f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) && *(uint32_u *)&g_1491ccdf8 == a4) {
                return (uint64_t)v2;
            }
        }
    }
    v10 = *(uint8_t *)&g_1491cce14;
    if (v10 == 1) {
        v11 = *(float_u *)&g_1491cce00;
        if (v11 >= v3 && v5 >= v11) {
            v12 = *(float_u *)&g_1491cce04;
            if (v12 >= v4 && v6 >= v12 && (v13 = *(float_u *)&g_1491cce08 - a3, 1e-6f >= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) && *(uint32_u *)&g_1491cce10 == a4) {
                return (uint64_t)v2;
            }
        }
    }
    v14 = *(uint8_t *)&g_1491cce2c;
    if (v14 == 1) {
        v15 = *(float_u *)&g_1491cce18;
        if (v15 >= v3 && v5 >= v15) {
            v16 = *(float_u *)&g_1491cce1c;
            if (v16 >= v4 && v6 >= v16 && (v17 = *(float_u *)&g_1491cce20 - a3, 1e-6f >= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)) && *(uint32_u *)&g_1491cce28 == a4) {
                return (uint64_t)v2;
            }
        }
    }
    v18 = *(uint8_t *)&g_1491cce44;
    if (v18 == 1) {
        v19 = *(float_u *)&g_1491cce30;
        if (v19 >= v3 && v5 >= v19) {
            v20 = *(float_u *)&g_1491cce34;
            if (v20 >= v4 && v6 >= v20 && (v21 = *(float_u *)&g_1491cce38 - a3, 1e-6f >= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)) && *(uint32_u *)&g_1491cce40 == a4) {
                return (uint64_t)v2;
            }
        }
    }
    v22 = *(uint8_t *)&g_1491cce5c;
    if (v22 == 1) {
        v23 = *(float_u *)&g_1491cce48;
        if (v23 >= v3 && v5 >= v23) {
            v24 = *(float_u *)&g_1491cce4c;
            if (v24 >= v4 && v6 >= v24 && (v25 = *(float_u *)&g_1491cce50 - a3, 1e-6f >= f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25)) && *(uint32_u *)&g_1491cce58 == a4) {
                return (uint64_t)v2;
            }
        }
    }
    v26 = *(uint8_t *)&g_1491cce74;
    if (v26 == 1) {
        v27 = *(float_u *)&g_1491cce60;
        if (v27 >= v3 && v5 >= v27) {
            v28 = *(float_u *)&g_1491cce64;
            if (v28 >= v4 && v6 >= v28 && (v29 = *(float_u *)&g_1491cce68 - a3, 1e-6f >= f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29)) && *(uint32_u *)&g_1491cce70 == a4) {
                return (uint64_t)v2;
            }
        }
    }
    if (v1 != 0) {
        if (v10 != 0) {
            if (v14 != 0) {
                if (v18 != 0) {
                    if (v22 != 0) {
                        if (v26 != 0) {
                            return (uint64_t)v2;
                        }
                        v2 = (struct s_1417f7560_32 *)&g_1491cce60;
                    } else {
                        v2 = (struct s_1417f7560_32 *)&g_1491cce48;
                    }
                } else {
                    v2 = (struct s_1417f7560_32 *)&g_1491cce30;
                }
            } else {
                v2 = (struct s_1417f7560_32 *)&g_1491cce18;
            }
        } else {
            v2 = (struct s_1417f7560_32 *)&g_1491cce00;
        }
    } else {
        v2 = (struct s_1417f7560_32 *)&g_1491ccde8;
    }
    v2->f0x0_f32 = a1;
    v2->f0x4_f32 = a2;
    v2->f0x8_f32 = f32_min_x86(a3, 512.0f);
    v2->f0xc_32 = 0;
    v2->f0x10_32 = a4;
    v2->f0x14_8 = 1;
    return (uint64_t)v2;
}
