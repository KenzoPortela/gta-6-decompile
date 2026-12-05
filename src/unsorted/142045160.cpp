#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142045160.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141068dd0.h"
#include "unsorted/142045120.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1464fba50::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_28 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_28, local_18);
        v2 = sub_1410695f0(local_18, 0, 3.0f, 0.0);
    }
    return v2;
}
