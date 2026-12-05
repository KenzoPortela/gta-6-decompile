#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438fa310.h"
#include "unsorted/141ce9540.h"

uint64_t sub_1438fa310(struct s_1438fa310_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x1c4_32 == 0) {
        sub_141ce9540((void *)a1 + 448, (uint32_t)*(int16_u *)(a1->f0x1a8_64 + 52));
        a2 = (uint32_t)a2;
    }
    v1 = (uint32_t)(int16_t)a2;
    v2 = a1->f0x1c8_64 + v1 * 12 + 9;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    return v1 * 3;
}
