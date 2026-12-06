#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c10f60.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c29b20.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c10f60(struct s_143c10f60_0 *a1)
{
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x800acb87a9587917;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_143c29b20(&local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
