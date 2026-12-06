#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a85d60.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144aac8c0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a85d60(struct s_144a85d60_0 *a1)
{
    struct s_144a85d60_32 *v1;
    void *v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf8e8a410c61f68b1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a85d60_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_144aac8c0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
