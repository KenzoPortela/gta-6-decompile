#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e88b70.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143eaef00.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e88b70(struct s_143e88b70_0 *a1)
{
    struct s_143e88b70_32 *v1;
    void *v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc10b2518dedec47c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e88b70_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_143eaef00(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
