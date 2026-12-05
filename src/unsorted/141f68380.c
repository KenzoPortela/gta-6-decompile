#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f68380.h"
#include "unsorted/140614030.h"
#include "unsorted/144e4ba80.h"

void sub_141f68380(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint64_t v7, v9;
    int32_t v8;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_147447d00;
    v2 = v1 == 0;
    *(uint32_u *)&g_147447d00 = v2 ? 1 : v1;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_14 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_14 = v4;
            }
            v5 = *(uint32_u *)&g_147447d00;
            v6 = v5 == 0;
            *(uint32_u *)&g_147447d00 = v6 ? 1 : v5;
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        }
    }
    if (*(uint32_u *)&g_147448d08 != 256) {
        v7 = sub_144e4ba80();
        v8 = *(uint32_u *)&g_147448d08;
        v9 = (int64_t)v8 << 4;
        *(uint32_u *)&g_147448d08 = v8 + 1;
        *(uint32_u *)(g_147447d08 + v9) = a1;
        *(uint32_u *)(g_147447d0c + v9) = a2;
        *(uint64_u *)(g_147447d10 + v9) = (uint32_t)v7;
    }
    *(uint32_u *)&g_147447d00 = 0;
    return;
}
