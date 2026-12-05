#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145886610.h"
#include "unsorted/142475aa0.h"

void *sub_145886610(uint64_t a1, uint64_t a2)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4;
    bool v5;

    v1 = *(ptr_u *)&g_1475e7028;
    for (;;) {
        v2 = (void *)((a2 - 1 + (uint64_t)v1) & -a2);
        v3 = (uint64_t)v2 + a1;
        if (v3 > *(uint64_u *)&g_1475e7020 + 0x10000) break;
        v4 = *(uint64_u *)&g_1475e7028;
        v5 = (uint64_t)v1 == v4;
        *(uint64_u *)&g_1475e7028 = v5 ? v3 : v4;
        v6 = (void *)(v5 ? (uint64_t)v1 : v4);
        if (v1 == v6) {
            return v2;
        }
        v1 = v6;
    }
    __trap("bp");
}
