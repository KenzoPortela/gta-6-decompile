#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c2d220.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1404b0330.h"
#include "unsorted/141ab46f0.h"
#include "unsorted/141bbe550.h"
#include "unsorted/141c0a730.h"
#include "unsorted/141dc89c0.h"
#include "unsorted/141e18b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e52850.h"
#include "unsorted/144f61e80.h"
#include "unsorted/1456d6e00.h"

void sub_141c2d220(uint8_t a1, void *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_141c2d220_32 *v1;
    uint8_t v2, v3, v4, v5;
    float v6, v8;
    uint128_t v7, v10;
    uint32_t v9;
    uint32_t local_9c;
    uint128_t local_98;

    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) == 0) {
        v1 = (struct s_141c2d220_32 *)sub_1404b0330(a1);
        if (v1 != NULL) {
            if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
                v2 = a8;
                v3 = a7;
                v4 = a6;
                v5 = a5;
                sub_144f61e80(&local_9c);
                v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v7 = fmodf(v6 + as_f32((uint32_t)a3), 6.2831855f);
                v8 = as_f32((uint32_t)v7) - v6;
                v9 = local_9c;
                v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
                local_98 = *(uint128_t *)a2;
                sub_141c2d3a0(v1, &local_98, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a3)), a3, v10), v10), a4, v5, v4, v3, v9, v2);
            }
        }
    }
    return;
}

void sub_141c2d3a0(struct s_141c2d3a0_0 *a1, struct s_141c2d3a0_1 *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint8_t a9)
{
    struct s_141e18b50_0 *v1;
    bool v2;
    uint64_t v3, v11, v12;
    struct s_141c2d3a0_32 *v4;
    uint32_t v5, v6;
    uint8_t v7, v8, v9, v10;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[120];

    v1 = *(ptr_u *)&g_14ab760c8;
    sub_141bbe550();
    v2 = v1 == NULL;
    if ((v2 | ((uint8_t)a4 ^ 1)) != 0) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v6 = a8;
    v7 = a5;
    v8 = a9;
    v9 = a6;
    sub_141dc89c0(v3, 0x1010000000000);
    if ((v2 | (uint8_t)a4) == 0) {
        sub_1456d6e00(a1->f0x9c_32, 0x200000010, 0);
    } else if (!v2) {
        sub_141e18b50(v1, a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, 0, 1, 1, 0, 0xbf800000, 0x7f7fffff);
    }
    local_e8 = 0;
    local_f8 = *(uint128_t *)a2;
    sub_141ab46f0(local_d8, &local_f8, &local_e8, a3, (uint8_t)a4, v7, 0xbf800000);
    v10 = a7;
    *(uint32_u *)&local_d8[44] = v6;
    *(uint8_t *)&local_d8[55] = v9;
    *(uint8_t *)&local_d8[64] = v8;
    *(uint16_u *)&local_d8[53] = 0;
    *(uint8_t *)&local_d8[67] = 1;
    if (v10 != 0) {
        *(uint8_t *)&local_d8[52] = 1;
    }
    sub_141c0f870(local_d8);
    *(uint32_u *)&local_d8[108] = 0;
    v11 = *(uint64_u *)&local_d8[112];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_d8[104] = 0;
    *(uint64_u *)&local_d8[112] = 0;
    *(uint32_u *)&local_d8[92] = 0;
    v12 = *(uint64_u *)&local_d8[96];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    return;
}
