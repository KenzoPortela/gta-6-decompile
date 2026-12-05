#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14597a9c0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/143552c10.h"
#include "unsorted/14378d000.h"

void sub_14597a9c0(void *a1, struct s_14597a9c0_1 *a2)
{
    uint8_t local_30[20];

    sub_14597aa20(local_30);
    *(uint64_u *)&local_30[12] = 0x100000000;
    *(uint8_t *)&local_30[8] = *(uint8_t *)&local_30[8] | 1;
    *(uint128_u *)a2 = 0;
    a2->f0x78_32 = 0;
    a2->f0x7b_32 = 0;
    sub_141621a70(local_30, a1, "zmt", a2);
    return;
}

void sub_14597aa20(struct s_14597aa20_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146bc2ba0;
    return;
}
