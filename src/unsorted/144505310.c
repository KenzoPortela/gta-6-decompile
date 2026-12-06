#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144505310.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145a7d590.h"

uint64_t sub_144505310(struct s_144505310_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe602f844822a017;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_145a7d590(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
