#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf8600.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1418af5e0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c055a0.h"
#include "unsorted/144c03ee0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"

uint64_t sub_144bf8600(struct s_144bf8600_0 *a1)
{
    struct s_144bf8600_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_1418af6c0_0 *v6;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa2b82b1aa25ed1fd;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf8600_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1418af6c0_0 *)sub_14526e340(local_20);
    }
    sub_144c03ee0(v6, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
