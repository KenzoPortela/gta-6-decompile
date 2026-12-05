#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428f8920.h"
#include "unsorted/140096e60.h"
#include "unsorted/140997150.h"
#include "unsorted/140e82170.h"

int8_t sub_1428f8920(struct s_1428f8920_0 *a1, struct s_1428f8920_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x18_16;
    if (v1 > 4) {
        return v1 < 5;
    }
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v2 = v2 + 1;
            v4 = (uint64_t)a2 + 16 + v3;
            *(uint128_u *)(v4 - 16) = *(uint128_u *)(a1->f0x10_64 + v3);
            *(uint128_u *)v4 = *(uint128_u *)(a1->f0x10_64 + v3 + 16);
            v3 = v3 + 32;
        } while (v2 < a1->f0x18_16);
    }
    a2->f0x80_32 = v1;
    return v1 < 5;
}
