#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c19fe0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c1e2f0.h"
#include "unsorted/144d9dab0.h"

void sub_143c19fe0(struct s_143c19fe0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xec7d28323e8ff56;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 8);
    v2 = sub_143c1e2f0(*(uint32_u *)v1, &local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
