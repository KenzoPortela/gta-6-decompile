#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c19570.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c1ef60.h"
#include "unsorted/144d9dab0.h"

void sub_143c19570(struct s_143c19570_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x454974ad8f840a43;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 8);
    sub_143c1ef60(&local_38, *(uint32_u *)v1, &local_28);
    *(uint128_u *)a1->f0x8_64 = local_38;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
