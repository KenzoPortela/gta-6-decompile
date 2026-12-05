#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e30b90.h"
#include "unsorted/140001000.h"
#include "unsorted/140bbed00.h"
#include "unsorted/140d03110.h"
#include "unsorted/141a04f50.h"
#include "unsorted/142e2eac0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14513b900.h"
#include "unsorted/1455db8cc.h"

void sub_142e30b90(struct s_142e30b90_0 *a1)
{
    uint64_t v1, v2, v3, v28;
    void *v4, *v5, *v11, *v27, *v29;
    float v6;
    uint128_t v7, v8;
    uint32_t v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25;
    struct s_1450cb0e0_0 *v23;
    uint16_t v26;
    uint8_t local_108[48];
    uint8_t local_d8[68];
    uint128_t local_88;

    if (a1->f0x7a18_16 != 0) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v2 = 28;
        v3 = 0;
        for (;;) {
            if (a1->f0x7c4_32 == a1->f0x7c0_32) break;
            v4 = (void *)a1->f0x7a10_64;
            *(uint64_u *)local_d8 = 0;
            *(uint64_u *)&local_d8[8] = 0x1ffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v1 == 0) {
                *(uint32_u *)&local_d8[16] = 0;
            }
            v5 = v4 + v2;
            sub_141a07230(local_108);
            *(uint128_t *)local_108 = *(uint128_t *)(v5 - 28);
            v6 = 0.017453292f * *(float_u *)(v5 - 12);
            v7 = cosf(v6);
            v8 = sinf(v6);
            *(uint128_t *)&local_108[32] = v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, -1, -1), v8, 0, 1, -1, 4);
            *(uint32_u *)&local_d8[16] = *(uint32_u *)v5;
            v9 = *(uint32_u *)&local_d8[12];
            v10 = v9 | 0x10000;
            *(uint32_u *)&local_d8[12] = v10;
            *(uint32_u *)&local_d8[48] = *(uint32_u *)(v5 - 8);
            v11 = v5 - 4;
            v12 = (*(uint8_t *)v11 & 1) == 0 ? v10 & 0xffffffef : v9 | 0x10010;
            *(uint32_u *)&local_d8[12] = v12;
            v13 = ((*(uint32_u *)v11 << 4) & 0x20) | (v12 & 0xffffffdf);
            *(uint32_u *)&local_d8[12] = v13;
            v14 = ((*(uint32_u *)v11 << 4) & 0x40) | (v13 & 0xffffffbf);
            *(uint32_u *)&local_d8[12] = v14;
            v15 = ((*(uint32_u *)v11 & 8) << 4) | (v14 & 0xffffff7f);
            *(uint32_u *)&local_d8[12] = v15;
            v16 = ((*(uint32_u *)v11 & 0x10) << 8) | (v15 & 0xffffefff);
            *(uint32_u *)&local_d8[12] = v16;
            v17 = ((*(uint32_u *)v11 & 0x20) << 8) | (v16 & 0xffffdfff);
            *(uint32_u *)&local_d8[12] = v17;
            v18 = ((*(uint32_u *)v11 & 0x40) << 8) | (v17 & 0xffffbfff);
            *(uint32_u *)&local_d8[12] = v18;
            v19 = ((*(uint32_u *)v11 << 8) & 0x8000) | (v18 & 0xffff7fff);
            *(uint32_u *)&local_d8[12] = v19;
            v20 = (v19 & 0xfffffeff) | (*(uint32_u *)v11 & 0x100);
            *(uint32_u *)&local_d8[12] = v20;
            *(uint32_u *)&local_d8[12] = (v20 & 0xfffffdff) | (*(uint32_u *)v11 & 0x200);
            sub_141a072d0(a1, local_108);
            v21 = a1->f0x7c0_32;
            v22 = a1->f0x7c4_32;
            v23 = *(ptr_u *)local_d8;
            if (v23 != NULL) {
                sub_1450cb0e0(v23, local_d8);
            }
            if (v22 == v21) break;
            v3 = v3 + 1;
            if (v3 >= a1->f0x7a18_16) break;
            v2 = v2 + 32;
        }
    }
    sub_140bbed00(local_108);
    *(uint32_u *)&local_d8[40] = 2047;
    v24 = a1->f0x79c0_32;
    if (((uint8_t)v24 & 4) == 0) {
        v25 = v24;
        a1->f0x79c0_32 = v25 | 0x8000;
        return;
    }
    v26 = a1->f0x7a08_16;
    if (v26 == 0) {
        v25 = v24;
        a1->f0x79c0_32 = v25 | 0x8000;
        return;
    }
    v27 = (void *)a1->f0x7a00_64;
    v28 = 0;
    do {
        v29 = v27 + v28;
        if ((uint8_t)sub_142e30340((uint8_t)*(uint32_u *)(v29 + 20), a1->f0x7a60_32) == 0) goto continue_b18;
        local_88 = *(uint128_t *)v29;
        sub_141a06b50(a1, 1, &local_88, 0, 0);
        *(uint128_t *)local_108 = *(uint128_t *)v29;
        *(float_u *)&local_108[16] = f32_min_x86(30.0f, *(float_u *)(v29 + 16));
        if ((uint8_t)sub_14513b900(local_108) != 0) {
            sub_141a05be0(*(uint32_u *)&local_d8[64], a1);
        }
    continue_b18:
        v28 = v28 + 32;
    } while ((uint32_t)v26 << 5 != v28);
    v25 = a1->f0x79c0_32;
    a1->f0x79c0_32 = v25 | 0x8000;
    return;
}
