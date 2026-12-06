#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445008c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14581f010.h"

uint64_t sub_1445008c0(struct s_1445008c0_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2f1b8a9b5e1ce8e1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_14581f010(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
