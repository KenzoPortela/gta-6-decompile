#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428cb380.h"
#include "unsorted/1412c5630.h"
#include "unsorted/1428c63c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/145b32780.h"

void sub_1428cb380(void)
{
    void *v1, *v4, *v5;
    int32_t v2;
    uint64_t v3, v6, v7;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_1478f5ec8;
    v2 = *(uint32_u *)&g_1478f5ec4;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 20) = 0;
            v5 = v4 + 24;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 16) = 0;
            *(uint64_u *)v5 = 0;
            sub_144fb0750(*(uint64_u *)v4);
            v3 = v3 + 32;
        } while ((uint64_t)((int64_t)v2 << 5) != v3);
        v1 = *(ptr_u *)&g_1478f5ec8;
    }
    *(uint32_u *)&g_1478f5ec4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    v7 = *(uint64_u *)&g_14693a278;
    *(uint64_u *)&g_1478f5ec8 = 0;
    *(uint32_u *)&g_1478f5ec0 = 0;
    if (v7 != -1) {
        local_20 = 0;
        sub_1428c7230(&local_20);
        sub_145b32780(*(uint64_u *)&g_14693a278); return;
    }
    return;
}
