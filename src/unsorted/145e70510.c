#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e70510.h"
#include "unsorted/1413b79e0.h"
#include "unsorted/141b5cb70.h"
#include "unsorted/141b5ccc0.h"
#include "unsorted/141bcf780.h"
#include "unsorted/142114af0.h"
#include "unsorted/14479eb00.h"

uint64_t sub_145e70510(struct s_141b5cb70_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_28;
    uint32_t local_1c;

    sub_141b5cb70(a1, &local_28, 0xbcdb2d9e, 0, 1, 0xbf800000);
    v1 = local_28;
    local_1c = 0;
    *(uint64_u *)&g_149e48b30 = v1;
    sub_141b5ccc0(a1, &local_28, 0xb9cfbd15, 0, &local_1c);
    *(uint64_u *)&g_149e48b50 = local_28;
    sub_141bcf780(a1, &local_28, 0x277eaf6a, 0, 0, 0);
    v2 = local_28;
    *(uint64_u *)&g_149e48b58 = v2;
    return v2;
}
