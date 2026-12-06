#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf3b80.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145b6a230.h"

uint64_t sub_144bf3b80(struct s_144bf3b80_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xab0564c417f0a05f;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_145b6a230(&local_28);
    *(uint64_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
