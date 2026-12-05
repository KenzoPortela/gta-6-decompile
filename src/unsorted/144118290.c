#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144118290.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/14015aa60.h"
#include "unsorted/140a6daa0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f9fd70.h"

void sub_144118290(struct s_144118290_0 *a1)
{
    struct s_144118290_32 *v1;
    struct s_144118290_33 *v2;
    uint32_t v3, v5, v7, v11;
    int32_t v4;
    uint64_t v6, v9, v10;
    void *v8;

    sub_140004b40(&g_1499ab378);
    v1 = (struct s_144118290_32 *)sub_144fa0d70(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140a6daa0(v1->f0x10_32) != 0) {
            sub_144d9dab0(&g_1499ab378); return;
        }
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = *(uint32_u *)&g_1499ab780;
    if (v4 < 1) {
        sub_144d9dab0(&g_1499ab378); return;
    }
    v5 = v3 & 0x1ffff;
    v6 = (int64_t)v4 << 2;
    v7 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v8 = (void *)g_1499ab398;
    v9 = v6;
    while (*(uint32_u *)v8 != v7) {
        if (v9 == 4) {
            sub_144d9dab0(&g_1499ab378); return;
        }
        v8 = v8 + 4;
        v9 = v9 - 4;
    }
    if ((uint64_t)v8 == v6 + (uint64_t)g_1499ab398) {
        sub_144d9dab0(&g_1499ab378); return;
    }
    v10 = (uint64_t)v8 + 0xfffffffeb6654c68;
    if ((uint32_t)(~v10 >> 2) == 0) {
        sub_144d9dab0(&g_1499ab378); return;
    }
    v11 = v4 - 1;
    *(uint32_u *)&g_1499ab780 = v11;
    *(uint32_u *)(g_1499ab398 + ((int64_t)(int32_t)(uint32_t)(v10 >> 2) << 2)) = *(uint32_u *)(g_1499ab398 + ((uint64_t)v11 << 2));
    sub_144d9dab0(&g_1499ab378); return;
}
