#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c5780.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444e1ea0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444c5780(struct s_1444c5780_0 *a1)
{
    void *v1;
    uint128_t local_48;
    uint8_t local_38[32];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb18f2271e4eb8abe;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    *(v256_u *)local_38 = *(v256_u *)(v1 + 16);
    local_48 = *(uint128_u *)v1;
    sub_1444e80a0(&local_48, local_38);
    return sub_144d9dab0(&g_14aad44e0);
}
