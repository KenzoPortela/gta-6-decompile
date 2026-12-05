#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428222c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404b7d40.h"
#include "unsorted/1404d8000.h"
#include "unsorted/140763350.h"
#include "unsorted/140b55ef0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"

int8_t class_1462f9aa0::vf1(struct s_1400016d0_33 *a2)
{
    struct s_1428222c0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint64_t local_28;

    v1 = (struct s_1428222c0_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b10_16, v1->f0x2b12_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = *(uint32_u *)&g_14a02e1c4;
        v5 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_28))))), 0, v4, 0.5f, v3, 1);
        v2 = (this->f0x10_32 != 0) | (uint8_t)v5;
    }
    return v2;
}
