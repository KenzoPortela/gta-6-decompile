#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bca310.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1416c3ec0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bca310(struct s_144bca310_0 *a1)
{
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x88668b8df3523c56;
    }
    sub_140004b40(&g_14aad44e0);
    local_38 = *(uint128_u *)a1->f0x0_64;
    sub_1416c3ec0(&local_28, &local_38);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
