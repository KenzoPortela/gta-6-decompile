#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c028a0.h"

void sub_141c028a0(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v10;
    bool v4, v9;

    if (a3 == 0) {
        *(uint64_u *)&g_149a62310 = *(uint64_u *)&g_149a62310 + 1;
    } else {
        v1 = VCALL(a1, 9)(a1);
        *(uint64_u *)&g_149a62318 = *(uint64_u *)&g_149a62318 + v1;
        *(uint64_u *)&g_149a62300 = *(uint64_u *)&g_149a62300 + v1;
        v2 = *(uint64_u *)&g_149a622f8;
        while (v2 < v1) {
            v3 = *(uint64_u *)&g_149a622f8;
            v4 = v2 == v3;
            *(uint64_u *)&g_149a622f8 = v4 ? v1 : v3;
            v5 = v4 ? v2 : v3;
            if (v2 == v5) break;
            v2 = v5;
        }
        v6 = *(uint64_u *)&g_149a62318;
        v7 = *(uint64_u *)&g_149a62320;
        for (;;) {
            if (v7 >= v6) {
                return;
            }
            v8 = *(uint64_u *)&g_149a62320;
            v9 = v7 == v8;
            *(uint64_u *)&g_149a62320 = v9 ? v6 : v8;
            v10 = v9 ? v7 : v8;
            if (v7 != v10) {
                v7 = v10;
            } else {
                break;
            }
        }
    }
    return;
}
