#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420d7460.h"
#include "unsorted/1400715f0.h"
#include "unsorted/14018d860.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ffdb10.h"

int32_t sub_1420d7460(struct s_1420d7460_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v6;
    struct s_144dd3390_0 *v3;
    struct s_1420d7460_32 *v4;
    struct s_144dd33e0_1 *v5;
    uint8_t local_58[16];

    if (a1->f0xa_8 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            *(uint128_t *)local_58 = 0;
            v3 = (struct s_144dd3390_0 *)sub_144ddb100(1);
            sub_144ffdf80(v3, *(uint32_u *)((void *)a1 + (v1 << 2) + 11), local_58);
            v4 = *(ptr_u *)local_58;
            v5 = *(ptr_u *)&local_58[8];
            if ((uint32_t)sub_144dd3460(v4, v5) != 52) {
                v6 = 1;
            } else {
                v6 = *(uint16_u *)(((uint8_t)sub_144dd33e0(v4, v5, 52, 1) == 0 ? 0 : (uint64_t)v4) + 7);
            }
            v2 = v2 + v6;
            v1 = v1 + 1;
            if (v1 >= a1->f0xa_8) {
                return v2;
            }
        }
    }
    return 1;
}
