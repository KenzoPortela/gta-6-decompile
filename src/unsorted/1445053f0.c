#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445053f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c91500.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144513720.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1445053f0(struct s_1445053f0_0 *a1)
{
    struct s_1445053f0_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbef45d465f8523f;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1445053f0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144513720(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
