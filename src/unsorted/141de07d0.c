#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de07d0.h"
#include "unsorted/1419f8c10.h"
#include "unsorted/145767de0.h"
#include "unsorted/145c40f70.h"

uint64_t sub_141de07d0(void *a1, void *a2, uint16_t a3)
{
    uint128_t xmm1;
    uint16_t v1;
    uint64_t v2, v6, v7, v9, v11, v12;
    uint128_t v3, v4, v5;
    uint32_t v8, v10;
    uint32_t local_44;
    uint8_t local_40[17];

    sub_145767de0(a1);
    if (*(uint32_u *)&g_149df7b0c - 31 < 0xffffffe0) {
        __trap("bp");
    }
    v1 = *(uint16_u *)&g_149df8b18;
    v2 = a3;
    if ((uint32_t)(v1 + v2) >= 1024) {
        __trap("bp");
    }
    v3 = *(uint32_u *)&g_149df8b1a;
    v4 = v_eq32x4(xmm1, xmm1);
    v5 = v_select8x16(v_eq16x8(v3, v4), u128(0x1000100010001, 0x1000100010001), v_sub16x8(v3, v4));
    *(uint32_u *)&g_149df8b1a = v5;
    *(uint16_u *)&g_149df8b18 = v1 + a3;
    *(uint32_u *)a1 = v5;
    v6 = 0;
    do {
        v7 = ((uint64_t)v1 << 2) + (uint64_t)&g_149df7b1a + (v6 << 2);
        *(uint16_u *)(v7 - 2) = *(uint16_u *)(a2 + (v6 << 1));
        *(uint16_u *)v7 = (uint16_t)(v5 >> 16);
        v6 = v6 + 1;
    } while (v2 != v6);
    v8 = ((uint32_t)v5 << 16) | (uint16_t)(v5 >> 16);
    local_44 = v8;
    v9 = sub_145c40f70(local_40, &local_44);
    if (*(uint8_t *)&local_40[16] == 1) {
        v10 = *(uint32_u *)&local_40[12];
        v11 = v10 & 0xf;
        v12 = (uint64_t)(v10 >> 4) * 208 + *(uint64_u *)local_40 + v11 * 12;
        *(uint32_u *)(v12 + 16) = v8;
        *(uint64_u *)(v12 + 20) = ((uint32_t)a3 << 16) | ((uint64_t)(uint16_t)(v5 >> 16) << 48) | v1;
        v9 = v11 * 3;
    }
    return v9;
}
