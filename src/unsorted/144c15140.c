#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c15140.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406382f0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c15140(struct s_144c15140_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x968c1eca47202cf2;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_1406382f0(*(uint8_t *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
