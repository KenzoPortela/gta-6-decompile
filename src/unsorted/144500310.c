#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144500310.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144517720.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144500310(struct s_144500310_0 *a1)
{
    uint64_t local_20;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7ed12aa35aefa0c9;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144517720(&local_20, *(uint8_t *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = local_20;
    return sub_144d9dab0(&g_14aad44e0);
}
