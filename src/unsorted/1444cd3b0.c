#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444cd3b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145c1c9b0.h"

uint64_t sub_1444cd3b0(struct s_1444cd3b0_0 *a1)
{
    struct s_145c1c9b0_16 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x89ed4e3ceb6addbd;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_145c1c9b0_16 *)sub_145c1c9b0(*(uint32_u *)a1->f0x0_64);
    *(ptr_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
