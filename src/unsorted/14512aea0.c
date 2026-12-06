#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14512aea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14026adf0.h"
#include "unsorted/140437210.h"
#include "unsorted/141fbbac0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/14512af20.h"

struct s_14512af20_1 *sub_14512aea0(struct s_14512aea0_0 *a1, struct s_14512af20_0 *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;
    struct s_14512af20_1 *v3;

    v1 = 1;
    if (a3 != 2) {
        if (a3 == 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xb1389614)   != 0) {
                v2 = sub_144ef4040(a1);
                v1 = (uint8_t)v2 ^ 1;
            }
        } else {
            v1 = 0;
        }
    }
    v3 = (struct s_14512af20_1 *)sub_14026adf0(a1, v1);
    if (v3 == NULL) {
        *(uint128_u *)a2 = 0;
        return v3;
    }
    return sub_14512af20(a2, v3);
}
