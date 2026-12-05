#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f77ec0.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144faf710.h"

void sub_141f77ec0(void)
{
    uint8_t v1, v5, v9;
    uint64_t v2, v7;
    uint32_t v3, v4;
    void *v6, *v8;
    int64_t v10, v11, v12;

    sub_140004b40(&g_14760e180);
    if (*(uint8_t *)&g_14760e1e0 != 1) {
        sub_144d9dab0(&g_14760e180); return;
    }
    v1 = *(uint8_t *)&g_14760e1d8;
    v2 = (uint32_t)v1 << 4;
    v3 = *(uint32_u *)(g_14760e1a4 + v2);
    if (v3 == 0) {
        v4 = v1;
        v5 = v1;
    } else {
        v6 = *(ptr_u *)(g_14760e1a8 + v2);
        v7 = 0;
        do {
            v8 = v6 + v7;
            sub_144fb0330(*(uint64_u *)v8, *(uint64_u *)(v8 + 16), *(uint64_u *)(v8 + 24));
            v7 = v7 + 32;
        } while ((uint64_t)v3 << 5 != v7);
        v9 = *(uint8_t *)&g_14760e1d8;
        v4 = v9;
        v5 = v9;
    }
    *(uint32_u *)(g_14760e1a4 + (v4 << 4)) = 0;
    v10 = (uint32_t)v5 + 1;
    v11 = *(int32_u *)&g_14760e1d0;
    v12 = v10 / v11;
    if ((int32_t)v12 != v12) __trap("de");
    *(uint8_t *)&g_14760e1d8 = v10 % v11;
    sub_144d9dab0(&g_14760e180); return;
}
