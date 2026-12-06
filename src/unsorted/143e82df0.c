#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e82df0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143eb8aa0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e82df0(struct s_143e82df0_0 *a1)
{
    void *v1;
    struct s_140aeb590_16 *v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1af16a33f5e8ca9a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 24);
    local_38 = *(uint128_u *)(v1 + 8);
    v2 = (struct s_140aeb590_16 *)sub_143eb8aa0(*(uint64_u *)v1, &local_38, &local_28);
    *(ptr_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
