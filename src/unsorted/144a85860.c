#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a85860.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144aadda0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a85860(struct s_144a85860_0 *a1)
{
    struct s_144a85860_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1d4245553d40c914;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a85860_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v3 = sub_144aadda0(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
