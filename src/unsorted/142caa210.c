#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142caa210.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400f2130.h"
#include "unsorted/1404e8620.h"
#include "unsorted/142caa0f0.h"
#include "unsorted/143b6e510.h"
#include "unsorted/144e929d0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1453c60b0.h"

int32_t sub_142caa210(struct s_142caa210_0 *a1, struct s_145302dc0_1 *a2, struct s_142caa210_2 *a3)
{
    uint32_t v1, v3, v5, v7;
    bool v2;
    void *v4;
    struct s_142caa210_32 *v6;

    v1 = a1->f0x0_32;
    v2 = v1 == 0;
    a1->f0x0_32 = v2 ? 1 : v1;
    if (-v1 != 0) {
        return v2 ? 0 : (uint64_t)v1;
    }
    a1->f0xe4_32 = a1->f0x70_64 == (uint64_t)a2 ? a1->f0xe4_32 + 1 : 0;
    sub_145302dc0((void *)a1 + 112, a2);
    v3 = a1->f0x60_32;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    a1->f0x1d_64 = a3->f0xd_64;
    sub_1453c60b0((void *)a1 + 40, (void *)a3 + 24);
    a1->f0x40_64 = a3->f0x30_64;
    *(uint128_u *)((void *)a1 + 91) = *(uint128_u *)((void *)a3 + 75);
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a3 + 64);
    if ((~a1->f0x60_32 & 0x3fffff) == 0) {
        a1->f0x60_32 = v3;
        if ((~v3 & 0x3fffff) == 0) goto L_142caa2bc;
    }
    if (a1->f0xe4_32 == 0 && (~a3->f0x50_32 & 0x3fffff) == 0) {
    L_142caa2bc:
        a1->f0x60_32 = 0x3fffff;
    }
    v4 = (void *)a1 + 200;
    sub_143b6e510(v4);
    if (a1->f0x70_64 != 0) {
        v5 = a1->f0x60_32;
        if ((~v5 & 0x3fffff) != 0) {
            v6 = (struct s_142caa210_32 *)sub_144e929d0(v5);
            if (v6 != NULL) {
                sub_1400f2130(v4, v6->f0x60_64);
            }
        }
    }
    v7 = *(uint32_u *)&g_14abbef40;
    a1->f0xe8_32 = v7;
    return v7;
}
