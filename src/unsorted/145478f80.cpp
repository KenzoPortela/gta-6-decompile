#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145478f80.h"
#include "unsorted/14014a630.h"
#include "unsorted/1402a5e10.h"
#include "unsorted/140b39640.h"

void sub_145478f80(struct s_145478f80_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_38[24];

    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_38))->ctor_4(a1->f0x0_64, a1->f0x68_32);
    if (a2 != 0) {
        v1 = (uint32_t)a2 << 4;
        v2 = 0;
        do {
            v3 = a1->f0x40_64 + v2;
            *(uint128_t *)v3 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)(*(uint64_u *)&local_38[16] + v2));
            v2 = v2 + 16;
        } while (v1 != v2);
    }
    return;
}
