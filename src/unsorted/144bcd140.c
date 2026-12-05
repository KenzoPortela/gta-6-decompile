#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bcd140.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/142145610.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

void sub_144bcd140(struct s_144bcd140_0 *a1)
{
    uint64_t local_30;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf70da920004908ba;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_142145610(&local_30, &local_28);
    *(uint64_u *)a1->f0x8_64 = local_30;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
