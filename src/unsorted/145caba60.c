#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145caba60.h"
#include "unsorted/140006180.h"
#include "unsorted/140cd72b0.h"
#include "unsorted/141ad0ef0.h"
#include "unsorted/142471420.h"
#include "unsorted/142475aa0.h"

void sub_145caba60(void)
{
    int64_t v1, v2;
    bool v3;
    uint64_t local_10;

    *(uint64_u *)&g_1475df298 = sub_141ad0ef0(sub_142481e90, &g_1475df298, 0x8000, 1, 0xffffffff, 0xee295129, 0);
    v1 = *(uint64_u *)&g_1475e0e78;
    local_10 = v1;
    for (;;) {
        if (v1 < 0) {
            if ((uint8_t)sub_1400062d0(&g_1475e0e78, 1, &local_10) != 0) break;
            v1 = local_10;
        } else {
            v2 = *(uint64_u *)&g_1475e0e78;
            v3 = v1 == v2;
            *(uint64_u *)&g_1475e0e78 = v3 ? v1 + 4294967296 : v2;
            v1 = v3 ? v1 : v2;
            if (local_10 == (uint64_t)v1) break;
            local_10 = v1;
        }
    }
    return;
}
