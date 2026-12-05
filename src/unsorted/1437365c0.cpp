#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437365c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/142e95280.h"
#include "unsorted/142ea6ea0.h"
#include "unsorted/143736560.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145071840.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1453c60b0.h"

int32_t class_1464edf40::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1, v4, v6, v7, v8, v10;
    struct s_145224ba0_1 *v2;
    uint8_t v3;
    struct s_1437365c0_32 *v5;
    bool v9;
    void *v11, *v12;
    uint8_t local_a8[21];
    uint8_t local_90[32];
    uint8_t local_68[21];
    uint8_t local_50[32];

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    v2 = (struct s_145224ba0_1 *)sub_144e6ea00(a2, this->f0x10_32);
    sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
    v3 = (v2 != NULL) & (v1 != 0);
    if (v3 != 1) {
        return ((uint64_t)this & 0xffffffffffffff00) | v3;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v2);
    v4 = *(uint64_u *)&local_68[13];
    *(uint128_t *)local_a8 = *(uint128_t *)local_68;
    *(uint64_u *)&local_a8[13] = v4;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_90)), ((struct s_1400028d0_0 *)(local_50)));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)&local_90[24] = *(uint64_u *)&local_50[24];
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            ((struct class_1463906f0 *)((struct class_1463906f0 *)v12))->ctor(((struct s_1404e9720_34 *)(local_a8)));
            *(ptr_u *)a3 = v12;
            return ((uint64_t)this & 0xffffffffffffff00) | v3;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}
