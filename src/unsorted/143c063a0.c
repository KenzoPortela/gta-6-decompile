#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c063a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c36110.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c063a0(struct s_143c063a0_0 *a1)
{
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb23102f044e65382;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_143c36110(&local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
