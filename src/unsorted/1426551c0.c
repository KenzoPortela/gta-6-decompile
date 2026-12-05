#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426551c0.h"
#include "unsorted/1406131f0.h"
#include "unsorted/141f94230.h"

int8_t sub_1426551c0(void *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    bool v7;
    uint64_t v8;

    for (;;) {
        if (*(uint32_u *)&g_1476d48a4 == *(uint32_u *)&g_1476d48a8) break;
        v1 = *(uint32_u *)&g_1476d48a0;
        v2 = v1 - 1;
        do {
            v3 = *(uint32_u *)&g_1476d48a4;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = *(uint32_u *)&g_1476d48a4;
            v7 = v3 == v6;
            *(uint32_u *)&g_1476d48a4 = v7 ? v4 : v6;
            if (v7) {
                v8 = (uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2;
                *(uint64_u *)a1 = *(uint64_u *)(*(uint64_u *)&g_1476d48b8 + (v8 << 3));
                *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + (v8 << 2)) = v3 + v1;
                return 1;
            }
        } while (v4 <= v5);
    }
    return 0;
}
