#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435ef960.h"
#include "unsorted/140fac740.h"

uint128_t sub_1435ef960(struct s_1435ef960_0 *a1, uint32_t a2, struct s_1435ef960_2 *a3)
{
    uint64_t v1;
    uint128_t v2;

    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_64 = 0x7f7fffff7f7fffff;
    if (a3 != NULL) {
        a1->f0x0_32 = a2;
        a1->f0xd_8 = a3->f0x1_8;
        a1->f0xc_8 = a3->f0x0_8;
        v1 = a3->f0xc_64;
        a1->f0x4_64 = v1;
        a1->f0x10_32 = a3->f0x8_32;
        v2 = v1;
    } else {
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    return v2;
}
