#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c99540.h"
#include "unsorted/140004b40.h"
#include "unsorted/140176120.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1403df190.h"
#include "unsorted/140e78c00.h"
#include "unsorted/144d9dab0.h"

void sub_141c99540(struct s_141c99540_0 *a1, uint8_t a2)
{
    uint64_t v1, v7;
    struct s_141c99540_33 *v2;
    void *v3, *v4, *v5, *v6, *v9, *v10;
    struct s_141c99540_32 *v8;

    if (*(uint8_t *)&g_1498489c0 == 0) {
        sub_1402675a0(&g_146c31b38, 1, __noarg, 800, 0x28939114, 0);
        return;
    }
    sub_140004b40(&g_149848808);
    if (a2 != 1) {
        if (a1 == NULL) {
            sub_144d9dab0(&g_149848808); return;
        }
        v1 = a1->f0x20_64;
        a1->f0x20_64 = v1 == 0 ? (uint64_t)&g_149848838 : v1;
        if (-v1 != 0) {
            sub_144d9dab0(&g_149848808); return;
        }
        v2 = *(ptr_u *)&g_149848840;
        if (v2 == NULL) {
            v3 = (void *)&g_149848840;
            v4 = (void *)&g_149848838;
            v5 = (void *)&g_149848848;
            *(ptr_u *)v3 = a1;
            *(ptr_u *)v4 = a1;
            *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
            sub_144d9dab0(&g_149848808); return;
        }
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = *(uint64_u *)&g_149848840;
        *(ptr_u *)&g_149848840 = a1;
        if (*(uint64_u *)&g_149848838 != 0) {
            v5 = (void *)&g_149848848;
            *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
            sub_144d9dab0(&g_149848808); return;
        }
        v6 = (void *)&g_149848838;
        v5 = (void *)&g_149848848;
    } else {
        if (a1 == NULL) {
            sub_144d9dab0(&g_149848808); return;
        }
        v7 = a1->f0x20_64;
        a1->f0x20_64 = v7 == 0 ? (uint64_t)&g_149848858 : v7;
        if (-v7 != 0) {
            sub_144d9dab0(&g_149848808); return;
        }
        v8 = *(ptr_u *)&g_149848860;
        if (v8 != NULL) {
            v8->f0x10_64 = (uint64_t)a1;
            a1->f0x18_64 = *(uint64_u *)&g_149848860;
            *(ptr_u *)&g_149848860 = a1;
            if (*(uint64_u *)&g_149848858 != 0) {
                v5 = (void *)&g_149848868;
                *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
                sub_144d9dab0(&g_149848808); return;
            }
            v9 = (void *)&g_149848858;
            v5 = (void *)&g_149848868;
            *(ptr_u *)v9 = a1;
            *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
            sub_144d9dab0(&g_149848808); return;
        }
        v10 = (void *)&g_149848860;
        v6 = (void *)&g_149848858;
        v5 = (void *)&g_149848868;
        *(ptr_u *)v10 = a1;
    }
    *(ptr_u *)v6 = a1;
    *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
    sub_144d9dab0(&g_149848808); return;
}
