#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425f5530.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140084350.h"
#include "unsorted/1402665b0.h"
#include "unsorted/144fd4750.h"

void sub_1425f5530(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3;
    uint32_t v4, v10;
    uint64_t v5, v6;
    struct s_1425f5530_32 *v7;
    uint8_t v8;
    struct s_1425f5530_33 *v9;

    v1 = *(uint32_u *)&g_1499f704c;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = (v3 > a2) + (uint32_t)v2;
    if (v4 == 0) {
        return;
    }
    v5 = ((int64_t)((v3 >= a2 ? a2 : v3) + v2 * a2) << 3) + *(uint64_u *)&g_1499f7050;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + v6);
        v8 = v7->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)v7 - v9->f0x0_64) / v9->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v8 << 4)) + ((uint64_t)(v10 >> 5) << 2)) >> (v10 & 0x1f)) & 1) {
            sub_144fd4750(v7);
        }
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    return;
}
