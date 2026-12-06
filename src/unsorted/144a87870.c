#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a87870.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14213c340.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a87870(struct s_144a87870_0 *a1)
{
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbe922981c1d5da4d;
    }
    sub_140004b40(&g_14aad44e0);
    sub_14213c340(&local_28, *(uint32_u *)a1->f0x0_64);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
