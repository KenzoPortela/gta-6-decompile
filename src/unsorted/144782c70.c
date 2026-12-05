#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144782c70.h"
#include "unsorted/14002d460.h"
#include "unsorted/1448174b0.h"
#include "unsorted/14521ffa0.h"

void sub_144782c70(struct s_144782c70_0 *a1, struct s_144782c70_1 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1448174b0(a2->f0x40_64, a4, &local_28) == 0) {
        local_38 = 0;
    } else {
        local_38 = local_28;
    }
    sub_14521ffa0(a1->f0x10_64, a3, &local_38);
    return;
}
