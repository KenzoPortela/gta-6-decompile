#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b6f7a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/14014ca70.h"
#include "unsorted/14038d060.h"
#include "unsorted/1435e9650.h"
#include "unsorted/1455db8cc.h"

int8_t sub_141b6f7a0(void *a1, uint128_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = (void *)a5;
    local_2c = 0xffffffff;
    local_28 = *(uint128_t *)a1;
    v3 = sub_141b6f800(v1, &local_28, a2, 0, a3, a4, &local_2c);
    if ((uint8_t)v3 == 0) {
        v4 = 0;
    } else {
        v4 = local_2c;
    }
    *(uint32_u *)v2 = v4;
    return v3;
}

int8_t sub_141b6f800(void *a1, void *a2, float a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2;
    v256_t v3, v4;
    uint8_t v5, v29;
    uint32_t v6, v9, v11, v15, v22, v23, v24, v28;
    float v7, v13;
    int32_t v8, v17;
    uint64_t v10, v12, v14, v16, v25, v30;
    void *v18, *v19;
    int64_t v20, v21;
    struct s_141b6f800_34 *v26;
    uint16_t v27;
    uint8_t local_88[40];

    if (*(int32_u *)&g_148ef7c00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148ef7c00);
        a4 = (uint32_t)a4;
        if (*(uint32_u *)&g_148ef7c00 == -1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1,   &v2);
            } else {
                v2 = __clobbered_xmm0;
                v1 = __clobbered_ymm0h;
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)&g_148ef7ae8 = 0;
            }
            v3 = concat256_128(v1, v2);
            v4 = v_eq32x8(v3, v3);
            *(v256_u *)&g_148ef7bcc = v4;
            *(v256_u *)&g_148ef7bac = v4;
            *(v256_u *)&g_148ef7b8c = v4;
            *(v256_u *)&g_148ef7b6c = v4;
            *(v256_u *)&g_148ef7b4c = v4;
            *(v256_u *)&g_148ef7b2c = v4;
            *(v256_u *)&g_148ef7b0c = v4;
            *(v256_u *)g_148ef7aec = v4;
            sub_1455db934(&g_148ef7c00);
        }
    }
    v5 = a5;
    v6 = *(uint32_u *)&g_148ef7bec;
    if (v6 != 64 && *(uint8_t *)&g_148ef7ae5 == v5 && *(uint8_t *)&g_148ef7ae4 == (uint8_t)a4) {
        v7 = *(float_u *)&g_148ef7ae0;
        if (v7 == a3) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&g_148ef7ad0, *(uint128_u *)a2)) & 7) == 7) {
                v8 = v6;
                goto L_b9;
            }
        }
    }
    *(float_u *)&g_148ef7ae0 = a3;
    v9 = *(uint32_u *)&g_14a15e2c0;
    *(uint128_t *)&g_148ef7ad0 = *(uint128_t *)a2;
    *(uint8_t *)&g_148ef7ae4 = a4;
    *(uint8_t *)&g_148ef7ae5 = v5;
    *(uint64_u *)&g_148ef7bec = 0;
    *(uint32_u *)&g_148ef7ae8 = v9;
    sub_14014cfb0(local_88);
    *(ptr_u *)local_88 = (void *)sub_1435ec390;
    *(ptr_u *)&local_88[32] = (void *)&g_148ef7ad0;
    *(float_u *)&local_88[8] = a3;
    *(uint128_t *)&local_88[16] = *(uint128_t *)a2;
    sub_14038d060(local_88);
    if (*(int32_u *)&g_148ef7bf0 > 0) {
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = 512;
        do {
            v12 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
            v10 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            v13 = (float)*(int32_u *)&g_148ef7bf0 * 3.0517578e-5f;
            v14 = ((int64_t)(int32_t)f32_to_i32_trunc(v13 * (float)(int32_t)((uint32_t)v12 & 0x7fff)) << 2) + (uint64_t)g_148ef7aec;
            v15 = *(uint32_u *)v14;
            v16 = ((int64_t)(int32_t)f32_to_i32_trunc(v13 * (float)(int32_t)((uint32_t)v10 & 0x7fff)) << 2) + (uint64_t)g_148ef7aec;
            *(uint32_u *)v14 = *(uint32_u *)v16;
            *(uint32_u *)v16 = v15;
            v11 = v11 - 1;
        } while (v11 != 0);
        *(uint64_u *)&g_146df5b88 = v10;
    }
    v8 = *(uint32_u *)&g_148ef7bec;
L_b9:
    v17 = *(uint32_u *)&g_148ef7bf0;
    v18 = (void *)a7;
    v19 = (void *)a6;
    v20 = v8 > v17 ? v8 : v17;
    v21 = (int64_t)v8 - 1;
    v22 = v8 + 1;
    for (;;) {
        if (v21 - v20 == -1) {
            v21 = v20;
            v23 = 0xffffffff;
            break;
        }
        *(uint32_u *)&g_148ef7bec = v22;
        v24 = *(uint32_u *)(g_148ef7af0 + (v21 << 2));
        v25 = (uint64_t)v24 & 0xffff;
        if (v25 != 0xffff && (uint32_t)v25 <= 4799) {
            v26 = *(ptr_u *)(a1 + (v25 << 3) + 3120);
            if (v26 != NULL) {
                v27 = v26->f0x8_16;
                v28 = v24 >> 16;
                v29 = v26->f0x48_16 != 0;
                if (v28 < v27) {
                    if (((v27 != 0) | v29) == 0) {
                        v30 = 0;
                        goto continue_b17;
                    }
                    v30 = (uint64_t)v28 * 52 + v26->f0x0_64;
                    goto continue_b17;
                }
            }
        }
        v30 = 0;
    continue_b17:
        v21 = v21 + 1;
        if (v30 != 0) {
            *(uint128_t *)v19 = *(uint128_u *)v30;
            v23 = v24;
            break;
        }
        v22 = v22 + 1;
    }
    *(uint32_u *)v18 = v23;
    return v21 < v17;
}
