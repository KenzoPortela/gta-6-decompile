#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d38c30.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140a10490.h"
#include "unsorted/140f7bd90.h"
#include "unsorted/1412879e0.h"
#include "unsorted/14165d4b0.h"
#include "unsorted/141e86c50.h"
#include "unsorted/143193b50.h"
#include "unsorted/1453d3ce0.h"

int32_t sub_145d38c30(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6;
    struct s_145d38c30_32 *v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;

    v1 = sub_1453d3ce0(&g_1480093f8, a1, 0);
    local_20 = 0;
    local_28 = 49;
    v2 = sub_1412879e0(a1, 0x28eba0, &local_28, &local_20);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145d38c30_32 *)local_20;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_28 = 49;
            v6 = sub_14165d4b0(sub_143193b50, v3->f0x0_32, &local_28, v5, 1, 1, 20, &g_1480093f8, v4);
            v2 = sub_140a10490(*(uint64_u *)&g_148009450, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    return v2;
}
