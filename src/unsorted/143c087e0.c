#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c087e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c32970.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c087e0(struct s_143c087e0_0 *a1)
{
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3197b0f710d26128;
    }
    sub_140004b40(&g_14aad44e0);
    local_38 = *(uint128_u *)a1->f0x0_64;
    sub_143c32970(&local_28, &local_38);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
