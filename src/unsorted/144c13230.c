#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c13230.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c20170.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c13230(struct s_144c13230_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x82ed7fbc8826b3c3;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_144c20170(&local_28);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
