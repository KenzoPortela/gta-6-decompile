#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e4820.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140f1f4e0.h"
#include "unsorted/141416270.h"
#include "unsorted/141416500.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452dfc40.h"

int8_t class_146532f30__vf50(uint64_t a1, struct s_1426e4820_1 *a2, struct s_1426e4820_2 *a3)
{
    uint64_t v1, v3, v4, v5, v7;
    struct s_1426e4820_32 *v2;
    bool v6;
    void *v8, *v9;
    uint8_t local_3d8[16];
    uint8_t local_3c8[652];

    v1 = ((uint64_t)(sub_1451cada0(a2->f0x9c_32)));
    if (v1 == 0) {
        return v1 != 0;
    }
    *(uint32_u *)local_3d8 = 0x1000000;
    *(uint16_u *)&local_3d8[4] = 0;
    *(uint64_u *)&local_3d8[8] = 0x100000002;
    sub_140407090(((struct s_140407090_0 *)(v1 + 5136)), 1, 1, ((struct s_140407090_3 *)(local_3d8)));
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != 1) {
        *(uint32_u *)&local_3c8[648] = 1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v9))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_1452dfc40(a3, ((struct s_1401774e0_36 *)(v9)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = 369;
            return v1 != 0;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
