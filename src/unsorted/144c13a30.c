#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c13a30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c1f1e0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c13a30(struct s_144c13a30_0 *a1)
{
    void *v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfd99eb6f2171efea;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 32);
    local_38 = *(uint128_u *)(v1 + 16);
    local_58 = *(uint128_u *)v1;
    sub_144c1f1e0(&local_48, &local_58, &local_38, &local_28);
    *(uint128_u *)a1->f0x8_64 = local_48;
    return sub_144d9dab0(&g_14aad44e0);
}
