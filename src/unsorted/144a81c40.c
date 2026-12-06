#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a81c40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14007a980.h"
#include "unsorted/1410ff6f0.h"
#include "unsorted/1412e8440.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144a7f670.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"

uint64_t sub_144a81c40(struct s_144a81c40_0 *a1)
{
    struct s_144a81c40_32 *v1;
    struct s_1410ff7b0_0 *v2;
    uint64_t v3, v4, v6;
    struct s_1412e8440_0 *v5;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xde0ae69bb7dc0ec5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a81c40_32 *)a1->f0x0_64;
    v2 = (struct s_1410ff7b0_0 *)v1->f0x10_64;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_20 = v3;
    *(uint64_u *)&local_20[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1412e8440_0 *)sub_14526e340(local_20);
    }
    v6 = sub_1412e8440(v5, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
