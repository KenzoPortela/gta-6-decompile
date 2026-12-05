#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b514e0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/141b51600.h"

void sub_141b514e0(void *a1, struct s_141b514e0_1 *a2, void *a3, uint16_t a4)
{
    uint64_t v1, v2, v3, v4;
    uint128_t local_58;
    uint8_t local_48[8];

    if (a2->f0x8_32 == 0) {
        return;
    }
    if (a2->f0x34_32 - 15 < 8) {
        sub_141b51600(a2); return;
    }
    if (a4 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(a3 + v1);
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)) {
            v4 = *(uint64_u *)v3;
            if (v4 != 0) {
                VCALL(a1, 34)(a1, &local_58, v4, v2);
                *(uint128_u *)&a2->f0x40_64 = local_58;
                local_58 = *(uint128_u *)&a2->f0x40_64;
                VCALL(a1, 33)(a1, local_48, &local_58);
                goto continue_b7;
            }
        }
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0xffffff;
    continue_b7:
        a2->f0x50_16 = (uint16_t)(v2 >> 48);
        sub_141b51600(a2);
        v1 = v1 + 8;
    } while ((uint32_t)a4 << 3 != v1);
    return;
}
