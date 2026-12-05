#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a41850.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141cd9a70.h"

void sub_145a41850(void *a1)
{
    sub_145a41860(a1); return;
}

void sub_145a41860(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145a418c0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_1476138c0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145a418c0(struct s_145a418c0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_14689dae8;
    return;
}
