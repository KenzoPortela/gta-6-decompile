#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b2f910.h"
#include "unsorted/1405510d0.h"
#include "unsorted/140785000.h"
#include "unsorted/144d9a260.h"

void sub_145b2f910(void)
{
    uint64_t v1, v2;

    sub_145b2f9b0(*(uint64_u *)&g_1499fd250, *(uint16_u *)&g_1499fd25a);
    *(uint64_u *)&g_1499fd250 = 0;
    *(uint32_u *)&g_1499fd258 = 0;
    sub_145b2f9b0(*(uint64_u *)&g_1499fd260, *(uint16_u *)&g_1499fd26a);
    *(uint64_u *)&g_1499fd260 = 0;
    *(uint32_u *)&g_1499fd268 = 0;
    v1 = *(uint64_u *)&g_1499fd230;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1499fd230 = 0;
    *(uint32_u *)&g_1499fd238 = 0;
    v2 = *(uint64_u *)&g_1499fd220;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1499fd220 = 0;
    *(uint32_u *)&g_1499fd228 = 0;
    return;
}

void sub_145b2f9b0(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 18) != 0) {
            v3 = *(uint64_u *)(v2 + 8);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        v1 = v1 + 64;
        if ((uint64_t)a2 << 6 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
