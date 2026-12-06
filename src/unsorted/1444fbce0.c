#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444fbce0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c1a1c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145c038f0.h"

uint64_t sub_1444fbce0(struct s_1444fbce0_0 *a1)
{
    struct s_1444fbce0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6b1bd1794a92be59;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fbce0_32 *)a1->f0x0_64;
    sub_145c038f0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32, v1->f0x30_32);
    return sub_144d9dab0(&g_14aad44e0);
}
