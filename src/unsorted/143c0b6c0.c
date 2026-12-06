#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c0b6c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c2e740.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c0b6c0(struct s_143c0b6c0_0 *a1)
{
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8f9a393434bd93ef;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_143c2e740(&local_38, &local_28);
    *(uint128_u *)a1->f0x8_64 = local_38;
    return sub_144d9dab0(&g_14aad44e0);
}
