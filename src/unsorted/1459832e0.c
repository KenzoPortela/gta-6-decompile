#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459832e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400f2190.h"
#include "unsorted/141226960.h"
#include "unsorted/141795170.h"
#include "unsorted/142eacfc0.h"
#include "unsorted/143725c20.h"
#include "unsorted/144079490.h"
#include "unsorted/144f97130.h"

uint64_t sub_1459832e0(void)
{
    struct s_145983310_0 *v1;
    struct s_145983310_0 *v2;

    v1 = (struct s_145983310_0 *)sub_144f97130(24);
    if (v1 == NULL) {
        v2 = (struct s_145983310_0 *)v1;
    } else {
        v2 = (struct s_145983310_0 *)sub_145983310(v1);
    }
    *(ptr_u *)&g_148f00280 = v1;
    return (uint64_t)v2;
}

struct s_145983310_0 *sub_145983310(struct s_145983310_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    sub_145983340(a1);
    return a1;
}

void sub_145983340(void *a1)
{
    sub_145983350(*(uint64_u *)&g_14abcd240, a1); return;
}

void sub_145983350(struct s_144079490_0 *a1, uint64_t a2)
{
    sub_141795170(a1, "common:/data/ai/hazardnodes", "meta", sub_145983390(), a2);
    return;
}

struct class_14659e650 *sub_145983390(void)
{
    return *(ptr_u *)&g_146b911e8;
}
