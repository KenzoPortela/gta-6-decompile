#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a83230.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144ab2470.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a83230(struct s_144a83230_0 *a1)
{
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x516cca3a3fb37dc3;
    }
    sub_140004b40(&g_14aad44e0);
    local_38 = *(uint128_u *)a1->f0x0_64;
    sub_144ab2470(&local_28, &local_38);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
