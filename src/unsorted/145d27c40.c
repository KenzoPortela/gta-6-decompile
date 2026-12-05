#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d27c40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/141b479f0.h"
#include "unsorted/144c31770.h"
#include "unsorted/145ed2150.h"

int32_t sub_145d27c40(void *a1, struct s_1413141a0_2 *a2, uint32_t a3, struct s_145ed2150_1 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint8_t local_90[89];

    *(v256_u *)&local_90[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_90[40] = 0;
    *(ptr_u *)local_90 = (void *)&g_1462f9ce8;
    *(uint32_u *)&local_90[64] = 0;
    *(uint128_u *)&local_90[48] = 0;
    *(uint128_u *)&local_90[72] = 0;
    *(uint8_t *)&local_90[88] = 255;
    v1 = sub_141314150(a2);
    v2 = (uint32_t)sub_141b479f0(local_90, &g_14aaf4008, 0, a1, a2, v1, a4, 0, 0);
    if (v2 == 0) {
        v3 = 0;
    } else if (v2 != a3) {
        sub_145ed2150(45, a4, 0);
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}
