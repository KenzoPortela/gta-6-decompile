#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb3c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/14011f640.h"
#include "unsorted/14162dda0.h"
#include "unsorted/1428df390.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/1455db8cc.h"

int8_t sub_141fb3c60(uint16_t a1, uint64_t a2)
{
    struct s_141fb3c60_35 *v1;
    struct s_141fb3c60_36 *v2;
    uint32_t v3;
    struct s_141fb3c60_38 *v4, *v8;
    struct s_141fb3c60_39 *v5;
    uint64_t v6, v7, v9;
    uint8_t local_24[6];
    uint8_t local_1e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)&g_149e24e70;
    v3 = v2->f0x1b8_32;
    if (v3 != 2 && v3 != 4) {
        sub_1428e8300(v1, a1, a2);
    } else {
        v4 = *(ptr_u *)(v2->f0x100_64 + 40);
        v5 = (struct s_141fb3c60_39 *)v4->f0x8_64;
        if ((v5->f0x10_16 & 0x1f80) == 2432) {
            if ((uint16_t)(v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b6;
            *(uint16_u *)&local_24[4] = v4->f0x16_16;
            *(uint32_u *)local_24 = v4->f0x12_32;
            v1->f0x121a4_8 = 1;
            v6 = (uint64_t)local_24;
        } else {
            if ((uint16_t)((uint32_t)v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b6;
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            v6 = (uint64_t)local_1e;
        }
        sub_144dbce00(v1, 0, v5, v6, 259);
    L_b6:
        if (a1 != 0) {
            v7 = (uint32_t)a1 >> 2;
            v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_149e24e70 + 256) + 40);
            v9 = (uint64_t)v1 + (v7 << 3) + 64;
            if (*(uint64_u *)v9 != (uint64_t)v8) {
                *(ptr_u *)v9 = v8;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)a1 & 3));
                sub_144d9dcb0(v1, a1, 0);
                *(uint16_u *)((void *)v1 + (v7 << 1) + 0x6200) = 0;
            }
        }
    }
    return 1;
}
