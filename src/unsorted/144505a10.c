#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144505a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144513000.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144505a10(struct s_144505a10_0 *a1)
{
    void *v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa99ae56f6f8c13ab;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 8);
    sub_144513000(*(uint8_t *)v1, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
