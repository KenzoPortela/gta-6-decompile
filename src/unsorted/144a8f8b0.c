#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a8f8b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144aa1f90.h"
#include "unsorted/144d9dab0.h"

void sub_144a8f8b0(struct s_144a8f8b0_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6a27f4c73c40c1a5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 16);
    local_38 = *(uint128_u *)v1;
    sub_144aa1f90(&local_38, &local_28);
    sub_144d9dab0(&g_14aad44e0);
    return;
}
