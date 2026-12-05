#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144538420.h"
#include "unsorted/140007d70.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1404a6900.h"
#include "unsorted/141691570.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144f84b90.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/14515d910.h"

void class_14662f2f0::vf34(uint64_t a2, struct s_1404a7dc0_0 *a3)
{
    uint32_t v1, v2;
    struct s_144538420_34 *v3;
    struct s_144538420_35 *v4;
    struct s_144538420_32 *v5;
    uint64_t v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a3->f0x5e8_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v3 = (struct s_144538420_34 *)sub_14515d910(v2);
        if (v3 != NULL) {
            v4 = ((struct s_14002e3c0_33 *)(*(ptr_u *)(v3->f0x98_64 + ((uint64_t)(v1 - 1) << 3))));
            if (v4 != NULL) {
                v5 = (struct s_144538420_32 *)this->f0x40_64;
                v6 = sub_144f85470(((struct s_1400016d0_33 *)(v4->f0x1160_64)), (uint16_t)v4->f0x11a0_32);
                sub_144ec05b0(&local_28, ((struct class_1462e6510 *)(v5->f0xb0_64)), (uint32_t)v6);
                local_38 = local_28;
                sub_145020110(((struct s_14501fd90_1 *)(a3)), &local_38, 1);
            }
        }
    }
    return;
}
