#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c0c970.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c2dc60.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143c0c970(struct s_143c0c970_0 *a1)
{
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xea6b439c08e995b1;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143c2dc60(&local_28, *(uint32_u *)a1->f0x0_64);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
