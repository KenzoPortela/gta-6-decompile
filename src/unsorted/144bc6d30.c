#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bc6d30.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1458c4630.h"

uint64_t sub_144bc6d30(struct s_144bc6d30_0 *a1)
{
    struct s_144bc6d30_32 *v1;
    uint32_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7587d23f83ff303b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc6d30_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x38_32;
    local_28 = *(uint128_u *)((void *)v1 + 40);
    local_38 = *(uint128_u *)((void *)v1 + 24);
    local_48 = *(uint128_u *)((void *)v1 + 8);
    sub_1458c4630(v1->f0x0_32, &local_48, &local_38, &local_28, v3, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
