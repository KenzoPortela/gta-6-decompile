#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d8ec20.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1402695d0.h"
#include "unsorted/14026a1b0.h"
#include "unsorted/141ce5350.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1457d1ec0.h"

void sub_141d8ec20(struct s_141d8ec20_0 *a1, uint8_t a2)
{
    uint64_t v1, v7;
    struct s_141d8ec20_33 *v2;
    void *v3, *v4, *v5, *v6, *v9, *v10;
    struct s_141d8ec20_32 *v8;

    if (*(uint8_t *)&g_1498f8630 == 0) {
        sub_1402675a0(&g_146c699c8, 4, __noarg, 1506, 0x28939114, 0);
        sub_1457d1ec0(&g_146c699c8, 1, 1506, 0x57cb53a4); return;
    }
    sub_140004b40(&g_1498f8578);
    if (a2 != 1) {
        if (a1 == NULL) {
            sub_144d9dab0(&g_1498f8578); return;
        }
        v1 = a1->f0x20_64;
        a1->f0x20_64 = v1 == 0 ? (uint64_t)&g_1498f85a8 : v1;
        if (-v1 != 0) {
            sub_144d9dab0(&g_1498f8578); return;
        }
        v2 = *(ptr_u *)&g_1498f85b0;
        if (v2 != NULL) {
            v2->f0x10_64 = (uint64_t)a1;
            a1->f0x18_64 = *(uint64_u *)&g_1498f85b0;
            *(ptr_u *)&g_1498f85b0 = a1;
            if (*(uint64_u *)&g_1498f85a8 != 0) {
                v3 = (void *)&g_1498f85b8;
                *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
                sub_144d9dab0(&g_1498f8578); return;
            }
            v4 = (void *)&g_1498f85a8;
            v3 = (void *)&g_1498f85b8;
            *(ptr_u *)v4 = a1;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            sub_144d9dab0(&g_1498f8578); return;
        }
        v5 = (void *)&g_1498f85b0;
        v6 = (void *)&g_1498f85a8;
        v3 = (void *)&g_1498f85b8;
        *(ptr_u *)v5 = a1;
    } else {
        if (a1 == NULL) {
            sub_144d9dab0(&g_1498f8578); return;
        }
        v7 = a1->f0x20_64;
        a1->f0x20_64 = v7 == 0 ? (uint64_t)&g_1498f85c8 : v7;
        if (-v7 != 0) {
            sub_144d9dab0(&g_1498f8578); return;
        }
        v8 = *(ptr_u *)&g_1498f85d0;
        if (v8 == NULL) {
            v9 = (void *)&g_1498f85d0;
            v10 = (void *)&g_1498f85c8;
            v3 = (void *)&g_1498f85d8;
            *(ptr_u *)v9 = a1;
            *(ptr_u *)v10 = a1;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            sub_144d9dab0(&g_1498f8578); return;
        }
        v8->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = *(uint64_u *)&g_1498f85d0;
        *(ptr_u *)&g_1498f85d0 = a1;
        if (*(uint64_u *)&g_1498f85c8 != 0) {
            v3 = (void *)&g_1498f85d8;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            sub_144d9dab0(&g_1498f8578); return;
        }
        v6 = (void *)&g_1498f85c8;
        v3 = (void *)&g_1498f85d8;
    }
    *(ptr_u *)v6 = a1;
    *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
    sub_144d9dab0(&g_1498f8578); return;
}
