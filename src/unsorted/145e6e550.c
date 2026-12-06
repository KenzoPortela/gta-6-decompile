#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6e550.h"
#include "unsorted/1413b79e0.h"
#include "unsorted/141b5cb70.h"
#include "unsorted/141b5ccc0.h"
#include "unsorted/142112260.h"
#include "unsorted/1421122c0.h"
#include "unsorted/144795490.h"

uint64_t sub_145e6e550(struct s_141b5cb70_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint32_t local_24;

    sub_141b5cb70(a1, &local_30, 0x990d9caf, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e482f0 = local_30;
    sub_141b5cb70(a1, &local_30, 0xd98f3b36, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e482f8 = local_30;
    sub_141b5cb70(a1, &local_30, 0x1dde7def, 0, 0, 0xbf800000);
    v1 = local_30;
    local_24 = 0;
    *(uint64_u *)&g_149e48300 = v1;
    sub_141b5ccc0(a1, &local_30, 0x85ca3dc9, 0, &local_24);
    v2 = local_30;
    *(uint64_u *)&g_149e48308 = v2;
    return v2;
}
