#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14334c940.h"
#include "unsorted/140438da0.h"
#include "unsorted/141d41190.h"
#include "unsorted/144d9a260.h"

void sub_14334c940(void)
{
    void *v1, *v4, *v5, *v8;
    int32_t v2, v6;
    uint64_t v3, v7;

    v1 = *(ptr_u *)&g_1485b4f68;
    v2 = *(uint32_u *)&g_1485b4f64;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint64_u *)(v4 + 1036) = 4;
            *(uint64_u *)(v4 + 4) = 32;
            v3 = v3 + 1100;
        } while ((uint64_t)((int64_t)v2 * 1100) != v3);
    }
    *(uint32_u *)&g_1485b4f64 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_1485b4f70)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485b4f60 = 256;
    *(uint64_u *)&g_1485b4f68 = 0;
    v5 = *(ptr_u *)&g_148570358;
    v6 = *(uint32_u *)&g_148570354;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = v5 + v7;
            *(uint64_u *)(v8 + 1036) = 4;
            *(uint64_u *)(v8 + 4) = 32;
            v7 = v7 + 1100;
        } while ((uint64_t)((int64_t)v6 * 1100) != v7);
    }
    *(uint32_u *)&g_148570354 = 0;
    if (((v5 == NULL) | ((void *)v5 == &g_148570360)) == 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_148570350 = 256;
    *(uint64_u *)&g_148570358 = 0;
    return;
}
