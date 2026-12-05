#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453bb680.h"
#include "unsorted/140303030.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/1453bb6f0.h"
#include "unsorted/1456d5c80.h"

void sub_1453bb680(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    struct s_1453bb6f0_0 *v6;

    v1 = *(uint32_u *)&g_149df791c;
    if (v1 >= a1) {
        *(uint32_u *)&g_149df791c = a1;
        return;
    }
    if (*(uint32_u *)&g_149df7918 >= a1) {
        v2 = v1;
    } else {
        sub_1456d5c80(a1);
        v2 = *(uint32_u *)&g_149df791c;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_149df791c = a1;
        return;
    }
    v3 = a1;
    v4 = v2;
    v5 = (v4 << 1) + (v4 << 2);
    v6 = (struct s_1453bb6f0_0 *)(*(uint64_u *)&g_149df7920 + v5);
    v7 = (v3 << 1) + (v3 << 2) - v5;
    do {
        if (v6 != NULL) {
            sub_1453bb6f0(v6);
        }
        v6 = (void *)v6 + 6;
        v7 = v7 - 6;
    } while (v7 != 0);
    *(uint32_u *)&g_149df791c = a1;
    return;
}
