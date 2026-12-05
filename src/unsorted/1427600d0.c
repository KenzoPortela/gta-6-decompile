#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427600d0.h"
#include "unsorted/140669c00.h"
#include "unsorted/1427202f0.h"

uint64_t sub_1427600d0(void *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    uint128_t v3;

    v1 = *(uint32_u *)&g_14ab5cc14;
    if (v1 >= *(uint32_u *)&g_14ab5cc10) {
        v2 = v1;
    } else {
        v3 = *(uint128_t *)a1;
        v4 = v1 + 1;
        v5 = (uint64_t)v1 << 5;
        *(uint32_u *)&g_14ab5cc14 = v4;
        *(uint128_t *)(g_14ab5cc20 + v5) = v3;
        *(uint32_u *)(g_14ab5cc30 + v5) = a2;
        if (v1 > 5) {
            v2 = v1;
        } else {
            *(uint32_u *)(g_148fe6e78 + (uint64_t)v4 * 40) = a2;
            v2 = (uint64_t)v4 * 5;
        }
    }
    return v2;
}
