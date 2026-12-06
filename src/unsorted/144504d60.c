#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144504d60.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144513750.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144504d60(struct s_144504d60_0 *a1)
{
    uint64_t v1;
    uint8_t local_a8[144];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd3cf049d2b06083d;
    }
    sub_140004b40(&g_14aad44e0);
    memcpy(local_a8, a1->f0x0_64, 144);
    v1 = sub_1445141e0(local_a8);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
