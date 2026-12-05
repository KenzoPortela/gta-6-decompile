#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b0bc20.h"
#include "unsorted/140004b40.h"
#include "unsorted/14154fb00.h"
#include "unsorted/144d9dab0.h"

void sub_141b0bc20(struct s_141b0bc20_0 *a1)
{
    uint64_t v1;
    struct s_141b0bc20_32 *v2;

    sub_140004b40(&g_149aea468);
    if (a1 == NULL) {
        sub_144d9dab0(&g_149aea468); return;
    }
    v1 = a1->f0x20_64;
    a1->f0x20_64 = v1 == 0 ? (uint64_t)&g_149aea338 : v1;
    if (-v1 != 0) {
        sub_144d9dab0(&g_149aea468); return;
    }
    v2 = *(ptr_u *)&g_149aea340;
    if (v2 == NULL) {
        *(ptr_u *)&g_149aea340 = a1;
    } else {
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = (uint64_t)v2;
        *(ptr_u *)&g_149aea340 = a1;
        if (*(uint64_u *)&g_149aea338 != 0) {
            *(uint64_u *)&g_149aea348 = *(uint64_u *)&g_149aea348 + 1;
            sub_144d9dab0(&g_149aea468); return;
        }
    }
    *(ptr_u *)&g_149aea338 = a1;
    *(uint64_u *)&g_149aea348 = *(uint64_u *)&g_149aea348 + 1;
    sub_144d9dab0(&g_149aea468); return;
}
