#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441d3900.h"
#include "unsorted/1414714d0.h"
#include "unsorted/1414716f0.h"

void sub_1441d3900(void)
{
    sub_1414715a0();
    sub_1441d3930(&g_149a425c0);
    sub_1441d3930(&g_149a42390); return;
}

void sub_1441d3930(struct s_1414715d0_0 *a1)
{
    sub_1414715d0(a1);
    sub_1441d3960((void *)a1 + 376);
    sub_1441d39a0(a1); return;
}

void sub_1441d3960(struct s_1441d3960_0 *a1)
{
    uint64_t v1, v2;
    struct s_1441d3960_32 *v3;

    v1 = a1->f0x50_64;
    if (v1 != 0) {
        do {
            v2 = a1->f0x40_64 + 8;
            a1->f0x40_64 = *(uint64_u *)v2;
            *(uint64_u *)v2 = 0;
            v3 = (struct s_1441d3960_32 *)a1->f0x40_64;
            *(uint64_u *)(v3 == NULL ? (uint64_t)a1 + 72 : (uint64_t)v3 + 16) = 0;
            v1 = v1 - 1;
        } while (v1 != 0);
        a1->f0x50_64 = 0;
    }
    return;
}

void sub_1441d39a0(struct s_1441d39a0_0 *a1)
{
    a1->f0x98_64 = 0;
    sub_1414716f0(a1);
    sub_1441d3960(a1); return;
}
