#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144460710.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141c3a1c0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144460710(struct s_144460710_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x739ce144d3b98ae5;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)*(uint64_u *)a1->f0x0_64;
    v1 = sub_141c3a1c0(&local_28);
    *(uint64_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
