#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145246f70.h"
#include "unsorted/14006feb0.h"
#include "unsorted/1411c4db0.h"
#include "unsorted/1450169c0.h"

void sub_145246f70(struct s_145246f70_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint32_t local_2c;
    uint128_t local_28;

    if ((uint8_t)sub_14006feb0(a1->f0x28_64, a2, &local_2c) != 0) {
        v1 = local_2c;
        local_28 = *(uint128_t *)a3;
        sub_1450169c0(a1->f0x20_64, a1->f0x38_64, v1, &local_28);
    }
    return;
}
