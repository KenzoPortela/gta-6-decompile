#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444eb070.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140d11850.h"
#include "unsorted/141a5f680.h"
#include "unsorted/142e95280.h"
#include "unsorted/142ea6ea0.h"
#include "unsorted/144a4cd20.h"
#include "unsorted/1452247f0.h"

void sub_1444eb070(void *a1, struct s_145224ba0_1 *a2)
{
    struct s_1444eb070_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14;
    bool v5, v13;
    void *v7, *v8, *v15, *v16;
    struct s_1444eb070_33 *v9;
    uint128_t local_68;
    uint8_t local_58[64];

    if (a2 == NULL) {
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463906f0 *)((struct class_1463906f0 *)v8))->ctor(((struct s_1404e9720_34 *)(local_58)));
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                    ((struct class_1466ca950 *)((struct class_1466ca950 *)v16))->ctor_5(((struct s_144a4cd20_1 *)(v8)));
                    local_68 = *(uint128_u *)a1;
                    sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v16)), 22, 0.0, 0, 0, 0, 0, 0);
                    return;
                }
                v10 = v13 ? v10 : v12;
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
