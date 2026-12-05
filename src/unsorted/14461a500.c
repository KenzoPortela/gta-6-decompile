#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14461a500.h"
#include "unsorted/1404caea0.h"
#include "unsorted/144d9a260.h"

void sub_14461a500(void)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5, v6, v7, v8;
    bool v9;

    v1 = *(uint64_u *)&g_149e384c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
        *(uint64_u *)&g_149e384c0 = 0;
    }
    v2 = *(uint32_u *)&g_149e384c8;
    if (v2 == 0) {
        return;
    }
    if (*(uint32_u *)&g_149e384cc == *(uint32_u *)&g_149e384d0) {
        return;
    }
    v3 = v2;
    for (;;) {
        do {
            v4 = *(uint32_u *)&g_149e384cc;
            v5 = v4 + 1;
            v6 = v3 - 1;
            v7 = *(uint32_u *)(*(uint64_u *)&g_149e384d8 + ((uint64_t)(v4 & v6) << 2));
            if (v7 != v5) continue;
            v8 = *(uint32_u *)&g_149e384cc;
            v9 = v4 == v8;
            *(uint32_u *)&g_149e384cc = v9 ? v5 : v8;
            if (v9) {
                *(uint32_u *)(*(uint64_u *)&g_149e384d8 + ((uint64_t)((uint32_t)(v9 ? (uint64_t)v4 : (uint64_t)v8) & v6) << 2)) = v4 + (uint32_t)v3;
                break;
            }
        } while (v5 <= v7);
        if (*(uint32_u *)&g_149e384cc == *(uint32_u *)&g_149e384d0) break;
        v3 = *(uint32_u *)&g_149e384c8;
    }
    return;
}
