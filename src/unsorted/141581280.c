#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141581280.h"
#include "unsorted/140005a50.h"
#include "unsorted/14005c700.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401526c0.h"
#include "unsorted/14049b7c0.h"
#include "unsorted/14049b7f0.h"
#include "unsorted/142370940.h"
#include "unsorted/1451acd40.h"
#include "unsorted/1451ad0e0.h"
#include "unsorted/145351a80.h"

void sub_141581280(float a1, struct s_1415812e0_1 *a2, struct s_1415813a0_3 *a3)
{
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)&g_14ab5cdc0;
    sub_1451ad0e0(local_38, 0, 0, f32_to_i32_trunc(a1 * 3600.0f));
    sub_1415812e0(local_38, a2, a3);
    return;
}

void sub_1415812e0(struct s_1415812e0_0 *a1, struct s_1415812e0_1 *a2, struct s_1415813a0_3 *a3)
{
    uint128_t xmm1;
    uint64_t v1, v2;
    uint128_t v3;

    sub_1451ad0a0(a1, *(uint32_u *)&g_14ab46140);
    v1 = sub_145351df0(a1, 1970);
    a2->f0x8_32 = *(uint32_u *)&g_14ab46550;
    v2 = *(uint64_u *)&g_14ab46548;
    a2->f0x0_64 = v2;
    a2->f0x8_32 = (uint32_t)v1 % *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab46538 + (uint64_t)(uint32_t)v2 * 24 + 8) + (uint64_t)a2->f0x4_32 * 40 + 16);
    v3 = v_fmul32x4(v_sitof32x4((uint128_t)a1->f0x18_64), 0x3495217d3991a2b4);
    sub_1415813a0(a2, insert128(xmm1, as_u32((f32_fma((float)(int32_t)a1->f0x14_32, 0.016666668f, (float)(int32_t)a1->f0x10_32) + as_f32((uint32_t)v3) + as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))) * 0.041666668f), 0, 32), *(int32_u *)&g_14ab461c8 > 0, a3); return;
}

void sub_1415813a0(struct s_1415813a0_0 *a1, uint128_t a2, uint8_t a3, struct s_1415813a0_3 *a4)
{
    void *v1, *v4, *v6, *v10;
    uint64_t v2, v7, v8, v14;
    struct s_1415813a0_32 *v3;
    uint16_t v5;
    float v9, v15;
    uint32_t v11, v13;
    uint128_t v12, v16, v17;

    v1 = *(ptr_u *)&g_14ab46528;
    v2 = (uint64_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab46538 + (uint64_t)a1->f0x0_32 * 24 + 8) + (uint64_t)a1->f0x4_32 * 40 + 8) + ((uint64_t)a1->f0x8_32 << 2)) * 80;
    v3 = (struct s_1415813a0_32 *)sub_142370f00(a1);
    v4 = v1 + v2;
    v5 = *(uint16_u *)(v4 + 56);
    if (v5 != 0) {
        v6 = *(ptr_u *)(v4 + 48);
        v7 = 0;
        do {
            v8 = v7 << 2;
            v9 = *(float_u *)(v6 + v8);
            if (!(v9 > as_f32((uint32_t)a2))) goto continue_141581418;
            v10 = *(ptr_u *)(v4 + 32);
            v11 = *(uint32_u *)(v10 + v8);
            if (v7 == 0) {
                v12 = insert128(a2, as_u32(as_f32((uint32_t)a2) / (*(float_u *)&g_14ab4651c * *(float_u *)v6)), 0, 32);
                v13 = *(uint32_u *)(v3->f0x20_64 + ((uint64_t)v3->f0x28_16 << 2) - 4);
            } else {
                v14 = (uint64_t)((uint32_t)v7 - 1) << 2;
                v15 = *(float_u *)(v6 + v14);
                v12 = insert128(a2, as_u32((as_f32((uint32_t)a2) - v15) / ((v9 - v15) * *(float_u *)&g_14ab4651c)), 0, 32);
                v13 = *(uint32_u *)(v10 + v14);
            }
            v16 = insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), 1.0f)), 0, 32);
            goto L_b9;
        continue_141581418:
            v7 = v7 + 1;
        } while (v5 != v7);
    }
    v16 = 0;
    v11 = 0;
    v13 = 0;
L_b9:
    if (*(uint8_t *)&g_14ab46520 == 1) {
        v17 = ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v16))), 0, 32);
        v16 = insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v17) * f32_fma(as_f32((uint32_t)v17), -2.0f, 3.0f)), 0, 32);
    }
    if (a3 != 0) {
        v16 = 0x3f800000;
    }
    a4->f0x8_32 = v16;
    a4->f0x4_32 = v11;
    a4->f0x0_32 = v13;
    return;
}
