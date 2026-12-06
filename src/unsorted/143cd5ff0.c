#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cd5ff0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1417ca540.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143cd5ff0(struct s_143cd5ff0_0 *a1)
{
    struct s_143cd5ff0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x395269f19e3f424e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd5ff0_32 *)a1->f0x0_64;
    sub_1417ca540(v1->f0x0_64, v1->f0x8_32 != 0, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32);
    return sub_144d9dab0(&g_14aad44e0);
}
