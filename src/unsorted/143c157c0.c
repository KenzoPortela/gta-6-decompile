#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c157c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c24ab0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c157c0(struct s_143c157c0_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9f697509df5dbd25;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 16);
    local_38 = *(uint128_u *)v1;
    sub_143c24ab0(&local_38, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
