#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14445e410.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145e52510.h"

uint64_t sub_14445e410(struct s_14445e410_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xca4d7c2f8db34762;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_145e52510(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
