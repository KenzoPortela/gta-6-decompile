#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458668e0.h"

struct s_1458668e0_0 *sub_1458668e0(struct s_1458668e0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616afe0;
    a1->f0x0_8 = 0;
    *(v256_u *)((void *)a1 + 4) = v1;
    a1->f0x24_64 = 0x4120000000000000;
    return a1;
}
