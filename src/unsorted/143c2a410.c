#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2a410.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fb700.h"
#include "unsorted/141215d60.h"
#include "unsorted/1437cfbc0.h"
#include "unsorted/144e688c0.h"

void sub_143c2a410(void *a1, struct s_143c2a410_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1437d3ef0_0 *v1;
    uint128_t local_38;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 == 4) {
        sub_1412160d0(a2, 1, 1);
    }
    if (VCALL(a2, 21)(a2)   != 0) {
        v1 = (struct s_1437d3ef0_0 *)sub_144e688c0(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1437d3ef0(v1, &local_38, a4, a3, 0);
            *(uint128_u *)a1 = local_38;
        }
    }
    return;
}
