#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d8af0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140d35050.h"
#include "unsorted/141246980.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141b7e490.h"
#include "unsorted/141ce59e0.h"
#include "unsorted/14526e340.h"
#include "unsorted/145a3daa0.h"

void sub_1444d8af0(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5;
    uint128_t v6;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    v5 = a9;
    local_18 = *(uint128_u *)a3;
    v6 = *(uint128_u *)a2;
    local_28 = *(uint128_u *)a1;
    local_38 = v6;
    sub_1444d8b80(&local_28, &local_38, &local_18, a4, v1, v4, v2, v3, v5);
    return;
}

void sub_1444d8b80(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint128_t v1, v3;
    struct s_141b7e490_0 *v2;
    uint64_t v4, v10, v12, v13, v14, v16;
    float v5, v7;
    uint32_t v6, v8, v9, v19;
    struct s_1444d8b80_32 *v11;
    bool v15;
    void *v17, *v18;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint8_t local_1a8[208];

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1a8 = v1;
    *(uint64_u *)&local_1a8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_141b7e490_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1a8)));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_u *)a3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        *(uint64_u *)local_1a8 = v3;
        *(uint64_u *)&local_1a8[8] = (uint64_t)(v3 >> 64);
        if ((uint64_t)v3 == 0) {
            return;
        }
        v4 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_1a8)))));
        if (v4 == 0) {
            return;
        }
    }
    v5 = as_f32(a8);
    v6 = a6;
    v7 = as_f32(a7);
    v8 = a5;
    v9 = a9 == 0 ? v6 : v6 | 0x200;
    sub_141246b10(((struct s_141246b10_0 *)(local_1a8)));
    *(ptr_u *)local_1a8 = v2;
    *(uint32_u *)&local_1a8[8] = a4;
    *(uint64_u *)&local_1a8[16] = v4;
    *(uint32_u *)&local_1a8[40] = v9;
    *(uint32_u *)&local_1a8[44] = v8;
    *(uint32_u *)&local_1a8[204] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), u128(0x4080000040800000, 0x4080000040800000), (uint128_t)as_u32(v7));
    *(float_u *)&local_1a8[140] = f32_min_x86(255.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0x41a0000041a00000, 0x41a0000041a00000), (uint128_t)as_u32(v5))));
    v10 = sub_141ce59e0(((struct s_141ce59e0_0 *)(local_1a8)));
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    local_1c8 = v10;
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = v11->f0x20_64;
        v15 = v12 == v14;
        v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
        if (v12 == v14) {
            v11->f0x10_32 = v11->f0x10_32 + 1;
            v16 = v11->f0x28_64 + v13;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
            v17 = (void *)v11->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v18);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v18))->ctor(v2, 2, 0);
            local_1c0 = (uint64_t)v18;
            v19 = (uint32_t)sub_145a3daa0(a4);
            local_1b8 = *(uint128_u *)a1;
            sub_141b7e490(v2, &local_1c8, &local_1c0, ((struct s_14007c4d0_32 *)(&local_1b8)), 0, 0, v19);
            return;
        }
        v12 = v15 ? v12 : v14;
    }
    __trap("bp");
}
