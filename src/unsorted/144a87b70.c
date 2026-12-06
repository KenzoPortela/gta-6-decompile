#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a87b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144aa9990.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"

uint64_t sub_144a87b70(struct s_144a87b70_0 *a1)
{
    struct s_144a87b70_32 *v1;
    uint64_t v2, v3;
    struct s_144aa9990_1 *v4;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4bfa2ee339598764;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a87b70_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144aa9990_1 *)sub_14526e340(local_20);
    }
    sub_144aa9990(local_20, v4);
    *(uint128_u *)a1->f0x8_64 = *(uint128_u *)local_20;
    return sub_144d9dab0(&g_14aad44e0);
}
