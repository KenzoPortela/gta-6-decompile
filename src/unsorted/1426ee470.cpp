#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ee470.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1426e3a30.h"
#include "unsorted/144b57320.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/1458c6190.h"

int8_t class_14621a440__vf50(uint64_t a1, struct s_1458c63c0_0 *a2, struct s_1426ee470_2 *a3)
{
    uint64_t v1, v3, v4, v5, v7;
    struct s_1426ee470_32 *v2;
    bool v6;
    void *v8, *v9;

    v1 = sub_1458c63c0(a2);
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
            ((struct class_1466da7e0 *)((struct class_1466da7e0 *)v9))->ctor(150.0f, 2.0f, 3.0f, (uint8_t)v1);
            sub_1452dfc40(a3, ((struct s_1401774e0_36 *)(v9)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = 419;
            return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
