#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bc9720.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144bed0d0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bc9720(struct s_144bc9720_0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcafd8debd7a755b7;
    }
    sub_140004b40(&g_14aad44e0);
    local_14 = *(uint32_u *)a1->f0x0_64;
    v1 = sub_144bed0d0(&local_14);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
