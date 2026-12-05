#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143737360.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/14304cce0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ed25d0.h"

int32_t class_1464edb50__vf6(uint64_t a1, struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143737360_32 *v1;
    struct s_143737360_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143737360_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ed25d0(v1->f0x9c_32) != 0) {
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
                local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_38 = 0;
                ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v9))->ctor(2, 0, &local_38, 1, ((uint64_t)(&local_28)), 0x7f800000);
                *(ptr_u *)a3 = v9;
                return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    return 0;
}
