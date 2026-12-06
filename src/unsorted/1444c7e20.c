#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c7e20.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444dfb60.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444c7e20(struct s_1444c7e20_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8f32d78f7bc2ca1d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 56);
    local_38 = *(uint128_u *)v1;
    sub_1444dfb60(&local_38, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
