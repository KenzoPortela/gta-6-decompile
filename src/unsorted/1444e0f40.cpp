#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444e0f40.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140a51040.h"
#include "unsorted/140adf130.h"
#include "unsorted/141a5f680.h"
#include "unsorted/1459ac220.h"

void sub_1444e0f40(void *a1, void *a2, uint8_t a3, uint128_t a4)
{
    struct s_1444e0f40_32 *v1;
    struct s_1444e0f40_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_u *)a2;
    v1 = (struct s_1444e0f40_32 *)sub_1459ac220(((struct s_140007b80_0 *)(&local_58)));
    if (v1 == NULL) {
        return;
    }
    if (sub_140adfb80(v1->f0x9c_32) == 0) {
        return;
    }
    *(uint32_u *)local_78 = a4;
    *(uint64_u *)&local_78[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_78)), a4);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_78[4] = 0x3f000000;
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
            local_48 = *(uint128_u *)local_78;
            ((struct class_146539c30 *)((struct class_146539c30 *)v9))->ctor(v1, ((struct s_140007b80_0 *)(&local_48)), a3);
            local_68 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v9)), 145, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
