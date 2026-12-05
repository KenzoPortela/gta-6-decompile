#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebb9b0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1409d9030.h"
#include "unsorted/141d33520.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/144d9a260.h"

void sub_145ebb9b0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_1477d8d94;
    if (v1 <= 14) {
        v2 = (uint64_t)v1 << 4;
        for (;;) {
            *(uint128_u *)(g_1477d8d98 + v2) = 0;
            if (v2 == 224) {
                *(uint32_u *)&g_1477d8d94 = 15;
                return;
            }
            v2 = v2 + 16;
        }
    }
    if (v1 == 15) {
        *(uint32_u *)&g_1477d8d94 = 15;
        return;
    }
    v3 = 0;
    do {
        *(uint32_u *)(g_1477d8e8c + v3) = 0;
        v4 = v3 + (uint64_t)g_1477d8e90;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(g_1477d8e88 + v3) = 0;
        *(uint64_u *)v4 = 0;
        v3 = v3 + 16;
    } while (((uint64_t)v1 << 4) - 240 != v3);
    *(uint32_u *)&g_1477d8d94 = 15;
    return;
}
