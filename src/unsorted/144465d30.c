#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144465d30.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/141b760a0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144465d30(struct s_144465d30_0 *a1)
{
    uint64_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x925dae1ed40bb5a1;
    }
    sub_140004b40(&g_14aad44e0);
    local_18 = *(uint64_u *)a1->f0x0_64;
    sub_141b760a0(&local_18);
    return sub_144d9dab0(&g_14aad44e0);
}
