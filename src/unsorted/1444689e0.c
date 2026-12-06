#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444689e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1419309f0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142b78a20.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444689e0(struct s_1444689e0_0 *a1)
{
    struct s_1444689e0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3deea2cba50e6493;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444689e0_32 *)a1->f0x0_64;
    sub_1419309f0(v1->f0x0_64, v1->f0x10_32, v1->f0x18_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
