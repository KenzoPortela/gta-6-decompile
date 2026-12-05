#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f4f800.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14093a7f0.h"
#include "unsorted/144e24ee0.h"

int32_t sub_144f4f800(struct s_144f4f800_0 *a1, struct s_144f4f800_1 *a2)
{
    uint64_t v1;
    struct s_1400746e0_0 *v2;
    uint32_t v3;
    uint32_t local_c;

    v1 = *(uint64_u *)(a2->f0x0_64 + 168);
    if (v1 != (uint64_t)class_1462e6510__vf21) {
        v2 = (struct s_1400746e0_0 *)((fn_t)v1)(a2);
    } else {
        v2 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
    }
    local_c = 0xffffffff;
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        sub_1400746e0(v2, a1->f0x264_32, &local_c);
        v3 = local_c;
    }
    return v3;
}
