#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a8de20.h"
#include "unsorted/140004b40.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144aa3f50.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a8de20(struct s_144a8de20_0 *a1)
{
    struct s_144a8de20_32 *v1;
    uint128_t v2;
    bool v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x62af3f33444ecb04;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a8de20_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    v3 = v1->f0x20_32 != 0;
    local_38 = *(uint128_u *)((void *)v1 + 16);
    local_28 = v2;
    sub_144aa45b0(&local_28, &local_38, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
