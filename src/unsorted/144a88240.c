#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a88240.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142e0f620.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a88240(struct s_144a88240_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x48218a70ba2b8590;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_142e10dd0(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
