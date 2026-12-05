#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f81750.h"
#include "unsorted/140001000.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1412cbbf0.h"
#include "unsorted/144fb42c0.h"

void sub_141f81750(struct s_140178040_2 *a1, uint32_t a2)
{
    uint8_t local_38[48];

    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0;
    *(uint128_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[40] = 0;
    sub_140178040(local_38, &g_14a020cb0, a1, a2);
    sub_144fb42c0(&g_149e49798, local_38);
    return;
}
