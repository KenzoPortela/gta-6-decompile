#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6e450.h"
#include "unsorted/1403dfdb0.h"
#include "unsorted/141347640.h"
#include "unsorted/1413b79e0.h"
#include "unsorted/141b5cb70.h"
#include "unsorted/141b5ccc0.h"
#include "unsorted/144795490.h"

uint64_t sub_145e6e450(struct s_141b5cb70_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_38;
    uint32_t local_2c;

    sub_141b5cb70(a1, &local_38, 0xafed3fcd, 0, 1, 0xbf800000);
    *(uint64_u *)&g_149e482c8 = local_38;
    sub_141b5cb70(a1, &local_38, 0x73e1e878, 0, 1, 0x3f800000);
    *(uint64_u *)&g_149e482d0 = local_38;
    sub_141b5cb70(a1, &local_38, 0xa33bf754, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e482d8 = local_38;
    sub_141b5cb70(a1, &local_38, 0xf89f61cd, 0, 0, 0);
    v1 = local_38;
    local_2c = 0;
    *(uint64_u *)&g_149e482e0 = v1;
    sub_141b5ccc0(a1, &local_38, 0x7a0551c4, 0, &local_2c);
    v2 = local_38;
    *(uint64_u *)&g_149e482e8 = v2;
    return v2;
}
