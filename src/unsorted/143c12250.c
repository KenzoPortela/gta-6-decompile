#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c12250.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c50.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c28920.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c12250(struct s_143c12250_0 *a1)
{
    struct s_143c12250_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd03378ef82aed379;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c12250_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_143c28920(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
