#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144501e10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144516560.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144501e10(struct s_144501e10_0 *a1)
{
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5c2cb31b3ff34adb;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144516560(&local_28);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
