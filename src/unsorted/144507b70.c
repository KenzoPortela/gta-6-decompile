#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144507b70.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142babf10.h"
#include "unsorted/14450f5e0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144507b70(struct s_144507b70_0 *a1)
{
    struct s_144507b70_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6462c1be6bd5b700;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144507b70_32 *)a1->f0x0_64;
    v2 = v1->f0x18_64;
    v3 = v1->f0x0_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_144510f50(v3, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
