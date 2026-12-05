#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b8bd90.h"
#include "unsorted/140324990.h"

void sub_141b8bd90(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v10;
    bool v4, v9;

    if (a3 == 0) {
        *(uint64_u *)&g_1498f86a8 = *(uint64_u *)&g_1498f86a8 + 1;
    } else {
        v1 = VCALL(a1, 9)(a1);
        *(uint64_u *)&g_1498f86b0 = *(uint64_u *)&g_1498f86b0 + v1;
        *(uint64_u *)&g_1498f8698 = *(uint64_u *)&g_1498f8698 + v1;
        v2 = *(uint64_u *)&g_1498f8690;
        while (v2 < v1) {
            v3 = *(uint64_u *)&g_1498f8690;
            v4 = v2 == v3;
            *(uint64_u *)&g_1498f8690 = v4 ? v1 : v3;
            v5 = v4 ? v2 : v3;
            if (v2 == v5) break;
            v2 = v5;
        }
        v6 = *(uint64_u *)&g_1498f86b0;
        v7 = *(uint64_u *)&g_1498f86b8;
        for (;;) {
            if (v7 >= v6) {
                return;
            }
            v8 = *(uint64_u *)&g_1498f86b8;
            v9 = v7 == v8;
            *(uint64_u *)&g_1498f86b8 = v9 ? v6 : v8;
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
