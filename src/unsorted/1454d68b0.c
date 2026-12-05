#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d68b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14011f640.h"
#include "unsorted/140f2e5b0.h"
#include "unsorted/144f2aa50.h"

void sub_1454d68b0(struct s_1454d68b0_0 *a1, struct s_1454d68b0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v6;
    int64_t v3;
    struct s_1454d68b0_32 *v4;
    uint8_t local_58[32];

    v1 = a1->f0x24_32;
    if (v1 > a2->f0xa_16) {
        sub_140f2e5b0(a2, v1, a2->f0x8_16);
        a2->f0x8_16 = v1;
    } else {
        a2->f0x8_16 = v1;
        if (v1 == 0) {
            return;
        }
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)(a1->f0x28_64 + v2);
        v5 = *(uint64_u *)(v4->f0x0_64 + 568);
        if (v5 != (uint64_t)class_1462e68f0__vf71) {
            ((fn_t)v5)(v4, local_58);
        } else {
            class_1462e68f0__vf71((struct class_1462e68f0 *)v4, local_58);
        }
        v6 = a2->f0x0_64 + v2;
        *(uint128_t *)v6 = *(uint128_t *)local_58;
        *(uint128_t *)(v6 + 16) = *(uint128_t *)&local_58[16];
        if (v3 == 1) {
            return;
        }
        v2 = v2 + 32;
        v3 = v3 - 1;
    }
}
