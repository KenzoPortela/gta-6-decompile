#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c54ad0.h"
#include "unsorted/1406b89c0.h"
#include "unsorted/14085b250.h"
#include "unsorted/1452dd900.h"

void class_146537530::vf11(void *a2, struct s_14085c140_2 *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)this->sub_14085cd80(a3, a2) != 0) {
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(a3->f0x340_64, 10,   &v1);
        v2 = *(uint128_t *)a2;
        v3 = (uint32_t)v1;
        local_48 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        local_38 = v2;
        sub_14085c3e0(&local_28, &local_38, &local_48);
        *(uint128_t *)a2 = local_28;
    }
    return;
}
