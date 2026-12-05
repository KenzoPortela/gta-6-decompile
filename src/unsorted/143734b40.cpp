#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143734b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140096e60.h"
#include "unsorted/14020c490.h"
#include "unsorted/14304cce0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1464ee4a0__vf6(uint64_t a1, struct s_143734b40_1 *a2, void *a3)
{
    void *v1, *v9, *v10;
    uint64_t v2, v4, v5, v6, v8;
    struct s_143734b40_32 *v3;
    bool v7;
    uint128_t v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a2->f0x50_64;
    v2 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    if (VCALL(v1, 57)(v1)   != 0) {
        local_48 = *(uint128_t *)(VCALL(v1, 57)(v1)   + 112);
        sub_144dc3790(&local_48, &local_58);
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v8 = v3->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v10);
                }
                v11 = local_58;
                local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_38 = v11;
                ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v10))->ctor(5, 0, &local_38, 1, ((uint64_t)(&local_28)), 0x7f800000);
                *(ptr_u *)a3 = v10;
                return 1;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
    return 0;
}
