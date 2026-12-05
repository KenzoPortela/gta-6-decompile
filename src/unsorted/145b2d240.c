#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b2d240.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/14300e070.h"
#include "unsorted/145af6540.h"

void sub_145b2d240(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b2d2a0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_147f03378;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145b2d2a0(struct s_145b2d2a0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a9bb18;
    return;
}
