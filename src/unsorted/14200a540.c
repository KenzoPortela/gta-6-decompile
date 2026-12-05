#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14200a540.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/1411bdf50.h"
#include "unsorted/1414209d0.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/144ec64f0.h"
#include "unsorted/145647140.h"
#include "unsorted/14582f930.h"
#include "unsorted/14582fa80.h"

void sub_14200a540(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v6, v15, v17, v31;
    uint64_t v2, v4, v7, v8, v14, v16, v18, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t v5;
    int32_t v9, v11;
    uint16_t v10;
    float v12, v13, v19, v22;
    uint8_t local_8c8[128];
    uint8_t local_848[1608];
    uint8_t local_200[332];
    uint8_t local_b4[12];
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    sub_144ec64f0(local_200);
    sub_141add060(local_200, 6);
    sub_141420f10(local_200, 864, 1);
    v1 = *(uint32_u *)&local_200[312];
    if (((uint8_t)v1 & 1) == 0) {
        v2 = ((v1 >> 2) & 0xff) * 864;
    } else {
        v2 = sub_140f83f70(local_200, 864);
    }
    v3 = *(uint32_u *)local_200;
    __chkstk();
    v4 = (uint64_t)local_8c8 - (((uint64_t)((uint32_t)v2 + v3) + 15) & 0xfffffffffffffff0);
    v5 = *(uint8_t *)&local_200[260];
    v6 = (rbx & 0xffffffffffffff00) | v5;
    v7 = *(uint8_t *)&local_200[208];
    *(uint64_u *)&local_200[320] = v4;
    v8 = v4 + v3;
    v9 = 0;
    v10 = 0;
    do {
        v11 = v9 + 1;
        *(uint32_u *)&local_200[328] = v11;
        v12 = f32_fma(0.16666667f, (float)v9, -1.0f);
        v13 = f32_fma(0.16666667f, (float)v11, -1.0f);
        v14 = 1;
        v15 = 0xffffffb8;
        do {
            *(float_u *)local_b4 = v12;
            *(uint32_u *)&local_b4[4] = 0;
            v16 = v10 + (uint64_t)v15;
            v17 = v16 + 72;
            v18 = (uint16_t)v17;
            *(uint16_u *)(local_848 + (v18 << 1) - 128) = v17;
            v19 = f32_fma(0.16666667f, (float)(int32_t)(v14 - 1), -1.0f);
            *(float_u *)&local_b4[8] = v19;
            if (v5 == 0) {
                v20 = 0;
            } else {
                sub_1411bdf50(local_b4, v7 * v18 + v8, v6, 0);
                v20 = v6;
            }
            *(float_u *)local_b4 = v12;
            *(uint32_u *)&local_b4[4] = 0;
            v21 = (uint16_t)(v16 + 73);
            *(uint16_u *)(local_848 + (v21 << 1) - 128) = v17 + 1;
            v22 = f32_fma(0.16666667f, (float)(int32_t)v14, -1.0f);
            *(float_u *)&local_b4[8] = v22;
            if ((uint8_t)v20 == 0) {
                v23 = 0;
            } else {
                sub_1411bdf50(local_b4, v21 * v7 + v8, v20, 0);
                v23 = v6;
            }
            *(float_u *)local_b4 = v13;
            *(uint32_u *)&local_b4[4] = 0;
            *(float_u *)&local_b4[8] = v19;
            v24 = (uint16_t)(v16 + 74);
            *(uint16_u *)(local_848 + (v24 << 1) - 128) = v17 + 2;
            if ((uint8_t)v23 == 0) {
                v25 = 0;
            } else {
                sub_1411bdf50(local_b4, v24 * v7 + v8, v23, 0);
                v25 = v6;
            }
            *(float_u *)local_b4 = v12;
            *(uint32_u *)&local_b4[4] = 0;
            *(float_u *)&local_b4[8] = v22;
            v26 = (uint16_t)(v16 + 75);
            *(uint16_u *)(local_848 + (v26 << 1) - 128) = v17 + 3;
            if ((uint8_t)v25 == 0) {
                v27 = 0;
            } else {
                sub_1411bdf50(local_b4, v26 * v7 + v8, v25, 0);
                v27 = v6;
            }
            *(float_u *)local_b4 = v13;
            *(uint32_u *)&local_b4[4] = 0;
            *(float_u *)&local_b4[8] = v22;
            v28 = (uint16_t)(v16 + 76);
            *(uint16_u *)(local_848 + (v28 << 1) - 128) = v17 + 4;
            if ((uint8_t)v27 == 0) {
                v29 = 0;
            } else {
                sub_1411bdf50(local_b4, v28 * v7 + v8, v27, 0);
                v29 = v6;
            }
            *(float_u *)local_b4 = v13;
            *(uint32_u *)&local_b4[4] = 0;
            *(float_u *)&local_b4[8] = v19;
            v30 = (uint16_t)(v16 + 77);
            *(uint16_u *)(local_848 + (v30 << 1) - 128) = v17 + 5;
            if ((uint8_t)v29 != 0) {
                sub_1411bdf50(local_b4, v30 * v7 + v8, v29, 0);
            }
            v14 = (uint32_t)v14 + 1;
            v15 = v15 + 6;
        } while (v15 != 0);
        v31 = *(uint32_u *)&local_200[328];
        v9 = v31;
        v10 = v16 + 78;
    } while (v9 != 12);
    *(uint64_u *)&g_14840dc40 = sub_14582fa80(864, local_200, *(uint64_u *)&local_200[320]);
    *(uint64_u *)&g_14840dc48 = sub_14582f930(864, local_8c8);
    return;
}
