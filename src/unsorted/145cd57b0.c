#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd57b0.h"
#include "unsorted/14047c8a0.h"
#include "unsorted/140cba630.h"
#include "unsorted/1417bd7f0.h"
#include "unsorted/1428fced0.h"
#include "unsorted/14501f4a0.h"

void sub_145cd57b0(uint64_t a1)
{
    struct s_140cc26b0_3 *v1;
    struct s_140cc26b0_3 *v2;
    uint8_t local_a6[14];
    uint128_t local_98;
    uint8_t local_80[37];

    *(uint64_u *)local_80 = a1;
    *(uint64_u *)&local_80[8] = 16;
    *(uint128_u *)&local_80[16] = 0;
    *(uint64_u *)&local_80[29] = 0;
    sub_14501f4a0(local_a6, 2, 1, 1, 1, 0, 0, 1, 1);
    v1 = *(ptr_u *)&g_147b95760;
    local_98 = 0;
    *(uint64_u *)&g_147b95760 = sub_140cc24a0(0, 0, v1, local_a6, &local_98, local_80, 2, 1, 256);
    sub_14501f4a0(local_a6, 2, 1, 1, 1, 0, 0, 1, 1);
    v2 = *(ptr_u *)&g_147b95768;
    local_98 = 0;
    *(uint64_u *)&g_147b95768 = sub_140cc24a0(0, 0, v2, local_a6, &local_98, local_80, 2, 1, 256);
    return;
}
