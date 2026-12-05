#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b42290.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14016c040.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1412129f0.h"
#include "unsorted/141829d30.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/145299740.h"
#include "unsorted/1452fe1a0.h"

void sub_143b42290(struct s_143b42290_0 *a1)
{
    struct s_143b42290_33 *v1;
    struct s_143b42290_34 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;
    uint64_t local_1a0;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143b42290_33 *)sub_145299740(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v1->f0x22c_32 = 1000;
    }
    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[212] = 0x42700000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_1452fe1a0(local_198, &local_38);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_198[212] = a1->f0x20_32;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v9))->ctor(((struct s_140fdecc0_1 *)(local_198)), 0, 0.0);
            local_1a0 = (uint64_t)v9;
            sub_1412129f0(((struct s_1400016d0_33 *)(a1->f0x0_64)), &local_1a0);
            return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
