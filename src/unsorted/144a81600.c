#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a81600.h"
#include "unsorted/140004b40.h"
#include "unsorted/140291a00.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144ab5e70.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a81600(struct s_144a81600_0 *a1)
{
    struct s_144a81600_32 *v1;
    bool v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x13a896288a231261;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a81600_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    v2 = v1->f0x18_32 != 0;
    local_38 = *(uint128_u *)v1;
    sub_144ab5e70(&local_38, v2, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
