#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bd4450.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c055a0.h"
#include "unsorted/144be55b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"

uint64_t sub_144bd4450(struct s_144bd4450_0 *a1)
{
    struct s_144bd4450_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_144be55b0_0 *v6;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3ae77c56acc848de;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bd4450_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_144be55b0_0 *)sub_14526e340(local_20);
    }
    sub_144be55b0(v6, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v3 != 0), v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
