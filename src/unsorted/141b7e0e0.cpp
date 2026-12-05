#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b7e0e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140d35050.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141b7e470.h"
#include "unsorted/141b7e490.h"
#include "unsorted/144fdb1a0.h"

void sub_141b7e0e0(void *a1, struct s_141b7e0e0_1 *a2, float a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v7, v8, v9, v11;
    struct s_141b7e0e0_32 *v3;
    uint8_t v4;
    struct s_141b7e0e0_33 *v6;
    bool v10;
    void *v12, *v13;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[305];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_130[212];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_2a8 = v1;
    *(uint64_u *)&local_2a8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141b7e0e0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_2a8)));
    if (v3 == NULL) {
        return;
    }
    *(uint32_u *)&local_2a8[40] = 0;
    *(v256_u *)&local_2a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_2a8 = (void *)&g_146714218;
    *(uint128_t *)&local_2a8[48] = 0;
    *(uint32_u *)&local_2a8[64] = 0x104083;
    *(uint128_u *)&local_2a8[72] = 0;
    *(uint32_u *)&local_2a8[88] = 0;
    *(uint64_u *)&local_2a8[92] = 0xbf800000;
    *(uint8_t *)&local_2a8[100] = 0;
    *(v256_u *)&local_2a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_2a8[168] = 0;
    *(uint8_t *)&local_2a8[184] = 0;
    *(uint128_t *)&local_2a8[192] = 0;
    *(uint32_u *)&local_2a8[208] = 0;
    *(uint64_u *)&local_2a8[212] = 0x42700000;
    *(uint8_t *)&local_2a8[220] = 0;
    *(uint128_t *)&local_2a8[224] = 0;
    *(uint32_u *)&local_2a8[244] = 0;
    *(v256_u *)&local_2a8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2a8[92] = 0x40800000;
    *(uint32_u *)&local_2a8[240] = 0x1ffff;
    local_168 = 0;
    local_158 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_158, &local_168) == 0) {
        *(uint32_u *)&local_2a8[244] = 0;
    }
    *(uint128_t *)&local_2a8[272] = 0;
    *(uint128_t *)&local_2a8[128] = 0;
    if (a4 != 0x104083) {
        *(uint32_u *)&local_2a8[64] = a4;
    }
    v4 = a5;
    *(float_u *)&local_2a8[212] = f32_min_x86(a3, 256.0f);
    *(uint32_u *)&local_130[40] = 0;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_130 = (void *)&g_146714220;
    *(uint128_u *)&local_130[48] = 0;
    *(uint32_u *)&local_130[64] = 3;
    *(uint128_u *)&local_130[72] = 0;
    *(uint32_u *)&local_130[88] = 0;
    *(uint8_t *)&local_130[100] = 0;
    *(uint128_u *)&local_130[104] = 0;
    *(uint32_u *)&local_130[120] = 0;
    *(uint8_t *)&local_130[132] = 0;
    *(uint128_u *)&local_130[136] = 0;
    *(uint32_u *)&local_130[152] = 0;
    *(uint8_t *)&local_130[164] = 0;
    *(uint128_u *)&local_130[168] = 0;
    *(uint128_u *)&local_130[192] = 0;
    *(uint32_u *)&local_130[208] = 3;
    *(uint64_u *)&local_130[92] = 0x41a00000;
    *(uint64_u *)&local_130[124] = 0xbf800000;
    *(uint64_u *)&local_130[156] = 0x40800000;
    *(uint8_t *)&local_130[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_130)), 7);
    v5 = ((uint64_t)(sub_141854320(v3->f0xfa_8, ((struct s_140fdecc0_1 *)(local_2a8)), ((struct class_146714220 *)(local_130)))));
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    local_2b8 = v5;
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v13))->ctor(v3, 2, 0);
            local_2b0 = (uint64_t)v13;
            local_148 = *(uint128_u *)a1;
            sub_141b7e490(v3, &local_2b8, &local_2b0, ((struct s_14007c4d0_32 *)(&local_148)), 0, v4, 207);
            return;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
