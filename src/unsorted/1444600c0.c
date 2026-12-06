#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444600c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141580e80.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444600c0(struct s_1444600c0_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf5b05e48c919637e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_141580e80();
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
