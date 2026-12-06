#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb6e30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401035c0.h"
#include "unsorted/14080cbd0.h"
#include "unsorted/141c82a90.h"
#include "unsorted/14262dd60.h"
#include "unsorted/1457d1ec0.h"

uint64_t sub_145cb6e30(void)
{
    struct s_145cb6e30_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a922bd8;
    if (v1->f0x14_32 == 0) {
        v2 = sub_1457d1ec0(&g_1468beca8, 1, 223, 0x2279542b);
    } else {
        v2 = sub_141c82a90(v1, &g_1476bca58);
    }
    *(uint32_u *)&g_1476bca60 = 0;
    return v2;
}
