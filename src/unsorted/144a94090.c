#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a94090.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142b78a20.h"
#include "unsorted/144a9ca90.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a94090(struct s_144a94090_0 *a1)
{
    struct s_144a94090_32 *v1;
    bool v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6f3c6ea75e7d4d13;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a94090_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    v2 = v1->f0x18_32 != 0;
    v3 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_144a9ca90(&local_38, v3 != 0, v2, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
