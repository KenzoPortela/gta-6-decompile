#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143736a40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/1434658b0.h"
#include "unsorted/1437369b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464edd80::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1, v3, v4, v5, v7;
    struct s_143736a40_32 *v2;
    bool v6;
    void *v8, *v9;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return v1 != 0;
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
            local_48 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_48, local_38);
            ((struct class_14640a350 *)((struct class_14640a350 *)v9))->ctor(local_38);
            *(ptr_u *)a3 = v9;
            return v1 != 0;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
