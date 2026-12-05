#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b82c0.h"
#include "unsorted/1400947e0.h"
#include "unsorted/141dd52a0.h"

void sub_1454b82c0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm2;
    uint16_t v1;
    void *v2, *v3, *v6, *v8;
    uint32_t v4;
    struct s_1454b82c0_32 *v5;
    uint64_t v7, v9, v11, v12, v14;
    float v10, v13, v15, v16;
    uint8_t local_98[68];

    v1 = *(uint16_u *)&g_14764b2b0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = (uint64_t)v1 - 1;
    v5 = *(ptr_u *)&g_14764b2a8;
    v6 = (void *)v5 + ((uint64_t)v4 << 3);
    *(float_u *)local_98 = *(float_u *)v6 + -24.0f;
    *(uint32_u *)&local_98[64] = *(uint32_u *)(v6 + 4);
    v7 = 1;
    for (;;) {
        v8 = (void *)v5 + (v7 << 3);
        v9 = (uint64_t)local_98 + (v7 << 2);
        *(uint32_u *)v9 = *(uint32_u *)(v8 - 8);
        *(uint32_u *)(v9 + 64) = *(uint32_u *)(v8 - 4);
        if (v7 != v1) {
            v7 = v7 + 1;
        } else {
            break;
        }
    }
    v10 = f32_min_x86(f32_fma((float)(int64_t)(uint64_t)a3, 0.00027777778f, f32_fma((float)(int64_t)(uint64_t)a2, 0.016666668f, (float)(int64_t)(uint64_t)a1)), 23.999f);
    v11 = (uint64_t)local_98 + ((uint64_t)v1 << 2);
    *(float_u *)(v11 + 4) = v5->f0x0_f32 + 24.0f;
    *(uint32_u *)(v11 + 68) = v5->f0x4_32;
    v12 = (uint64_t)v1 + 2;
    for (;;) {
        v13 = *(float_u *)(local_98 + (v12 << 2) - 4);
        v14 = v12 - 1;
        if (v13 > v10) {
            v12 = v14;
        } else {
            break;
        }
    }
    *(uint32_u *)a4 = v12 == 1 ? v4 : (uint32_t)(v12 - 2);
    *(uint32_u *)v3 = (uint32_t)v14 != v1 ? (uint32_t)v14 : 0;
    v15 = v13 + *(float_u *)(local_98 + (v14 << 2) + 64);
    v16 = (v10 - v15) / (*(float_u *)(local_98 + ((int64_t)((v14 << 32) + 0x100000000) >> 30)) - v15);
    *(uint32_u *)v2 = ~insert128(xmm2, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32);
    return;
}
