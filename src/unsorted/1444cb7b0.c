#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444cb7b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444d2560.h"
#include "unsorted/144d9dab0.h"

void sub_1444cb7b0(struct s_1444cb7b0_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x855b62159bbe9945;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_1444d2560(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    sub_144d9dab0(&g_14aad44e0); return;
}
