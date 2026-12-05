#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d8230.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1407ba630.h"
#include "unsorted/140d35050.h"
#include "unsorted/141246980.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141b7e490.h"
#include "unsorted/141ce59e0.h"
#include "unsorted/145a3daa0.h"

void *sub_1444d8230(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint32_t a11)
{
    uint128_t v1, v3;
    struct s_141b7e490_0 *v2;
    uint64_t v4, v10, v12, v14, v15, v16, v18;
    float v5, v7;
    uint32_t v6, v8, v9, v11, v21;
    struct s_1444d8230_32 *v13;
    bool v17;
    void *v19, *v20;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint8_t local_1b8[208];

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return NULL;
    }
    *(uint64_u *)local_1b8 = v1;
    *(uint64_u *)&local_1b8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return NULL;
    }
    v2 = (struct s_141b7e490_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1b8)));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint128_u *)a3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        *(uint64_u *)local_1b8 = v3;
        *(uint64_u *)&local_1b8[8] = (uint64_t)(v3 >> 64);
        if ((uint64_t)v3 == 0) {
            return NULL;
        }
        v4 = ((uint64_t)(sub_1407ba630(((struct s_1404372d0_0 *)(local_1b8)))));
        if (v4 == 0) {
            return NULL;
        }
    }
    v5 = as_f32(a8);
    v6 = a6;
    v7 = as_f32(a7);
    v8 = a5;
    v9 = a11;
    v10 = a10;
    v11 = a9 == 0 ? v6 : v6 | 0x200;
    sub_141246b10(((struct s_141246b10_0 *)(local_1b8)));
    *(ptr_u *)local_1b8 = v2;
    *(uint32_u *)&local_1b8[8] = a4;
    *(uint64_u *)&local_1b8[16] = v4;
    *(uint64_u *)&local_1b8[24] = v10;
    *(uint32_u *)&local_1b8[40] = v11;
    *(uint32_u *)&local_1b8[44] = v8;
    *(uint32_u *)&local_1b8[204] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), u128(0x4080000040800000, 0x4080000040800000), (uint128_t)as_u32(v7));
    *(float_u *)&local_1b8[140] = f32_min_x86(255.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0x41a0000041a00000, 0x41a0000041a00000), (uint128_t)as_u32(v5))));
    if (*(uint32_u *)&local_1b8[112] != v9) {
        *(uint32_u *)&local_1b8[112] = v9;
    }
    v12 = sub_141ce59e0(((struct s_141ce59e0_0 *)(local_1b8)));
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    local_1d8 = v12;
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = v13->f0x20_64;
        v17 = v14 == v16;
        v13->f0x20_64 = v17 ? (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000) : v16;
        if (v14 == v16) {
            v13->f0x10_32 = v13->f0x10_32 + 1;
            v18 = v13->f0x28_64 + v15;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v13->f0x30_32;
            v19 = (void *)v13->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v20);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v20))->ctor(v2, 2, 0);
            local_1d0 = (uint64_t)v20;
            v21 = (uint32_t)sub_145a3daa0(a4);
            local_1c8 = *(uint128_u *)a1;
            if ((uint8_t)sub_141b7e490(v2, &local_1d8, &local_1d0, ((struct s_14007c4d0_32 *)(&local_1c8)), 0, 0, v21) == 0) {
                return NULL;
            }
            return (void *)local_1d8;
        }
        v14 = v17 ? v14 : v16;
    }
    __trap("bp");
}
