#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c4780.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444eb070.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14526e340.h"

uint64_t sub_1444c4780(struct s_1444c4780_0 *a1)
{
    struct s_1444c4780_32 *v1;
    uint64_t v2, v3;
    struct s_145224ba0_1 *v4;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x30660c9711c55beb;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c4780_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_145224ba0_1 *)sub_14526e340(local_18);
        v1 = (struct s_1444c4780_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_18 = *(uint128_u *)v1;
    sub_1444eb070(local_18, v4);
    return sub_144d9dab0(&g_14aad44e0);
}
