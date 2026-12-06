#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145890850.h"
#include "unsorted/14038da30.h"
#include "unsorted/14038de30.h"
#include "unsorted/140930040.h"
#include "unsorted/141b9d730.h"
#include "unsorted/1431b77b0.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144eec500.h"
#include "unsorted/144f16cd0.h"
#include "unsorted/14522c280.h"

void sub_145890850(void)
{
    sub_141b9d730(&g_14983bdf8, sub_144eec500);
    sub_141b9d730(&g_14983bdf8, sub_14522c280);
    sub_141b9d730(&g_14983bdf8, sub_1431b77b0);
    sub_141b9d730(&g_14983bdf8, sub_14038de30);
    sub_141b9d730(&g_14983bdf8, sub_144eebde0);
    sub_141b9d730(&g_14983bdf8, sub_144eebf10);
    sub_145890980(&g_14983bdf8, 16);
    sub_141b9d730(&g_14983bee0, sub_144eec500);
    sub_141b9d730(&g_14983bee0, sub_14522c280);
    sub_141b9d730(&g_14983bee0, sub_144f16cd0);
    sub_141b9d730(&g_14983bee0, sub_14038de30);
    sub_141b9d730(&g_14983bee0, sub_144eebde0);
    sub_141b9d730(&g_14983bee0, sub_144eebf10);
    sub_145890980(&g_14983bee0, 16);
    sub_141b9d730(&g_14983bfc8, sub_144eec500);
    sub_141b9d730(&g_14983bfc8, sub_14522c280);
    sub_141b9d730(&g_14983bfc8, sub_14038de30);
    sub_141b9d730(&g_14983bfc8, sub_144eebde0);
    sub_141b9d730(&g_14983bfc8, sub_144eebf10);
    sub_145890980(&g_14983bfc8, 16); return;
}

void sub_145890980(struct s_145890980_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xa4_32;
    a1->f0xa4_32 = v1 + 1;
    *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 168) = (void *)sub_14038dd20;
    return;
}
