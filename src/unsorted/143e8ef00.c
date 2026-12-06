#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e8ef00.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143e9a100.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e8ef00(struct s_143e8ef00_0 *a1)
{
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3d5e3d9c92683648;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_143e9a100(&local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
