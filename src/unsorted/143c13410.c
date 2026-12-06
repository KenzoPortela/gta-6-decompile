#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c13410.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402bc5b0.h"
#include "unsorted/142083540.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c13410(struct s_143c13410_0 *a1)
{
    struct s_143c13410_32 *v1;
    uint64_t v2;
    bool v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x30b8eea2e700ceef;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c13410_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_142083540(&local_28, v2, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
