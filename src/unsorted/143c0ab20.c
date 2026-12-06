#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c0ab20.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c0a2b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145daaf30.h"

uint64_t sub_143c0ab20(struct s_143c0ab20_0 *a1)
{
    struct s_143c0ab20_32 *v1;
    void *v2, *v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe85eaeba0c025659;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0ab20_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x18_64;
    v3 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_145daaf30(&local_28, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
