#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d9870.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140350170.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140d35050.h"
#include "unsorted/141269f80.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141b7e490.h"
#include "unsorted/142d39980.h"
#include "unsorted/1449c9c70.h"
#include "unsorted/144fdb1a0.h"

void sub_1444d9870(void *a1, void *a2, struct s_1444d9870_2 *a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1;
    struct s_141b7e490_0 *v2;
    uint64_t v3, v4, v10, v11, v12, v14, v18, v19, v20, v22;
    struct s_14126a770_1 *v5;
    uint32_t v6, v8;
    uint8_t v7;
    struct s_1444d9870_32 *v9;
    bool v13, v21;
    void *v15, *v16, *v23, *v24;
    struct s_1444d9870_33 *v17;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[305];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1c8 = v1;
    *(uint64_u *)&local_1c8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_141b7e490_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1c8)));
    if (v2 == NULL) {
        return;
    }
    v3 = a3->f0x0_64;
    v4 = a3->f0x8_64;
    *(uint64_u *)local_1c8 = v3;
    *(uint64_u *)&local_1c8[8] = v4;
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_14126a770_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_1c8)));
    if (v5 == NULL) {
        return;
    }
    v6 = a5;
    *(uint32_u *)&local_1c8[40] = 0;
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1c8 = (void *)&g_146714218;
    *(uint128_t *)&local_1c8[48] = 0;
    *(uint32_u *)&local_1c8[64] = 0x104083;
    *(uint128_u *)&local_1c8[72] = 0;
    *(uint32_u *)&local_1c8[88] = 0;
    *(uint64_u *)&local_1c8[92] = 0xbf800000;
    *(uint8_t *)&local_1c8[100] = 0;
    *(v256_u *)&local_1c8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1c8[168] = 0;
    *(uint8_t *)&local_1c8[184] = 0;
    *(uint128_t *)&local_1c8[192] = 0;
    *(uint32_u *)&local_1c8[208] = 0;
    *(uint64_u *)&local_1c8[212] = 0x42700000;
    *(uint8_t *)&local_1c8[220] = 0;
    *(uint128_t *)&local_1c8[224] = 0;
    *(uint32_u *)&local_1c8[244] = 0;
    *(v256_u *)&local_1c8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1c8[92] = 0x40800000;
    *(uint32_u *)&local_1c8[212] = 0x42700000;
    *(uint32_u *)&local_1c8[240] = 0x1ffff;
    local_88 = 0;
    local_78 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_78, &local_88) == 0) {
        *(uint32_u *)&local_1c8[244] = 0;
    }
    *(uint128_t *)&local_1c8[272] = 0;
    *(uint128_t *)&local_1c8[128] = 0;
    if (v6 != 0x104083) {
        *(uint32_u *)&local_1c8[64] = v6;
    }
    v7 = a7;
    v8 = a6;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1c8)), v5);
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(float_u *)&local_1c8[212] = a4;
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = v9->f0x20_64;
        v13 = v10 == v12;
        v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
        if (v10 == v12) {
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v16);
            }
            ((struct class_1466b64b0 *)((struct class_1466b64b0 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1c8)), v8, 0, 0xbf800000, 20, 0, v7);
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            local_1d8 = (uint64_t)v16;
            v18 = v17->f0x20_64;
            for (;;) {
                if ((uint32_t)v18 == 0x1fffe) break;
                v19 = (uint64_t)(uint32_t)v18 << 2;
                v20 = v17->f0x20_64;
                v21 = v18 == v20;
                v17->f0x20_64 = v21 ? (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000) : v20;
                if (v18 == v20) {
                    v17->f0x10_32 = v17->f0x10_32 + 1;
                    v22 = v17->f0x28_64 + v19;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | v17->f0x30_32;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 == NULL) break;
                    v24 = ((char *)(v23)) + v17->f0x8_32 * (uint32_t)v18;
                    if (v17->f0x18_64 != 0) {
                        sub_14004c030(v17, v24);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v24))->ctor(v2, 2, 0);
                    local_1d0 = (uint64_t)v24;
                    local_68 = *(uint128_u *)a1;
                    sub_141b7e490(v2, &local_1d8, &local_1d0, ((struct s_14007c4d0_32 *)(&local_68)), 0, 0, 211);
                    return;
                }
                v18 = v21 ? v18 : v20;
            }
            __trap("bp");
        }
        v10 = v13 ? v10 : v12;
    }
    __trap("bp");
}
