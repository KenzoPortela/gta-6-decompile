#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ea840.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1419e6220.h"
#include "unsorted/141a5f680.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14526e340.h"

void sub_1444ea840(void *a1, int32_t a2, struct s_1444ea840_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v6, v7, v9;
    struct s_1450caf90_0 *v3;
    struct s_1444ea840_32 *v4;
    bool v8;
    void *v10, *v11;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;

    local_4c = a4;
    if (((a2 != -1) & (a2 < 1)) != 0) {
        return;
    }
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1450caf90_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_48)));
    }
    if (a4 != 0) {
        if (sub_1419e6220(a4) == 0) {
            local_4c = 0;
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            ((struct class_146403f00 *)((struct class_146403f00 *)v11))->ctor((uint32_t)a2, v3, &local_4c);
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_38)), ((struct s_1400016d0_33 *)(v11)), 28, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
