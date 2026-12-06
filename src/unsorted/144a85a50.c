#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a85a50.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c06b50.h"
#include "unsorted/144aad620.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a85a50(struct s_144a85a50_0 *a1)
{
    struct s_144a85a50_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9bf5426069120b2a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a85a50_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x18_64;
    local_38 = *(uint128_u *)v1;
    sub_144aad620(&local_28, &local_38, v2, v4, v3);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
