#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b6610.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/14093bc40.h"
#include "unsorted/14093bd80.h"
#include "unsorted/1442b6490.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1453a0550.h"
#include "unsorted/1455db8cc.h"

struct class_1465cf230 *sub_1442b6610(struct class_1465cf230 *a1, uint32_t a2)
{
    struct s_1442b6610_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1442b6840(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

int8_t class_1465ceea0::vf5()
{
    uint32_t v1;
    uint64_t v2, v3, v6;
    struct s_14004d4a0_0 *v4;
    uint8_t v5;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58[24];
    uint8_t local_40[28];

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    v3 = sub_144e6ea40(v1);
    if (((v2 == 0) | (v3 == 0)) != 0) {
        return 1;
    }
    v4 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v3)));
    local_59 = 0;
    sub_14004d4a0(v4, 0x33dae3848, &local_59);
    local_5a = 0;
    sub_14004d4a0(v4, 0x31fca6d63, &local_5a);
    *(uint64_u *)local_58 = 0x4096b852c096b852;
    *(uint32_u *)&local_58[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v5 = local_59;
    *(uint128_u *)&local_40[12] = 0;
    *(uint128_u *)local_40 = 0;
    *(uint64_u *)&local_58[12] = 0x200000001;
    *(uint32_u *)&local_58[20] = 1;
    if (v5 != 0) {
        v6 = 2;
    } else {
        if (local_5a != 1) {
            sub_145392fb0(((struct s_14041fe40_0 *)(v2 + 5968)), ((struct s_140420370_0 *)(local_58)), 1);
            return 1;
        }
        v6 = 3;
    }
    sub_1453a0550(local_40, 4, v6, 1);
    sub_145392fb0(((struct s_14041fe40_0 *)(v2 + 5968)), ((struct s_140420370_0 *)(local_58)), 1);
    return 1;
}

void sub_1442b6840(struct class_1465cf230 *a1)
{
    ((struct class_1465cf230 *)(a1))->ctor(); return;
}
