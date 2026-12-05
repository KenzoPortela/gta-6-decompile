#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145478f80.h"
#include "unsorted/14014a630.h"
#include "unsorted/1402a5e10.h"
#include "unsorted/140b39640.h"

void sub_145478f80(struct s_145478f80_0 *a1, uint16_t a2)
{
    uint64_t v1, v2;
    uint8_t local_38[24];

    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_38))->ctor_4(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x68_32);
    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = a1->f0x40_64 + v1;
            *(uint128_t *)v2 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)(*(uint64_u *)&local_38[16] + v1));
            v1 = v1 + 16;
        } while ((uint32_t)a2 << 4 != v1);
    }
    return;
}
