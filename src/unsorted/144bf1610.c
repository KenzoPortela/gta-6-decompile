#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bf1610.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145e90120.h"

uint64_t sub_144bf1610(struct s_144bf1610_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x18fa57490f9bd54c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_145e90120(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
