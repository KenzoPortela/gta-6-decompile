#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd7dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c055a0.h"
#include "unsorted/143cdd5f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"
#include "unsorted/1452da260.h"

uint64_t sub_143cd7dc0(struct s_143cd7dc0_0 *a1)
{
    struct s_143cd7dc0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_1452da260_0 *v6;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5917eb1574e171ca;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd7dc0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1452da260_0 *)sub_14526e340(local_28);
    }
    sub_143cdd5f0(v6, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
