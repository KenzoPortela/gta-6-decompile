#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b1e20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/14015aa60.h"
#include "unsorted/144d9dab0.h"

void sub_1420b1e20(void *a1)
{
    bool v1;
    uint32_t v2, v4, v9, v11;
    struct s_1420b1e20_32 *v3;
    int32_t v5;
    uint64_t v6, v8;
    void *v7;
    struct s_1420b1e20_33 *v10;

    sub_140004b40(&g_1499ab378);
    v1 = a1 == NULL;
    if (v1) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v5 = *(uint32_u *)&g_1499ab780;
    if (v5 >= 1) {
        v6 = (int64_t)v5 << 2;
        v7 = (void *)g_1499ab398;
        v8 = v6;
        do {
            if (*(uint32_u *)v7 != v2) goto continue_1420b1e8c;
            if ((uint64_t)v7 == v6 + (uint64_t)g_1499ab398) break;
            if (v5 <= 249 && (((uint64_t)v7 + 0xfffffffeb6654c68) & 0x3fffffffc) == 0x3fffffffc) goto L_1420b1e9e;
            sub_144d9dab0(&g_1499ab378); return;
        continue_1420b1e8c:
            v7 = v7 + 4;
            v8 = v8 - 4;
        } while (v8 != 0);
        if (v5 > 249) {
            sub_144d9dab0(&g_1499ab378); return;
        }
    }
L_1420b1e9e:
    *(uint32_u *)&g_1499ab780 = v5 + 1;
    if (v1) {
        v9 = 0x1ffff;
    } else {
        v10 = *(ptr_u *)&g_14abbe2e8;
        v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    *(uint32_u *)(g_1499ab398 + ((int64_t)v5 << 2)) = v9;
    sub_144d9dab0(&g_1499ab378); return;
}
