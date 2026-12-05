#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e4960.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140f1f4e0.h"
#include "unsorted/141416270.h"
#include "unsorted/141416500.h"
#include "unsorted/141460120.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1452dfc40.h"

int32_t class_146532ad0__vf50(uint64_t a1, struct s_1426e4960_1 *a2, struct s_1426e4960_2 *a3)
{
    uint64_t v1, v3, v4, v5, v7;
    struct s_1426e4960_32 *v2;
    bool v6;
    void *v8, *v9;
    uint8_t local_3c8[652];

    v1 = ((uint64_t)(sub_1450e1520(a2->f0x9c_32)));
    if (v1 != 0) {
        *(uint64_u *)local_3c8 = 0x300000002;
        *(uint32_u *)&local_3c8[8] = 0;
        *(uint8_t *)&local_3c8[12] = 0;
        *(uint16_u *)&local_3c8[13] = 257;
        *(uint32_u *)&local_3c8[15] = 0;
        *(uint16_u *)&local_3c8[19] = 0;
        *(uint128_u *)&local_3c8[24] = 0;
        *(uint64_u *)&local_3c8[40] = 0;
        if ((uint8_t)sub_141463af0(((void *)(v1 + 16)), 1, ((struct s_1405332f0_3 *)(local_3c8))) == 0) {
            return 0;
        }
        ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
        if (*(uint8_t *)&local_3c8[624] == 0) {
            *(uint8_t *)&local_3c8[624] = 1;
        }
        if (*(uint32_u *)&local_3c8[648] != 2) {
            *(uint32_u *)&local_3c8[648] = 2;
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
                a3->f0x10_32 = 370;
                return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    return 0;
}
