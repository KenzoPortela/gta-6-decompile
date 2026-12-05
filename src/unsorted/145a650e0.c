#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a650e0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140057650.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400f2190.h"
#include "unsorted/141795170.h"
#include "unsorted/142a21090.h"
#include "unsorted/142a46ad0.h"
#include "unsorted/144079490.h"

void sub_145a650e0(struct s_145a650e0_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147bc7130;
    sub_145a65130(*(uint64_u *)&g_14abcd240, *(int8_t *)&g_147bc713f < 0 ? (uint64_t)&g_147bc7130 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb), (void *)a1 + 64);
    a1->f0x9_8 = 1;
    return;
}

void sub_145a65130(struct s_144079490_0 *a1, void *a2, void *a3)
{
    sub_141795170(a1, a2, "zmt", sub_145a65170(), a3);
    return;
}

struct class_14659e650 *sub_145a65170(void)
{
    return *(ptr_u *)&g_146971d58;
}
