#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e709e0.h"
#include "unsorted/1413b79e0.h"
#include "unsorted/141a26300.h"
#include "unsorted/141a26380.h"
#include "unsorted/141b5cb70.h"
#include "unsorted/141b5ccc0.h"
#include "unsorted/142114c30.h"

uint64_t sub_145e709e0(struct s_141b5cb70_0 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_30;
    uint32_t local_24;

    sub_141b5cb70(a1, &local_30, 0x4773df0e, 0, 0, 0xbf800000);
    v1 = local_30;
    local_24 = 0;
    *(uint64_u *)&g_149e48c20 = v1;
    sub_141b5ccc0(a1, &local_30, 0xe0801dd3, 0, &local_24);
    v2 = local_30;
    local_24 = 0;
    *(uint64_u *)&g_149e48c28 = v2;
    sub_141b5ccc0(a1, &local_30, 0x89a06240, 0, &local_24);
    v3 = local_30;
    *(uint64_u *)&g_149e48c30 = v3;
    return v3;
}
