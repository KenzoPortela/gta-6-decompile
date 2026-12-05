#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ec270.h"
#include "unsorted/1432c0e30.h"

int8_t sub_1432ec270(uint32_t a1, void *a2)
{
    uint32_t v1, v4;
    void *v2, *v3;
    uint64_t v5;

    v1 = *(uint32_u *)&g_1485662cc;
    if (v1 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1485662d0;
    v3 = v2;
    do {
        v4 = *(uint32_u *)v3;
        v5 = 0;
        do {
            if (*(uint32_u *)(a2 + v5) == v4) {
                return 1;
            }
            v5 = v5 + 4;
        } while ((uint64_t)a1 << 2 != v5);
        v3 = v3 + 4;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 2));
    return 0;
}
