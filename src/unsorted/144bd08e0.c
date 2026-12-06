#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bd08e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140440d80.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/144be77f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"

uint64_t sub_144bd08e0(struct s_144bd08e0_0 *a1)
{
    struct s_144bd08e0_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4, v5, v7;
    struct s_140440d80_0 *v6;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8346923f030c85ba;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bd08e0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = *(uint128_u *)((void *)v1 + 16);
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_48 = v4;
    *(uint64_u *)&local_48[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_140440d80_0 *)sub_14526e340(local_48);
    }
    local_38 = v3;
    v7 = sub_144be77f0(v6, &local_38, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
