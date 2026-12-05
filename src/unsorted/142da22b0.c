#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142da22b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/141da6340.h"
#include "unsorted/142c5a9d0.h"
#include "unsorted/142c886c0.h"
#include "unsorted/142c88830.h"
#include "unsorted/142c88850.h"
#include "unsorted/142da2220.h"

void sub_142da22b0(struct s_142da22b0_0 *a1, struct s_142c88740_2 *a2, uint64_t a3)
{
    struct s_142c66b60_2 *v1, *v4;
    struct s_142da22b0_32 *v2;
    struct s_142da22b0_33 *v3;

    sub_142da2220(a1);
    v1 = (struct s_142c66b60_2 *)sub_142c886c0(*(uint64_u *)&g_149aa4188, a1->f0x0_64, a3, a2);
    a1->f0x20_64 = (uint64_t)v1;
    v2 = *(ptr_u *)&g_149aa4188;
    a1->f0x28_64 = sub_142c66b60(v2->f0x20_64, v2->f0x28_16, v1);
    a1->f0x30_64 = sub_142c66de0(v2, v1, a3, a2);
    a1->f0x38_64 = sub_142c66c20(*(uint64_u *)&g_149aa4188, a1->f0x20_64, a3, a2);
    v3 = *(ptr_u *)&g_149aa4188;
    v4 = (struct s_142c66b60_2 *)a1->f0x20_64;
    a1->f0x40_64 = sub_142c88830(v3->f0x80_64, v3->f0x88_16, v4);
    a1->f0x48_64 = sub_142c88850(v3->f0xb0_64, v3->f0xb8_16, v4);
    return;
}
