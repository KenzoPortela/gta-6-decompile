#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d6c20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140bca140.h"
#include "unsorted/140d35050.h"
#include "unsorted/141828b00.h"
#include "unsorted/1418295d0.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141b7e490.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/1453e5f00.h"

void sub_1444d6c20(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11)
{
    uint128_t v1;
    struct s_1444d6c20_32 *v2;
    uint32_t v3, v4, v5, v6;
    uint8_t v7;
    void *v8, *v9, *v16, *v17, *v24, *v25;
    struct s_1444d6c20_33 *v10;
    uint64_t v11, v12, v13, v15, v19, v20, v21, v23;
    bool v14, v22;
    struct s_1444d6c20_34 *v18;
    uint64_t local_398;
    uint64_t local_390;
    uint8_t local_388[305];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[268];
    uint8_t local_c8[32];
    uint8_t local_a8[32];

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_218 = v1;
    *(uint64_u *)&local_218[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444d6c20_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_218)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)(v2->f0xfa_8 - 9) > 2) {
        return;
    }
    v3 = a10;
    v4 = a9;
    v5 = a8;
    v6 = a7;
    *(uint32_u *)&local_388[40] = 0;
    *(v256_u *)&local_388[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_388 = (void *)&g_146714218;
    *(uint128_t *)&local_388[48] = 0;
    *(uint32_u *)&local_388[64] = 0x104083;
    *(uint128_u *)&local_388[72] = 0;
    *(uint32_u *)&local_388[88] = 0;
    *(uint64_u *)&local_388[92] = 0xbf800000;
    *(uint8_t *)&local_388[100] = 0;
    *(v256_u *)&local_388[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_388[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_388[168] = 0;
    *(uint8_t *)&local_388[184] = 0;
    *(uint128_t *)&local_388[192] = 0;
    *(uint32_u *)&local_388[208] = 0;
    *(uint64_u *)&local_388[212] = 0x42700000;
    *(uint8_t *)&local_388[220] = 0;
    *(uint128_t *)&local_388[224] = 0;
    *(uint32_u *)&local_388[244] = 0;
    *(v256_u *)&local_388[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_388[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_388[92] = 0x40800000;
    *(uint32_u *)&local_388[212] = 0x42700000;
    *(uint32_u *)&local_388[240] = 0x1ffff;
    local_248 = 0;
    local_238 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_238, &local_248) == 0) {
        *(uint32_u *)&local_388[244] = 0;
    }
    v7 = a11;
    *(uint128_t *)&local_388[272] = 0;
    *(uint128_t *)&local_388[128] = 0;
    sub_1453e5f00(((struct s_14184df20_33 *)(local_388)), a3);
    *(uint32_u *)&local_388[64] = a4;
    ((struct class_1462b08f0 *)((struct class_1462b08f0 *)local_218))->ctor();
    *(uint32_u *)&local_218[68] = v6;
    *(uint32_u *)&local_218[100] = v5;
    *(uint32_u *)&local_218[132] = v4;
    *(uint32_u *)&local_218[164] = v3;
    if (*(uint32_u *)&local_218[192] != 1) {
        *(uint32_u *)&local_218[192] = 1;
    }
    v8 = (void *)a6;
    v9 = (void *)a5;
    if (*(uint32_u *)&local_218[264] != v7) {
        *(uint32_u *)&local_218[264] = v7;
    }
    sub_1451b9ca0(local_c8, v9);
    sub_1451b9ca0(local_a8, v8);
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 == v13) {
            v10->f0x10_32 = v10->f0x10_32 + 1;
            v15 = v10->f0x28_64 + v12;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
            v16 = (void *)v10->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v17);
            }
            ((struct class_1466b1e60 *)((struct class_1466b1e60 *)v17))->ctor(((struct class_146714218 *)(local_388)), ((struct s_1418295d0_2 *)(local_218)));
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            local_398 = (uint64_t)v17;
            v19 = v18->f0x20_64;
            for (;;) {
                if ((uint32_t)v19 == 0x1fffe) break;
                v20 = (uint64_t)(uint32_t)v19 << 2;
                v21 = v18->f0x20_64;
                v22 = v19 == v21;
                v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
                if (v19 == v21) {
                    v18->f0x10_32 = v18->f0x10_32 + 1;
                    v23 = v18->f0x28_64 + v20;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
                    v24 = (void *)v18->f0x0_64;
                    if (v24 == NULL) break;
                    v25 = ((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19;
                    if (v18->f0x18_64 != 0) {
                        sub_14004c030(v18, v25);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v25))->ctor(v2, 2, 0);
                    local_390 = (uint64_t)v25;
                    local_228 = *(uint128_u *)a1;
                    sub_141b7e490(v2, &local_398, &local_390, ((struct s_14007c4d0_32 *)(&local_228)), 0, 0, 211);
                    return;
                }
                v19 = v22 ? v19 : v21;
            }
            __trap("bp");
        }
        v11 = v14 ? v11 : v13;
    }
    __trap("bp");
}
