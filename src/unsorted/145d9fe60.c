#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d9fe60.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1406bbfe0.h"
#include "unsorted/144e24ee0.h"

void sub_145d9fe60(struct s_145d9fe60_0 *a1)
{
    struct s_1400746e0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0));
    if (v1 != NULL) {
        local_c = 0xffffffff;
        if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 212), &local_c) != 0) {
            a1->f0x2a8_32 = local_c;
        }
    }
    return;
}
