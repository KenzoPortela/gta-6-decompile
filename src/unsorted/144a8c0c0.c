#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a8c0c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144aa5ef0.h"
#include "unsorted/144d9dab0.h"

void sub_144a8c0c0(struct s_144a8c0c0_0 *a1)
{
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xeca8ab6ac51aef1f;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_144aa5ef0(&local_28);
    sub_144d9dab0(&g_14aad44e0);
    return;
}
